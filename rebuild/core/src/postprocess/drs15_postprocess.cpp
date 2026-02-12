#include "ocr/core/postprocess/drs15_postprocess.h"

#include <algorithm>
#include <cctype>
#include <cmath>
#include <set>
#include <string>
#include <unordered_set>
#include <utility>
#include <vector>

#include "ocr/core/output/drs15_result_update.h"

namespace ocr::core::postprocess {

using ocr::core::recognition::Blob;
using ocr::core::recognition::Line;
using ocr::core::recognition::RecognitionResult;
using ocr::core::recognition::Rect;
using ocr::core::recognition::Word;
using ocr::core::recognition::Zone;

namespace {

float Clamp01(float value) {
  if (value < 0.0f) {
    return 0.0f;
  }
  if (value > 1.0f) {
    return 1.0f;
  }
  return value;
}

bool IsValidRect(const Rect& rect) {
  return rect.width > 0 && rect.height > 0;
}

bool Intersects(const Rect& a, const Rect& b) {
  if (!IsValidRect(a) || !IsValidRect(b)) {
    return false;
  }
  const int x0 = std::max(a.x, b.x);
  const int y0 = std::max(a.y, b.y);
  const int x1 = std::min(a.x + a.width, b.x + b.width);
  const int y1 = std::min(a.y + a.height, b.y + b.height);
  return x1 > x0 && y1 > y0;
}

std::string NormalizeSpaces(const std::string& text) {
  std::string out;
  out.reserve(text.size());
  bool prev_space = true;
  for (char c : text) {
    const bool is_space = (c == ' ' || c == '\t' || c == '\r' || c == '\n');
    if (is_space) {
      if (!prev_space) {
        out.push_back(' ');
      }
      prev_space = true;
    } else {
      out.push_back(c);
      prev_space = false;
    }
  }
  while (!out.empty() && out.back() == ' ') {
    out.pop_back();
  }
  return out;
}

std::string JoinWords(const Line& line) {
  std::string text;
  for (size_t i = 0; i < line.words.size(); ++i) {
    if (i > 0) {
      text.push_back(' ');
    }
    text += line.words[i].text;
  }
  return NormalizeSpaces(text);
}

float EstimateWordConfidence(const Word& word) {
  if (!word.blobs.empty()) {
    float sum = 0.0f;
    for (const Blob& blob : word.blobs) {
      sum += blob.confidence;
    }
    return Clamp01(sum / static_cast<float>(word.blobs.size()));
  }
  if (!word.text.empty()) {
    return Clamp01(std::max(0.20f, word.confidence));
  }
  return Clamp01(word.confidence);
}

float EstimateLineConfidence(const Line& line) {
  if (!line.words.empty()) {
    float sum = 0.0f;
    for (const Word& word : line.words) {
      sum += EstimateWordConfidence(word);
    }
    return Clamp01(sum / static_cast<float>(line.words.size()));
  }
  if (!line.text.empty()) {
    return Clamp01(std::max(0.15f, line.confidence));
  }
  return Clamp01(line.confidence);
}

bool IsLikelySymbolicText(const std::string& text) {
  if (text.empty()) {
    return false;
  }
  int alpha_num = 0;
  int visible = 0;
  for (char c : text) {
    const unsigned char uc = static_cast<unsigned char>(c);
    if (std::isspace(uc)) {
      continue;
    }
    ++visible;
    if (std::isalnum(uc)) {
      ++alpha_num;
    }
  }
  if (visible == 0) {
    return false;
  }
  return alpha_num * 4 < visible;
}

bool HasAsciiAlpha(const std::string& text) {
  for (char c : text) {
    if (std::isalpha(static_cast<unsigned char>(c))) {
      return true;
    }
  }
  return false;
}

bool HasAsciiDigit(const std::string& text) {
  for (char c : text) {
    if (std::isdigit(static_cast<unsigned char>(c))) {
      return true;
    }
  }
  return false;
}

std::string CanonicalizeLatinConfusions(const std::string& text) {
  std::string out = text;
  for (size_t i = 0; i < out.size(); ++i) {
    const char c = out[i];
    const bool left_alpha =
        i > 0 && std::isalpha(static_cast<unsigned char>(out[i - 1])) != 0;
    const bool right_alpha =
        i + 1 < out.size() && std::isalpha(static_cast<unsigned char>(out[i + 1])) != 0;
    const bool left_digit =
        i > 0 && std::isdigit(static_cast<unsigned char>(out[i - 1])) != 0;
    const bool right_digit =
        i + 1 < out.size() && std::isdigit(static_cast<unsigned char>(out[i + 1])) != 0;

    if (c == '0' && (left_alpha || right_alpha) && !(left_digit || right_digit)) {
      out[i] = 'O';
      continue;
    }
    if ((c == 'O' || c == 'o') && (left_digit || right_digit)) {
      out[i] = '0';
      continue;
    }
    if ((c == '|' || c == 'I' || c == 'l') && (left_digit || right_digit)) {
      out[i] = '1';
      continue;
    }
    if (c == '1' && (left_alpha || right_alpha) && !(left_digit || right_digit)) {
      out[i] = 'l';
      continue;
    }
  }
  return NormalizeSpaces(out);
}

std::string WordTextFromBlobs(const Word& word) {
  std::string text;
  for (const Blob& blob : word.blobs) {
    if (!blob.text.empty()) {
      text += blob.text;
    }
  }
  return NormalizeSpaces(text);
}

std::string TextFromBlobProperties(std::vector<BlobProperties> blobs) {
  if (blobs.empty()) {
    return {};
  }
  std::sort(blobs.begin(), blobs.end(), [](const BlobProperties& a, const BlobProperties& b) {
    if (a.bbox.x != b.bbox.x) {
      return a.bbox.x < b.bbox.x;
    }
    return a.bbox.y < b.bbox.y;
  });

  std::string text;
  int previous_right = -1;
  int previous_height = 0;
  for (const BlobProperties& blob : blobs) {
    const int right = blob.bbox.x + blob.bbox.width;
    if (previous_right >= 0) {
      const int gap = blob.bbox.x - previous_right;
      const int dynamic_gap = std::max(3, std::min(20, previous_height / 2));
      if (gap > dynamic_gap && !text.empty() && text.back() != ' ') {
        text.push_back(' ');
      }
    }
    if (!blob.text.empty()) {
      text += blob.text;
    }
    previous_right = right;
    previous_height = blob.bbox.height;
  }
  return NormalizeSpaces(text);
}

Line* GetLineByGlobalIndex(RecognitionResult* result, int target_index) {
  if (result == nullptr || target_index < 0) {
    return nullptr;
  }
  int current = 0;
  for (Zone& zone : result->zones) {
    for (Line& line : zone.lines) {
      if (current == target_index) {
        return &line;
      }
      ++current;
    }
  }
  return nullptr;
}

void RebuildResultText(RecognitionResult* result) {
  if (result == nullptr) {
    return;
  }
  result->utf8_text.clear();
  bool first = true;
  for (const Zone& zone : result->zones) {
    for (const Line& line : zone.lines) {
      if (!first) {
        result->utf8_text.push_back('\n');
      }
      result->utf8_text += NormalizeSpaces(line.text);
      first = false;
    }
  }
}

void RecomputeLineTextAndConfidence(Line* line) {
  if (line == nullptr) {
    return;
  }
  line->text = JoinWords(*line);
  line->confidence = EstimateLineConfidence(*line);
}

std::vector<BlobProperties> GetLineBlobProperties(
    int line_index,
    const std::unordered_map<int, std::vector<BlobProperties>>& line_to_blobs) {
  const auto it = line_to_blobs.find(line_index);
  if (it == line_to_blobs.end()) {
    return {};
  }
  return it->second;
}

std::vector<BlobProperties> BlobsIntersectingWord(
    const Word& word,
    const std::vector<BlobProperties>& line_blobs) {
  std::vector<BlobProperties> blobs;
  for (const BlobProperties& blob : line_blobs) {
    if (Intersects(word.bbox, blob.bbox)) {
      blobs.push_back(blob);
    }
  }
  return blobs;
}

}  // namespace

preprocess::StatusCode Drs15PostprocessWithHqOcr::Run(
    RecognitionResult* result,
    const PostprocessOptions& options,
    PostprocessStats* out_stats) {
  if (result == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  PostprocessStats stats;
  if (options.enable_latin_zone_reprocess) {
    ReprocessLatinZones(result, options, &stats);
  }

  std::unordered_map<int, std::vector<BlobProperties>> line_to_blobs;
  PushAllDrsBlobsWithPropertiesAllLines(*result, &line_to_blobs);

  std::vector<int> skipped_line_ids;
  if (options.enable_full_line_reprocess) {
    ReprocessFullLinesWithLowConfidenceLevel(
        result, options, line_to_blobs, &skipped_line_ids, &stats);
  }
  if (options.enable_word_reprocess) {
    ReprocessWordsWithLowConfidenceLevel(
        result, options, line_to_blobs, skipped_line_ids, &stats);
  }

  RebuildResultText(result);
  if (out_stats != nullptr) {
    *out_stats = stats;
  }
  return preprocess::StatusCode::kOk;
}

void Drs15PostprocessWithHqOcr::PushAllDrsBlobsWithPropertiesAllLines(
    const RecognitionResult& result,
    std::unordered_map<int, std::vector<BlobProperties>>* line_to_blobs) {
  if (line_to_blobs == nullptr) {
    return;
  }
  line_to_blobs->clear();

  int line_index = 0;
  for (const Zone& zone : result.zones) {
    for (const Line& line : zone.lines) {
      std::vector<BlobProperties>& out = (*line_to_blobs)[line_index];
      for (size_t word_index = 0; word_index < line.words.size(); ++word_index) {
        const Word& word = line.words[word_index];
        for (size_t blob_index = 0; blob_index < word.blobs.size(); ++blob_index) {
          const Blob& blob = word.blobs[blob_index];
          BlobProperties properties;
          properties.bbox = blob.bbox;
          properties.text = blob.text;
          properties.confidence = blob.confidence;
          properties.area = blob.area;
          properties.line_index = line_index;
          properties.word_index = static_cast<int>(word_index);
          properties.blob_index = static_cast<int>(blob_index);
          out.push_back(std::move(properties));
        }
      }
      ++line_index;
    }
  }
}

void Drs15PostprocessWithHqOcr::ReprocessLatinZones(
    RecognitionResult* result,
    const PostprocessOptions& options,
    PostprocessStats* io_stats) {
  if (result == nullptr) {
    return;
  }

  int line_index = 0;
  for (const Zone& zone : result->zones) {
    for (size_t line_slot = 0; line_slot < zone.lines.size(); ++line_slot) {
      Line* line = GetLineByGlobalIndex(result, line_index);
      if (line == nullptr) {
        ++line_index;
        continue;
      }

      bool line_changed = false;
      for (size_t word_index = 0; word_index < line->words.size(); ++word_index) {
        if (io_stats != nullptr) {
          ++io_stats->total_words_scanned;
        }
        const Word& word = line->words[word_index];
        if (word.text.empty() || IsLikelySymbolicText(word.text)) {
          continue;
        }
        if (!HasAsciiAlpha(word.text) && !HasAsciiDigit(word.text)) {
          continue;
        }

        const std::string candidate_text = CanonicalizeLatinConfusions(word.text);
        if (candidate_text.empty() || candidate_text == word.text) {
          continue;
        }

        output::UpdateCandidate candidate;
        candidate.line_index = line_index;
        candidate.word_index = static_cast<int>(word_index);
        candidate.candidate_text = candidate_text;
        candidate.candidate_confidence = Clamp01(std::max(word.confidence, 0.75f));
        candidate.source = recognition::UpdateSource::kPostprocessWord;
        candidate.force = !options.preserve_existing_text_on_failure;
        if (output::Drs15ResultUpdater::UpdateDrsResult(result, candidate) ==
            preprocess::StatusCode::kOk) {
          line_changed = true;
          if (io_stats != nullptr) {
            ++io_stats->words_reprocessed;
            ++io_stats->words_replaced;
          }
        }
        line = GetLineByGlobalIndex(result, line_index);
        if (line == nullptr) {
          break;
        }
      }

      line = GetLineByGlobalIndex(result, line_index);
      if (line != nullptr && line_changed) {
        output::UpdateCandidate line_candidate;
        line_candidate.line_index = line_index;
        line_candidate.word_index = -1;
        line_candidate.candidate_text = JoinWords(*line);
        line_candidate.candidate_confidence = std::max(line->confidence, EstimateLineConfidence(*line));
        line_candidate.source = recognition::UpdateSource::kPostprocessLine;
        line_candidate.force = false;
        if (output::Drs15ResultUpdater::UpdateDrsResult(result, line_candidate) ==
            preprocess::StatusCode::kOk) {
          if (io_stats != nullptr) {
            ++io_stats->lines_reprocessed;
          }
        }
      }

      ++line_index;
    }
  }
}

void Drs15PostprocessWithHqOcr::ReprocessFullLinesWithLowConfidenceLevel(
    RecognitionResult* result,
    const PostprocessOptions& options,
    const std::unordered_map<int, std::vector<BlobProperties>>& line_to_blobs,
    std::vector<int>* skipped_line_ids,
    PostprocessStats* io_stats) {
  if (result == nullptr || skipped_line_ids == nullptr) {
    return;
  }

  struct LineCandidate {
    int index = -1;
    float confidence = 0.0f;
  };
  std::vector<LineCandidate> candidates;

  int line_index = 0;
  for (const Zone& zone : result->zones) {
    for (const Line& line : zone.lines) {
      const float confidence = (line.confidence > 0.0f) ? line.confidence : EstimateLineConfidence(line);
      if (io_stats != nullptr) {
        ++io_stats->total_lines_scanned;
      }
      if (confidence < options.low_confidence_level) {
        if (io_stats != nullptr) {
          ++io_stats->low_confidence_lines;
        }
        candidates.push_back(LineCandidate{line_index, confidence});
      }
      ++line_index;
    }
  }

  std::sort(candidates.begin(), candidates.end(), [](const LineCandidate& a, const LineCandidate& b) {
    if (a.confidence != b.confidence) {
      return a.confidence < b.confidence;
    }
    return a.index < b.index;
  });

  for (const LineCandidate& candidate : candidates) {
    if (io_stats != nullptr && io_stats->lines_reprocessed >= options.max_lines_to_reprocess) {
      break;
    }
    Line* line = GetLineByGlobalIndex(result, candidate.index);
    if (line == nullptr) {
      continue;
    }

    if (options.skip_symbolic_lines && IsLikelySymbolicText(JoinWords(*line))) {
      skipped_line_ids->push_back(candidate.index);
      continue;
    }
    ReprocessOneLineAndUpdateResults(result, candidate.index, line_to_blobs, options, io_stats);
  }
}

void Drs15PostprocessWithHqOcr::ReprocessWordsWithLowConfidenceLevel(
    RecognitionResult* result,
    const PostprocessOptions& options,
    const std::unordered_map<int, std::vector<BlobProperties>>& line_to_blobs,
    const std::vector<int>& skipped_line_ids,
    PostprocessStats* io_stats) {
  if (result == nullptr) {
    return;
  }

  std::unordered_set<int> skipped(skipped_line_ids.begin(), skipped_line_ids.end());
  std::set<int> selected_line_ids;

  int line_index = 0;
  for (const Zone& zone : result->zones) {
    for (const Line& line : zone.lines) {
      for (const Word& word : line.words) {
        if (io_stats != nullptr) {
          ++io_stats->total_words_scanned;
        }
        const float confidence =
            (word.confidence > 0.0f) ? word.confidence : EstimateWordConfidence(word);
        if (confidence < options.word_confidence_level) {
          if (io_stats != nullptr) {
            ++io_stats->low_confidence_words;
          }
          if (skipped.find(line_index) == skipped.end()) {
            selected_line_ids.insert(line_index);
          }
        }
      }
      ++line_index;
    }
  }

  for (int selected_line : selected_line_ids) {
    if (io_stats != nullptr && io_stats->words_reprocessed >= options.max_words_to_reprocess) {
      break;
    }
    if (GetLineByGlobalIndex(result, selected_line) == nullptr) {
      continue;
    }
    ReprocessWordsAndUpdateResults(result, selected_line, line_to_blobs, options, io_stats);
  }
}

void Drs15PostprocessWithHqOcr::ReprocessOneLineAndUpdateResults(
    RecognitionResult* result,
    int line_index,
    const std::unordered_map<int, std::vector<BlobProperties>>& line_to_blobs,
    const PostprocessOptions& options,
    PostprocessStats* io_stats) {
  Line* line = GetLineByGlobalIndex(result, line_index);
  if (line == nullptr) {
    return;
  }

  const std::string old_text = line->text;
  const float old_confidence = line->confidence;

  if (options.line_hook) {
    options.line_hook(line, line_index);
  }

  std::string candidate_text = NormalizeSpaces(line->text);
  if (candidate_text.empty()) {
    candidate_text = JoinWords(*line);
  }
  if (candidate_text.empty()) {
    candidate_text = TextFromBlobProperties(GetLineBlobProperties(line_index, line_to_blobs));
  }

  for (Word& word : line->words) {
    if (!word.text.empty()) {
      continue;
    }
    std::string word_candidate = WordTextFromBlobs(word);
    if (word_candidate.empty()) {
      const std::vector<BlobProperties> line_blobs = GetLineBlobProperties(line_index, line_to_blobs);
      word_candidate = TextFromBlobProperties(BlobsIntersectingWord(word, line_blobs));
    }
    if (!word_candidate.empty()) {
      word.text = word_candidate;
      word.confidence = std::max(word.confidence, EstimateWordConfidence(word));
    }
  }

  const std::string word_joined = JoinWords(*line);
  if (!word_joined.empty()) {
    candidate_text = word_joined;
  }

  if (!candidate_text.empty()) {
    output::UpdateCandidate candidate;
    candidate.line_index = line_index;
    candidate.word_index = -1;
    candidate.candidate_text = candidate_text;
    candidate.candidate_confidence = std::max(old_confidence, EstimateLineConfidence(*line));
    candidate.source = recognition::UpdateSource::kPostprocessLine;
    candidate.force = !options.preserve_existing_text_on_failure;
    const preprocess::StatusCode update_status = output::Drs15ResultUpdater::UpdateDrsResult(result, candidate);
    if (update_status != preprocess::StatusCode::kOk && options.preserve_existing_text_on_failure) {
      line = GetLineByGlobalIndex(result, line_index);
      if (line != nullptr) {
        line->text = old_text;
        line->confidence = old_confidence;
      }
    }
  } else if (options.preserve_existing_text_on_failure) {
    line->text = old_text;
  } else {
    output::UpdateCandidate candidate;
    candidate.line_index = line_index;
    candidate.word_index = -1;
    candidate.candidate_text.clear();
    candidate.candidate_confidence = old_confidence;
    candidate.source = recognition::UpdateSource::kPostprocessLine;
    candidate.force = true;
    (void)output::Drs15ResultUpdater::UpdateDrsResult(result, candidate);
  }

  line = GetLineByGlobalIndex(result, line_index);
  if (line != nullptr) {
    line->confidence = std::max(old_confidence, EstimateLineConfidence(*line));
  }
  if (io_stats != nullptr) {
    ++io_stats->lines_reprocessed;
  }
}

void Drs15PostprocessWithHqOcr::ReprocessWordsAndUpdateResults(
    RecognitionResult* result,
    int line_index,
    const std::unordered_map<int, std::vector<BlobProperties>>& line_to_blobs,
    const PostprocessOptions& options,
    PostprocessStats* io_stats) {
  Line* line = GetLineByGlobalIndex(result, line_index);
  if (line == nullptr) {
    return;
  }

  const std::vector<BlobProperties> line_blobs = GetLineBlobProperties(line_index, line_to_blobs);

  for (size_t word_index = 0; word_index < line->words.size(); ++word_index) {
    Word& word = line->words[word_index];
    if (io_stats != nullptr && io_stats->words_reprocessed >= options.max_words_to_reprocess) {
      break;
    }

    const float current_confidence =
        (word.confidence > 0.0f) ? word.confidence : EstimateWordConfidence(word);
    if (current_confidence >= options.word_confidence_level) {
      continue;
    }

    if (options.word_hook) {
      options.word_hook(&word, line_index, static_cast<int>(word_index));
    }

    const std::string old_text = word.text;
    const float old_confidence = current_confidence;
    std::string candidate_text = WordTextFromBlobs(word);
    if (candidate_text.empty()) {
      candidate_text = TextFromBlobProperties(BlobsIntersectingWord(word, line_blobs));
    }
    candidate_text = NormalizeSpaces(candidate_text);

    float candidate_confidence = std::max(old_confidence, EstimateWordConfidence(word));
    candidate_confidence = Clamp01(candidate_confidence + options.min_word_improvement);

    bool replaced = false;
    if (!candidate_text.empty() && candidate_text != old_text) {
      if (old_text.empty() || candidate_confidence >= old_confidence + options.min_word_improvement ||
          old_confidence < options.word_confidence_level) {
        output::UpdateCandidate candidate;
        candidate.line_index = line_index;
        candidate.word_index = static_cast<int>(word_index);
        candidate.candidate_text = candidate_text;
        candidate.candidate_confidence = candidate_confidence;
        candidate.source = recognition::UpdateSource::kPostprocessWord;
        candidate.force = false;
        const preprocess::StatusCode update_status =
            output::Drs15ResultUpdater::UpdateDrsResult(result, candidate);
        line = GetLineByGlobalIndex(result, line_index);
        if (line == nullptr) {
          break;
        }
        if (update_status == preprocess::StatusCode::kOk &&
            word_index < line->words.size()) {
          replaced = line->words[word_index].text != old_text;
        }
      }
    }

    if (replaced) {
      if (io_stats != nullptr) {
        ++io_stats->words_replaced;
      }
    } else {
      word.confidence = std::max(word.confidence, old_confidence);
    }

    if (io_stats != nullptr) {
      ++io_stats->words_reprocessed;
    }
  }

  line = GetLineByGlobalIndex(result, line_index);
  RecomputeLineTextAndConfidence(line);
}

}  // namespace ocr::core::postprocess
