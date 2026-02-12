#include "ocr/core/output/drs15_output.h"

#include <algorithm>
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

void AppendAlternativesJson(
    std::ostringstream* ss,
    const std::vector<recognition::TextAlternative>& alternatives) {
  *ss << "[";
  for (size_t ai = 0; ai < alternatives.size(); ++ai) {
    const recognition::TextAlternative& alt = alternatives[ai];
    *ss << "{\"text\":\"" << EscapeJson(alt.text) << "\",\"confidence\":" << alt.confidence
        << ",\"source\":\"" << UpdateSourceToString(alt.source) << "\"}";
    if (ai + 1 < alternatives.size()) {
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
        AppendAlternativesJson(&ss, line.alternatives);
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
          AppendAlternativesJson(&ss, word.alternatives);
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
              AppendAlternativesJson(&ss, blob.alternatives);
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
  if (options.include_update_metadata) {
    ss << ",";
    AppendNewline(&ss, pretty);
    AppendIndent(&ss, 1, pretty);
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

}  // namespace ocr::core::output
