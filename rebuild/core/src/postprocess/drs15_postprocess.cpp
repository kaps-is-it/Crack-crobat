#include "ocr/core/postprocess/drs15_postprocess.h"

#include <algorithm>
#include <array>
#include <cctype>
#include <cstdint>
#include <cmath>
#include <cstddef>
#include <set>
#include <sstream>
#include <string>
#include <unordered_map>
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

int RectRight(const Rect& rect) {
  return rect.x + rect.width;
}

int RectBottom(const Rect& rect) {
  return rect.y + rect.height;
}

Rect UnionRect(const Rect& a, const Rect& b) {
  if (!IsValidRect(a)) {
    return b;
  }
  if (!IsValidRect(b)) {
    return a;
  }
  const int x0 = std::min(a.x, b.x);
  const int y0 = std::min(a.y, b.y);
  const int x1 = std::max(RectRight(a), RectRight(b));
  const int y1 = std::max(RectBottom(a), RectBottom(b));
  return Rect{x0, y0, x1 - x0, y1 - y0};
}

int HorizontalGap(const Rect& a, const Rect& b) {
  if (RectRight(a) < b.x) {
    return b.x - RectRight(a);
  }
  if (RectRight(b) < a.x) {
    return a.x - RectRight(b);
  }
  return 0;
}

int VerticalGap(const Rect& a, const Rect& b) {
  if (RectBottom(a) < b.y) {
    return b.y - RectBottom(a);
  }
  if (RectBottom(b) < a.y) {
    return a.y - RectBottom(b);
  }
  return 0;
}

int XOverlap(const Rect& a, const Rect& b) {
  return std::min(RectRight(a), RectRight(b)) - std::max(a.x, b.x);
}

