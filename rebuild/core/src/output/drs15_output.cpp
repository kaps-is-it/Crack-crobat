#include "ocr/core/output/drs15_output.h"

#include <algorithm>
#include <array>
#include <cctype>
#include <cmath>
#include <new>
#include <sstream>
#include <vector>

namespace ocr::core::output {

namespace {

std::string EscapeJson(const std::string& input) {
  std::string out;
  out.reserve(input.size() + 8);
  for (char c : input) {
    switch (c) {
      case '\"':
        out += "\\\"";
        break;
      case '\\':
        out += "\\\\";
        break;
      case '\n':
        out += "\\n";
        break;
      case '\r':
        out += "\\r";
        break;
      case '\t':
        out += "\\t";
        break;
      default:
        out.push_back(c);
        break;
    }
  }
  return out;
}

void AppendIndent(std::ostringstream* ss, int depth, bool pretty) {
  if (!pretty) {
    return;
  }
  for (int i = 0; i < depth; ++i) {
    *ss << "  ";
  }
}

void AppendNewline(std::ostringstream* ss, bool pretty) {
  if (pretty) {
    *ss << '\n';
  }
}

const char* UpdateSourceToString(recognition::UpdateSource source) {
  switch (source) {
    case recognition::UpdateSource::kRecognizer:
      return "recognizer";
    case recognition::UpdateSource::kPostprocessLine:
      return "postprocess_line";
    case recognition::UpdateSource::kPostprocessWord:
      return "postprocess_word";
    case recognition::UpdateSource::kExternal:
      return "external";
  }
  return "external";
}

const char* ZoneTypeToString(recognition::ZoneType zone_type) {
  switch (zone_type) {
    case recognition::ZoneType::kText:
      return "text";
    case recognition::ZoneType::kImage:
      return "image";
    case recognition::ZoneType::kTable:
      return "table";
    case recognition::ZoneType::kBarcode:
      return "barcode";
    case recognition::ZoneType::kUnknown:
      return "unknown";
  }
  return "unknown";
}

float SourceWeight(recognition::UpdateSource source) {
  switch (source) {
    case recognition::UpdateSource::kRecognizer:
      return 0.64f;
    case recognition::UpdateSource::kPostprocessLine:
      return 0.76f;
    case recognition::UpdateSource::kPostprocessWord:
      return 0.82f;
    case recognition::UpdateSource::kExternal:
      return 0.70f;
  }
  return 0.65f;
}

struct RankedAlternative {
  std::string text;
  float confidence = 0.0f;
  recognition::UpdateSource source = recognition::UpdateSource::kRecognizer;
  float score = 0.0f;
};

std::vector<RankedAlternative> BuildRankedAlternatives(
    const std::vector<recognition::TextAlternative>& alternatives,
    const OutputOptions& options) {
  std::vector<RankedAlternative> ranked;
  ranked.reserve(alternatives.size());
  for (const recognition::TextAlternative& alt : alternatives) {
    if (alt.text.empty()) {
      continue;
    }
    RankedAlternative cand;
    cand.text = alt.text;
    cand.confidence = alt.confidence;
    cand.source = alt.source;
    cand.score = std::max(0.0f, std::min(1.0f, alt.confidence * 0.78f + SourceWeight(alt.source) * 0.22f));

    bool merged = false;
    for (RankedAlternative& existing : ranked) {
      if (existing.text == cand.text) {
        if (cand.score > existing.score) {
          existing = cand;
        }
        merged = true;
        break;
      }
    }
    if (!merged) {
      ranked.push_back(std::move(cand));
    }
  }
  if (options.sort_alternates_by_source_weight) {
    std::sort(ranked.begin(), ranked.end(), [](const RankedAlternative& a, const RankedAlternative& b) {
      if (a.score != b.score) {
        return a.score > b.score;
      }
      if (a.confidence != b.confidence) {
        return a.confidence > b.confidence;
      }
      return a.text < b.text;
    });
  }
  const int limit = std::max(1, options.max_alternates_per_node);
  if (static_cast<int>(ranked.size()) > limit) {
    ranked.resize(static_cast<size_t>(limit));
  }
  return ranked;
}

void AppendAlternativesJson(
    std::ostringstream* ss,
    const std::vector<recognition::TextAlternative>& alternatives,
    const OutputOptions& options) {
  const std::vector<RankedAlternative> ranked = BuildRankedAlternatives(alternatives, options);
  *ss << "[";
  for (size_t ai = 0; ai < ranked.size(); ++ai) {
    const RankedAlternative& alt = ranked[ai];
    *ss << "{\"text\":\"" << EscapeJson(alt.text) << "\",\"confidence\":" << alt.confidence
        << ",\"source\":\"" << UpdateSourceToString(alt.source) << "\"";
    if (options.include_alternate_provenance) {
      *ss << ",\"score\":" << alt.score
          << ",\"source_weight\":" << SourceWeight(alt.source);
    }
    *ss << "}";
    if (ai + 1 < ranked.size()) {
      *ss << ",";
    }
  }
  *ss << "]";
}

void AppendRectJson(std::ostringstream* ss, const recognition::Rect& rect) {
  *ss << "{\"x\":" << rect.x << ",\"y\":" << rect.y << ",\"width\":" << rect.width
      << ",\"height\":" << rect.height << "}";
}

std::vector<std::string> BuildZoneAlternates(const recognition::Zone& zone, size_t limit) {
  std::vector<std::string> alternates;
  if (limit == 0 || zone.lines.empty()) {
    return alternates;
  }

  std::string base_text;
  for (size_t i = 0; i < zone.lines.size(); ++i) {
    if (i > 0) {
      base_text.push_back('\n');
    }
    base_text += zone.lines[i].text;
  }

  const size_t max_slot = limit;
  for (size_t slot = 0; slot < max_slot; ++slot) {
    std::string candidate;
    for (size_t li = 0; li < zone.lines.size(); ++li) {
      if (li > 0) {
        candidate.push_back('\n');
      }
      const recognition::Line& line = zone.lines[li];
      if (slot < line.alternatives.size() && !line.alternatives[slot].text.empty()) {
        candidate += line.alternatives[slot].text;
      } else {
        candidate += line.text;
      }
    }
    if (candidate.empty() || candidate == base_text) {
      continue;
    }
    if (std::find(alternates.begin(), alternates.end(), candidate) == alternates.end()) {
      alternates.push_back(std::move(candidate));
    }
  }
  return alternates;
}

std::string BuildZoneText(const recognition::Zone& zone) {
  std::string text;
  for (size_t li = 0; li < zone.lines.size(); ++li) {
    const std::string& line_text = zone.lines[li].text;
    if (line_text.empty()) {
      continue;
    }
    if (!text.empty()) {
      text.push_back('\n');
    }
    text += line_text;
  }
  return text;
}

struct ZoneElementCounts {
  int lines = 0;
  int words = 0;
  int blobs = 0;
  int numeric_words = 0;
  int alpha_words = 0;
};

int CountDigits(const std::string& text) {
  int count = 0;
  for (unsigned char c : text) {
    if (std::isdigit(c) != 0) {
      ++count;
    }
  }
  return count;
}

int CountAlnum(const std::string& text) {
  int count = 0;
  for (unsigned char c : text) {
    if (std::isalnum(c) != 0) {
      ++count;
    }
  }
  return count;
}

ZoneElementCounts BuildZoneElementCounts(const recognition::Zone& zone) {
  ZoneElementCounts counts;
  counts.lines = static_cast<int>(zone.lines.size());
  for (const recognition::Line& line : zone.lines) {
    counts.words += static_cast<int>(line.words.size());
    for (const recognition::Word& word : line.words) {
      counts.blobs += static_cast<int>(word.blobs.size());
      const int alnum = CountAlnum(word.text);
      if (alnum <= 0) {
        continue;
      }
      const int digits = CountDigits(word.text);
      if (digits > 0 && digits * 2 >= alnum) {
        ++counts.numeric_words;
      } else {
        ++counts.alpha_words;
      }
    }
  }
  return counts;
}

std::string EscapeCsvCell(const std::string& input) {
  if (input.find_first_of(",\"\n\r") == std::string::npos) {
    return input;
  }
  std::string out = "\"";
  for (char c : input) {
    if (c == '"') {
      out.push_back('"');
    }
    out.push_back(c);
  }
  out.push_back('"');
  return out;
}

std::string BuildTableZoneCsv(const recognition::Zone& zone) {
  std::ostringstream csv;
  for (size_t li = 0; li < zone.lines.size(); ++li) {
    const recognition::Line& line = zone.lines[li];
    for (size_t wi = 0; wi < line.words.size(); ++wi) {
      if (wi > 0) {
        csv << ",";
      }
      csv << EscapeCsvCell(line.words[wi].text);
    }
    if (li + 1 < zone.lines.size()) {
      csv << "\n";
    }
  }
  return csv.str();
}

const recognition::Line* GetLineByIndex(const recognition::RecognitionResult& result, int line_index) {
  if (line_index < 0) {
    return nullptr;
  }
  int current_index = 0;
  for (const recognition::Zone& zone : result.zones) {
    for (const recognition::Line& line : zone.lines) {
      if (current_index == line_index) {
        return &line;
      }
      ++current_index;
    }
  }
  return nullptr;
}

const recognition::Zone* GetZoneByIndex(
    const recognition::RecognitionResult& result,
    int zone_index) {
  if (zone_index < 0 || zone_index >= static_cast<int>(result.zones.size())) {
    return nullptr;
  }
  return &result.zones[static_cast<size_t>(zone_index)];
}

size_t ApplyLimit(size_t size, int limit) {
  if (limit <= 0) {
    return size;
  }
  return std::min(size, static_cast<size_t>(limit));
}

int UpdateSourceIndex(recognition::UpdateSource source) {
  switch (source) {
    case recognition::UpdateSource::kRecognizer:
      return 0;
    case recognition::UpdateSource::kPostprocessLine:
      return 1;
    case recognition::UpdateSource::kPostprocessWord:
      return 2;
    case recognition::UpdateSource::kExternal:
      return 3;
  }
  return 3;
}

int CountZoneWords(const recognition::Zone& zone) {
  int count = 0;
  for (const recognition::Line& line : zone.lines) {
    count += static_cast<int>(line.words.size());
  }
  return count;
}

int CountZoneBlobs(const recognition::Zone& zone) {
  int count = 0;
  for (const recognition::Line& line : zone.lines) {
    for (const recognition::Word& word : line.words) {
      count += static_cast<int>(word.blobs.size());
    }
  }
  return count;
}

int CountZoneTextChars(const recognition::Zone& zone) {
  int chars = 0;
  for (const recognition::Line& line : zone.lines) {
    chars += static_cast<int>(line.text.size());
  }
  return chars;
}

float AverageZoneLineConfidence(const recognition::Zone& zone) {
  if (zone.lines.empty()) {
    return 0.0f;
  }
  float sum = 0.0f;
  for (const recognition::Line& line : zone.lines) {
    sum += line.confidence;
  }
  return sum / static_cast<float>(zone.lines.size());
}

int CountAppliedUpdates(const recognition::RecognitionResult& result) {
  int count = 0;
  for (const recognition::UpdateRecord& rec : result.update_records) {
    if (rec.applied) {
      ++count;
    }
  }
  return count;
}

void AppendTraceJson(
    std::ostringstream* ss,
    const recognition::RecognitionResult& result,
    const OutputOptions& options,
    bool pretty) {
  *ss << "{";
  AppendNewline(ss, pretty);
  AppendIndent(ss, 2, pretty);
  *ss << "\"summary\":{";
  *ss << "\"zone_count\":" << result.zones.size()
      << ",\"line_count\":" << result.total_lines
      << ",\"word_count\":" << result.total_words
      << ",\"blob_count\":" << result.total_blobs
      << ",\"update_records_total\":" << result.update_records.size()
      << ",\"update_records_applied\":" << CountAppliedUpdates(result);
  *ss << "}";

  if (options.include_trace_zone_metrics) {
    *ss << ",";
    AppendNewline(ss, pretty);
    AppendIndent(ss, 2, pretty);
    *ss << "\"zone_metrics\":[";
    AppendNewline(ss, pretty);
    for (size_t zi = 0; zi < result.zones.size(); ++zi) {
      const recognition::Zone& zone = result.zones[zi];
      AppendIndent(ss, 3, pretty);
      *ss << "{";
      *ss << "\"zone_index\":" << zi << ",\"bbox\":";
      AppendRectJson(ss, zone.bbox);
      *ss << ",\"line_count\":" << zone.lines.size()
          << ",\"word_count\":" << CountZoneWords(zone)
          << ",\"blob_count\":" << CountZoneBlobs(zone)
          << ",\"text_chars\":" << CountZoneTextChars(zone)
          << ",\"avg_line_confidence\":" << AverageZoneLineConfidence(zone);
      if (options.max_trace_zone_words > 0) {
        std::vector<std::string> sample_words;
        sample_words.reserve(static_cast<size_t>(std::max(1, options.max_trace_zone_words)));
        const int limit = std::max(1, options.max_trace_zone_words);
        for (const recognition::Line& line : zone.lines) {
          for (const recognition::Word& word : line.words) {
            if (word.text.empty()) {
              continue;
            }
            sample_words.push_back(word.text);
            if (static_cast<int>(sample_words.size()) >= limit) {
              break;
            }
          }
          if (static_cast<int>(sample_words.size()) >= limit) {
            break;
          }
        }
        *ss << ",\"sample_words\":[";
        for (size_t wi = 0; wi < sample_words.size(); ++wi) {
          *ss << "\"" << EscapeJson(sample_words[wi]) << "\"";
          if (wi + 1 < sample_words.size()) {
            *ss << ",";
          }
        }
        *ss << "]";
      }
      *ss << "}";
      if (zi + 1 < result.zones.size()) {
        *ss << ",";
      }
      AppendNewline(ss, pretty);
    }
    AppendIndent(ss, 2, pretty);
    *ss << "]";
  }

  if (options.include_trace_update_source_summary) {
    *ss << ",";
    AppendNewline(ss, pretty);
    AppendIndent(ss, 2, pretty);
    *ss << "\"update_source_summary\":{";
    std::array<int, 4> total_by_source = {0, 0, 0, 0};
    std::array<int, 4> applied_by_source = {0, 0, 0, 0};
    for (const recognition::UpdateRecord& rec : result.update_records) {
      const int idx = UpdateSourceIndex(rec.source);
      ++total_by_source[static_cast<size_t>(idx)];
      if (rec.applied) {
        ++applied_by_source[static_cast<size_t>(idx)];
      }
    }
    const recognition::UpdateSource sources[4] = {
        recognition::UpdateSource::kRecognizer,
        recognition::UpdateSource::kPostprocessLine,
        recognition::UpdateSource::kPostprocessWord,
        recognition::UpdateSource::kExternal,
    };
    for (size_t i = 0; i < 4; ++i) {
      const char* key = UpdateSourceToString(sources[i]);
      *ss << "\"" << key << "\":{\"total\":" << total_by_source[i]
          << ",\"applied\":" << applied_by_source[i] << "}";
      if (i + 1 < 4) {
        *ss << ",";
      }
    }
    *ss << "}";
  }

  if (options.include_trace_update_records) {
    *ss << ",";
    AppendNewline(ss, pretty);
    AppendIndent(ss, 2, pretty);
    *ss << "\"update_trace\":[";
    const int limit = std::max(0, options.max_trace_update_records);
    const int take = std::min(limit, static_cast<int>(result.update_records.size()));
    for (int i = 0; i < take; ++i) {
      const recognition::UpdateRecord& rec = result.update_records[static_cast<size_t>(i)];
      *ss << "{\"line_index\":" << rec.line_index << ",\"word_index\":" << rec.word_index
          << ",\"old_text\":\"" << EscapeJson(rec.old_text) << "\",\"new_text\":\""
          << EscapeJson(rec.new_text) << "\",\"old_confidence\":" << rec.old_confidence
          << ",\"new_confidence\":" << rec.new_confidence
          << ",\"source\":\"" << UpdateSourceToString(rec.source) << "\",\"applied\":"
          << (rec.applied ? "true" : "false") << "}";
      if (i + 1 < take) {
        *ss << ",";
      }
    }
    *ss << "]";
    if (static_cast<int>(result.update_records.size()) > take) {
      *ss << ",";
      AppendNewline(ss, pretty);
      AppendIndent(ss, 2, pretty);
      *ss << "\"update_trace_truncated\":"
          << (static_cast<int>(result.update_records.size()) - take);
    }
  }

  AppendNewline(ss, pretty);
  AppendIndent(ss, 1, pretty);
  *ss << "}";
}

float Clamp01(float value) {
  return std::max(0.0f, std::min(1.0f, value));
}

void PushRankedCandidate(
    std::vector<RankedAlternative>* candidates,
    const std::string& text,
    float confidence,
    recognition::UpdateSource source,
    float score_bonus) {
  if (candidates == nullptr || text.empty()) {
    return;
  }
  const std::string normalized = text;
  const float conf = Clamp01(confidence);
  const float score = Clamp01(conf * 0.78f + SourceWeight(source) * 0.22f + score_bonus);

  for (RankedAlternative& existing : *candidates) {
    if (existing.text != normalized) {
      continue;
    }
    if (score > existing.score) {
      existing.confidence = std::max(existing.confidence, conf);
      existing.source = source;
      existing.score = score;
    }
    return;
  }

  RankedAlternative entry;
  entry.text = normalized;
  entry.confidence = conf;
  entry.source = source;
  entry.score = score;
  candidates->push_back(std::move(entry));
}

void SortAndTrimRankedCandidates(
    std::vector<RankedAlternative>* candidates,
    int limit) {
  if (candidates == nullptr) {
    return;
  }
  std::sort(candidates->begin(), candidates->end(), [](const RankedAlternative& a,
                                                        const RankedAlternative& b) {
    if (a.score != b.score) {
      return a.score > b.score;
    }
    if (a.confidence != b.confidence) {
      return a.confidence > b.confidence;
    }
    return a.text < b.text;
  });
  const int capped = std::max(1, limit);
  if (static_cast<int>(candidates->size()) > capped) {
    candidates->resize(static_cast<size_t>(capped));
  }
}

std::vector<RankedAlternative> BuildWordRootHypotheses(
    const recognition::Word& word,
    const OutputOptions& options) {
  std::vector<RankedAlternative> candidates;
  if (!word.text.empty()) {
    PushRankedCandidate(
        &candidates, word.text, word.confidence, recognition::UpdateSource::kRecognizer, 0.0f);
  }
  for (const recognition::TextAlternative& alt : word.alternatives) {
    PushRankedCandidate(&candidates, alt.text, alt.confidence, alt.source, 0.02f);
  }
  for (const recognition::Blob& blob : word.blobs) {
    if (!blob.text.empty()) {
      PushRankedCandidate(
          &candidates,
          blob.text,
          blob.confidence,
          recognition::UpdateSource::kRecognizer,
          0.01f);
    }
    for (const recognition::TextAlternative& alt : blob.alternatives) {
      PushRankedCandidate(&candidates, alt.text, alt.confidence, alt.source, 0.03f);
    }
  }
  SortAndTrimRankedCandidates(&candidates, options.max_root_hypotheses_per_word);
  return candidates;
}

std::string BuildLineCandidateFromWordReplacement(
    const recognition::Line& line,
    size_t word_index,
    const std::string& replacement) {
  std::ostringstream ss;
  for (size_t wi = 0; wi < line.words.size(); ++wi) {
    if (wi > 0) {
      ss << " ";
    }
    if (wi == word_index) {
      ss << replacement;
    } else {
      ss << line.words[wi].text;
    }
  }
  return ss.str();
}

std::vector<RankedAlternative> BuildLineAltGraphCandidates(
    const recognition::Line& line,
    const OutputOptions& options) {
  std::vector<RankedAlternative> candidates;
  PushRankedCandidate(
      &candidates,
      line.text,
      line.confidence,
      recognition::UpdateSource::kRecognizer,
      0.0f);
  for (const recognition::TextAlternative& alt : line.alternatives) {
    PushRankedCandidate(&candidates, alt.text, alt.confidence, alt.source, 0.03f);
  }
  for (size_t wi = 0; wi < line.words.size(); ++wi) {
    const recognition::Word& word = line.words[wi];
    int emitted_for_word = 0;
    for (const recognition::TextAlternative& alt : word.alternatives) {
      if (alt.text.empty()) {
        continue;
      }
      const std::string candidate_text = BuildLineCandidateFromWordReplacement(line, wi, alt.text);
      const float candidate_conf = Clamp01((line.confidence + alt.confidence) * 0.5f);
      PushRankedCandidate(&candidates, candidate_text, candidate_conf, alt.source, 0.02f);
      ++emitted_for_word;
      if (emitted_for_word >= 2) {
        break;
      }
    }
  }
  SortAndTrimRankedCandidates(&candidates, options.max_line_alt_candidates);
  return candidates;
}

void AppendRootHypothesisGraphJson(
    std::ostringstream* ss,
    const recognition::RecognitionResult& result,
    const OutputOptions& options,
    bool pretty) {
  *ss << "[";
  AppendNewline(ss, pretty);
  int global_line_index = 0;
  bool first_node = true;
  for (const recognition::Zone& zone : result.zones) {
    for (const recognition::Line& line : zone.lines) {
      for (size_t wi = 0; wi < line.words.size(); ++wi) {
        const recognition::Word& word = line.words[wi];
        const std::vector<RankedAlternative> roots = BuildWordRootHypotheses(word, options);
        if (!first_node) {
          *ss << ",";
          AppendNewline(ss, pretty);
        }
        first_node = false;
        AppendIndent(ss, 2, pretty);
        *ss << "{\"line_index\":" << global_line_index << ",\"word_index\":" << wi
            << ",\"base\":\"" << EscapeJson(word.text) << "\",\"hypotheses\":[";
        for (size_t ri = 0; ri < roots.size(); ++ri) {
          const RankedAlternative& root = roots[ri];
          *ss << "{\"text\":\"" << EscapeJson(root.text) << "\",\"confidence\":"
              << root.confidence << ",\"score\":" << root.score << ",\"source\":\""
              << UpdateSourceToString(root.source) << "\"}";
          if (ri + 1 < roots.size()) {
            *ss << ",";
          }
        }
        *ss << "]}";
      }
      ++global_line_index;
    }
  }
  if (!first_node) {
    AppendNewline(ss, pretty);
    AppendIndent(ss, 1, pretty);
  }
  *ss << "]";
}

void AppendLineAltGraphJson(
    std::ostringstream* ss,
    const recognition::RecognitionResult& result,
    const OutputOptions& options,
    bool pretty) {
  *ss << "[";
  AppendNewline(ss, pretty);
  int global_line_index = 0;
  bool first_line = true;
  for (const recognition::Zone& zone : result.zones) {
    for (const recognition::Line& line : zone.lines) {
      const std::vector<RankedAlternative> candidates = BuildLineAltGraphCandidates(line, options);
      if (candidates.empty()) {
        ++global_line_index;
        continue;
      }
      if (!first_line) {
        *ss << ",";
        AppendNewline(ss, pretty);
      }
      first_line = false;
      AppendIndent(ss, 2, pretty);
      *ss << "{\"line_index\":" << global_line_index << ",\"base\":\""
          << EscapeJson(line.text) << "\",\"alternatives\":[";
      for (size_t ci = 0; ci < candidates.size(); ++ci) {
        const RankedAlternative& cand = candidates[ci];
        *ss << "{\"text\":\"" << EscapeJson(cand.text) << "\",\"confidence\":"
            << cand.confidence << ",\"score\":" << cand.score << ",\"source\":\""
            << UpdateSourceToString(cand.source) << "\"}";
        if (ci + 1 < candidates.size()) {
          *ss << ",";
        }
      }
      *ss << "]}";
      ++global_line_index;
    }
  }
  if (!first_line) {
    AppendNewline(ss, pretty);
    AppendIndent(ss, 1, pretty);
  }
  *ss << "]";
}

void AppendDetailedLogsJson(
    std::ostringstream* ss,
    const recognition::RecognitionResult& result,
    const OutputOptions& options,
    bool pretty) {
  int total_lines = 0;
  for (const recognition::Zone& zone : result.zones) {
    total_lines += static_cast<int>(zone.lines.size());
  }
  std::vector<int> word_updates(static_cast<size_t>(std::max(0, total_lines)), 0);
  std::vector<int> line_updates(static_cast<size_t>(std::max(0, total_lines)), 0);
  for (const recognition::UpdateRecord& rec : result.update_records) {
    if (!rec.applied || rec.line_index < 0 || rec.line_index >= total_lines) {
      continue;
    }
    if (rec.word_index >= 0) {
      ++word_updates[static_cast<size_t>(rec.line_index)];
    } else {
      ++line_updates[static_cast<size_t>(rec.line_index)];
    }
  }

  *ss << "{";
  AppendNewline(ss, pretty);
  AppendIndent(ss, 2, pretty);
  *ss << "\"line_summaries\":[";
  AppendNewline(ss, pretty);

  const int line_limit = std::max(0, options.max_detailed_log_lines);
  int emitted = 0;
  int global_line_index = 0;
  bool first = true;
  for (const recognition::Zone& zone : result.zones) {
    for (const recognition::Line& line : zone.lines) {
      if (emitted >= line_limit) {
        break;
      }
      if (!first) {
        *ss << ",";
        AppendNewline(ss, pretty);
      }
      first = false;
      AppendIndent(ss, 3, pretty);
      *ss << "{";
      *ss << "\"line_index\":" << global_line_index;
      *ss << ",\"text\":\"" << EscapeJson(line.text) << "\"";
      *ss << ",\"confidence\":" << line.confidence;
      *ss << ",\"word_count\":" << line.words.size();
      *ss << ",\"word_updates\":"
          << word_updates[static_cast<size_t>(global_line_index)];
      *ss << ",\"line_updates\":"
          << line_updates[static_cast<size_t>(global_line_index)];

      const std::vector<RankedAlternative> line_alts =
          BuildRankedAlternatives(line.alternatives, options);
      *ss << ",\"top_alternatives\":[";
      const int alt_limit = std::max(0, options.max_detailed_log_alternates);
      const int take = std::min(alt_limit, static_cast<int>(line_alts.size()));
      for (int i = 0; i < take; ++i) {
        *ss << "\"" << EscapeJson(line_alts[static_cast<size_t>(i)].text) << "\"";
        if (i + 1 < take) {
          *ss << ",";
        }
      }
      *ss << "]";

      *ss << ",\"low_confidence_words\":[";
      bool first_word = true;
      for (size_t wi = 0; wi < line.words.size(); ++wi) {
        const recognition::Word& word = line.words[wi];
        if (word.confidence >= 0.66f && !word.was_updated) {
          continue;
        }
        if (!first_word) {
          *ss << ",";
        }
        first_word = false;
        *ss << "{\"word_index\":" << wi
            << ",\"text\":\"" << EscapeJson(word.text) << "\""
            << ",\"confidence\":" << word.confidence << "}";
      }
      *ss << "]";
      *ss << "}";

      ++emitted;
      ++global_line_index;
    }
    if (emitted >= line_limit) {
      break;
    }
  }
  if (!first) {
    AppendNewline(ss, pretty);
  }
  AppendIndent(ss, 2, pretty);
  *ss << "]";
  *ss << ",";
  AppendNewline(ss, pretty);
  AppendIndent(ss, 2, pretty);
  *ss << "\"totals\":{";
  *ss << "\"lines_considered\":" << emitted
      << ",\"lines_available\":" << total_lines
      << ",\"updates_available\":" << result.update_records.size() << "}";
  AppendNewline(ss, pretty);
  AppendIndent(ss, 1, pretty);
  *ss << "}";
}

const char* OutputProfileToString(OutputProfile profile) {
  switch (profile) {
    case OutputProfile::kDefault:
      return "default";
    case OutputProfile::kCompact:
      return "compact";
    case OutputProfile::kReadable:
      return "readable";
    case OutputProfile::kDebug:
      return "debug";
    case OutputProfile::kForensics:
      return "forensics";
  }
  return "default";
}

bool IsKnownOutputProfile(OutputProfile profile) {
  switch (profile) {
    case OutputProfile::kDefault:
    case OutputProfile::kCompact:
    case OutputProfile::kReadable:
    case OutputProfile::kDebug:
    case OutputProfile::kForensics:
      return true;
  }
  return false;
}

std::string LowerAscii(std::string value) {
  std::transform(value.begin(), value.end(), value.begin(), [](unsigned char ch) {
    return static_cast<char>(std::tolower(ch));
  });
  return value;
}

bool IsLikelyJsonPayload(const std::string& text) {
  size_t begin = 0;
  while (begin < text.size() && std::isspace(static_cast<unsigned char>(text[begin])) != 0) {
    ++begin;
  }
  if (begin >= text.size()) {
    return false;
  }
  size_t end = text.size();
  while (end > begin && std::isspace(static_cast<unsigned char>(text[end - 1])) != 0) {
    --end;
  }
  if (end <= begin) {
    return false;
  }
  const char first = text[begin];
  const char last = text[end - 1];
  return (first == '{' && last == '}') || (first == '[' && last == ']');
}

void AppendRawOrEscapedJson(
    std::ostringstream* ss,
    const std::string& payload) {
  if (IsLikelyJsonPayload(payload)) {
    *ss << payload;
  } else {
    *ss << "\"" << EscapeJson(payload) << "\"";
  }
}

void ClampSummaryFields(OutputBuildSummary* summary, int* inout_fixed) {
  if (summary == nullptr) {
    return;
  }
  int fixed = 0;
  if (summary->json_bytes < 0) {
    summary->json_bytes = 0;
    ++fixed;
  }
  if (summary->zone_count < 0) {
    summary->zone_count = 0;
    ++fixed;
  }
  if (summary->line_count < 0) {
    summary->line_count = 0;
    ++fixed;
  }
  if (summary->word_count < 0) {
    summary->word_count = 0;
    ++fixed;
  }
  if (summary->blob_count < 0) {
    summary->blob_count = 0;
    ++fixed;
  }
  if (!IsKnownOutputProfile(summary->profile)) {
    summary->profile = OutputProfile::kDefault;
    ++fixed;
  }
  if (inout_fixed != nullptr) {
    *inout_fixed += fixed;
  }
}

}  // namespace

recognition::RecognitionResult* Drs15OutputBuilder::CreateOcrResult() {
  return new (std::nothrow) recognition::RecognitionResult();
}

void Drs15OutputBuilder::DeleteOcrResult(recognition::RecognitionResult* result) {
  delete result;
}

std::string Drs15OutputBuilder::ToPlainText(const recognition::RecognitionResult& result) {
  return result.utf8_text;
}

std::string Drs15OutputBuilder::ToJson(
    const recognition::RecognitionResult& result,
    const OutputOptions& options) {
  std::ostringstream ss;
  const bool pretty = options.pretty_json;

  ss << "{";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"text\":\"" << EscapeJson(result.utf8_text) << "\",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"total_blobs\":" << result.total_blobs << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"total_words\":" << result.total_words << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"total_lines\":" << result.total_lines << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"zones\":[";
  AppendNewline(&ss, pretty);

  const size_t zone_limit = ApplyLimit(result.zones.size(), options.max_zones_per_result);
  int truncated_zones = static_cast<int>(result.zones.size() - zone_limit);
  int truncated_lines = 0;
  int truncated_words = 0;
  int truncated_blobs = 0;

  for (size_t zi = 0; zi < zone_limit; ++zi) {
    const recognition::Zone& zone = result.zones[zi];
    const size_t line_limit = ApplyLimit(zone.lines.size(), options.max_lines_per_zone);
    truncated_lines += static_cast<int>(zone.lines.size() - line_limit);
    AppendIndent(&ss, 2, pretty);
    ss << "{";
    AppendNewline(&ss, pretty);
    AppendIndent(&ss, 3, pretty);
    ss << "\"bbox\":{\"x\":" << zone.bbox.x << ",\"y\":" << zone.bbox.y << ",\"width\":"
       << zone.bbox.width << ",\"height\":" << zone.bbox.height << "},";
    AppendNewline(&ss, pretty);
    AppendIndent(&ss, 3, pretty);
    if (options.include_zone_sides) {
      ss << "\"sides\":{\"left\":" << zone.bbox.x << ",\"top\":" << zone.bbox.y << ",\"right\":"
         << (zone.bbox.x + zone.bbox.width) << ",\"bottom\":" << (zone.bbox.y + zone.bbox.height)
         << "},";
      AppendNewline(&ss, pretty);
      AppendIndent(&ss, 3, pretty);
    }
    if (options.include_zone_metadata) {
      ss << "\"zone_metadata\":{";
      ss << "\"type\":\"" << ZoneTypeToString(zone.zone_type) << "\"";
      ss << ",\"order\":" << zone.zone_order;
      ss << ",\"table_candidate\":" << (zone.is_table_candidate ? "true" : "false");
      ss << ",\"table_rows\":" << zone.table_rows;
      ss << ",\"table_cols\":" << zone.table_cols;
      ss << ",\"signification\":" << zone.zone_signification;
      ss << "},";
      AppendNewline(&ss, pretty);
      AppendIndent(&ss, 3, pretty);
    }
    if (options.include_zone_text) {
      ss << "\"zone_text\":\"" << EscapeJson(BuildZoneText(zone)) << "\",";
      AppendNewline(&ss, pretty);
      AppendIndent(&ss, 3, pretty);
    }
    if (options.include_zone_element_counts) {
      const ZoneElementCounts counts = BuildZoneElementCounts(zone);
      ss << "\"zone_counts\":{";
      ss << "\"lines\":" << counts.lines;
      ss << ",\"words\":" << counts.words;
      ss << ",\"blobs\":" << counts.blobs;
      ss << ",\"numeric_words\":" << counts.numeric_words;
      ss << ",\"alpha_words\":" << counts.alpha_words;
      ss << "},";
      AppendNewline(&ss, pretty);
      AppendIndent(&ss, 3, pretty);
    }
    if (options.include_table_zone_csv &&
        (zone.zone_type == recognition::ZoneType::kTable || zone.is_table_candidate)) {
      ss << "\"table_csv\":\"" << EscapeJson(BuildTableZoneCsv(zone)) << "\",";
      AppendNewline(&ss, pretty);
      AppendIndent(&ss, 3, pretty);
    }
    if (options.include_zone_alternates) {
      ss << "\"alternates\":[";
      const std::vector<std::string> zone_alts = BuildZoneAlternates(zone, 4);
      for (size_t zai = 0; zai < zone_alts.size(); ++zai) {
        ss << "\"" << EscapeJson(zone_alts[zai]) << "\"";
        if (zai + 1 < zone_alts.size()) {
          ss << ",";
        }
      }
      ss << "],";
      AppendNewline(&ss, pretty);
      AppendIndent(&ss, 3, pretty);
    }
    ss << "\"lines\":[";
    AppendNewline(&ss, pretty);

    for (size_t li = 0; li < line_limit; ++li) {
      const recognition::Line& line = zone.lines[li];
      const size_t word_limit = ApplyLimit(line.words.size(), options.max_words_per_line);
      truncated_words += static_cast<int>(line.words.size() - word_limit);
      AppendIndent(&ss, 4, pretty);
      ss << "{";
      AppendNewline(&ss, pretty);
      AppendIndent(&ss, 5, pretty);
      ss << "\"text\":\"" << EscapeJson(line.text) << "\",";
      AppendNewline(&ss, pretty);
      AppendIndent(&ss, 5, pretty);
      ss << "\"bbox\":{\"x\":" << line.bbox.x << ",\"y\":" << line.bbox.y << ",\"width\":"
         << line.bbox.width << ",\"height\":" << line.bbox.height << "}";
      if (options.include_confidence) {
        ss << ",";
        AppendNewline(&ss, pretty);
        AppendIndent(&ss, 5, pretty);
        ss << "\"confidence\":" << line.confidence;
      }
      if (options.include_update_metadata) {
        ss << ",";
        AppendNewline(&ss, pretty);
        AppendIndent(&ss, 5, pretty);
        ss << "\"line_id\":" << line.line_id << ",";
        AppendNewline(&ss, pretty);
        AppendIndent(&ss, 5, pretty);
        ss << "\"was_updated\":" << (line.was_updated ? "true" : "false") << ",";
        AppendNewline(&ss, pretty);
        AppendIndent(&ss, 5, pretty);
        ss << "\"update_source\":\"" << UpdateSourceToString(line.last_update_source) << "\"";
      }
      if (options.include_alternates) {
        ss << ",";
        AppendNewline(&ss, pretty);
        AppendIndent(&ss, 5, pretty);
        ss << "\"alternatives\":";
        AppendAlternativesJson(&ss, line.alternatives, options);
      }
      if (options.include_word_image_boxes) {
        ss << ",";
        AppendNewline(&ss, pretty);
        AppendIndent(&ss, 5, pretty);
        ss << "\"word_image_boxes\":[";
        for (size_t wi = 0; wi < word_limit; ++wi) {
          AppendRectJson(&ss, line.words[wi].bbox);
          if (wi + 1 < word_limit) {
            ss << ",";
          }
        }
        ss << "]";
      }
      ss << ",";
      AppendNewline(&ss, pretty);
      AppendIndent(&ss, 5, pretty);
      ss << "\"words\":[";
      AppendNewline(&ss, pretty);

      for (size_t wi = 0; wi < word_limit; ++wi) {
        const recognition::Word& word = line.words[wi];
        const size_t blob_limit = ApplyLimit(word.blobs.size(), options.max_blobs_per_word);
        truncated_blobs += static_cast<int>(word.blobs.size() - blob_limit);
        AppendIndent(&ss, 6, pretty);
        ss << "{";
        AppendNewline(&ss, pretty);
        AppendIndent(&ss, 7, pretty);
        ss << "\"text\":\"" << EscapeJson(word.text) << "\",";
        AppendNewline(&ss, pretty);
        AppendIndent(&ss, 7, pretty);
        ss << "\"bbox\":{\"x\":" << word.bbox.x << ",\"y\":" << word.bbox.y << ",\"width\":"
           << word.bbox.width << ",\"height\":" << word.bbox.height << "}";
        if (options.include_confidence) {
          ss << ",";
          AppendNewline(&ss, pretty);
          AppendIndent(&ss, 7, pretty);
          ss << "\"confidence\":" << word.confidence;
        }
        if (options.include_update_metadata) {
          ss << ",";
          AppendNewline(&ss, pretty);
          AppendIndent(&ss, 7, pretty);
          ss << "\"line_id\":" << word.line_id << ",";
          AppendNewline(&ss, pretty);
          AppendIndent(&ss, 7, pretty);
          ss << "\"word_id\":" << word.word_id << ",";
          AppendNewline(&ss, pretty);
          AppendIndent(&ss, 7, pretty);
          ss << "\"was_updated\":" << (word.was_updated ? "true" : "false") << ",";
          AppendNewline(&ss, pretty);
          AppendIndent(&ss, 7, pretty);
          ss << "\"update_source\":\"" << UpdateSourceToString(word.last_update_source) << "\"";
        }
        if (options.include_alternates) {
          ss << ",";
          AppendNewline(&ss, pretty);
          AppendIndent(&ss, 7, pretty);
          ss << "\"alternatives\":";
          AppendAlternativesJson(&ss, word.alternatives, options);
        }
        if (options.include_blob_details) {
          ss << ",";
          AppendNewline(&ss, pretty);
          AppendIndent(&ss, 7, pretty);
          ss << "\"blobs\":[";
          for (size_t bi = 0; bi < blob_limit; ++bi) {
            const recognition::Blob& blob = word.blobs[bi];
            ss << "{\"text\":\"" << EscapeJson(blob.text) << "\",\"bbox\":";
            AppendRectJson(&ss, blob.bbox);
            if (options.include_confidence) {
              ss << ",\"confidence\":" << blob.confidence;
            }
            if (options.include_alternates) {
              ss << ",\"alternatives\":";
              AppendAlternativesJson(&ss, blob.alternatives, options);
            }
            ss << "}";
            if (bi + 1 < blob_limit) {
              ss << ",";
            }
          }
          ss << "]";
        }
        AppendNewline(&ss, pretty);
        AppendIndent(&ss, 6, pretty);
        ss << "}";
        if (wi + 1 < word_limit) {
          ss << ",";
        }
        AppendNewline(&ss, pretty);
      }

      AppendIndent(&ss, 5, pretty);
      ss << "]";
      AppendNewline(&ss, pretty);
      AppendIndent(&ss, 4, pretty);
      ss << "}";
      if (li + 1 < line_limit) {
        ss << ",";
      }
      AppendNewline(&ss, pretty);
    }

    AppendIndent(&ss, 3, pretty);
    ss << "]";
    AppendNewline(&ss, pretty);
    AppendIndent(&ss, 2, pretty);
    ss << "}";
    if (zi + 1 < zone_limit) {
      ss << ",";
    }
    AppendNewline(&ss, pretty);
  }

  AppendIndent(&ss, 1, pretty);
  ss << "]";
  auto append_root_field_prefix = [&]() {
    ss << ",";
    AppendNewline(&ss, pretty);
    AppendIndent(&ss, 1, pretty);
  };
  if (options.include_export_truncation_summary &&
      (truncated_zones > 0 || truncated_lines > 0 || truncated_words > 0 ||
       truncated_blobs > 0)) {
    append_root_field_prefix();
    ss << "\"serialization_limits\":{";
    ss << "\"max_zones_per_result\":" << options.max_zones_per_result;
    ss << ",\"max_lines_per_zone\":" << options.max_lines_per_zone;
    ss << ",\"max_words_per_line\":" << options.max_words_per_line;
    ss << ",\"max_blobs_per_word\":" << options.max_blobs_per_word;
    ss << ",\"truncated_zones\":" << truncated_zones;
    ss << ",\"truncated_lines\":" << truncated_lines;
    ss << ",\"truncated_words\":" << truncated_words;
    ss << ",\"truncated_blobs\":" << truncated_blobs;
    ss << "}";
  }
  if (options.include_update_metadata) {
    append_root_field_prefix();
    ss << "\"lines_updated\":" << result.lines_updated << ",";
    AppendNewline(&ss, pretty);
    AppendIndent(&ss, 1, pretty);
    ss << "\"words_updated\":" << result.words_updated << ",";
    AppendNewline(&ss, pretty);
    AppendIndent(&ss, 1, pretty);
    ss << "\"update_records\":[";
    for (size_t ri = 0; ri < result.update_records.size(); ++ri) {
      const recognition::UpdateRecord& rec = result.update_records[ri];
      ss << "{\"line_index\":" << rec.line_index << ",\"word_index\":" << rec.word_index
         << ",\"old_text\":\"" << EscapeJson(rec.old_text) << "\",\"new_text\":\""
         << EscapeJson(rec.new_text) << "\",\"old_confidence\":" << rec.old_confidence
         << ",\"new_confidence\":" << rec.new_confidence << ",\"source\":\""
         << UpdateSourceToString(rec.source) << "\",\"applied\":"
         << (rec.applied ? "true" : "false") << "}";
      if (ri + 1 < result.update_records.size()) {
        ss << ",";
      }
    }
    ss << "]";
  }
  if (options.include_root_hypothesis_graph) {
    append_root_field_prefix();
    ss << "\"root_graph\":";
    AppendRootHypothesisGraphJson(&ss, result, options, pretty);
  }
  if (options.include_line_alt_graph) {
    append_root_field_prefix();
    ss << "\"line_alt_graph\":";
    AppendLineAltGraphJson(&ss, result, options, pretty);
  }
  if (options.include_debug_trace) {
    append_root_field_prefix();
    ss << "\"trace\":";
    AppendTraceJson(&ss, result, options, pretty);
  }
  if (options.include_detailed_logs) {
    append_root_field_prefix();
    ss << "\"detailed_logs\":";
    AppendDetailedLogsJson(&ss, result, options, pretty);
  }
  AppendNewline(&ss, pretty);
  ss << "}";

  return ss.str();
}

OutputOptions Drs15OutputBuilder::BuildOptionsForProfile(
    OutputProfile profile,
    const OutputOptions* overrides) {
  OutputOptions options;
  switch (profile) {
    case OutputProfile::kDefault:
      break;
    case OutputProfile::kCompact:
      options.pretty_json = false;
      options.include_confidence = false;
      options.include_update_metadata = false;
      options.include_alternates = false;
      options.include_zone_sides = false;
      options.include_zone_metadata = false;
      options.include_zone_alternates = false;
      options.include_blob_details = false;
      options.include_word_image_boxes = false;
      options.include_alternate_provenance = false;
      options.include_debug_trace = false;
      options.include_root_hypothesis_graph = false;
      options.include_line_alt_graph = false;
      options.include_detailed_logs = false;
      options.include_export_truncation_summary = false;
      break;
    case OutputProfile::kReadable:
      options.pretty_json = true;
      options.include_confidence = true;
      options.include_update_metadata = true;
      options.include_alternates = true;
      options.include_zone_sides = true;
      options.include_zone_metadata = true;
      options.include_zone_text = true;
      options.include_zone_element_counts = true;
      options.include_table_zone_csv = false;
      options.include_zone_alternates = true;
      options.include_blob_details = false;
      options.include_word_image_boxes = false;
      options.include_alternate_provenance = true;
      options.include_debug_trace = false;
      options.include_root_hypothesis_graph = false;
      options.include_line_alt_graph = false;
      options.include_detailed_logs = false;
      break;
    case OutputProfile::kDebug:
      options.pretty_json = true;
      options.include_confidence = true;
      options.include_update_metadata = true;
      options.include_alternates = true;
      options.include_zone_sides = true;
      options.include_zone_metadata = true;
      options.include_zone_text = true;
      options.include_zone_element_counts = true;
      options.include_table_zone_csv = true;
      options.include_zone_alternates = true;
      options.include_blob_details = true;
      options.include_word_image_boxes = true;
      options.include_alternate_provenance = true;
      options.include_debug_trace = true;
      options.include_root_hypothesis_graph = true;
      options.include_line_alt_graph = true;
      options.include_detailed_logs = true;
      options.max_trace_update_records = 96;
      options.max_trace_zone_words = 48;
      options.max_root_hypotheses_per_word = 10;
      options.max_line_alt_candidates = 16;
      options.max_alternates_per_node = 10;
      options.max_detailed_log_lines = 160;
      options.max_detailed_log_alternates = 6;
      break;
    case OutputProfile::kForensics:
      options = BuildOptionsForProfile(OutputProfile::kDebug, nullptr);
      options.pretty_json = false;
      options.max_trace_update_records = 160;
      options.max_trace_zone_words = 80;
      options.max_detailed_log_lines = 320;
      options.max_detailed_log_alternates = 8;
      options.include_export_truncation_summary = true;
      break;
  }

  if (overrides != nullptr) {
    options = *overrides;
  }
  return options;
}

preprocess::StatusCode Drs15OutputBuilder::ToJsonWithProfile(
    const recognition::RecognitionResult& result,
    OutputProfile profile,
    std::string* out_json,
    OutputBuildSummary* out_summary,
    const OutputOptions* overrides) {
  if (out_json == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  const OutputOptions options = BuildOptionsForProfile(profile, overrides);
  *out_json = ToJson(result, options);

  if (out_summary != nullptr) {
    OutputBuildSummary summary;
    summary.profile = profile;
    summary.json_bytes = static_cast<int>(out_json->size());
    summary.zone_count = static_cast<int>(result.zones.size());
    summary.line_count = result.total_lines;
    summary.word_count = result.total_words;
    summary.blob_count = result.total_blobs;
    summary.truncated = out_json->find("\"serialization_limits\":{") != std::string::npos;
    summary.includes_trace = options.include_debug_trace;
    summary.includes_graphs =
        options.include_root_hypothesis_graph || options.include_line_alt_graph;
    summary.includes_detailed_logs = options.include_detailed_logs;
    *out_summary = summary;
  }
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode Drs15OutputBuilder::UpdateResult(
    const recognition::RecognitionResult& result,
    std::string* plain_text_out) {
  if (plain_text_out == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  *plain_text_out = ToPlainText(result);
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode Drs15OutputBuilder::ExportWordImageBoxes(
    const recognition::RecognitionResult& result,
    int line_index,
    std::vector<recognition::Rect>* out_word_bboxes) {
  if (out_word_bboxes == nullptr || line_index < 0) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  out_word_bboxes->clear();
  const recognition::Line* line = GetLineByIndex(result, line_index);
  if (line == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  out_word_bboxes->reserve(line->words.size());
  for (const recognition::Word& word : line->words) {
    out_word_bboxes->push_back(word.bbox);
  }
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode Drs15OutputBuilder::ExportBlobImageBoxes(
    const recognition::RecognitionResult& result,
    int line_index,
    int word_index,
    std::vector<recognition::Rect>* out_blob_bboxes) {
  if (out_blob_bboxes == nullptr || line_index < 0 || word_index < 0) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  out_blob_bboxes->clear();
  const recognition::Line* line = GetLineByIndex(result, line_index);
  if (line == nullptr || word_index >= static_cast<int>(line->words.size())) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  const recognition::Word& word = line->words[static_cast<size_t>(word_index)];
  out_blob_bboxes->reserve(word.blobs.size());
  for (const recognition::Blob& blob : word.blobs) {
    out_blob_bboxes->push_back(blob.bbox);
  }
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode Drs15OutputBuilder::ExportZoneText(
    const recognition::RecognitionResult& result,
    int zone_index,
    std::string* out_zone_text) {
  if (out_zone_text == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  const recognition::Zone* zone = GetZoneByIndex(result, zone_index);
  if (zone == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  *out_zone_text = BuildZoneText(*zone);
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode Drs15OutputBuilder::ExportTableZoneCsv(
    const recognition::RecognitionResult& result,
    int zone_index,
    std::string* out_table_csv) {
  if (out_table_csv == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  const recognition::Zone* zone = GetZoneByIndex(result, zone_index);
  if (zone == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  if (zone->zone_type != recognition::ZoneType::kTable && !zone->is_table_candidate) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  *out_table_csv = BuildTableZoneCsv(*zone);
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode Drs15OutputBuilder::ExportZoneJson(
    const recognition::RecognitionResult& result,
    int zone_index,
    std::string* out_zone_json,
    const OutputOptions& options) {
  if (out_zone_json == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  const recognition::Zone* zone = GetZoneByIndex(result, zone_index);
  if (zone == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  recognition::RecognitionResult single_zone;
  single_zone.zones.push_back(*zone);
  single_zone.total_lines = static_cast<int>(zone->lines.size());
  for (const recognition::Line& line : zone->lines) {
    single_zone.total_words += static_cast<int>(line.words.size());
    for (const recognition::Word& word : line.words) {
      single_zone.total_blobs += static_cast<int>(word.blobs.size());
    }
  }
  single_zone.utf8_text = BuildZoneText(*zone);

  OutputOptions scoped_options = options;
  if (scoped_options.max_zones_per_result > 0) {
    scoped_options.max_zones_per_result = std::max(1, scoped_options.max_zones_per_result);
  }
  *out_zone_json = ToJson(single_zone, scoped_options);
  return preprocess::StatusCode::kOk;
}

std::string Drs15OutputBuilder::PrintReplacedLines(const recognition::RecognitionResult& result) {
  std::ostringstream ss;
  bool wrote_any = false;
  for (const recognition::UpdateRecord& rec : result.update_records) {
    if (!rec.applied) {
      continue;
    }
    if (rec.word_index >= 0) {
      ss << "line " << rec.line_index << " word " << rec.word_index << ": \"" << rec.old_text
         << "\" -> \"" << rec.new_text << "\" (" << rec.old_confidence << " -> "
         << rec.new_confidence << ", source=" << UpdateSourceToString(rec.source) << ")\n";
    } else {
      ss << "line " << rec.line_index << ": \"" << rec.old_text << "\" -> \"" << rec.new_text
         << "\" (" << rec.old_confidence << " -> " << rec.new_confidence
         << ", source=" << UpdateSourceToString(rec.source) << ")\n";
    }
    wrote_any = true;
  }
  if (!wrote_any) {
    return "no replacements";
  }
  return ss.str();
}

std::string Drs15OutputBuilder::PrintDrsSolutionInCurrentDebugDir(
    const recognition::RecognitionResult& result) {
  std::ostringstream ss;
  ss << "OCR DRS solution\n";
  ss << "zones=" << result.zones.size() << " lines=" << result.total_lines << " words="
     << result.total_words << " blobs=" << result.total_blobs << "\n";

  for (size_t zi = 0; zi < result.zones.size(); ++zi) {
    const recognition::Zone& zone = result.zones[zi];
    ss << "[zone " << zi << "] bbox=(" << zone.bbox.x << "," << zone.bbox.y << ","
       << zone.bbox.width << "," << zone.bbox.height << ") lines=" << zone.lines.size()
       << "\n";
    for (size_t li = 0; li < zone.lines.size(); ++li) {
      const recognition::Line& line = zone.lines[li];
      ss << "  [line " << li << "] id=" << line.line_id << " conf=" << line.confidence
         << " text=\"" << line.text << "\"\n";
      for (size_t wi = 0; wi < line.words.size(); ++wi) {
        const recognition::Word& word = line.words[wi];
        ss << "    [word " << wi << "] id=" << word.word_id << " conf=" << word.confidence
           << " text=\"" << word.text << "\" blobs=" << word.blobs.size() << "\n";
      }
    }
  }

  const std::string replacements = PrintReplacedLines(result);
  ss << "replacements:\n" << replacements;
  if (!replacements.empty() && replacements.back() != '\n') {
    ss << "\n";
  }
  return ss.str();
}

std::string Drs15OutputBuilder::OutputDetailedLogs(
    const recognition::RecognitionResult& result,
    const OutputOptions& options) {
  std::ostringstream ss;
  const int line_limit = std::max(0, options.max_detailed_log_lines);

  int total_lines = 0;
  for (const recognition::Zone& zone : result.zones) {
    total_lines += static_cast<int>(zone.lines.size());
  }
  std::vector<int> word_updates(static_cast<size_t>(std::max(0, total_lines)), 0);
  std::vector<int> line_updates(static_cast<size_t>(std::max(0, total_lines)), 0);
  for (const recognition::UpdateRecord& rec : result.update_records) {
    if (!rec.applied || rec.line_index < 0 || rec.line_index >= total_lines) {
      continue;
    }
    if (rec.word_index >= 0) {
      ++word_updates[static_cast<size_t>(rec.line_index)];
    } else {
      ++line_updates[static_cast<size_t>(rec.line_index)];
    }
  }

  ss << "detailed OCR logs\n";
  int emitted = 0;
  int global_line_index = 0;
  for (const recognition::Zone& zone : result.zones) {
    for (const recognition::Line& line : zone.lines) {
      if (emitted >= line_limit) {
        break;
      }
      ss << "line " << global_line_index << ": conf=" << line.confidence
         << " words=" << line.words.size()
         << " word_updates=" << word_updates[static_cast<size_t>(global_line_index)]
         << " line_updates=" << line_updates[static_cast<size_t>(global_line_index)]
         << " text=\"" << line.text << "\"\n";
      ++emitted;
      ++global_line_index;
    }
    if (emitted >= line_limit) {
      break;
    }
  }
  ss << "lines_shown=" << emitted << " lines_total=" << total_lines
     << " update_records_total=" << result.update_records.size();
  return ss.str();
}

preprocess::StatusCode Drs15OutputBuilder::BuildZoneManifest(
    const recognition::RecognitionResult& result,
    std::vector<ZoneManifestEntry>* out_manifest) {
  if (out_manifest == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  out_manifest->clear();
  out_manifest->reserve(result.zones.size());

  for (size_t zi = 0; zi < result.zones.size(); ++zi) {
    const recognition::Zone& zone = result.zones[zi];
    ZoneManifestEntry entry;
    entry.zone_index = static_cast<int>(zi);
    entry.zone_type = zone.zone_type;
    entry.bbox = zone.bbox;
    entry.line_count = static_cast<int>(zone.lines.size());
    entry.table_cols = zone.table_cols;
    entry.table_rows = zone.table_rows;
    entry.zone_signification = zone.zone_signification;
    entry.table_candidate = zone.is_table_candidate;
    for (const recognition::Line& line : zone.lines) {
      entry.word_count += static_cast<int>(line.words.size());
      for (const recognition::Word& word : line.words) {
        entry.blob_count += static_cast<int>(word.blobs.size());
      }
    }
    out_manifest->push_back(entry);
  }
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode Drs15OutputBuilder::ValidateZoneManifest(
    std::vector<ZoneManifestEntry>* io_manifest,
    ZoneManifestValidationReport* out_report) {
  if (io_manifest == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  ZoneManifestValidationReport report;
  report.ok = true;
  report.message = "ok";
  if (io_manifest->empty()) {
    if (out_report != nullptr) {
      *out_report = report;
    }
    return preprocess::StatusCode::kOk;
  }

  std::stable_sort(
      io_manifest->begin(),
      io_manifest->end(),
      [](const ZoneManifestEntry& a, const ZoneManifestEntry& b) {
        if (a.zone_index != b.zone_index) {
          return a.zone_index < b.zone_index;
        }
        if (a.bbox.y != b.bbox.y) {
          return a.bbox.y < b.bbox.y;
        }
        return a.bbox.x < b.bbox.x;
      });

  for (size_t i = 0; i < io_manifest->size(); ++i) {
    ZoneManifestEntry& entry = (*io_manifest)[i];
    const int expected_index = static_cast<int>(i);
    if (entry.zone_index != expected_index) {
      entry.zone_index = expected_index;
      ++report.fixed_entries;
    }

    if (entry.line_count < 0) {
      entry.line_count = 0;
      ++report.fixed_entries;
    }
    if (entry.word_count < 0) {
      entry.word_count = 0;
      ++report.fixed_entries;
    }
    if (entry.blob_count < 0) {
      entry.blob_count = 0;
      ++report.fixed_entries;
    }
    if (entry.table_cols < 0) {
      entry.table_cols = 0;
      ++report.fixed_entries;
    }
    if (entry.table_rows < 0) {
      entry.table_rows = 0;
      ++report.fixed_entries;
    }

    if (entry.bbox.width < 0) {
      entry.bbox.x += entry.bbox.width;
      entry.bbox.width = -entry.bbox.width;
      ++report.fixed_entries;
    }
    if (entry.bbox.height < 0) {
      entry.bbox.y += entry.bbox.height;
      entry.bbox.height = -entry.bbox.height;
      ++report.fixed_entries;
    }

    const int zone_type_value = static_cast<int>(entry.zone_type);
    if (zone_type_value < static_cast<int>(recognition::ZoneType::kText) ||
        zone_type_value > static_cast<int>(recognition::ZoneType::kUnknown)) {
      entry.zone_type = recognition::ZoneType::kUnknown;
      ++report.fixed_entries;
    }

    const float clamped_signification = Clamp01(entry.zone_signification);
    if (std::fabs(clamped_signification - entry.zone_signification) > 1e-6f) {
      entry.zone_signification = clamped_signification;
      ++report.fixed_entries;
    }
  }

  if (report.fixed_entries > 0 || report.dropped_entries > 0) {
    report.message = "normalized";
  }
  if (out_report != nullptr) {
    *out_report = report;
  }
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode Drs15OutputBuilder::ExportZoneManifestCsv(
    const recognition::RecognitionResult& result,
    std::string* out_csv) {
  if (out_csv == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  std::vector<ZoneManifestEntry> manifest;
  preprocess::StatusCode status = BuildZoneManifest(result, &manifest);
  if (status != preprocess::StatusCode::kOk) {
    return status;
  }
  status = ValidateZoneManifest(&manifest, nullptr);
  if (status != preprocess::StatusCode::kOk) {
    return status;
  }

  std::ostringstream ss;
  ss << "zone_index,zone_type,x,y,width,height,line_count,word_count,blob_count,table_cols,table_rows,zone_signification,table_candidate\n";
  for (const ZoneManifestEntry& entry : manifest) {
    ss << entry.zone_index << ",";
    ss << ZoneTypeToString(entry.zone_type) << ",";
    ss << entry.bbox.x << "," << entry.bbox.y << "," << entry.bbox.width << "," << entry.bbox.height << ",";
    ss << entry.line_count << "," << entry.word_count << "," << entry.blob_count << ",";
    ss << entry.table_cols << "," << entry.table_rows << ",";
    ss << entry.zone_signification << ",";
    ss << (entry.table_candidate ? "true" : "false") << "\n";
  }
  *out_csv = ss.str();
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode Drs15OutputBuilder::ExportZoneManifestJson(
    const recognition::RecognitionResult& result,
    std::string* out_json,
    bool pretty) {
  if (out_json == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  std::vector<ZoneManifestEntry> manifest;
  preprocess::StatusCode status = BuildZoneManifest(result, &manifest);
  if (status != preprocess::StatusCode::kOk) {
    return status;
  }
  status = ValidateZoneManifest(&manifest, nullptr);
  if (status != preprocess::StatusCode::kOk) {
    return status;
  }

  std::ostringstream ss;
  ss << "[";
  AppendNewline(&ss, pretty);
  for (size_t i = 0; i < manifest.size(); ++i) {
    const ZoneManifestEntry& entry = manifest[i];
    AppendIndent(&ss, 1, pretty);
    ss << "{";
    if (pretty) {
      ss << "\n";
    }
    AppendIndent(&ss, 2, pretty);
    ss << "\"zone_index\":" << entry.zone_index << ",";
    AppendNewline(&ss, pretty);
    AppendIndent(&ss, 2, pretty);
    ss << "\"zone_type\":\"" << ZoneTypeToString(entry.zone_type) << "\",";
    AppendNewline(&ss, pretty);
    AppendIndent(&ss, 2, pretty);
    ss << "\"bbox\":";
    AppendRectJson(&ss, entry.bbox);
    ss << ",";
    AppendNewline(&ss, pretty);
    AppendIndent(&ss, 2, pretty);
    ss << "\"line_count\":" << entry.line_count << ",";
    AppendNewline(&ss, pretty);
    AppendIndent(&ss, 2, pretty);
    ss << "\"word_count\":" << entry.word_count << ",";
    AppendNewline(&ss, pretty);
    AppendIndent(&ss, 2, pretty);
    ss << "\"blob_count\":" << entry.blob_count << ",";
    AppendNewline(&ss, pretty);
    AppendIndent(&ss, 2, pretty);
    ss << "\"table_cols\":" << entry.table_cols << ",";
    AppendNewline(&ss, pretty);
    AppendIndent(&ss, 2, pretty);
    ss << "\"table_rows\":" << entry.table_rows << ",";
    AppendNewline(&ss, pretty);
    AppendIndent(&ss, 2, pretty);
    ss << "\"zone_signification\":" << entry.zone_signification << ",";
    AppendNewline(&ss, pretty);
    AppendIndent(&ss, 2, pretty);
    ss << "\"table_candidate\":" << (entry.table_candidate ? "true" : "false");
    AppendNewline(&ss, pretty);
    AppendIndent(&ss, 1, pretty);
    ss << "}";
    if (i + 1 < manifest.size()) {
      ss << ",";
    }
    AppendNewline(&ss, pretty);
  }
  ss << "]";
  *out_json = ss.str();
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode Drs15OutputBuilder::ExportResultBundle(
    const recognition::RecognitionResult& result,
    OutputProfile profile,
    std::string* out_plain_text,
    std::string* out_json,
    std::vector<ZoneManifestEntry>* out_manifest,
    OutputBuildSummary* out_summary,
    const OutputOptions* overrides) {
  if (out_plain_text == nullptr || out_json == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  *out_plain_text = ToPlainText(result);
  const preprocess::StatusCode json_status =
      ToJsonWithProfile(result, profile, out_json, out_summary, overrides);
  if (json_status != preprocess::StatusCode::kOk) {
    return json_status;
  }

  if (out_manifest != nullptr) {
    const preprocess::StatusCode manifest_status = BuildZoneManifest(result, out_manifest);
    if (manifest_status != preprocess::StatusCode::kOk) {
      return manifest_status;
    }
  }
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode Drs15OutputBuilder::ExportAuditArtifacts(
    const recognition::RecognitionResult& result,
    OutputProfile profile,
    OutputAuditArtifacts* out_artifacts,
    const OutputOptions* overrides,
    bool pretty_manifest_json) {
  if (out_artifacts == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  OutputAuditArtifacts artifacts;
  artifacts.profile = profile;

  std::vector<ZoneManifestEntry> manifest;
  preprocess::StatusCode status = ExportResultBundle(
      result,
      profile,
      &artifacts.plain_text,
      &artifacts.json,
      &manifest,
      &artifacts.summary,
      overrides);
  if (status != preprocess::StatusCode::kOk) {
    return status;
  }

  status = ExportZoneManifestCsv(result, &artifacts.zone_manifest_csv);
  if (status != preprocess::StatusCode::kOk) {
    return status;
  }
  status = ExportZoneManifestJson(result, &artifacts.zone_manifest_json, pretty_manifest_json);
  if (status != preprocess::StatusCode::kOk) {
    return status;
  }
  status = GetRootsOutput(result, &artifacts.roots);
  if (status != preprocess::StatusCode::kOk) {
    return status;
  }

  status = ValidateAuditArtifacts(&artifacts, nullptr);
  if (status != preprocess::StatusCode::kOk) {
    return status;
  }

  *out_artifacts = std::move(artifacts);
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode Drs15OutputBuilder::ValidatePipelineContext(
    OutputPipelineContext* io_context,
    OutputArtifactValidationReport* out_report) {
  if (io_context == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  OutputArtifactValidationReport report;
  report.ok = true;
  report.message = "ok";

  io_context->primary_branch_quality = Clamp01(io_context->primary_branch_quality);
  io_context->fallback_branch_quality = Clamp01(io_context->fallback_branch_quality);
  io_context->reconciled_branch_quality = Clamp01(io_context->reconciled_branch_quality);

  if (io_context->reconciled_line_count < 0) {
    io_context->reconciled_line_count = 0;
    ++report.fixed_fields;
  }
  if (io_context->reconciled_zone_pairs < 0) {
    io_context->reconciled_zone_pairs = 0;
    ++report.fixed_fields;
  }
  if (io_context->reconcile_conflict_count < 0) {
    io_context->reconcile_conflict_count = 0;
    ++report.fixed_fields;
  }

  for (OutputPipelineStageEvent& event : io_context->stage_events) {
    if (event.stage.empty()) {
      event.stage = "unknown";
      ++report.fixed_fields;
    }
    const std::string normalized_status = LowerAscii(event.status);
    if (normalized_status.empty()) {
      event.status = "unknown";
      ++report.fixed_fields;
    } else if (normalized_status != event.status) {
      event.status = normalized_status;
      ++report.fixed_fields;
    }
    if (event.zones < 0) {
      event.zones = 0;
      ++report.fixed_fields;
    }
    if (event.lines < 0) {
      event.lines = 0;
      ++report.fixed_fields;
    }
    if (event.words < 0) {
      event.words = 0;
      ++report.fixed_fields;
    }
    if (event.blobs < 0) {
      event.blobs = 0;
      ++report.fixed_fields;
    }
    const float clamped_quality = Clamp01(event.quality);
    if (std::fabs(clamped_quality - event.quality) > 1e-6f) {
      event.quality = clamped_quality;
      ++report.fixed_fields;
    }
  }

  if (io_context->route.empty() && !io_context->stage_events.empty()) {
    std::ostringstream route;
    for (size_t i = 0; i < io_context->stage_events.size(); ++i) {
      if (i > 0) {
        route << "->";
      }
      route << io_context->stage_events[i].stage;
    }
    io_context->route = route.str();
    ++report.fixed_fields;
  }

  if (!io_context->has_postprocess_provenance &&
      !io_context->postprocess_provenance_json.empty()) {
    io_context->has_postprocess_provenance = true;
    ++report.fixed_fields;
  }
  if (io_context->has_postprocess_provenance &&
      io_context->postprocess_provenance_json.empty()) {
    io_context->postprocess_provenance_json = "{}";
    ++report.fixed_fields;
  }

  if (report.fixed_fields > 0) {
    report.message = "normalized";
  }
  if (out_report != nullptr) {
    *out_report = report;
  }
  return preprocess::StatusCode::kOk;
}

std::string Drs15OutputBuilder::BuildPipelineContextJson(
    const OutputPipelineContext& context,
    bool pretty) {
  OutputPipelineContext normalized = context;
  (void)ValidatePipelineContext(&normalized, nullptr);

  std::ostringstream ss;
  ss << "{";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"route\":\"" << EscapeJson(normalized.route) << "\",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"used_autolang_partial_ocr\":"
     << (normalized.used_autolang_partial_ocr ? "true" : "false") << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"used_script_branch_fallback\":"
     << (normalized.used_script_branch_fallback ? "true" : "false") << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"used_branch_line_reconcile\":"
     << (normalized.used_branch_line_reconcile ? "true" : "false") << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"postprocess_applied\":"
     << (normalized.postprocess_applied ? "true" : "false") << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"has_postprocess_provenance\":"
     << (normalized.has_postprocess_provenance ? "true" : "false") << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"branch_metrics\":{";
  ss << "\"primary_quality\":" << normalized.primary_branch_quality
     << ",\"fallback_quality\":" << normalized.fallback_branch_quality
     << ",\"reconciled_quality\":" << normalized.reconciled_branch_quality
     << ",\"reconciled_lines\":" << normalized.reconciled_line_count
     << ",\"reconciled_zone_pairs\":" << normalized.reconciled_zone_pairs
     << ",\"reconcile_conflicts\":" << normalized.reconcile_conflict_count
     << "},";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"postprocess_provenance\":";
  AppendRawOrEscapedJson(
      &ss,
      normalized.has_postprocess_provenance
          ? normalized.postprocess_provenance_json
          : std::string("{}"));
  ss << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"stage_events\":[";
  AppendNewline(&ss, pretty);
  for (size_t i = 0; i < normalized.stage_events.size(); ++i) {
    const OutputPipelineStageEvent& event = normalized.stage_events[i];
    AppendIndent(&ss, 2, pretty);
    ss << "{";
    ss << "\"stage\":\"" << EscapeJson(event.stage) << "\"";
    ss << ",\"status\":\"" << EscapeJson(event.status) << "\"";
    ss << ",\"zones\":" << event.zones;
    ss << ",\"lines\":" << event.lines;
    ss << ",\"words\":" << event.words;
    ss << ",\"blobs\":" << event.blobs;
    ss << ",\"quality\":" << event.quality;
    if (!event.details.empty()) {
      ss << ",\"details\":\"" << EscapeJson(event.details) << "\"";
    }
    ss << "}";
    if (i + 1 < normalized.stage_events.size()) {
      ss << ",";
    }
    AppendNewline(&ss, pretty);
  }
  AppendIndent(&ss, 1, pretty);
  ss << "]";
  AppendNewline(&ss, pretty);
  ss << "}";
  return ss.str();
}

std::string Drs15OutputBuilder::BuildReplayDiffJson(
    const OutputReplayDiffContext& replay_diff,
    bool pretty) {
  OutputReplayDiffContext normalized = replay_diff;
  normalized.field_mismatches = std::max(0, normalized.field_mismatches);
  normalized.recognition_field_mismatches =
      std::max(0, normalized.recognition_field_mismatches);

  std::ostringstream ss;
  ss << "{";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"available\":" << (normalized.available ? "true" : "false") << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"equivalent\":" << (normalized.equivalent ? "true" : "false") << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"field_mismatches\":" << normalized.field_mismatches << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"recognition_field_mismatches\":" << normalized.recognition_field_mismatches
     << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"line_count_delta\":" << normalized.line_count_delta << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"word_count_delta\":" << normalized.word_count_delta << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"text_length_delta\":" << normalized.text_length_delta << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"summary\":\"" << EscapeJson(normalized.summary) << "\",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"recognition_summary\":\""
     << EscapeJson(normalized.recognition_summary) << "\"";
  AppendNewline(&ss, pretty);
  ss << "}";
  return ss.str();
}

preprocess::StatusCode Drs15OutputBuilder::MergePipelineContextIntoArtifacts(
    OutputAuditArtifacts* io_artifacts,
    const OutputPipelineContext& context,
    const OutputReplayDiffContext* replay_diff,
    bool pretty) {
  if (io_artifacts == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  OutputPipelineContext normalized_context = context;
  preprocess::StatusCode status = ValidatePipelineContext(&normalized_context, nullptr);
  if (status != preprocess::StatusCode::kOk) {
    return status;
  }

  io_artifacts->has_pipeline_context = true;
  io_artifacts->pipeline_context_json = BuildPipelineContextJson(normalized_context, pretty);

  if (replay_diff != nullptr) {
    OutputReplayDiffContext normalized_diff = *replay_diff;
    normalized_diff.field_mismatches = std::max(0, normalized_diff.field_mismatches);
    normalized_diff.recognition_field_mismatches =
        std::max(0, normalized_diff.recognition_field_mismatches);
    io_artifacts->has_replay_diff = normalized_diff.available;
    io_artifacts->replay_diff_json = BuildReplayDiffJson(normalized_diff, pretty);
    io_artifacts->replay_diff_summary = normalized_diff.summary;
    io_artifacts->replay_equivalent = normalized_diff.equivalent;
    io_artifacts->replay_field_mismatches = normalized_diff.field_mismatches;
  }

  io_artifacts->unified_audit_json = BuildAuditEnvelopeJson(*io_artifacts, pretty);
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode Drs15OutputBuilder::ValidateAuditArtifacts(
    OutputAuditArtifacts* io_artifacts,
    OutputArtifactValidationReport* out_report) {
  if (io_artifacts == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  OutputArtifactValidationReport report;
  report.ok = true;
  report.message = "ok";

  ClampSummaryFields(&io_artifacts->summary, &report.fixed_fields);

  if (!io_artifacts->has_pipeline_context &&
      !io_artifacts->pipeline_context_json.empty()) {
    io_artifacts->has_pipeline_context = true;
    ++report.fixed_fields;
  }
  if (io_artifacts->has_pipeline_context &&
      io_artifacts->pipeline_context_json.empty()) {
    io_artifacts->has_pipeline_context = false;
    ++report.fixed_fields;
  }

  if (io_artifacts->replay_field_mismatches < 0) {
    io_artifacts->replay_field_mismatches = 0;
    ++report.fixed_fields;
  }
  if (!io_artifacts->has_replay_diff && !io_artifacts->replay_diff_json.empty()) {
    io_artifacts->has_replay_diff = true;
    ++report.fixed_fields;
  }
  if (io_artifacts->has_replay_diff && io_artifacts->replay_diff_json.empty()) {
    OutputReplayDiffContext reconstructed;
    reconstructed.available = true;
    reconstructed.equivalent = io_artifacts->replay_equivalent;
    reconstructed.field_mismatches = io_artifacts->replay_field_mismatches;
    reconstructed.summary = io_artifacts->replay_diff_summary;
    io_artifacts->replay_diff_json = BuildReplayDiffJson(reconstructed, false);
    ++report.fixed_fields;
  }
  if (io_artifacts->has_replay_diff && io_artifacts->replay_diff_summary.empty()) {
    std::ostringstream summary;
    summary << "mismatches=" << io_artifacts->replay_field_mismatches
            << ",equivalent=" << (io_artifacts->replay_equivalent ? 1 : 0);
    io_artifacts->replay_diff_summary = summary.str();
    ++report.fixed_fields;
  }

  if (io_artifacts->unified_audit_json.empty()) {
    io_artifacts->unified_audit_json = BuildAuditEnvelopeJson(*io_artifacts, false);
    ++report.fixed_fields;
  }

  if (report.fixed_fields > 0) {
    report.message = "normalized";
  }
  if (out_report != nullptr) {
    *out_report = report;
  }
  return preprocess::StatusCode::kOk;
}

std::string Drs15OutputBuilder::BuildAuditEnvelopeJson(
    const OutputAuditArtifacts& artifacts,
    bool pretty) {
  std::ostringstream ss;
  ss << "{";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"profile\":\"" << OutputProfileToString(artifacts.profile) << "\",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"summary\":{";
  ss << "\"json_bytes\":" << artifacts.summary.json_bytes
     << ",\"zones\":" << artifacts.summary.zone_count
     << ",\"lines\":" << artifacts.summary.line_count
     << ",\"words\":" << artifacts.summary.word_count
     << ",\"blobs\":" << artifacts.summary.blob_count
     << ",\"truncated\":" << (artifacts.summary.truncated ? "true" : "false")
     << ",\"includes_trace\":" << (artifacts.summary.includes_trace ? "true" : "false")
     << ",\"includes_graphs\":" << (artifacts.summary.includes_graphs ? "true" : "false")
     << ",\"includes_detailed_logs\":"
     << (artifacts.summary.includes_detailed_logs ? "true" : "false")
     << "},";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"plain_text\":\"" << EscapeJson(artifacts.plain_text) << "\",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"recognition_json\":";
  AppendRawOrEscapedJson(&ss, artifacts.json);
  ss << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"zone_manifest_csv\":\"" << EscapeJson(artifacts.zone_manifest_csv) << "\",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"zone_manifest_json\":";
  AppendRawOrEscapedJson(&ss, artifacts.zone_manifest_json);
  ss << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"roots\":[";
  for (size_t i = 0; i < artifacts.roots.size(); ++i) {
    const WordRootsOutput& root = artifacts.roots[i];
    ss << "{\"line_index\":" << root.line_index
       << ",\"word_index\":" << root.word_index << ",\"roots\":[";
    for (size_t ri = 0; ri < root.roots.size(); ++ri) {
      ss << "\"" << EscapeJson(root.roots[ri]) << "\"";
      if (ri + 1 < root.roots.size()) {
        ss << ",";
      }
    }
    ss << "]}";
    if (i + 1 < artifacts.roots.size()) {
      ss << ",";
    }
  }
  ss << "]";

  if (artifacts.has_pipeline_context) {
    ss << ",";
    AppendNewline(&ss, pretty);
    AppendIndent(&ss, 1, pretty);
    ss << "\"pipeline_context\":";
    AppendRawOrEscapedJson(&ss, artifacts.pipeline_context_json);
  }

  if (artifacts.has_replay_diff) {
    ss << ",";
    AppendNewline(&ss, pretty);
    AppendIndent(&ss, 1, pretty);
    ss << "\"replay_diff\":";
    AppendRawOrEscapedJson(&ss, artifacts.replay_diff_json);
    ss << ",";
    AppendNewline(&ss, pretty);
    AppendIndent(&ss, 1, pretty);
    ss << "\"replay_diff_summary\":\"" << EscapeJson(artifacts.replay_diff_summary)
       << "\"";
  }

  AppendNewline(&ss, pretty);
  ss << "}";
  return ss.str();
}

preprocess::StatusCode Drs15OutputBuilder::GetRootsOutput(
    const recognition::RecognitionResult& result,
    std::vector<WordRootsOutput>* out_roots) {
  if (out_roots == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  out_roots->clear();

  int line_index = 0;
  for (const recognition::Zone& zone : result.zones) {
    for (const recognition::Line& line : zone.lines) {
      for (size_t wi = 0; wi < line.words.size(); ++wi) {
        const recognition::Word& word = line.words[wi];
        WordRootsOutput roots;
        roots.line_index = line_index;
        roots.word_index = static_cast<int>(wi);
        if (!word.text.empty()) {
          roots.roots.push_back(word.text);
        }
        for (const recognition::TextAlternative& alt : word.alternatives) {
          if (alt.text.empty()) {
            continue;
          }
          if (std::find(roots.roots.begin(), roots.roots.end(), alt.text) ==
              roots.roots.end()) {
            roots.roots.push_back(alt.text);
          }
          if (roots.roots.size() >= 5) {
            break;
          }
        }
        if (roots.roots.empty()) {
          for (const recognition::Blob& blob : word.blobs) {
            if (blob.text.empty()) {
              continue;
            }
            roots.roots.push_back(blob.text);
            if (roots.roots.size() >= 5) {
              break;
            }
          }
        }
        out_roots->push_back(std::move(roots));
      }
      ++line_index;
    }
  }
  return preprocess::StatusCode::kOk;
}

}  // namespace ocr::core::output
