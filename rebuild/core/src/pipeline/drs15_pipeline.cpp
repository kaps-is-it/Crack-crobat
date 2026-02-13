#include "ocr/core/pipeline/drs15_pipeline.h"

#include <algorithm>
#include <cctype>
#include <cmath>
#include <string>
#include <utility>
#include <vector>

namespace ocr::core::pipeline {

namespace {

recognition::RecognitionMode DispatchModeFromScript(orientation::ScriptFamily script) {
  switch (script) {
    case orientation::ScriptFamily::kArabic:
      return recognition::RecognitionMode::kBestAccuracy;
    case orientation::ScriptFamily::kAsian:
      return recognition::RecognitionMode::kHqOcrPostprocess;
    case orientation::ScriptFamily::kLatin:
    case orientation::ScriptFamily::kUnknown:
      return recognition::RecognitionMode::kStandard;
  }
  return recognition::RecognitionMode::kStandard;
}

recognition::RecognitionScriptHint ScriptHintFromFamily(orientation::ScriptFamily script) {
  switch (script) {
    case orientation::ScriptFamily::kLatin:
      return recognition::RecognitionScriptHint::kLatin;
    case orientation::ScriptFamily::kArabic:
      return recognition::RecognitionScriptHint::kArabic;
    case orientation::ScriptFamily::kAsian:
      return recognition::RecognitionScriptHint::kAsian;
    case orientation::ScriptFamily::kUnknown:
      return recognition::RecognitionScriptHint::kUnknown;
  }
  return recognition::RecognitionScriptHint::kUnknown;
}

float Clamp01(float value) {
  if (value < 0.0f) {
    return 0.0f;
  }
  if (value > 1.0f) {
    return 1.0f;
  }
  return value;
}

float ComputeTextQuality(const std::string& text) {
  if (text.empty()) {
    return 0.0f;
  }
  int visible = 0;
  int alnum = 0;
  int placeholders = 0;
  for (unsigned char c : text) {
    if (std::isspace(c) != 0) {
      continue;
    }
    ++visible;
    if (std::isalnum(c) != 0) {
      ++alnum;
    }
    if (c == '?' || c == '|' || c == '~' || c == '_') {
      ++placeholders;
    }
  }
  if (visible <= 0) {
    return 0.0f;
  }
  const float alnum_ratio = static_cast<float>(alnum) / static_cast<float>(visible);
  const float placeholder_penalty =
      static_cast<float>(placeholders) / static_cast<float>(visible) * 0.35f;
  const float len_bonus = std::min(1.0f, static_cast<float>(text.size()) / 24.0f);
  return Clamp01(alnum_ratio * 0.7f + len_bonus * 0.3f - placeholder_penalty);
}

float ComputeResultQuality(const recognition::RecognitionResult& result) {
  float line_conf_sum = 0.0f;
  int line_count = 0;
  for (const recognition::Zone& zone : result.zones) {
    for (const recognition::Line& line : zone.lines) {
      line_conf_sum += line.confidence;
      ++line_count;
    }
  }
  const float avg_line_conf =
      (line_count > 0) ? Clamp01(line_conf_sum / static_cast<float>(line_count)) : 0.0f;
  const float text_quality = ComputeTextQuality(result.utf8_text);
  const float density_bonus =
      std::min(0.15f, static_cast<float>(result.total_words) * 0.02f);
  return Clamp01(avg_line_conf * 0.55f + text_quality * 0.45f + density_bonus);
}

std::string NormalizeSpaces(const std::string& text) {
  std::string out;
  out.reserve(text.size());
  bool prev_space = true;
  for (unsigned char c : text) {
    const bool is_space = std::isspace(c) != 0;
    if (is_space) {
      if (!prev_space) {
        out.push_back(' ');
      }
      prev_space = true;
    } else {
      out.push_back(static_cast<char>(c));
      prev_space = false;
    }
  }
  while (!out.empty() && out.back() == ' ') {
    out.pop_back();
  }
  return out;
}

bool IsValidRect(const recognition::Rect& rect) {
  return rect.width > 0 && rect.height > 0;
}

int RectRight(const recognition::Rect& rect) {
  return rect.x + rect.width;
}

int RectBottom(const recognition::Rect& rect) {
  return rect.y + rect.height;
}

recognition::Rect UnionRect(const recognition::Rect& a, const recognition::Rect& b) {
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
  return recognition::Rect{x0, y0, x1 - x0, y1 - y0};
}

bool HasPlaceholderLikeChars(const std::string& text) {
  for (unsigned char c : text) {
    if (c == '?' || c == '|' || c == '_' || c == '~') {
      return true;
    }
  }
  return false;
}

float ComputeWordConfidence(const recognition::Word& word) {
  if (!word.blobs.empty()) {
    float sum = 0.0f;
    for (const recognition::Blob& blob : word.blobs) {
      sum += blob.confidence;
    }
    return Clamp01(sum / static_cast<float>(word.blobs.size()));
  }
  return Clamp01(word.confidence);
}

void RebuildRecognitionResultMetadata(recognition::RecognitionResult* result) {
  if (result == nullptr) {
    return;
  }

  result->total_lines = 0;
  result->total_words = 0;
  result->total_blobs = 0;
  result->utf8_text.clear();

  bool first_line = true;
  int line_id = 0;
  for (recognition::Zone& zone : result->zones) {
    zone.bbox = recognition::Rect{};
    for (recognition::Line& line : zone.lines) {
      line.line_id = line_id;
      line.bbox = recognition::Rect{};

      if (!line.words.empty()) {
        float line_conf_sum = 0.0f;
        std::string joined_text;
        for (size_t wi = 0; wi < line.words.size(); ++wi) {
          recognition::Word& word = line.words[wi];
          word.line_id = line_id;
          word.word_id = static_cast<int>(wi);
          if (!word.blobs.empty()) {
            word.bbox = recognition::Rect{};
            for (const recognition::Blob& blob : word.blobs) {
              word.bbox = UnionRect(word.bbox, blob.bbox);
            }
          }
          if (word.text.empty() && !word.blobs.empty()) {
            for (const recognition::Blob& blob : word.blobs) {
              word.text += blob.text;
            }
          }
          word.text = NormalizeSpaces(word.text);
          const float wconf = std::max(word.confidence, ComputeWordConfidence(word));
          word.confidence = Clamp01(wconf);
          line.bbox = UnionRect(line.bbox, word.bbox);
          if (!word.text.empty()) {
            if (!joined_text.empty()) {
              joined_text.push_back(' ');
            }
            joined_text += word.text;
          }
          line_conf_sum += word.confidence;
          result->total_blobs += static_cast<int>(word.blobs.size());
        }
        if (!joined_text.empty()) {
          line.text = joined_text;
        } else {
          line.text = NormalizeSpaces(line.text);
        }
        line.confidence = Clamp01(std::max(
            line.confidence,
            line_conf_sum / std::max(1.0f, static_cast<float>(line.words.size()))));
      } else {
        line.text = NormalizeSpaces(line.text);
      }

      line.text = NormalizeSpaces(line.text);
      zone.bbox = UnionRect(zone.bbox, line.bbox);

      if (!first_line) {
        result->utf8_text.push_back('\n');
      }
      result->utf8_text += line.text;
      first_line = false;

      ++line_id;
      ++result->total_lines;
      result->total_words += static_cast<int>(line.words.size());
    }
  }
}

const recognition::Line* GetLineByGlobalIndex(
    const recognition::RecognitionResult& result,
    int target_index) {
  if (target_index < 0) {
    return nullptr;
  }
  int index = 0;
  for (const recognition::Zone& zone : result.zones) {
    for (const recognition::Line& line : zone.lines) {
      if (index == target_index) {
        return &line;
      }
      ++index;
    }
  }
  return nullptr;
}

recognition::Line* GetMutableLineByGlobalIndex(
    recognition::RecognitionResult* result,
    int target_index) {
  if (result == nullptr || target_index < 0) {
    return nullptr;
  }
  int index = 0;
  for (recognition::Zone& zone : result->zones) {
    for (recognition::Line& line : zone.lines) {
      if (index == target_index) {
        return &line;
      }
      ++index;
    }
  }
  return nullptr;
}

float RectIntersectionArea(const recognition::Rect& a, const recognition::Rect& b) {
  if (!IsValidRect(a) || !IsValidRect(b)) {
    return 0.0f;
  }
  const int x0 = std::max(a.x, b.x);
  const int y0 = std::max(a.y, b.y);
  const int x1 = std::min(RectRight(a), RectRight(b));
  const int y1 = std::min(RectBottom(a), RectBottom(b));
  if (x1 <= x0 || y1 <= y0) {
    return 0.0f;
  }
  return static_cast<float>((x1 - x0) * (y1 - y0));
}

float RectArea(const recognition::Rect& rect) {
  if (!IsValidRect(rect)) {
    return 0.0f;
  }
  return static_cast<float>(rect.width * rect.height);
}

float RectIoU(const recognition::Rect& a, const recognition::Rect& b) {
  const float inter = RectIntersectionArea(a, b);
  if (inter <= 0.0f) {
    return 0.0f;
  }
  const float area_a = RectArea(a);
  const float area_b = RectArea(b);
  const float uni = area_a + area_b - inter;
  if (uni <= 0.0f) {
    return 0.0f;
  }
  return Clamp01(inter / uni);
}

float VerticalOverlapRatio(const recognition::Rect& a, const recognition::Rect& b) {
  if (!IsValidRect(a) || !IsValidRect(b)) {
    return 0.0f;
  }
  const int y0 = std::max(a.y, b.y);
  const int y1 = std::min(RectBottom(a), RectBottom(b));
  if (y1 <= y0) {
    return 0.0f;
  }
  const int overlap = y1 - y0;
  const int denom = std::max(1, std::min(a.height, b.height));
  return Clamp01(static_cast<float>(overlap) / static_cast<float>(denom));
}

float HorizontalOverlapRatio(const recognition::Rect& a, const recognition::Rect& b) {
  if (!IsValidRect(a) || !IsValidRect(b)) {
    return 0.0f;
  }
  const int x0 = std::max(a.x, b.x);
  const int x1 = std::min(RectRight(a), RectRight(b));
  if (x1 <= x0) {
    return 0.0f;
  }
  const int overlap = x1 - x0;
  const int denom = std::max(1, std::min(a.width, b.width));
  return Clamp01(static_cast<float>(overlap) / static_cast<float>(denom));
}

float VerticalCenterAlignment(const recognition::Rect& a, const recognition::Rect& b) {
  if (!IsValidRect(a) || !IsValidRect(b)) {
    return 0.0f;
  }
  const float cy_a = static_cast<float>(a.y) + static_cast<float>(a.height) * 0.5f;
  const float cy_b = static_cast<float>(b.y) + static_cast<float>(b.height) * 0.5f;
  const float dist = std::fabs(cy_a - cy_b);
  const float norm = std::max(4.0f, static_cast<float>(std::max(a.height, b.height)));
  return Clamp01(1.0f - dist / (norm * 1.6f));
}

float ComputeLineVoteQuality(const recognition::Line& line) {
  float word_conf = 0.0f;
  int word_count = 0;
  for (const recognition::Word& word : line.words) {
    word_conf += ComputeWordConfidence(word);
    ++word_count;
  }
  if (word_count > 0) {
    word_conf /= static_cast<float>(word_count);
  } else {
    word_conf = line.confidence;
  }
  const float text_quality = ComputeTextQuality(line.text);
  const float structure_bonus = std::min(0.16f, static_cast<float>(line.words.size()) * 0.04f);
  const float placeholder_penalty = HasPlaceholderLikeChars(line.text) ? 0.11f : 0.0f;
  return Clamp01(word_conf * 0.52f + text_quality * 0.36f + structure_bonus - placeholder_penalty);
}

bool ShouldAdoptFallbackLine(
    const recognition::Line& primary,
    const recognition::Line& fallback,
    const PipelineOptions& options) {
  if (fallback.text.empty()) {
    return false;
  }
  if (primary.text.empty()) {
    return true;
  }
  const float primary_q = ComputeLineVoteQuality(primary);
  const float fallback_q = ComputeLineVoteQuality(fallback);
  if (fallback_q > primary_q + options.branch_line_vote_min_confidence_gain) {
    return true;
  }
  if (fallback_q >= primary_q - 0.004f &&
      fallback.text.size() > primary.text.size() + 1 &&
      HasPlaceholderLikeChars(primary.text)) {
    return true;
  }
  return false;
}

int GlobalLineCount(const recognition::RecognitionResult& result) {
  int count = 0;
  for (const recognition::Zone& zone : result.zones) {
    count += static_cast<int>(zone.lines.size());
  }
  return count;
}

void ReconcileBranchLinesByGlobalIndex(
    recognition::RecognitionResult* merged,
    const recognition::RecognitionResult& fallback,
    const PipelineOptions& options,
    int* inout_line_budget,
    int* io_reconciled_lines) {
  if (merged == nullptr || inout_line_budget == nullptr || *inout_line_budget <= 0) {
    return;
  }
  const int line_limit =
      std::min({GlobalLineCount(*merged), GlobalLineCount(fallback), *inout_line_budget});
  for (int i = 0; i < line_limit; ++i) {
    const recognition::Line* fallback_line = GetLineByGlobalIndex(fallback, i);
    recognition::Line* primary_line = GetMutableLineByGlobalIndex(merged, i);
    if (fallback_line == nullptr || primary_line == nullptr) {
      continue;
    }
    if (!ShouldAdoptFallbackLine(*primary_line, *fallback_line, options)) {
      continue;
    }
    *primary_line = *fallback_line;
    --(*inout_line_budget);
    if (io_reconciled_lines != nullptr) {
      ++(*io_reconciled_lines);
    }
    if (*inout_line_budget <= 0) {
      break;
    }
  }
}

std::vector<std::pair<int, int>> BuildZonePairMapping(
    const recognition::RecognitionResult& primary,
    const recognition::RecognitionResult& fallback,
    const PipelineOptions& options) {
  struct ZonePairScore {
    int primary_zone = -1;
    int fallback_zone = -1;
    float score = 0.0f;
  };

  std::vector<ZonePairScore> candidates;
  for (size_t pi = 0; pi < primary.zones.size(); ++pi) {
    for (size_t fi = 0; fi < fallback.zones.size(); ++fi) {
      const recognition::Rect& a = primary.zones[pi].bbox;
      const recognition::Rect& b = fallback.zones[fi].bbox;
      const float iou = RectIoU(a, b);
      const float v_overlap = VerticalOverlapRatio(a, b);
      const float h_overlap = HorizontalOverlapRatio(a, b);
      if (iou < options.zone_reconcile_min_zone_iou &&
          v_overlap < options.zone_reconcile_min_zone_vertical_overlap &&
          h_overlap < 0.45f) {
        continue;
      }
      const float score = iou * 0.56f + v_overlap * 0.30f + h_overlap * 0.14f;
      candidates.push_back(
          ZonePairScore{static_cast<int>(pi), static_cast<int>(fi), Clamp01(score)});
    }
  }

  std::sort(candidates.begin(), candidates.end(), [](const ZonePairScore& a, const ZonePairScore& b) {
    if (a.score != b.score) {
      return a.score > b.score;
    }
    if (a.primary_zone != b.primary_zone) {
      return a.primary_zone < b.primary_zone;
    }
    return a.fallback_zone < b.fallback_zone;
  });

  const int zone_pair_limit =
      std::max(1, std::min(options.zone_reconcile_max_zone_pairs,
                           std::min(static_cast<int>(primary.zones.size()),
                                    static_cast<int>(fallback.zones.size()))));

  std::vector<bool> primary_used(primary.zones.size(), false);
  std::vector<bool> fallback_used(fallback.zones.size(), false);
  std::vector<std::pair<int, int>> pairs;
  for (const ZonePairScore& candidate : candidates) {
    if (static_cast<int>(pairs.size()) >= zone_pair_limit) {
      break;
    }
    if (primary_used[candidate.primary_zone] || fallback_used[candidate.fallback_zone]) {
      continue;
    }
    pairs.emplace_back(candidate.primary_zone, candidate.fallback_zone);
    primary_used[candidate.primary_zone] = true;
    fallback_used[candidate.fallback_zone] = true;
  }

  if (!pairs.empty()) {
    return pairs;
  }

  // Fallback to index-based pairing when geometric overlap is too weak.
  for (int i = 0; i < zone_pair_limit; ++i) {
    pairs.emplace_back(i, i);
  }
  return pairs;
}

bool ReconcileBranchLinesZoneAware(
    recognition::RecognitionResult* merged,
    const recognition::RecognitionResult& fallback,
    const PipelineOptions& options,
    int* inout_line_budget,
    int* io_reconciled_lines,
    int* out_zone_pairs,
    int* out_conflicts) {
  if (merged == nullptr || inout_line_budget == nullptr || *inout_line_budget <= 0) {
    return false;
  }
  if (merged->zones.empty() || fallback.zones.empty()) {
    return false;
  }

  const std::vector<std::pair<int, int>> zone_pairs =
      BuildZonePairMapping(*merged, fallback, options);
  if (zone_pairs.empty()) {
    return false;
  }
  if (out_zone_pairs != nullptr) {
    *out_zone_pairs = static_cast<int>(zone_pairs.size());
  }

  for (const auto& [primary_zone_index, fallback_zone_index] : zone_pairs) {
    if (*inout_line_budget <= 0) {
      break;
    }
    if (primary_zone_index < 0 || fallback_zone_index < 0 ||
        primary_zone_index >= static_cast<int>(merged->zones.size()) ||
        fallback_zone_index >= static_cast<int>(fallback.zones.size())) {
      continue;
    }
    recognition::Zone& primary_zone = merged->zones[primary_zone_index];
    const recognition::Zone& fallback_zone = fallback.zones[fallback_zone_index];
    std::vector<bool> fallback_line_used(fallback_zone.lines.size(), false);

    for (size_t pi = 0; pi < primary_zone.lines.size(); ++pi) {
      if (*inout_line_budget <= 0) {
        break;
      }
      recognition::Line& primary_line = primary_zone.lines[pi];

      int best_fallback_idx = -1;
      float best_score = -1.0f;
      float second_score = -1.0f;
      float best_iou = 0.0f;
      float best_v_overlap = 0.0f;
      for (size_t fi = 0; fi < fallback_zone.lines.size(); ++fi) {
        if (fallback_line_used[fi]) {
          continue;
        }
        const recognition::Line& fallback_line = fallback_zone.lines[fi];
        const float iou = RectIoU(primary_line.bbox, fallback_line.bbox);
        const float v_overlap = VerticalOverlapRatio(primary_line.bbox, fallback_line.bbox);
        const float h_overlap = HorizontalOverlapRatio(primary_line.bbox, fallback_line.bbox);
        const float center_align = VerticalCenterAlignment(primary_line.bbox, fallback_line.bbox);
        const float score = Clamp01(iou * 0.47f + v_overlap * 0.31f + h_overlap * 0.12f +
                                    center_align * 0.10f);
        const bool passes_gate =
            iou >= options.zone_reconcile_min_line_iou ||
            v_overlap >= options.zone_reconcile_min_line_vertical_overlap ||
            score >= 0.64f;
        if (!passes_gate) {
          continue;
        }
        if (score > best_score) {
          second_score = best_score;
          best_score = score;
          best_fallback_idx = static_cast<int>(fi);
          best_iou = iou;
          best_v_overlap = v_overlap;
        } else if (score > second_score) {
          second_score = score;
        }
      }

      if (best_fallback_idx < 0) {
        continue;
      }
      if (out_conflicts != nullptr && second_score >= best_score - 0.03f) {
        ++(*out_conflicts);
      }
      if (best_iou < options.zone_reconcile_min_line_iou &&
          best_v_overlap < options.zone_reconcile_min_line_vertical_overlap) {
        continue;
      }

      const recognition::Line& fallback_line = fallback_zone.lines[best_fallback_idx];
      if (!ShouldAdoptFallbackLine(primary_line, fallback_line, options)) {
        continue;
      }
      primary_line = fallback_line;
      fallback_line_used[best_fallback_idx] = true;
      --(*inout_line_budget);
      if (io_reconciled_lines != nullptr) {
        ++(*io_reconciled_lines);
      }
    }
  }
  return true;
}

recognition::RecognitionResult ReconcileBranchLines(
    const recognition::RecognitionResult& primary,
    const recognition::RecognitionResult& fallback,
    const PipelineOptions& options,
    int* out_reconciled_lines,
    bool* out_used_zone_aware,
    int* out_zone_pairs,
    int* out_conflicts) {
  recognition::RecognitionResult merged = primary;
  if (out_reconciled_lines != nullptr) {
    *out_reconciled_lines = 0;
  }
  if (out_used_zone_aware != nullptr) {
    *out_used_zone_aware = false;
  }
  if (out_zone_pairs != nullptr) {
    *out_zone_pairs = 0;
  }
  if (out_conflicts != nullptr) {
    *out_conflicts = 0;
  }

  int line_budget = std::max(1, options.branch_line_vote_max_lines);
  bool zone_aware_applied = false;
  int zone_reconciled_lines = 0;
  if (options.enable_zone_aware_line_reconcile) {
    zone_aware_applied = ReconcileBranchLinesZoneAware(
        &merged,
        fallback,
        options,
        &line_budget,
        &zone_reconciled_lines,
        out_zone_pairs,
        out_conflicts);
    if (out_reconciled_lines != nullptr) {
      *out_reconciled_lines += zone_reconciled_lines;
    }
    if (out_used_zone_aware != nullptr) {
      *out_used_zone_aware = zone_aware_applied;
    }
  }

  const bool should_use_global_fallback =
      !zone_aware_applied ||
      (options.zone_reconcile_allow_global_fallback && zone_reconciled_lines == 0);
  if (should_use_global_fallback) {
    ReconcileBranchLinesByGlobalIndex(
        &merged, fallback, options, &line_budget, out_reconciled_lines);
  }

  RebuildRecognitionResultMetadata(&merged);
  return merged;
}

bool ShouldUseFallbackResult(
    const recognition::RecognitionResult& primary,
    const recognition::RecognitionResult& fallback,
    const PipelineOptions& options,
    float* out_primary_quality,
    float* out_fallback_quality) {
  const float primary_quality = ComputeResultQuality(primary);
  const float fallback_quality = ComputeResultQuality(fallback);
  if (out_primary_quality != nullptr) {
    *out_primary_quality = primary_quality;
  }
  if (out_fallback_quality != nullptr) {
    *out_fallback_quality = fallback_quality;
  }
  if (fallback_quality > primary_quality + options.branch_fallback_min_quality_gain) {
    return true;
  }
  if (options.branch_fallback_prefer_longer_text_on_tie &&
      fallback_quality >= primary_quality - 0.005f &&
      fallback.utf8_text.size() > primary.utf8_text.size() + 2) {
    return true;
  }
  return false;
}

}  // namespace

preprocess::StatusCode Drs15Pipeline::Run(
    const preprocess::ImageView& input,
    const PipelineOptions& options,
    PipelineResult* out_result) {
  if (out_result == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  preprocess::BinarizeResult preprocessed;
  const preprocess::StatusCode pre_status =
      preprocess::Drs15Preprocessor::Binarize(input, options.preprocess_options, &preprocessed);
  if (pre_status != preprocess::StatusCode::kOk) {
    return pre_status;
  }

  PipelineResult result;
  recognition::RecognitionOptions recognition_options = options.recognition_options;
  result.effective_recognition_mode = recognition_options.mode;

  if (options.use_engine_session && options.engine_session != nullptr) {
    if (!options.engine_session->initialized()) {
      return preprocess::StatusCode::kInvalidArgument;
    }
    if (options.reset_engine_entries_on_run) {
      options.engine_session->ResetEntries();
    }
    recognition_options = options.engine_session->ApplyToRecognitionOptions(recognition_options);
    result.effective_recognition_mode = recognition_options.mode;
    result.used_engine_session = true;
    result.engine_reset_generation = options.engine_session->reset_generation();
  }

  if (options.run_orientation_and_script) {
    orientation::ScriptOrientationResult orientation_result;
    const preprocess::StatusCode orientation_status =
        orientation::Drs15ScriptOrientationDetector::RecognizeFromBinarized(
            preprocessed, options.orientation_options, &orientation_result);
    if (orientation_status != preprocess::StatusCode::kOk) {
      return orientation_status;
    }
    result.has_orientation = true;
    result.orientation = orientation_result;

    if (options.auto_dispatch_recognition_mode &&
        recognition_options.mode == recognition::RecognitionMode::kStandard) {
      recognition_options.mode = DispatchModeFromScript(orientation_result.script);
      result.effective_recognition_mode = recognition_options.mode;
    }
    recognition_options.script_hint = ScriptHintFromFamily(orientation_result.script);
  }

  preprocess::StatusCode recog_status = preprocess::StatusCode::kInvalidArgument;
  if (options.auto_dispatch_recognition_mode &&
      result.has_orientation &&
      result.orientation.script == orientation::ScriptFamily::kArabic) {
    recognition::RecognitionResult primary;
    recog_status = recognition::Drs15Recognizer::RecognizeArabicRnn(
        preprocessed, recognition_options, &primary);
    if (recog_status != preprocess::StatusCode::kOk) {
      return recog_status;
    }
    result.recognition = std::move(primary);

    if (options.enable_script_branch_fallback_compare) {
      recognition::RecognitionOptions fallback_options = recognition_options;
      fallback_options.mode = recognition::RecognitionMode::kStandard;
      fallback_options.enable_dtw_word_rebuild = true;
      fallback_options.enable_dtw_line_recovery = true;
      fallback_options.enable_tuv_word_fallback = true;
      recognition::RecognitionResult fallback;
      const preprocess::StatusCode fallback_status = recognition::Drs15Recognizer::Recognize(
          preprocessed, fallback_options, &fallback);
      if (fallback_status == preprocess::StatusCode::kOk) {
        if (ShouldUseFallbackResult(
                result.recognition,
                fallback,
                options,
                &result.primary_branch_quality,
                &result.fallback_branch_quality)) {
          result.recognition = std::move(fallback);
          result.used_script_branch_fallback = true;
        } else if (options.enable_branch_line_vote_reconcile) {
          int reconciled_lines = 0;
          bool used_zone_aware = false;
          int zone_pairs = 0;
          int reconcile_conflicts = 0;
          recognition::RecognitionResult reconciled = ReconcileBranchLines(
              result.recognition,
              fallback,
              options,
              &reconciled_lines,
              &used_zone_aware,
              &zone_pairs,
              &reconcile_conflicts);
          const float reconciled_quality = ComputeResultQuality(reconciled);
          result.reconciled_branch_quality = reconciled_quality;
          if (reconciled_lines > 0 &&
              reconciled_quality >
                  result.primary_branch_quality + options.branch_line_vote_min_quality_gain) {
            result.recognition = std::move(reconciled);
            result.used_branch_line_reconcile = true;
            result.used_zone_aware_reconcile = used_zone_aware;
            result.reconciled_line_count = reconciled_lines;
            result.reconciled_zone_pairs = zone_pairs;
            result.reconcile_conflict_count = reconcile_conflicts;
            result.primary_branch_quality = reconciled_quality;
          }
        }
      }
    }
    if (result.primary_branch_quality <= 0.0f) {
      result.primary_branch_quality = ComputeResultQuality(result.recognition);
    }
  } else if (options.auto_dispatch_recognition_mode &&
             result.has_orientation &&
             result.orientation.script == orientation::ScriptFamily::kAsian) {
    recognition::RecognitionResult primary;
    recog_status = recognition::Drs15Recognizer::RecognizeAsian(
        preprocessed, recognition_options, &primary);
    if (recog_status != preprocess::StatusCode::kOk) {
      return recog_status;
    }
    result.recognition = std::move(primary);

    if (options.enable_script_branch_fallback_compare) {
      recognition::RecognitionOptions fallback_options = recognition_options;
      fallback_options.mode = recognition::RecognitionMode::kStandard;
      fallback_options.enable_dtw_word_rebuild = true;
      fallback_options.enable_dtw_line_recovery = true;
      fallback_options.enable_tuv_word_fallback = true;
      fallback_options.enable_script_sensitive_refine = true;
      fallback_options.enable_nn_word_refine = true;
      fallback_options.script_hint = recognition::RecognitionScriptHint::kAsian;
      recognition::RecognitionResult fallback;
      const preprocess::StatusCode fallback_status = recognition::Drs15Recognizer::Recognize(
          preprocessed, fallback_options, &fallback);
      if (fallback_status == preprocess::StatusCode::kOk) {
        if (ShouldUseFallbackResult(
                result.recognition,
                fallback,
                options,
                &result.primary_branch_quality,
                &result.fallback_branch_quality)) {
          result.recognition = std::move(fallback);
          result.used_script_branch_fallback = true;
        } else if (options.enable_branch_line_vote_reconcile) {
          int reconciled_lines = 0;
          bool used_zone_aware = false;
          int zone_pairs = 0;
          int reconcile_conflicts = 0;
          recognition::RecognitionResult reconciled = ReconcileBranchLines(
              result.recognition,
              fallback,
              options,
              &reconciled_lines,
              &used_zone_aware,
              &zone_pairs,
              &reconcile_conflicts);
          const float reconciled_quality = ComputeResultQuality(reconciled);
          result.reconciled_branch_quality = reconciled_quality;
          if (reconciled_lines > 0 &&
              reconciled_quality >
                  result.primary_branch_quality + options.branch_line_vote_min_quality_gain) {
            result.recognition = std::move(reconciled);
            result.used_branch_line_reconcile = true;
            result.used_zone_aware_reconcile = used_zone_aware;
            result.reconciled_line_count = reconciled_lines;
            result.reconciled_zone_pairs = zone_pairs;
            result.reconcile_conflict_count = reconcile_conflicts;
            result.primary_branch_quality = reconciled_quality;
          }
        }
      }
    }
    if (result.primary_branch_quality <= 0.0f) {
      result.primary_branch_quality = ComputeResultQuality(result.recognition);
    }
  } else {
    const bool orientation_allows_autolang =
        !result.has_orientation ||
        !options.auto_dispatch_recognition_mode ||
        result.orientation.script == orientation::ScriptFamily::kLatin ||
        result.orientation.script == orientation::ScriptFamily::kUnknown;
    const bool run_autolang_partial =
        options.run_autolang_partial_ocr &&
        recognition_options.enable_autolang_partial_ocr &&
        orientation_allows_autolang;
    if (run_autolang_partial) {
      recog_status = recognition::Drs15Recognizer::RecognizeForAutolangWithPartialOcr(
          preprocessed, recognition_options, &result.recognition);
    } else {
      recog_status = recognition::Drs15Recognizer::Recognize(
          preprocessed, recognition_options, &result.recognition);
    }
  }
  if (recog_status != preprocess::StatusCode::kOk) {
    return recog_status;
  }

  const bool should_run_postprocess =
      options.run_postprocess &&
      (!options.run_postprocess_only_for_hqocr_mode ||
       result.effective_recognition_mode == recognition::RecognitionMode::kHqOcrPostprocess);
  if (should_run_postprocess) {
    postprocess::PostprocessStats post_stats;
    const preprocess::StatusCode post_status = postprocess::Drs15PostprocessWithHqOcr::Run(
        &result.recognition, options.postprocess_options, &post_stats);
    if (post_status != preprocess::StatusCode::kOk) {
      return post_status;
    }
    result.has_postprocess_stats = true;
    result.postprocess_stats = post_stats;
  }

  if (options.use_engine_session && options.engine_session != nullptr &&
      options.record_engine_entries_after_run) {
    options.engine_session->RegisterRecognitionArtifacts(result.recognition);
    result.engine_retained_blob_count = options.engine_session->retained_blob_count();
    result.engine_retained_line_count = options.engine_session->retained_line_count();
  }

  result.plain_text = output::Drs15OutputBuilder::ToPlainText(result.recognition);
  result.json = output::Drs15OutputBuilder::ToJson(result.recognition, options.output_options);
  *out_result = std::move(result);
  return preprocess::StatusCode::kOk;
}

}  // namespace ocr::core::pipeline