int YOverlap(const Rect& a, const Rect& b) {
  return std::min(RectBottom(a), RectBottom(b)) - std::max(a.y, b.y);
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

const Line* GetLineByGlobalIndex(const RecognitionResult& result, int target_index) {
  if (target_index < 0) {
    return nullptr;
  }
  int current = 0;
  for (const Zone& zone : result.zones) {
    for (const Line& line : zone.lines) {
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

void SortWordsInLine(Line* line) {
  if (line == nullptr || line->words.empty()) {
    return;
  }
  std::sort(line->words.begin(), line->words.end(), [](const Word& a, const Word& b) {
    if (a.bbox.x != b.bbox.x) {
      return a.bbox.x < b.bbox.x;
    }
    return a.bbox.y < b.bbox.y;
  });
}

void SortLinesInZone(Zone* zone) {
  if (zone == nullptr || zone->lines.empty()) {
    return;
  }
  std::sort(zone->lines.begin(), zone->lines.end(), [](const Line& a, const Line& b) {
    if (a.bbox.y != b.bbox.y) {
      return a.bbox.y < b.bbox.y;
    }
    return a.bbox.x < b.bbox.x;
  });
}

void RecomputeZoneBBox(Zone* zone) {
  if (zone == nullptr) {
    return;
  }
  zone->bbox = Rect{};
  for (const Line& line : zone->lines) {
    zone->bbox = UnionRect(zone->bbox, line.bbox);
  }
}

void RecomputeResultCounters(RecognitionResult* result) {
  if (result == nullptr) {
    return;
  }
  result->total_lines = 0;
  result->total_words = 0;
  result->total_blobs = 0;
  for (const Zone& zone : result->zones) {
    result->total_lines += static_cast<int>(zone.lines.size());
    for (const Line& line : zone.lines) {
      result->total_words += static_cast<int>(line.words.size());
      for (const Word& word : line.words) {
        result->total_blobs += static_cast<int>(word.blobs.size());
      }
    }
  }
}

void ReassignResultIds(RecognitionResult* result) {
  if (result == nullptr) {
    return;
  }
  int line_id = 0;
  for (Zone& zone : result->zones) {
    for (Line& line : zone.lines) {
      line.line_id = line_id;
      int word_id = 0;
      for (Word& word : line.words) {
        word.line_id = line_id;
        word.word_id = word_id++;
      }
      ++line_id;
    }
  }
}

struct LineReprocessSignal {
  int total_words = 0;
  int low_conf_words = 0;
  float low_conf_ratio = 0.0f;
  bool has_empty_text = false;
};

LineReprocessSignal ComputeLineReprocessSignal(
    const Line& line,
    const PostprocessOptions& options) {
  LineReprocessSignal signal;
  signal.total_words = static_cast<int>(line.words.size());
  if (line.text.empty()) {
    signal.has_empty_text = true;
  }
  for (const Word& word : line.words) {
    if (word.text.empty()) {
      signal.has_empty_text = true;
    }
    const float conf = (word.confidence > 0.0f) ? word.confidence : EstimateWordConfidence(word);
    if (conf < options.word_confidence_level) {
      ++signal.low_conf_words;
    }
  }
  if (signal.total_words > 0) {
    signal.low_conf_ratio =
        static_cast<float>(signal.low_conf_words) / static_cast<float>(signal.total_words);
  } else if (signal.has_empty_text) {
    signal.low_conf_ratio = 1.0f;
  }
  return signal;
}

bool ShouldSelectLineForReprocess(
    float line_confidence,
    const PostprocessOptions& options,
    const LineReprocessSignal& signal) {
  if (line_confidence >= options.low_confidence_level) {
    return false;
  }
  if (!options.enable_line_reprocess_word_ratio_gate) {
    return true;
  }
  if (options.force_line_reprocess_when_text_empty && signal.has_empty_text) {
    return true;
  }
  if (signal.total_words <= 0) {
    return false;
  }
  if (signal.low_conf_words < std::max(1, options.min_low_conf_words_for_line_reprocess)) {
    return false;
  }
  return signal.low_conf_ratio >= Clamp01(options.min_low_conf_word_ratio_for_line_reprocess);
}

bool ShouldApplyLineUpdate(
    const std::string& old_text,
    float old_confidence,
    const std::string& candidate_text,
    float candidate_confidence,
    const PostprocessOptions& options,
    bool was_forced_empty_line) {
  if (candidate_text.empty()) {
    return false;
  }
  if (candidate_text == old_text) {
    return false;
  }
  if (was_forced_empty_line && options.force_line_reprocess_when_text_empty) {
    return true;
  }
  const float min_gain = std::max(0.0f, options.min_line_confidence_improvement);
  if (candidate_confidence >= old_confidence + min_gain) {
    return true;
  }
  if (options.line_reprocess_allow_same_confidence_if_text_longer &&
      candidate_confidence + 1e-6f >= old_confidence &&
      candidate_text.size() > old_text.size()) {
    return true;
  }
  return false;
}

void MergeLinePayload(Line* dst, Line* src) {
  if (dst == nullptr || src == nullptr || dst == src) {
    return;
  }
  dst->bbox = UnionRect(dst->bbox, src->bbox);
  dst->confidence = std::max(dst->confidence, src->confidence);
  dst->was_updated = dst->was_updated || src->was_updated;
  dst->last_update_source = recognition::UpdateSource::kPostprocessLine;

  dst->alternatives.insert(
      dst->alternatives.end(),
      std::make_move_iterator(src->alternatives.begin()),
      std::make_move_iterator(src->alternatives.end()));
  src->alternatives.clear();

  dst->words.insert(
      dst->words.end(),
      std::make_move_iterator(src->words.begin()),
      std::make_move_iterator(src->words.end()));
  src->words.clear();

  SortWordsInLine(dst);
  RecomputeLineTextAndConfidence(dst);
}

bool CanMergeLines(const Line& upper, const Line& lower, const PostprocessOptions& options) {
  if (!IsValidRect(upper.bbox) || !IsValidRect(lower.bbox)) {
    return false;
  }
  const int v_gap = lower.bbox.y - RectBottom(upper.bbox);
  if (v_gap > options.max_line_merge_gap_px) {
    return false;
  }
  if (v_gap < -std::max(2, std::min(upper.bbox.height, lower.bbox.height) / 2)) {
    return false;
  }

  const int x_overlap = XOverlap(upper.bbox, lower.bbox);
  const bool aligned_enough = x_overlap >= -options.max_line_merge_x_miss_px;

  const std::string lower_text = JoinWords(lower);
  const bool lower_is_accent_like =
      !lower_text.empty() &&
      lower_text.size() <= 3 &&
      lower.bbox.height * 10 <= std::max(1, upper.bbox.height) * 6;
  return aligned_enough || lower_is_accent_like;
}

bool CanMergeZones(const Zone& a, const Zone& b, const PostprocessOptions& options) {
  if (!IsValidRect(a.bbox) || !IsValidRect(b.bbox)) {
    return false;
  }
  const int h_gap = HorizontalGap(a.bbox, b.bbox);
  const int v_gap = VerticalGap(a.bbox, b.bbox);
  const int x_overlap = XOverlap(a.bbox, b.bbox);
  const int y_overlap = YOverlap(a.bbox, b.bbox);
  const int min_h = std::max(1, std::min(a.bbox.height, b.bbox.height));
  const int min_w = std::max(1, std::min(a.bbox.width, b.bbox.width));

  const bool horizontal_neighbors =
      h_gap <= options.max_zone_merge_gap_px && y_overlap >= min_h / 3;
  const bool vertical_neighbors =
      v_gap <= options.max_zone_merge_gap_px && x_overlap >= min_w / 3;
  return horizontal_neighbors || vertical_neighbors;
}

void MergeAlternativesForNode(
    const std::string& base_text,
    float base_confidence,
    recognition::UpdateSource base_source,
    int max_alternatives,
    std::vector<recognition::TextAlternative>* alternatives,
    int* merged_counter) {
  if (alternatives == nullptr) {
    return;
  }
  std::vector<recognition::TextAlternative> merged = *alternatives;
  if (!base_text.empty()) {
    merged.push_back(recognition::TextAlternative{
        NormalizeSpaces(base_text), Clamp01(base_confidence), base_source});
  }

  std::vector<recognition::TextAlternative> deduped;
  deduped.reserve(merged.size());
  for (const recognition::TextAlternative& alt : merged) {
    const std::string text = NormalizeSpaces(alt.text);
    if (text.empty()) {
      continue;
    }
    bool found = false;
    for (recognition::TextAlternative& existing : deduped) {
      if (existing.text == text) {
        found = true;
        if (alt.confidence > existing.confidence) {
          existing.confidence = Clamp01(alt.confidence);
          existing.source = alt.source;
        }
        if (merged_counter != nullptr) {
          ++(*merged_counter);
        }
        break;
      }
    }
    if (!found) {
      deduped.push_back(recognition::TextAlternative{text, Clamp01(alt.confidence), alt.source});
    }
  }

  std::sort(deduped.begin(), deduped.end(), [](const recognition::TextAlternative& a,
                                                const recognition::TextAlternative& b) {
    if (a.confidence != b.confidence) {
      return a.confidence > b.confidence;
    }
    return a.text < b.text;
  });

  const int limit = std::max(1, max_alternatives);
  if (static_cast<int>(deduped.size()) > limit) {
    if (merged_counter != nullptr) {
      *merged_counter += static_cast<int>(deduped.size()) - limit;
    }
    deduped.resize(static_cast<size_t>(limit));
  }
  *alternatives = std::move(deduped);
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

bool HasPlaceholderLikeChars(const std::string& text) {
  for (char c : text) {
    if (c == '?' || c == '|' || c == '_' || c == '~') {
      return true;
    }
  }
  return false;
}

int CountAsciiAlphaChars(const std::string& text) {
  int count = 0;
  for (unsigned char c : text) {
    if (std::isalpha(c) != 0) {
      ++count;
    }
  }
  return count;
}

int CountAsciiDigitChars(const std::string& text) {
  int count = 0;
  for (unsigned char c : text) {
    if (std::isdigit(c) != 0) {
      ++count;
    }
  }
  return count;
}

bool EndsWithHyphen(const std::string& text) {
  return !text.empty() &&
      (text.back() == '-' || static_cast<unsigned char>(text.back()) == static_cast<unsigned char>(0xAD));
}

bool StartsWithAlpha(const std::string& text) {
  return !text.empty() && std::isalpha(static_cast<unsigned char>(text.front())) != 0;
}

std::string MergeFragmentWordText(const std::string& left_text, const std::string& right_text) {
  const std::string left = NormalizeSpaces(left_text);
  const std::string right = NormalizeSpaces(right_text);
  if (left.empty()) {
    return right;
  }
  if (right.empty()) {
    return left;
  }
  if (EndsWithHyphen(left) && StartsWithAlpha(right)) {
    std::string merged = left.substr(0, left.size() - 1);
    merged += right;
    return NormalizeSpaces(merged);
  }
  return NormalizeSpaces(left + right);
}

bool IsLikelyFragmentToken(const std::string& text) {
  if (text.empty()) {
    return true;
  }
  const std::string normalized = NormalizeSpaces(text);
  if (normalized.empty()) {
    return true;
  }
  if (normalized.size() <= 2) {
    return true;
  }
  if (EndsWithHyphen(normalized)) {
    return true;
  }
  const int alpha = CountAsciiAlphaChars(normalized);
  const int digits = CountAsciiDigitChars(normalized);
  if (alpha == 0 && digits > 0 && normalized.size() <= 3) {
    return true;
  }
  return false;
}

bool CanMergeWordFragmentsByGeometry(
    const Word& left,
    const Word& right,
    const PostprocessOptions& options) {
  if (!IsValidRect(left.bbox) || !IsValidRect(right.bbox)) {
    return false;
  }
  const int gap = right.bbox.x - RectRight(left.bbox);
  if (gap < 0 || gap > options.max_fragment_gap_px) {
    return false;
  }
  const int y_overlap = YOverlap(left.bbox, right.bbox);
  const int min_h = std::max(1, std::min(left.bbox.height, right.bbox.height));
  if (y_overlap < min_h / 2) {
    return false;
  }
  const int h_delta = std::abs(left.bbox.height - right.bbox.height);
  if (h_delta > options.max_fragment_height_delta_px) {
    return false;
  }
  return true;
}

void MergeWordPayload(Word* dst, Word* src) {
  if (dst == nullptr || src == nullptr || dst == src) {
    return;
  }
  const std::string left_text = NormalizeSpaces(dst->text);
  const std::string right_text = NormalizeSpaces(src->text);
  dst->bbox = UnionRect(dst->bbox, src->bbox);
  dst->text = MergeFragmentWordText(left_text, right_text);
  dst->confidence = Clamp01((dst->confidence + src->confidence) * 0.5f + 0.05f);
  dst->was_updated = true;
  dst->last_update_source = recognition::UpdateSource::kPostprocessWord;
  dst->alternatives.insert(
      dst->alternatives.end(),
      std::make_move_iterator(src->alternatives.begin()),
      std::make_move_iterator(src->alternatives.end()));
  src->alternatives.clear();
  dst->blobs.insert(
      dst->blobs.end(),
      std::make_move_iterator(src->blobs.begin()),
      std::make_move_iterator(src->blobs.end()));
  src->blobs.clear();
}

void PushLexicalCandidate(
    std::vector<std::pair<std::string, float>>* candidates,
    const std::string& text,
    float confidence) {
  if (candidates == nullptr) {
    return;
  }
  const std::string normalized = NormalizeSpaces(text);
  if (normalized.empty()) {
    return;
  }
  for (auto& [existing_text, existing_conf] : *candidates) {
    if (existing_text == normalized) {
      existing_conf = std::max(existing_conf, Clamp01(confidence));
      return;
    }
  }
  candidates->push_back({normalized, Clamp01(confidence)});
}

float LexicalCandidateScore(const std::string& text, float confidence) {
  const std::string normalized = NormalizeSpaces(text);
  if (normalized.empty()) {
    return 0.0f;
  }
  int visible = 0;
  int alnum = 0;
  for (unsigned char c : normalized) {
    if (std::isspace(c) != 0) {
      continue;
    }
    ++visible;
    if (std::isalnum(c) != 0) {
      ++alnum;
    }
  }
  if (visible <= 0) {
    return 0.0f;
  }
  const float alnum_ratio = static_cast<float>(alnum) / static_cast<float>(visible);
  const float len_bonus = std::min(1.0f, static_cast<float>(normalized.size()) / 9.0f);
  const float placeholder_penalty = HasPlaceholderLikeChars(normalized) ? 0.16f : 0.0f;
  return Clamp01(Clamp01(confidence) * 0.57f + alnum_ratio * 0.28f + len_bonus * 0.15f -
                 placeholder_penalty);
}

std::string LowerAscii(std::string text) {
  for (char& c : text) {
    c = static_cast<char>(std::tolower(static_cast<unsigned char>(c)));
  }
  return text;
}

bool IsLexiconTokenChar(unsigned char c) {
  return std::isalnum(c) != 0 || c == '\'' || c == '-';
}

std::string NormalizeLexiconToken(const std::string& text) {
  std::string token = NormalizeSpaces(text);
  if (token.empty()) {
    return token;
  }
  size_t left = 0;
  while (left < token.size() && !IsLexiconTokenChar(static_cast<unsigned char>(token[left]))) {
    ++left;
  }
  size_t right = token.size();
  while (right > left && !IsLexiconTokenChar(static_cast<unsigned char>(token[right - 1]))) {
    --right;
  }
  if (right <= left) {
    return {};
  }
  token = token.substr(left, right - left);
  token = LowerAscii(token);
  return token;
}

std::vector<std::string> SplitWordsBySpace(const std::string& text) {
  std::vector<std::string> tokens;
  const std::string normalized = NormalizeSpaces(text);
  if (normalized.empty()) {
    return tokens;
  }
  std::string current;
  current.reserve(normalized.size());
  for (unsigned char c : normalized) {
    if (std::isspace(c) != 0) {
      if (!current.empty()) {
        tokens.push_back(current);
        current.clear();
      }
      continue;
    }
    current.push_back(static_cast<char>(c));
  }
  if (!current.empty()) {
    tokens.push_back(std::move(current));
  }
  return tokens;
}

std::unordered_set<std::string> BuildNeighborLineTokenSet(
    const RecognitionResult& result,
    int center_line_index,
    int window) {
  std::unordered_set<std::string> tokens;
  if (center_line_index < 0 || window <= 0) {
    return tokens;
  }

  const int begin = std::max(0, center_line_index - window);
  const int end = center_line_index + window;
  for (int li = begin; li <= end; ++li) {
    if (li == center_line_index) {
      continue;
    }
    const Line* line = GetLineByGlobalIndex(result, li);
    if (line == nullptr) {
      continue;
    }
    for (const Word& word : line->words) {
      const std::string token = NormalizeLexiconToken(word.text);
      if (!token.empty()) {
        tokens.insert(token);
      }
    }
    for (const recognition::TextAlternative& alt : line->alternatives) {
      for (const std::string& piece : SplitWordsBySpace(alt.text)) {
        const std::string token = NormalizeLexiconToken(piece);
        if (!token.empty()) {
          tokens.insert(token);
        }
      }
    }
  }
  return tokens;
}

constexpr size_t kDictionaryBucketCount = 6;

enum class DictionaryBucket : size_t {
  kLatin = 0,
  kNumeric = 1,
  kArabic = 2,
  kAsian = 3,
  kMixed = 4,
  kOther = 5,
};

struct TokenClassCounts {
  int ascii_alpha = 0;
  int digit = 0;
  int arabic = 0;
  int asian = 0;
  int other = 0;
};

size_t BucketIndex(DictionaryBucket bucket) {
  return static_cast<size_t>(bucket);
}

bool IsArabicCodepoint(uint32_t cp) {
  return (cp >= 0x0600u && cp <= 0x06FFu) ||
      (cp >= 0x0750u && cp <= 0x077Fu) ||
      (cp >= 0x08A0u && cp <= 0x08FFu);
}

bool IsAsianCodepoint(uint32_t cp) {
  return (cp >= 0x3040u && cp <= 0x30FFu) ||   // Hiragana + Katakana
      (cp >= 0x3400u && cp <= 0x4DBFu) ||      // CJK extension A
      (cp >= 0x4E00u && cp <= 0x9FFFu) ||      // CJK unified
      (cp >= 0xAC00u && cp <= 0xD7AFu);        // Hangul syllables
}

bool DecodeUtf8Codepoint(const std::string& text, size_t* cursor, uint32_t* out_cp) {
  if (cursor == nullptr || out_cp == nullptr || *cursor >= text.size()) {
    return false;
  }
  const unsigned char c0 = static_cast<unsigned char>(text[*cursor]);
  if (c0 < 0x80u) {
    *out_cp = static_cast<uint32_t>(c0);
    ++(*cursor);
    return true;
  }

  auto read_cont = [&](size_t idx, unsigned char* out) -> bool {
    if (idx >= text.size()) {
      return false;
    }
    const unsigned char c = static_cast<unsigned char>(text[idx]);
    if ((c & 0xC0u) != 0x80u) {
      return false;
    }
    *out = c;
    return true;
  };

  if ((c0 & 0xE0u) == 0xC0u) {
    unsigned char c1 = 0;
    if (!read_cont(*cursor + 1, &c1)) {
      ++(*cursor);
      return false;
    }
    *out_cp = (static_cast<uint32_t>(c0 & 0x1Fu) << 6) |
        static_cast<uint32_t>(c1 & 0x3Fu);
    *cursor += 2;
    return true;
  }
  if ((c0 & 0xF0u) == 0xE0u) {
    unsigned char c1 = 0;
    unsigned char c2 = 0;
    if (!read_cont(*cursor + 1, &c1) || !read_cont(*cursor + 2, &c2)) {
      ++(*cursor);
      return false;
    }
    *out_cp = (static_cast<uint32_t>(c0 & 0x0Fu) << 12) |
        (static_cast<uint32_t>(c1 & 0x3Fu) << 6) |
        static_cast<uint32_t>(c2 & 0x3Fu);
    *cursor += 3;
    return true;
  }
  if ((c0 & 0xF8u) == 0xF0u) {
    unsigned char c1 = 0;
    unsigned char c2 = 0;
    unsigned char c3 = 0;
    if (!read_cont(*cursor + 1, &c1) || !read_cont(*cursor + 2, &c2) ||
        !read_cont(*cursor + 3, &c3)) {
      ++(*cursor);
      return false;
    }
    *out_cp = (static_cast<uint32_t>(c0 & 0x07u) << 18) |
        (static_cast<uint32_t>(c1 & 0x3Fu) << 12) |
        (static_cast<uint32_t>(c2 & 0x3Fu) << 6) |
        static_cast<uint32_t>(c3 & 0x3Fu);
    *cursor += 4;
    return true;
  }

  ++(*cursor);
  return false;
}

TokenClassCounts ComputeTokenClassCounts(const std::string& token) {
  TokenClassCounts counts;
  size_t cursor = 0;
  while (cursor < token.size()) {
    uint32_t cp = 0;
    if (!DecodeUtf8Codepoint(token, &cursor, &cp)) {
      ++counts.other;
      continue;
    }
    if (cp <= 0x7Fu) {
      const unsigned char uc = static_cast<unsigned char>(cp);
      if (std::isalpha(uc) != 0) {
        ++counts.ascii_alpha;
      } else if (std::isdigit(uc) != 0) {
        ++counts.digit;
      } else {
        ++counts.other;
      }
      continue;
    }
    if (IsArabicCodepoint(cp)) {
      ++counts.arabic;
    } else if (IsAsianCodepoint(cp)) {
      ++counts.asian;
    } else {
      ++counts.other;
    }
  }
  return counts;
}

DictionaryBucket PrimaryDictionaryBucket(const TokenClassCounts& counts) {
  if (counts.arabic > 0 && counts.arabic >= counts.asian &&
      counts.arabic >= counts.ascii_alpha) {
    return DictionaryBucket::kArabic;
  }
  if (counts.asian > 0 && counts.asian >= counts.arabic &&
      counts.asian >= counts.ascii_alpha) {
    return DictionaryBucket::kAsian;
  }
  const bool has_alpha_like = counts.ascii_alpha + counts.arabic + counts.asian > 0;
  if (has_alpha_like && counts.digit == 0) {
    if (counts.ascii_alpha > 0) {
      return DictionaryBucket::kLatin;
    }
    if (counts.arabic > 0) {
      return DictionaryBucket::kArabic;
    }
    return DictionaryBucket::kAsian;
  }
  if (!has_alpha_like && counts.digit > 0) {
    return DictionaryBucket::kNumeric;
  }
  if (has_alpha_like && counts.digit > 0) {
    return DictionaryBucket::kMixed;
  }
  return DictionaryBucket::kOther;
}

bool IsEditDistanceWithin(const std::string& a, const std::string& b, int max_distance) {
  const int max_d = std::max(0, max_distance);
  const int la = static_cast<int>(a.size());
  const int lb = static_cast<int>(b.size());
  if (std::abs(la - lb) > max_d) {
    return false;
  }
  if (max_d == 0) {
    return a == b;
  }

  std::vector<int> prev(static_cast<size_t>(lb + 1), 0);
  std::vector<int> curr(static_cast<size_t>(lb + 1), 0);
  for (int j = 0; j <= lb; ++j) {
    prev[static_cast<size_t>(j)] = j;
  }
  for (int i = 1; i <= la; ++i) {
    curr[0] = i;
    int row_min = curr[0];
    for (int j = 1; j <= lb; ++j) {
      const int cost = (a[static_cast<size_t>(i - 1)] == b[static_cast<size_t>(j - 1)]) ? 0 : 1;
      curr[static_cast<size_t>(j)] = std::min(
          std::min(prev[static_cast<size_t>(j)] + 1, curr[static_cast<size_t>(j - 1)] + 1),
          prev[static_cast<size_t>(j - 1)] + cost);
      row_min = std::min(row_min, curr[static_cast<size_t>(j)]);
    }
    if (row_min > max_d) {
      return false;
    }
    prev.swap(curr);
  }
  return prev[static_cast<size_t>(lb)] <= max_d;
}

void BuildDictionaryLexicon(
    const RecognitionResult& result,
    const PostprocessOptions& options,
    std::array<std::unordered_set<std::string>, kDictionaryBucketCount>* out_lexicon) {
  if (out_lexicon == nullptr) {
    return;
  }
  for (size_t i = 0; i < kDictionaryBucketCount; ++i) {
    (*out_lexicon)[i].clear();
  }

  const float min_conf = Clamp01(options.dictionary_rescore_min_line_confidence);
  auto add_token = [&](const std::string& raw_text) {
    if (raw_text.size() < 3) {
      return;
    }
    const std::string token = NormalizeLexiconToken(raw_text);
    if (token.empty()) {
      return;
    }
    const TokenClassCounts counts = ComputeTokenClassCounts(token);
    const DictionaryBucket bucket = PrimaryDictionaryBucket(counts);
    (*out_lexicon)[BucketIndex(bucket)].insert(token);
    if (bucket == DictionaryBucket::kMixed) {
      if (counts.ascii_alpha > 0) {
        (*out_lexicon)[BucketIndex(DictionaryBucket::kLatin)].insert(token);
      }
      if (counts.digit > 0) {
        (*out_lexicon)[BucketIndex(DictionaryBucket::kNumeric)].insert(token);
      }
    }
  };

  for (const Zone& zone : result.zones) {
    for (const Line& line : zone.lines) {
      for (const Word& word : line.words) {
        const float conf = std::max(word.confidence, EstimateWordConfidence(word));
        if (conf < min_conf) {
          continue;
        }
        add_token(word.text);
        for (const recognition::TextAlternative& alt : word.alternatives) {
          if (alt.confidence < min_conf) {
            continue;
          }
          add_token(alt.text);
        }
      }
    }
  }
}

size_t DictionaryEntryCount(
    const std::array<std::unordered_set<std::string>, kDictionaryBucketCount>& lexicon) {
  size_t total = 0;
  for (const auto& bucket : lexicon) {
    total += bucket.size();
  }
  return total;
}

std::string FindDictionaryNeighbor(
    const std::string& token,
    const std::unordered_set<std::string>& lexicon,
    int max_edit_distance) {
  if (token.empty() || lexicon.empty()) {
    return {};
  }
  const int max_dist = std::max(1, max_edit_distance);
  std::string best;
  for (const std::string& entry : lexicon) {
    if (entry.size() < 2 ||
        std::abs(static_cast<int>(entry.size()) - static_cast<int>(token.size())) > max_dist) {
      continue;
    }
    if (!entry.empty() && !token.empty() && entry[0] != token[0] && max_dist <= 1) {
      continue;
    }
    if (!IsEditDistanceWithin(token, entry, max_dist)) {
      continue;
    }
    if (best.empty() || entry.size() > best.size()) {
      best = entry;
    }
  }
  return best;
}

std::vector<DictionaryBucket> BuildDictionaryLookupOrder(
    const std::string& token,
    const PostprocessOptions& options,
    const std::array<std::unordered_set<std::string>, kDictionaryBucketCount>& lexicon) {
  const TokenClassCounts counts = ComputeTokenClassCounts(token);
  const DictionaryBucket primary = PrimaryDictionaryBucket(counts);
  const size_t min_entries = static_cast<size_t>(std::max(1, options.dictionary_bucket_min_entries));
  std::vector<DictionaryBucket> order;

  auto bucket_has_entries = [&](DictionaryBucket bucket) {
    return lexicon[BucketIndex(bucket)].size() >= min_entries;
  };
  auto append_unique = [&](DictionaryBucket bucket) {
    if (!bucket_has_entries(bucket)) {
      return;
    }
    for (DictionaryBucket existing : order) {
      if (existing == bucket) {
        return;
      }
    }
    order.push_back(bucket);
  };

  append_unique(primary);
  if (!options.enable_dictionary_bucket_routing) {
    if (order.empty()) {
      order.push_back(primary);
    }
    return order;
  }

  if (options.dictionary_allow_cross_bucket_fallback) {
    if (primary == DictionaryBucket::kMixed) {
      if (counts.ascii_alpha >= counts.digit) {
        append_unique(DictionaryBucket::kLatin);
      }
      if (counts.digit >= counts.ascii_alpha) {
        append_unique(DictionaryBucket::kNumeric);
      }
      if (counts.arabic > 0) {
        append_unique(DictionaryBucket::kArabic);
      }
      if (counts.asian > 0) {
        append_unique(DictionaryBucket::kAsian);
      }
    } else if (primary == DictionaryBucket::kOther) {
      if (counts.ascii_alpha > 0) {
        append_unique(DictionaryBucket::kLatin);
      }
      if (counts.digit > 0) {
        append_unique(DictionaryBucket::kNumeric);
      }
      if (counts.arabic > 0) {
        append_unique(DictionaryBucket::kArabic);
      }
      if (counts.asian > 0) {
        append_unique(DictionaryBucket::kAsian);
      }
    }

    append_unique(DictionaryBucket::kLatin);
    append_unique(DictionaryBucket::kNumeric);
    append_unique(DictionaryBucket::kArabic);
    append_unique(DictionaryBucket::kAsian);
    append_unique(DictionaryBucket::kMixed);
    append_unique(DictionaryBucket::kOther);
  }

  if (order.empty()) {
    order.push_back(primary);
  }
  return order;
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
  if (options.enable_line_merge) {
    MergeAdjacentLines(result, options, &stats);
  }
  if (options.enable_text_zone_merge) {
    MergeTextZones(result, options, &stats);
  }
  if (options.enable_lexical_fragment_merge) {
    MergeWordFragments(result, options, &stats);
  }
  if (options.enable_lexical_confidence_repair) {
    RepairLexicalConfusions(result, options, &stats);
  }
  if (options.enable_line_dictionary_rescore) {
    RescoreLinesWithDictionary(result, options, &stats);
  }
  if (options.enable_graph_aware_correction) {
    RepairFromGraphCandidates(result, options, &stats);
  }
  if (options.enable_alternative_merge_sort) {
    MergeSortAlternates(result, options, &stats);
  }

  RecomputeResultCounters(result);
  ReassignResultIds(result);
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

void Drs15PostprocessWithHqOcr::PushAllDrsBlobsWithPropertiesLineAndNextLines(
    const RecognitionResult& result,
    int line_index,
    int line_span,
    std::vector<BlobProperties>* out_blobs) {
  if (out_blobs == nullptr || line_index < 0) {
    return;
  }
  out_blobs->clear();
  const int span = std::max(0, line_span);
  const int begin = line_index;
  const int end = line_index + span;
  for (int li = begin; li <= end; ++li) {
    const Line* line = GetLineByGlobalIndex(result, li);
    if (line == nullptr) {
      break;
    }
    for (size_t word_index = 0; word_index < line->words.size(); ++word_index) {
      const Word& word = line->words[word_index];
      for (size_t blob_index = 0; blob_index < word.blobs.size(); ++blob_index) {
        const Blob& blob = word.blobs[blob_index];
        BlobProperties properties;
        properties.bbox = blob.bbox;
        properties.text = blob.text;
        properties.confidence = blob.confidence;
        properties.area = blob.area;
        properties.line_index = li;
        properties.word_index = static_cast<int>(word_index);
        properties.blob_index = static_cast<int>(blob_index);
        out_blobs->push_back(std::move(properties));
      }
    }
  }
}

void Drs15PostprocessWithHqOcr::GetConfidenceLevelForEachWord(
    const RecognitionResult& result,
    int line_index,
    int line_span,
    std::vector<WordConfidenceLevel>* out_levels) {
  if (out_levels == nullptr || line_index < 0) {
    return;
  }
  out_levels->clear();

  const int span = std::max(0, line_span);
  const int begin = line_index;
  const int end = line_index + span;
  for (int li = begin; li <= end; ++li) {
    const Line* line = GetLineByGlobalIndex(result, li);
    if (line == nullptr) {
      break;
    }
    for (size_t wi = 0; wi < line->words.size(); ++wi) {
      const Word& word = line->words[wi];
      WordConfidenceLevel level;
      level.line_index = li;
      level.word_index = static_cast<int>(wi);
      level.confidence = (word.confidence > 0.0f) ? Clamp01(word.confidence)
                                                  : Clamp01(EstimateWordConfidence(word));
      level.bbox_area = std::max(0, word.bbox.width) * std::max(0, word.bbox.height);
      level.text = NormalizeSpaces(word.text);
      if (level.text.empty()) {
        level.text = WordTextFromBlobs(word);
      }
      level.placeholder_like = level.text.empty() || HasPlaceholderLikeChars(level.text) ||
          IsLikelyFragmentToken(level.text) || IsLikelySymbolicText(level.text);
      out_levels->push_back(std::move(level));
    }
  }
}

void Drs15PostprocessWithHqOcr::PushConfidenceLevelLineAndNextLines(
    const RecognitionResult& result,
    int line_index,
    int line_span,
    std::vector<WordConfidenceLevel>* out_levels) {
  GetConfidenceLevelForEachWord(result, line_index, line_span, out_levels);
  if (out_levels == nullptr) {
    return;
  }
  std::stable_sort(
      out_levels->begin(),
      out_levels->end(),
      [](const WordConfidenceLevel& a, const WordConfidenceLevel& b) {
        if (a.confidence != b.confidence) {
          return a.confidence < b.confidence;
        }
        if (a.placeholder_like != b.placeholder_like) {
          return a.placeholder_like && !b.placeholder_like;
        }
        if (a.bbox_area != b.bbox_area) {
          return a.bbox_area < b.bbox_area;
        }
        if (a.line_index != b.line_index) {
          return a.line_index < b.line_index;
        }
        return a.word_index < b.word_index;
      });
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

bool Drs15PostprocessWithHqOcr::IsWholeLineToBeReprocessed(
    const Line& line,
    const PostprocessOptions& options) {
  const float confidence = (line.confidence > 0.0f) ? line.confidence : EstimateLineConfidence(line);
  const LineReprocessSignal signal = ComputeLineReprocessSignal(line, options);
  return ShouldSelectLineForReprocess(confidence, options, signal);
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
      const LineReprocessSignal signal = ComputeLineReprocessSignal(line, options);
      if (io_stats != nullptr) {
        ++io_stats->total_lines_scanned;
      }
      if (IsWholeLineToBeReprocessed(line, options)) {
        if (io_stats != nullptr) {
          ++io_stats->low_confidence_lines;
          if (options.force_line_reprocess_when_text_empty && signal.has_empty_text) {
            ++io_stats->line_reprocess_forced;
          }
        }
        candidates.push_back(LineCandidate{line_index, confidence});
      } else if (confidence < options.low_confidence_level && io_stats != nullptr) {
        ++io_stats->line_reprocess_skipped;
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

  int total_lines = 0;
  for (const Zone& zone : result->zones) {
    total_lines += static_cast<int>(zone.lines.size());
  }
  if (total_lines <= 0) {
    return;
  }

  std::vector<WordConfidenceLevel> ranked_words;
  PushConfidenceLevelLineAndNextLines(*result, 0, total_lines - 1, &ranked_words);
  if (io_stats != nullptr) {
    io_stats->total_words_scanned += static_cast<int>(ranked_words.size());
  }

  const float threshold = Clamp01(options.word_confidence_level);
  for (const WordConfidenceLevel& level : ranked_words) {
    const bool weak_confidence = level.confidence < threshold;
    const bool weak_placeholder =
        level.placeholder_like && level.confidence < Clamp01(threshold + 0.05f);
    if (!weak_confidence && !weak_placeholder) {
      continue;
    }
    if (io_stats != nullptr) {
      ++io_stats->low_confidence_words;
    }
    if (skipped.find(level.line_index) == skipped.end()) {
      selected_line_ids.insert(level.line_index);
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
  const LineReprocessSignal pre_signal = ComputeLineReprocessSignal(*line, options);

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
  if (candidate_text.empty() && options.enable_line_next_blob_context && result != nullptr) {
    std::vector<BlobProperties> context_blobs;
    PushAllDrsBlobsWithPropertiesLineAndNextLines(
        *result, line_index, options.line_next_blob_context_span, &context_blobs);
    candidate_text = TextFromBlobProperties(std::move(context_blobs));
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
    if (word_candidate.empty() && options.enable_line_next_blob_context && result != nullptr) {
      std::vector<BlobProperties> context_blobs;
      PushAllDrsBlobsWithPropertiesLineAndNextLines(
          *result, line_index, options.line_next_blob_context_span, &context_blobs);
      word_candidate = TextFromBlobProperties(BlobsIntersectingWord(word, context_blobs));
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

  const float candidate_confidence =
      std::max(old_confidence, EstimateLineConfidence(*line));
  const bool allow_line_update = ShouldApplyLineUpdate(
      old_text,
      old_confidence,
      candidate_text,
      candidate_confidence,
      options,
      pre_signal.has_empty_text);

  if (!candidate_text.empty()) {
    if (allow_line_update) {
      output::UpdateCandidate candidate;
      candidate.line_index = line_index;
      candidate.word_index = -1;
      candidate.candidate_text = candidate_text;
      candidate.candidate_confidence = candidate_confidence;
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
    } else if (io_stats != nullptr) {
      ++io_stats->line_reprocess_skipped;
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
    if (candidate_text.empty() && options.enable_line_next_blob_context && result != nullptr) {
      std::vector<BlobProperties> context_blobs;
      PushAllDrsBlobsWithPropertiesLineAndNextLines(
          *result, line_index, options.line_next_blob_context_span, &context_blobs);
      candidate_text = TextFromBlobProperties(BlobsIntersectingWord(word, context_blobs));
    }
    candidate_text = NormalizeSpaces(candidate_text);

    float candidate_confidence = Clamp01(std::max(old_confidence, EstimateWordConfidence(word)));
    candidate_confidence =
        std::max(candidate_confidence, Clamp01(old_confidence + options.min_word_improvement));

    bool replaced = false;
    const bool should_replace = IsDrsStringToBeReplacedByRnnString(
        old_text, old_confidence, candidate_text, candidate_confidence, options);
    if (should_replace) {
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
  SelectAndMergeWords(line, options, io_stats);
  RecomputeLineTextAndConfidence(line);
}

bool Drs15PostprocessWithHqOcr::IsDrsStringToBeReplacedByRnnString(
    const std::string& drs_text,
    float drs_confidence,
    const std::string& rnn_text,
    float rnn_confidence,
    const PostprocessOptions& options) {
  const std::string drs = NormalizeSpaces(drs_text);
  const std::string rnn = NormalizeSpaces(rnn_text);
  if (rnn.empty()) {
    return false;
  }
  if (drs.empty()) {
    return true;
  }

  const float drs_conf = Clamp01(drs_confidence);
  const float rnn_conf = Clamp01(rnn_confidence);
  const bool drs_placeholder =
      HasPlaceholderLikeChars(drs) || IsLikelyFragmentToken(drs) || IsLikelySymbolicText(drs);
  const bool rnn_placeholder =
      HasPlaceholderLikeChars(rnn) || IsLikelyFragmentToken(rnn) || IsLikelySymbolicText(rnn);

  if (drs == rnn) {
    return rnn_conf > drs_conf + 0.01f;
  }
  if (drs_placeholder && !rnn_placeholder && rnn_conf + 0.02f >= std::max(0.05f, drs_conf - 0.08f)) {
    return true;
  }

  const float min_gain = std::max(0.005f, options.min_word_improvement);
  if (rnn_conf >= drs_conf + min_gain) {
    return true;
  }
  if (rnn.size() > drs.size() && rnn_conf + 0.015f >= drs_conf) {
    return true;
  }
  if (IsLikelySymbolicText(drs) && !IsLikelySymbolicText(rnn) && rnn_conf + 0.03f >= drs_conf) {
    return true;
  }
  if (CountAsciiAlphaChars(drs) == 0 && CountAsciiAlphaChars(rnn) > 0 &&
      rnn_conf + 0.02f >= drs_conf) {
    return true;
  }
  return false;
}

void Drs15PostprocessWithHqOcr::SelectAndMergeWords(
    Line* line,
    const PostprocessOptions& options,
    PostprocessStats* io_stats) {
  if (line == nullptr || line->words.size() < 2) {
    return;
  }

  SortWordsInLine(line);
  bool changed = true;
  while (changed) {
    changed = false;
    for (size_t i = 0; i + 1 < line->words.size(); ++i) {
      Word& left = line->words[i];
      Word& right = line->words[i + 1];
      const bool left_fragment = IsLikelyFragmentToken(left.text) || left.text.empty() ||
          HasPlaceholderLikeChars(left.text);
      const bool right_fragment = IsLikelyFragmentToken(right.text) || right.text.empty() ||
          HasPlaceholderLikeChars(right.text);
      if (!left_fragment && !right_fragment && !EndsWithHyphen(NormalizeSpaces(left.text))) {
        continue;
      }
      if (!CanMergeWordFragmentsByGeometry(left, right, options)) {
        continue;
      }

      const std::string merged = MergeFragmentWordText(left.text, right.text);
      const float merged_conf = Clamp01(std::max(left.confidence, right.confidence) + 0.04f);
      if (!IsDrsStringToBeReplacedByRnnString(
              left.text, left.confidence, merged, merged_conf, options) &&
          !EndsWithHyphen(NormalizeSpaces(left.text))) {
        continue;
      }

      MergeWordPayload(&left, &right);
      line->words.erase(line->words.begin() + static_cast<std::ptrdiff_t>(i + 1));
      changed = true;
      if (io_stats != nullptr) {
        ++io_stats->word_fragments_merged;
      }
      break;
    }
  }
  RecomputeLineTextAndConfidence(line);
}

void Drs15PostprocessWithHqOcr::MergeAdjacentLines(
    RecognitionResult* result,
    const PostprocessOptions& options,
    PostprocessStats* io_stats) {
  if (result == nullptr) {
    return;
  }

  for (Zone& zone : result->zones) {
    if (zone.lines.size() <= 1) {
      continue;
    }
    SortLinesInZone(&zone);

    bool changed = true;
    while (changed) {
      changed = false;
      for (size_t i = 0; i + 1 < zone.lines.size(); ++i) {
        Line& upper = zone.lines[i];
        Line& lower = zone.lines[i + 1];
        if (!CanMergeLines(upper, lower, options)) {
          continue;
        }
        MergeLinePayload(&upper, &lower);
        zone.lines.erase(zone.lines.begin() + static_cast<std::ptrdiff_t>(i + 1));
        changed = true;
        if (io_stats != nullptr) {
          ++io_stats->lines_merged;
        }
        break;
      }
    }
    SortLinesInZone(&zone);
    RecomputeZoneBBox(&zone);
  }
}

void Drs15PostprocessWithHqOcr::MergeTextZones(
    RecognitionResult* result,
    const PostprocessOptions& options,
    PostprocessStats* io_stats) {
  if (result == nullptr || result->zones.size() <= 1) {
    return;
  }

  for (Zone& zone : result->zones) {
    SortLinesInZone(&zone);
    RecomputeZoneBBox(&zone);
  }

  bool changed = true;
  while (changed) {
    changed = false;
    for (size_t i = 0; i < result->zones.size() && !changed; ++i) {
      for (size_t j = i + 1; j < result->zones.size(); ++j) {
        if (!CanMergeZones(result->zones[i], result->zones[j], options)) {
          continue;
        }
        Zone& dst = result->zones[i];
        Zone& src = result->zones[j];
        dst.lines.insert(
            dst.lines.end(),
            std::make_move_iterator(src.lines.begin()),
            std::make_move_iterator(src.lines.end()));
        src.lines.clear();
        SortLinesInZone(&dst);
        RecomputeZoneBBox(&dst);
        result->zones.erase(result->zones.begin() + static_cast<std::ptrdiff_t>(j));
        changed = true;
        if (io_stats != nullptr) {
          ++io_stats->zones_merged;
        }
        break;
      }
    }
  }

  std::sort(result->zones.begin(), result->zones.end(), [](const Zone& a, const Zone& b) {
    if (a.bbox.y != b.bbox.y) {
      return a.bbox.y < b.bbox.y;
    }
    return a.bbox.x < b.bbox.x;
  });
}

void Drs15PostprocessWithHqOcr::MergeWordFragments(
    RecognitionResult* result,
    const PostprocessOptions& options,
    PostprocessStats* io_stats) {
  if (result == nullptr) {
    return;
  }
  const int max_alts = std::max(1, options.max_alternatives_per_node);

  for (Zone& zone : result->zones) {
    for (Line& line : zone.lines) {
      if (line.words.size() < 2) {
        continue;
      }
      SortWordsInLine(&line);
      bool changed = true;
      while (changed) {
        changed = false;
        for (size_t i = 0; i + 1 < line.words.size(); ++i) {
          Word& left = line.words[i];
          Word& right = line.words[i + 1];
          if (!CanMergeWordFragmentsByGeometry(left, right, options)) {
            continue;
          }
          const std::string left_text = NormalizeSpaces(left.text);
          const std::string right_text = NormalizeSpaces(right.text);
          const bool fragment_like = EndsWithHyphen(left_text) || IsLikelyFragmentToken(left_text) ||
              IsLikelyFragmentToken(right_text);
          if (!fragment_like) {
            continue;
          }

          const std::string merged_text = MergeFragmentWordText(left_text, right_text);
          if (merged_text.empty() || merged_text == left_text) {
            continue;
          }

          left.was_updated = true;
          left.last_update_source = recognition::UpdateSource::kPostprocessWord;
          left.original_text = left_text;
          left.original_confidence = left.confidence;
          left.alternatives.push_back(
              {left_text, Clamp01(std::max(left.confidence, 0.55f)), recognition::UpdateSource::kRecognizer});
          left.alternatives.push_back(
              {right_text, Clamp01(std::max(right.confidence, 0.50f)), recognition::UpdateSource::kRecognizer});
          left.alternatives.push_back(
              {merged_text, Clamp01(std::max(left.confidence, right.confidence) + 0.05f),
               recognition::UpdateSource::kPostprocessWord});
          int merged_counter = 0;
          MergeWordPayload(&left, &right);
          MergeAlternativesForNode(
              left.text,
              left.confidence,
              left.last_update_source,
              max_alts,
              &left.alternatives,
              &merged_counter);
          if (io_stats != nullptr) {
            io_stats->alternatives_merged += merged_counter;
          }
          line.words.erase(line.words.begin() + static_cast<std::ptrdiff_t>(i + 1));
          RecomputeLineTextAndConfidence(&line);
          changed = true;
          if (io_stats != nullptr) {
            ++io_stats->word_fragments_merged;
          }
          break;
        }
      }
    }
  }
}

void Drs15PostprocessWithHqOcr::RepairLexicalConfusions(
    RecognitionResult* result,
    const PostprocessOptions& options,
    PostprocessStats* io_stats) {
  if (result == nullptr) {
    return;
  }
  const float min_gain = Clamp01(options.lexical_repair_min_gain);
  const int max_repairs = std::max(1, options.max_lexical_repairs);

  int line_index = 0;
  int repairs = 0;
  for (const Zone& zone : result->zones) {
    for (size_t line_slot = 0; line_slot < zone.lines.size(); ++line_slot) {
      if (repairs >= max_repairs) {
        return;
      }
      Line* line = GetLineByGlobalIndex(result, line_index);
      if (line == nullptr) {
        ++line_index;
        continue;
      }

      for (size_t word_index = 0; word_index < line->words.size(); ++word_index) {
        if (repairs >= max_repairs) {
          break;
        }
        line = GetLineByGlobalIndex(result, line_index);
        if (line == nullptr || word_index >= line->words.size()) {
          break;
        }
        Word& word = line->words[word_index];
        const std::string old_text = NormalizeSpaces(word.text);
        if (old_text.empty()) {
          continue;
        }
        const float old_conf = std::max(word.confidence, EstimateWordConfidence(word));
        const bool weak_word = old_conf < options.word_confidence_level;
        const bool mixed_alnum =
            CountAsciiAlphaChars(old_text) > 0 && CountAsciiDigitChars(old_text) > 0;
        if (!weak_word && !mixed_alnum && !HasPlaceholderLikeChars(old_text)) {
          continue;
        }

        std::vector<std::pair<std::string, float>> candidates;
        PushLexicalCandidate(&candidates, old_text, old_conf);
        PushLexicalCandidate(&candidates, CanonicalizeLatinConfusions(old_text), old_conf + 0.05f);
        PushLexicalCandidate(&candidates, WordTextFromBlobs(word), old_conf + 0.03f);
        for (const recognition::TextAlternative& alt : word.alternatives) {
          PushLexicalCandidate(&candidates, alt.text, alt.confidence);
          PushLexicalCandidate(
              &candidates,
              CanonicalizeLatinConfusions(alt.text),
              Clamp01(alt.confidence + 0.03f));
        }
        if (candidates.empty()) {
          continue;
        }

        std::string best_text = old_text;
        float best_conf = old_conf;
        float best_score = LexicalCandidateScore(old_text, old_conf);
        for (const auto& [cand_text, cand_conf] : candidates) {
          const float score = LexicalCandidateScore(cand_text, cand_conf);
          if (score > best_score + min_gain) {
            best_score = score;
            best_text = cand_text;
            best_conf = std::max(best_conf, Clamp01(cand_conf));
          }
        }
        if (best_text.empty() || best_text == old_text) {
          continue;
        }

        output::UpdateCandidate candidate;
        candidate.line_index = line_index;
        candidate.word_index = static_cast<int>(word_index);
        candidate.candidate_text = best_text;
        candidate.candidate_confidence = best_conf;
        candidate.source = recognition::UpdateSource::kPostprocessWord;
        candidate.force = false;
        if (output::Drs15ResultUpdater::UpdateDrsResult(result, candidate) ==
            preprocess::StatusCode::kOk) {
          ++repairs;
          if (io_stats != nullptr) {
            ++io_stats->lexical_repairs_applied;
          }
        }
      }

      line = GetLineByGlobalIndex(result, line_index);
      RecomputeLineTextAndConfidence(line);
      ++line_index;
    }
  }
}

void Drs15PostprocessWithHqOcr::RescoreLinesWithDictionary(
    RecognitionResult* result,
    const PostprocessOptions& options,
    PostprocessStats* io_stats) {
  if (result == nullptr) {
    return;
  }
  std::array<std::unordered_set<std::string>, kDictionaryBucketCount> lexicon;
  BuildDictionaryLexicon(*result, options, &lexicon);
  if (DictionaryEntryCount(lexicon) < 2) {
    return;
  }

  const float min_line_conf = Clamp01(options.dictionary_rescore_min_line_confidence);
  const float min_gain = Clamp01(options.dictionary_rescore_min_gain);
  const int line_budget = std::max(1, options.max_dictionary_rescore_lines);
  const int max_edit_distance = std::max(1, options.dictionary_rescore_max_edit_distance);
  const float bucket_bonus = Clamp01(options.dictionary_bucket_bonus);
  const float neighbor_bonus = Clamp01(options.dictionary_neighbor_bonus);
  const float neighbor_conf_bonus = Clamp01(options.dictionary_neighbor_confidence_bonus);

  int line_index = 0;
  int rescored_lines = 0;
  for (const Zone& zone : result->zones) {
    for (size_t line_slot = 0; line_slot < zone.lines.size(); ++line_slot) {
      if (rescored_lines >= line_budget) {
        return;
      }
      Line* line = GetLineByGlobalIndex(result, line_index);
      if (line == nullptr) {
        ++line_index;
        continue;
      }
      const float line_conf = std::max(line->confidence, EstimateLineConfidence(*line));
      if (line_conf >= min_line_conf || line->words.empty()) {
        ++line_index;
        continue;
      }

      bool line_changed = false;
      for (size_t wi = 0; wi < line->words.size(); ++wi) {
        line = GetLineByGlobalIndex(result, line_index);
        if (line == nullptr || wi >= line->words.size()) {
          break;
        }
        Word& word = line->words[wi];
        const std::string old_text = NormalizeSpaces(word.text);
        if (old_text.empty()) {
          continue;
        }
        const float old_conf = std::max(word.confidence, EstimateWordConfidence(word));
        const float old_score = LexicalCandidateScore(old_text, old_conf);

        struct DictionaryCandidate {
          std::string text;
          float confidence = 0.0f;
          bool used_dictionary = false;
          bool used_neighbor = false;
          bool used_fallback_bucket = false;
        };
        std::vector<DictionaryCandidate> candidates;
        auto push_candidate = [&](const std::string& text,
                                  float confidence,
                                  bool used_dictionary,
                                  bool used_neighbor,
                                  bool used_fallback_bucket) {
          const std::string normalized = NormalizeSpaces(text);
          if (normalized.empty()) {
            return;
          }
          const float clamped_conf = Clamp01(confidence);
          for (DictionaryCandidate& existing : candidates) {
            if (existing.text != normalized) {
              continue;
            }
            existing.confidence = std::max(existing.confidence, clamped_conf);
            existing.used_dictionary = existing.used_dictionary || used_dictionary;
            existing.used_neighbor = existing.used_neighbor || used_neighbor;
            existing.used_fallback_bucket =
                existing.used_fallback_bucket || used_fallback_bucket;
            return;
          }
          candidates.push_back(DictionaryCandidate{
              normalized, clamped_conf, used_dictionary, used_neighbor, used_fallback_bucket});
        };

        push_candidate(old_text, old_conf, false, false, false);
        push_candidate(CanonicalizeLatinConfusions(old_text), old_conf + 0.04f, false, false, false);
        push_candidate(WordTextFromBlobs(word), old_conf + 0.03f, false, false, false);
        for (const recognition::TextAlternative& alt : word.alternatives) {
          push_candidate(alt.text, alt.confidence, false, false, false);
        }

        std::string best_text = old_text;
        float best_conf = old_conf;
        float best_score = old_score;
        bool best_used_dictionary = false;
        bool best_used_fallback_bucket = false;
        for (size_t ci = 0; ci < candidates.size() && ci < 28; ++ci) {
          const std::string cand_text = candidates[ci].text;
          const float cand_conf = candidates[ci].confidence;
          std::string token = NormalizeLexiconToken(cand_text);
          if (token.empty()) {
            continue;
          }
          const DictionaryBucket primary_bucket =
              PrimaryDictionaryBucket(ComputeTokenClassCounts(token));

          float dict_bonus = 0.0f;
          bool matched_dictionary = candidates[ci].used_dictionary;
          bool used_fallback_bucket = candidates[ci].used_fallback_bucket;
          const std::vector<DictionaryBucket> lookup_order =
              BuildDictionaryLookupOrder(token, options, lexicon);
          for (size_t bi = 0; bi < lookup_order.size(); ++bi) {
            const DictionaryBucket bucket = lookup_order[bi];
            const bool fallback_bucket = bucket != primary_bucket;
            const auto& bucket_lexicon = lexicon[BucketIndex(bucket)];
            if (bucket_lexicon.empty()) {
              continue;
            }
            if (bucket_lexicon.find(token) != bucket_lexicon.end()) {
              dict_bonus = std::max(dict_bonus, bucket_bonus);
              matched_dictionary = true;
              if (fallback_bucket) {
                used_fallback_bucket = true;
              }
              if (NormalizeLexiconToken(cand_text) != NormalizeLexiconToken(token) ||
                  NormalizeSpaces(cand_text) != token) {
                std::string replaced = cand_text;
                const size_t pos = LowerAscii(cand_text).find(token);
                if (pos != std::string::npos) {
                  replaced = cand_text;
                  replaced.replace(pos, token.size(), token);
                } else {
                  replaced = token;
                }
                push_candidate(
                    replaced,
                    Clamp01(cand_conf + neighbor_conf_bonus),
                    true,
                    false,
                    fallback_bucket);
              }
              break;
            }

            const std::string neighbor =
                FindDictionaryNeighbor(token, bucket_lexicon, max_edit_distance);
            if (!neighbor.empty()) {
              std::string replaced = cand_text;
              const size_t pos = LowerAscii(cand_text).find(token);
              if (pos != std::string::npos) {
                replaced = cand_text;
                replaced.replace(pos, token.size(), neighbor);
              } else {
                replaced = neighbor;
              }
              push_candidate(
                  replaced,
                  Clamp01(cand_conf + neighbor_conf_bonus),
                  true,
                  true,
                  fallback_bucket);
            }
          }

          float score_bonus = dict_bonus;
          if (candidates[ci].used_neighbor) {
            score_bonus = std::max(score_bonus, neighbor_bonus);
          }
          const float score = Clamp01(LexicalCandidateScore(cand_text, cand_conf) + score_bonus);
          if (score > best_score + min_gain) {
            best_score = score;
            best_text = NormalizeSpaces(cand_text);
            best_conf = std::max(best_conf, Clamp01(cand_conf + dict_bonus * 0.3f));
            best_used_dictionary = matched_dictionary;
            best_used_fallback_bucket = used_fallback_bucket;
          }
        }
        if (best_text.empty() || best_text == old_text) {
          continue;
        }

        output::UpdateCandidate candidate;
        candidate.line_index = line_index;
        candidate.word_index = static_cast<int>(wi);
        candidate.candidate_text = best_text;
        candidate.candidate_confidence = best_conf;
        candidate.source = recognition::UpdateSource::kPostprocessWord;
        candidate.force = false;
        if (output::Drs15ResultUpdater::UpdateDrsResult(result, candidate) ==
            preprocess::StatusCode::kOk) {
          line_changed = true;
          if (io_stats != nullptr) {
            ++io_stats->dictionary_word_repairs;
            if (best_used_dictionary) {
              ++io_stats->dictionary_bucket_repairs;
            }
            if (best_used_fallback_bucket) {
              ++io_stats->dictionary_fallback_repairs;
            }
          }
        }
      }

      line = GetLineByGlobalIndex(result, line_index);
      RecomputeLineTextAndConfidence(line);
      if (line_changed) {
        ++rescored_lines;
        if (io_stats != nullptr) {
          ++io_stats->dictionary_lines_rescored;
        }
      }
      ++line_index;
    }
  }
}

void Drs15PostprocessWithHqOcr::RepairFromGraphCandidates(
    RecognitionResult* result,
    const PostprocessOptions& options,
    PostprocessStats* io_stats) {
  if (result == nullptr) {
    return;
  }

  const int max_repairs = std::max(1, options.max_graph_repairs);
  const float min_gain = Clamp01(options.graph_min_gain);
  const float alt_bonus = Clamp01(options.graph_alt_bonus);
  const float context_bonus = Clamp01(options.graph_context_bonus);
  const int context_window = std::max(0, options.graph_line_context_window);

  int line_index = 0;
  int repairs = 0;
  for (const Zone& zone : result->zones) {
    for (size_t line_slot = 0; line_slot < zone.lines.size(); ++line_slot) {
      if (repairs >= max_repairs) {
        return;
      }

      Line* line = GetLineByGlobalIndex(result, line_index);
      if (line == nullptr) {
        ++line_index;
        continue;
      }

      std::unordered_set<std::string> neighbor_tokens;
      if (options.graph_use_neighbor_line_context && context_window > 0) {
        neighbor_tokens = BuildNeighborLineTokenSet(*result, line_index, context_window);
      }

      for (size_t wi = 0; wi < line->words.size(); ++wi) {
        if (repairs >= max_repairs) {
          break;
        }
        line = GetLineByGlobalIndex(result, line_index);
        if (line == nullptr || wi >= line->words.size()) {
          break;
        }

        Word& word = line->words[wi];
        const std::string old_text = NormalizeSpaces(word.text);
        if (old_text.empty()) {
          continue;
        }

        const float old_conf = std::max(word.confidence, EstimateWordConfidence(word));
        if (old_conf >= options.word_confidence_level &&
            !HasPlaceholderLikeChars(old_text) &&
            word.alternatives.empty()) {
          continue;
        }

        struct GraphCandidate {
          std::string text;
          float confidence = 0.0f;
          float bonus = 0.0f;
          bool from_line_context = false;
        };
        std::vector<GraphCandidate> candidates;
        auto push_candidate = [&](const std::string& text,
                                  float confidence,
                                  float bonus,
                                  bool from_line_context) {
          const std::string normalized = NormalizeSpaces(text);
          if (normalized.empty()) {
            return;
          }
          const float clamped_conf = Clamp01(confidence);
          const float clamped_bonus = Clamp01(bonus);
          for (GraphCandidate& existing : candidates) {
            if (existing.text != normalized) {
              continue;
            }
            existing.confidence = std::max(existing.confidence, clamped_conf);
            existing.bonus = std::max(existing.bonus, clamped_bonus);
            existing.from_line_context =
                existing.from_line_context || from_line_context;
            return;
          }
          candidates.push_back(
              GraphCandidate{normalized, clamped_conf, clamped_bonus, from_line_context});
        };

        push_candidate(old_text, old_conf, 0.0f, false);
        push_candidate(CanonicalizeLatinConfusions(old_text), old_conf + 0.02f, alt_bonus * 0.40f, false);
        push_candidate(WordTextFromBlobs(word), old_conf + 0.03f, alt_bonus * 0.35f, false);
        for (const recognition::TextAlternative& alt : word.alternatives) {
          push_candidate(alt.text, alt.confidence, alt_bonus, false);
        }
        for (const Blob& blob : word.blobs) {
          for (const recognition::TextAlternative& alt : blob.alternatives) {
            push_candidate(alt.text, alt.confidence, alt_bonus * 0.70f, false);
          }
        }
        int line_alt_budget = 0;
        for (const recognition::TextAlternative& line_alt : line->alternatives) {
          const std::vector<std::string> line_words = SplitWordsBySpace(line_alt.text);
          if (wi < line_words.size()) {
            push_candidate(
                line_words[wi], line_alt.confidence, alt_bonus * 0.85f, true);
          }
          ++line_alt_budget;
          if (line_alt_budget >= 3) {
            break;
          }
        }

        std::string best_text = old_text;
        float best_conf = old_conf;
        float best_score = LexicalCandidateScore(old_text, old_conf);
        bool best_context_hit = false;
        for (const GraphCandidate& candidate : candidates) {
          std::string token = NormalizeLexiconToken(candidate.text);
          bool context_hit = false;
          float bonus = candidate.bonus;
          if (!token.empty() &&
              !neighbor_tokens.empty() &&
              neighbor_tokens.find(token) != neighbor_tokens.end()) {
            bonus = Clamp01(bonus + context_bonus);
            context_hit = true;
          }
          const float score =
              Clamp01(LexicalCandidateScore(candidate.text, candidate.confidence) + bonus);
          if (score > best_score + min_gain) {
            best_score = score;
            best_text = candidate.text;
            best_conf = std::max(best_conf, candidate.confidence);
            best_context_hit = context_hit || candidate.from_line_context;
          }
        }

        if (best_text.empty() || best_text == old_text) {
          continue;
        }

        output::UpdateCandidate candidate;
        candidate.line_index = line_index;
        candidate.word_index = static_cast<int>(wi);
        candidate.candidate_text = best_text;
        candidate.candidate_confidence = Clamp01(best_conf + alt_bonus * 0.18f);
        candidate.source = recognition::UpdateSource::kPostprocessWord;
        candidate.force = false;
        if (output::Drs15ResultUpdater::UpdateDrsResult(result, candidate) ==
            preprocess::StatusCode::kOk) {
          ++repairs;
          if (io_stats != nullptr) {
            ++io_stats->graph_repairs_applied;
            if (best_context_hit) {
              ++io_stats->graph_line_context_repairs;
            }
          }
        }
      }

      line = GetLineByGlobalIndex(result, line_index);
      RecomputeLineTextAndConfidence(line);
      ++line_index;
    }
  }
}

void Drs15PostprocessWithHqOcr::MergeSortAlternates(
    RecognitionResult* result,
    const PostprocessOptions& options,
    PostprocessStats* io_stats) {
  if (result == nullptr) {
    return;
  }
  int merged_count = 0;
  const int max_alts = std::max(1, options.max_alternatives_per_node);
  for (Zone& zone : result->zones) {
    for (Line& line : zone.lines) {
      MergeAlternativesForNode(
          line.text,
          line.confidence,
          line.last_update_source,
          max_alts,
          &line.alternatives,
          &merged_count);
      for (Word& word : line.words) {
        MergeAlternativesForNode(
            word.text,
            word.confidence,
            word.last_update_source,
            max_alts,
            &word.alternatives,
            &merged_count);
        for (Blob& blob : word.blobs) {
          MergeAlternativesForNode(
              blob.text,
              blob.confidence,
              recognition::UpdateSource::kRecognizer,
              max_alts,
              &blob.alternatives,
              &merged_count);
        }
      }
    }
  }
  if (io_stats != nullptr) {
    io_stats->alternatives_merged += merged_count;
  }
}

preprocess::StatusCode Drs15PostprocessWithHqOcr::BuildProvenanceDigest(
    const recognition::RecognitionResult& result,
    const PostprocessStats& stats,
    PostprocessProvenanceDigest* out_digest) {
  if (out_digest == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  PostprocessProvenanceDigest digest;
  auto accumulate_source = [&digest](recognition::UpdateSource source, bool is_update) {
    if (is_update) {
      switch (source) {
        case recognition::UpdateSource::kRecognizer:
          ++digest.updates_from_recognizer;
          break;
        case recognition::UpdateSource::kPostprocessLine:
          ++digest.updates_from_postprocess_line;
          break;
        case recognition::UpdateSource::kPostprocessWord:
          ++digest.updates_from_postprocess_word;
          break;
        case recognition::UpdateSource::kExternal:
          ++digest.updates_from_external;
          break;
      }
      return;
    }

    switch (source) {
      case recognition::UpdateSource::kRecognizer:
        ++digest.alternatives_from_recognizer;
        break;
      case recognition::UpdateSource::kPostprocessLine:
        ++digest.alternatives_from_postprocess_line;
        break;
      case recognition::UpdateSource::kPostprocessWord:
        ++digest.alternatives_from_postprocess_word;
        break;
      case recognition::UpdateSource::kExternal:
        ++digest.alternatives_from_external;
        break;
    }
  };

  std::set<int> touched_lines;
  std::set<std::pair<int, int>> touched_words;

  for (const recognition::UpdateRecord& rec : result.update_records) {
    ++digest.total_updates;
    if (rec.applied) {
      ++digest.applied_updates;
    } else {
      ++digest.pending_updates;
    }
    if (rec.word_index >= 0) {
      ++digest.word_level_updates;
    } else {
      ++digest.line_level_updates;
    }
    accumulate_source(rec.source, true);
    if (rec.line_index >= 0) {
      touched_lines.insert(rec.line_index);
      if (rec.word_index >= 0) {
        touched_words.insert({rec.line_index, rec.word_index});
      }
    }
  }

  for (const recognition::Zone& zone : result.zones) {
    for (const recognition::Line& line : zone.lines) {
      for (const recognition::TextAlternative& alt : line.alternatives) {
        if (alt.text.empty()) {
          continue;
        }
        ++digest.alternatives_total;
        accumulate_source(alt.source, false);
      }
      for (const recognition::Word& word : line.words) {
        for (const recognition::TextAlternative& alt : word.alternatives) {
          if (alt.text.empty()) {
            continue;
          }
          ++digest.alternatives_total;
          accumulate_source(alt.source, false);
        }
        for (const recognition::Blob& blob : word.blobs) {
          for (const recognition::TextAlternative& alt : blob.alternatives) {
            if (alt.text.empty()) {
              continue;
            }
            ++digest.alternatives_total;
            accumulate_source(alt.source, false);
          }
        }
      }
    }
  }

  digest.lines_touched = std::max(
      static_cast<int>(touched_lines.size()),
      std::max(0, stats.lines_reprocessed));
  digest.words_touched = std::max(
      static_cast<int>(touched_words.size()),
      std::max(0, stats.words_reprocessed));

  if (digest.total_updates > 0) {
    digest.applied_update_ratio = Clamp01(
        static_cast<float>(digest.applied_updates) /
        static_cast<float>(digest.total_updates));
    const int postprocess_total =
        digest.updates_from_postprocess_line + digest.updates_from_postprocess_word;
    digest.postprocess_source_ratio = Clamp01(
        static_cast<float>(postprocess_total) /
        static_cast<float>(digest.total_updates));
  }

  *out_digest = digest;
  return preprocess::StatusCode::kOk;
}

std::string Drs15PostprocessWithHqOcr::ProvenanceDigestToJson(
    const PostprocessProvenanceDigest& digest) {
  std::ostringstream ss;
  ss << "{";
  ss << "\"total_updates\":" << digest.total_updates;
  ss << ",\"applied_updates\":" << digest.applied_updates;
  ss << ",\"pending_updates\":" << digest.pending_updates;
  ss << ",\"line_level_updates\":" << digest.line_level_updates;
  ss << ",\"word_level_updates\":" << digest.word_level_updates;
  ss << ",\"updates_by_source\":{";
  ss << "\"recognizer\":" << digest.updates_from_recognizer;
  ss << ",\"postprocess_line\":" << digest.updates_from_postprocess_line;
  ss << ",\"postprocess_word\":" << digest.updates_from_postprocess_word;
  ss << ",\"external\":" << digest.updates_from_external;
  ss << "}";
  ss << ",\"alternatives_total\":" << digest.alternatives_total;
  ss << ",\"alternatives_by_source\":{";
  ss << "\"recognizer\":" << digest.alternatives_from_recognizer;
  ss << ",\"postprocess_line\":" << digest.alternatives_from_postprocess_line;
  ss << ",\"postprocess_word\":" << digest.alternatives_from_postprocess_word;
  ss << ",\"external\":" << digest.alternatives_from_external;
  ss << "}";
  ss << ",\"lines_touched\":" << digest.lines_touched;
  ss << ",\"words_touched\":" << digest.words_touched;
  ss << ",\"applied_update_ratio\":" << digest.applied_update_ratio;
  ss << ",\"postprocess_source_ratio\":" << digest.postprocess_source_ratio;
  ss << "}";
  return ss.str();
}

}  // namespace ocr::core::postprocess
