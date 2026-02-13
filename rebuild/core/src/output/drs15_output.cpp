#include "ocr/core/output/drs15_output.h"

#include <algorithm>
#include <array>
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

  for (size_t zi = 0; zi < result.zones.size(); ++zi) {
    const recognition::Zone& zone = result.zones[zi];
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

    for (size_t li = 0; li < zone.lines.size(); ++li) {
      const recognition::Line& line = zone.lines[li];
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
        for (size_t wi = 0; wi < line.words.size(); ++wi) {
          AppendRectJson(&ss, line.words[wi].bbox);
          if (wi + 1 < line.words.size()) {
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

      for (size_t wi = 0; wi < line.words.size(); ++wi) {
        const recognition::Word& word = line.words[wi];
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
          for (size_t bi = 0; bi < word.blobs.size(); ++bi) {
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
            if (bi + 1 < word.blobs.size()) {
              ss << ",";
            }
          }
          ss << "]";
        }
        AppendNewline(&ss, pretty);
        AppendIndent(&ss, 6, pretty);
        ss << "}";
        if (wi + 1 < line.words.size()) {
          ss << ",";
        }
        AppendNewline(&ss, pretty);
      }

      AppendIndent(&ss, 5, pretty);
      ss << "]";
      AppendNewline(&ss, pretty);
      AppendIndent(&ss, 4, pretty);
      ss << "}";
      if (li + 1 < zone.lines.size()) {
        ss << ",";
      }
      AppendNewline(&ss, pretty);
    }

    AppendIndent(&ss, 3, pretty);
    ss << "]";
    AppendNewline(&ss, pretty);
    AppendIndent(&ss, 2, pretty);
    ss << "}";
    if (zi + 1 < result.zones.size()) {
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
  AppendNewline(&ss, pretty);
  ss << "}";

  return ss.str();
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
