#include "ocr/core/pipeline/drs15_pipeline.h"

#include <algorithm>
#include <cctype>
#include <cmath>
#include <fstream>
#include <limits>
#include <sstream>
#include <string>
#include <unordered_map>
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

const char* StatusCodeToString(preprocess::StatusCode status) {
  switch (status) {
    case preprocess::StatusCode::kOk:
      return "ok";
    case preprocess::StatusCode::kInvalidArgument:
      return "invalid_argument";
    case preprocess::StatusCode::kOutOfMemory:
      return "out_of_memory";
  }
  return "invalid_argument";
}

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

void AppendStageTrace(
    PipelineResult* result,
    const PipelineOptions& options,
    const std::string& stage,
    preprocess::StatusCode status,
    const recognition::RecognitionResult* recognition,
    std::string details) {
  if (result == nullptr || !options.include_pipeline_trace) {
    return;
  }
  const int max_events = std::max(1, options.max_pipeline_trace_events);
  if (static_cast<int>(result->pipeline_trace.size()) >= max_events) {
    return;
  }

  PipelineStageTrace event;
  event.stage = stage;
  event.status = status;
  if (recognition != nullptr) {
    if (options.include_pipeline_stage_counters) {
      event.zones = static_cast<int>(recognition->zones.size());
      for (const recognition::Zone& zone : recognition->zones) {
        switch (zone.zone_type) {
          case recognition::ZoneType::kText:
            ++event.text_zones;
            break;
          case recognition::ZoneType::kTable:
            ++event.table_zones;
            break;
          case recognition::ZoneType::kImage:
            ++event.image_zones;
            break;
          case recognition::ZoneType::kBarcode:
          case recognition::ZoneType::kUnknown:
            break;
        }
        if (zone.is_table_candidate) {
          ++event.table_candidates;
        }
      }
      event.lines = recognition->total_lines;
      event.words = recognition->total_words;
      event.blobs = recognition->total_blobs;
    }
    event.quality = ComputeResultQuality(*recognition);
  }
  event.details = std::move(details);
  result->pipeline_trace.push_back(std::move(event));
  result->has_pipeline_trace = true;

  if (!result->pipeline_route.empty()) {
    result->pipeline_route += "->";
  }
  result->pipeline_route += stage;
}

void AppendPipelineTraceJson(
    std::string* json,
    const PipelineResult& result,
    const PipelineOptions& options) {
  if (json == nullptr || !options.include_pipeline_trace || !result.has_pipeline_trace) {
    return;
  }
  const size_t end = json->find_last_not_of(" \n\r\t");
  if (end == std::string::npos || (*json)[end] != '}') {
    return;
  }

  std::ostringstream ss;
  ss << ",\"pipeline_trace\":{";
  ss << "\"route\":\"" << EscapeJson(result.pipeline_route) << "\"";
  ss << ",\"used_autolang_partial_ocr\":"
     << (result.used_autolang_partial_ocr ? "true" : "false");
  ss << ",\"used_script_branch_fallback\":"
     << (result.used_script_branch_fallback ? "true" : "false");
  ss << ",\"used_branch_line_reconcile\":"
     << (result.used_branch_line_reconcile ? "true" : "false");
  ss << ",\"postprocess_applied\":"
     << (result.postprocess_applied ? "true" : "false");
  if (options.include_pipeline_postprocess_provenance && result.has_postprocess_provenance) {
    ss << ",\"postprocess_provenance\":";
    if (!result.postprocess_provenance_json.empty()) {
      ss << result.postprocess_provenance_json;
    } else {
      ss << postprocess::Drs15PostprocessWithHqOcr::ProvenanceDigestToJson(
          result.postprocess_provenance);
    }
  }
  if (options.include_pipeline_branch_trace) {
    ss << ",\"branch_metrics\":{";
    ss << "\"primary_quality\":" << result.primary_branch_quality;
    ss << ",\"fallback_quality\":" << result.fallback_branch_quality;
    ss << ",\"reconciled_quality\":" << result.reconciled_branch_quality;
    ss << ",\"reconciled_lines\":" << result.reconciled_line_count;
    ss << ",\"reconciled_zone_pairs\":" << result.reconciled_zone_pairs;
    ss << ",\"reconcile_conflicts\":" << result.reconcile_conflict_count;
    ss << "}";
  }

  ss << ",\"stage_events\":[";
  for (size_t i = 0; i < result.pipeline_trace.size(); ++i) {
    const PipelineStageTrace& event = result.pipeline_trace[i];
    ss << "{\"stage\":\"" << EscapeJson(event.stage)
       << "\",\"status\":\"" << StatusCodeToString(event.status) << "\"";
    if (!event.details.empty()) {
      ss << ",\"details\":\"" << EscapeJson(event.details) << "\"";
    }
    ss << ",\"quality\":" << event.quality;
    if (options.include_pipeline_stage_counters) {
      ss << ",\"zones\":" << event.zones
         << ",\"text_zones\":" << event.text_zones
         << ",\"table_zones\":" << event.table_zones
         << ",\"image_zones\":" << event.image_zones
         << ",\"table_candidates\":" << event.table_candidates
         << ",\"lines\":" << event.lines
         << ",\"words\":" << event.words
         << ",\"blobs\":" << event.blobs;
    }
    ss << "}";
    if (i + 1 < result.pipeline_trace.size()) {
      ss << ",";
    }
  }
  ss << "]}";
  json->insert(end, ss.str());
}

bool IsKnownStatus(preprocess::StatusCode status) {
  switch (status) {
    case preprocess::StatusCode::kOk:
    case preprocess::StatusCode::kInvalidArgument:
    case preprocess::StatusCode::kOutOfMemory:
      return true;
  }
  return false;
}

preprocess::StatusCode NormalizeStatus(preprocess::StatusCode status) {
  if (IsKnownStatus(status)) {
    return status;
  }
  return preprocess::StatusCode::kInvalidArgument;
}

void NormalizeStageTraceEvent(PipelineStageTrace* event, int* inout_fixed_events) {
  if (event == nullptr) {
    return;
  }
  int fixed = 0;
  if (event->stage.empty()) {
    event->stage = "unknown";
    ++fixed;
  }
  const preprocess::StatusCode normalized_status = NormalizeStatus(event->status);
  if (normalized_status != event->status) {
    event->status = normalized_status;
    ++fixed;
  }
  if (event->zones < 0) {
    event->zones = 0;
    ++fixed;
  }
  if (event->text_zones < 0) {
    event->text_zones = 0;
    ++fixed;
  }
  if (event->table_zones < 0) {
    event->table_zones = 0;
    ++fixed;
  }
  if (event->image_zones < 0) {
    event->image_zones = 0;
    ++fixed;
  }
  if (event->table_candidates < 0) {
    event->table_candidates = 0;
    ++fixed;
  }
  if (event->lines < 0) {
    event->lines = 0;
    ++fixed;
  }
  if (event->words < 0) {
    event->words = 0;
    ++fixed;
  }
  if (event->blobs < 0) {
    event->blobs = 0;
    ++fixed;
  }
  const float clamped_quality = Clamp01(event->quality);
  if (std::fabs(clamped_quality - event->quality) > 1e-6f) {
    event->quality = clamped_quality;
    ++fixed;
  }
  if (inout_fixed_events != nullptr) {
    *inout_fixed_events += fixed;
  }
}

constexpr const char* kAuditBundleHeader = "OCR_PIPELINE_AUDIT_BUNDLE_V1";

void AppendBundleField(
    std::string* out,
    const std::string& key,
    const std::string& value) {
  if (out == nullptr) {
    return;
  }
  out->append(key);
  out->push_back('\n');
  out->append(std::to_string(value.size()));
  out->push_back('\n');
  out->append(value);
  out->push_back('\n');
}

void AppendBundleIntField(std::string* out, const std::string& key, int value) {
  AppendBundleField(out, key, std::to_string(value));
}

void AppendBundleBoolField(std::string* out, const std::string& key, bool value) {
  AppendBundleField(out, key, value ? "1" : "0");
}

std::string LowerAscii(std::string value) {
  std::transform(value.begin(), value.end(), value.begin(), [](unsigned char ch) {
    return static_cast<char>(std::tolower(ch));
  });
  return value;
}

bool ReadLineAt(
    const std::string& payload,
    size_t* inout_pos,
    std::string* out_line) {
  if (inout_pos == nullptr || out_line == nullptr || *inout_pos > payload.size()) {
    return false;
  }
  const size_t start = *inout_pos;
  const size_t end = payload.find('\n', start);
  if (end == std::string::npos) {
    return false;
  }
  *out_line = payload.substr(start, end - start);
  *inout_pos = end + 1;
  return true;
}

bool ParseSizeValue(const std::string& text, size_t* out_value) {
  if (out_value == nullptr) {
    return false;
  }
  if (text.empty()) {
    return false;
  }
  size_t value = 0;
  for (char c : text) {
    if (c < '0' || c > '9') {
      return false;
    }
    const size_t digit = static_cast<size_t>(c - '0');
    if (value > (std::numeric_limits<size_t>::max() - digit) / 10) {
      return false;
    }
    value = value * 10 + digit;
  }
  *out_value = value;
  return true;
}

bool ParseBundlePayload(
    const std::string& payload,
    std::unordered_map<std::string, std::string>* out_fields) {
  if (out_fields == nullptr) {
    return false;
  }
  out_fields->clear();

  size_t pos = 0;
  std::string header;
  if (!ReadLineAt(payload, &pos, &header)) {
    return false;
  }
  if (header != kAuditBundleHeader) {
    return false;
  }

  while (pos < payload.size()) {
    std::string key;
    if (!ReadLineAt(payload, &pos, &key)) {
      return false;
    }
    if (key.empty()) {
      continue;
    }
    std::string length_text;
    if (!ReadLineAt(payload, &pos, &length_text)) {
      return false;
    }
    size_t value_size = 0;
    if (!ParseSizeValue(length_text, &value_size)) {
      return false;
    }
    if (pos + value_size > payload.size()) {
      return false;
    }
    std::string value = payload.substr(pos, value_size);
    pos += value_size;
    if (pos < payload.size()) {
      if (payload[pos] != '\n') {
        return false;
      }
      ++pos;
    }
    (*out_fields)[key] = std::move(value);
  }
  return true;
}

bool ParseIntValue(const std::string& text, int* out_value) {
  if (out_value == nullptr) {
    return false;
  }
  try {
    size_t consumed = 0;
    const long long parsed = std::stoll(text, &consumed, 10);
    if (consumed != text.size()) {
      return false;
    }
    if (parsed < static_cast<long long>(std::numeric_limits<int>::min()) ||
        parsed > static_cast<long long>(std::numeric_limits<int>::max())) {
      return false;
    }
    *out_value = static_cast<int>(parsed);
    return true;
  } catch (...) {
    return false;
  }
}

bool ParseFloatValue(const std::string& text, float* out_value) {
  if (out_value == nullptr) {
    return false;
  }
  try {
    size_t consumed = 0;
    const float parsed = std::stof(text, &consumed);
    if (consumed != text.size()) {
      return false;
    }
    *out_value = parsed;
    return true;
  } catch (...) {
    return false;
  }
}

bool ParseBoolValue(const std::string& text, bool* out_value) {
  if (out_value == nullptr) {
    return false;
  }
  const std::string norm = LowerAscii(text);
  if (norm == "1" || norm == "true" || norm == "yes") {
    *out_value = true;
    return true;
  }
  if (norm == "0" || norm == "false" || norm == "no") {
    *out_value = false;
    return true;
  }
  return false;
}

int GetIntFieldOrDefault(
    const std::unordered_map<std::string, std::string>& fields,
    const std::string& key,
    int default_value) {
  const auto it = fields.find(key);
  if (it == fields.end()) {
    return default_value;
  }
  int value = default_value;
  if (!ParseIntValue(it->second, &value)) {
    return default_value;
  }
  return value;
}

float GetFloatFieldOrDefault(
    const std::unordered_map<std::string, std::string>& fields,
    const std::string& key,
    float default_value) {
  const auto it = fields.find(key);
  if (it == fields.end()) {
    return default_value;
  }
  float value = default_value;
  if (!ParseFloatValue(it->second, &value)) {
    return default_value;
  }
  return value;
}

bool GetBoolFieldOrDefault(
    const std::unordered_map<std::string, std::string>& fields,
    const std::string& key,
    bool default_value) {
  const auto it = fields.find(key);
  if (it == fields.end()) {
    return default_value;
  }
  bool value = default_value;
  if (!ParseBoolValue(it->second, &value)) {
    return default_value;
  }
  return value;
}

std::string GetStringFieldOrDefault(
    const std::unordered_map<std::string, std::string>& fields,
    const std::string& key,
    std::string default_value = std::string()) {
  const auto it = fields.find(key);
  if (it == fields.end()) {
    return default_value;
  }
  return it->second;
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
  AppendStageTrace(
      &result,
      options,
      "preprocess",
      pre_status,
      nullptr,
      "binarize");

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
    AppendStageTrace(
        &result,
        options,
        "session_bind",
        preprocess::StatusCode::kOk,
        nullptr,
        "engine_session");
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
    AppendStageTrace(
        &result,
        options,
        "orientation",
        orientation_status,
        nullptr,
        "script=" + std::to_string(static_cast<int>(orientation_result.script)));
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
    AppendStageTrace(
        &result,
        options,
        "recognition_primary_arabic",
        recog_status,
        &result.recognition,
        "arabic_rnn");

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
        if (options.include_pipeline_branch_trace) {
          std::ostringstream details;
          details << "primary=" << result.primary_branch_quality
                  << ",fallback=" << result.fallback_branch_quality
                  << ",used_fallback=" << (result.used_script_branch_fallback ? 1 : 0)
                  << ",used_reconcile=" << (result.used_branch_line_reconcile ? 1 : 0);
          AppendStageTrace(
              &result,
              options,
              "recognition_branch_compare",
              fallback_status,
              &result.recognition,
              details.str());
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
    AppendStageTrace(
        &result,
        options,
        "recognition_primary_asian",
        recog_status,
        &result.recognition,
        "asian_hqocr");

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
        if (options.include_pipeline_branch_trace) {
          std::ostringstream details;
          details << "primary=" << result.primary_branch_quality
                  << ",fallback=" << result.fallback_branch_quality
                  << ",used_fallback=" << (result.used_script_branch_fallback ? 1 : 0)
                  << ",used_reconcile=" << (result.used_branch_line_reconcile ? 1 : 0);
          AppendStageTrace(
              &result,
              options,
              "recognition_branch_compare",
              fallback_status,
              &result.recognition,
              details.str());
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
    result.used_autolang_partial_ocr = run_autolang_partial;
    if (run_autolang_partial) {
      recog_status = recognition::Drs15Recognizer::RecognizeForAutolangWithPartialOcr(
          preprocessed, recognition_options, &result.recognition);
    } else {
      recog_status = recognition::Drs15Recognizer::Recognize(
          preprocessed, recognition_options, &result.recognition);
    }
    AppendStageTrace(
        &result,
        options,
        "recognition_standard",
        recog_status,
        &result.recognition,
        run_autolang_partial ? "autolang_partial" : "standard");
  }
  if (recog_status != preprocess::StatusCode::kOk) {
    return recog_status;
  }
  AppendStageTrace(
      &result,
      options,
      "recognition_final",
      recog_status,
      &result.recognition,
      "mode=" + std::to_string(static_cast<int>(result.effective_recognition_mode)));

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
    result.postprocess_applied = true;
    result.postprocess_stats = post_stats;
    AppendStageTrace(
        &result,
        options,
        "postprocess",
        post_status,
        &result.recognition,
        "lines_reprocessed=" + std::to_string(post_stats.lines_reprocessed) +
            ",words_reprocessed=" + std::to_string(post_stats.words_reprocessed));
  } else {
    AppendStageTrace(
        &result,
        options,
        "postprocess_skipped",
        preprocess::StatusCode::kOk,
        &result.recognition,
        "disabled");
  }

  if (options.include_pipeline_postprocess_provenance) {
    postprocess::PostprocessProvenanceDigest digest;
    const postprocess::PostprocessStats digest_stats =
        result.has_postprocess_stats ? result.postprocess_stats : postprocess::PostprocessStats{};
    const preprocess::StatusCode digest_status =
        postprocess::Drs15PostprocessWithHqOcr::BuildProvenanceDigest(
            result.recognition, digest_stats, &digest);
    if (digest_status == preprocess::StatusCode::kOk) {
      result.has_postprocess_provenance = true;
      result.postprocess_provenance = digest;
      result.postprocess_provenance_json =
          postprocess::Drs15PostprocessWithHqOcr::ProvenanceDigestToJson(digest);
    }
  }

  if (options.use_engine_session && options.engine_session != nullptr &&
      options.record_engine_entries_after_run) {
    options.engine_session->RegisterRecognitionArtifacts(result.recognition);
    result.engine_retained_blob_count = options.engine_session->retained_blob_count();
    result.engine_retained_line_count = options.engine_session->retained_line_count();
    AppendStageTrace(
        &result,
        options,
        "session_record",
        preprocess::StatusCode::kOk,
        &result.recognition,
        "retained_lines=" + std::to_string(result.engine_retained_line_count));
  }

  result.plain_text = output::Drs15OutputBuilder::ToPlainText(result.recognition);
  result.json = output::Drs15OutputBuilder::ToJson(result.recognition, options.output_options);
  AppendStageTrace(
      &result,
      options,
      "output",
      preprocess::StatusCode::kOk,
      &result.recognition,
      "json_bytes=" + std::to_string(result.json.size()));
  AppendPipelineTraceJson(&result.json, result, options);
  *out_result = std::move(result);
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode Drs15Pipeline::ExportSnapshot(
    const PipelineResult& result,
    PipelineResultSnapshot* out_snapshot) {
  if (out_snapshot == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  PipelineResultSnapshot snapshot;
  snapshot.used_engine_session = result.used_engine_session;
  snapshot.engine_reset_generation = result.engine_reset_generation;
  snapshot.engine_retained_blob_count = result.engine_retained_blob_count;
  snapshot.engine_retained_line_count = result.engine_retained_line_count;
  snapshot.has_orientation = result.has_orientation;
  snapshot.orientation = result.orientation;
  snapshot.used_script_branch_fallback = result.used_script_branch_fallback;
  snapshot.used_autolang_partial_ocr = result.used_autolang_partial_ocr;
  snapshot.used_branch_line_reconcile = result.used_branch_line_reconcile;
  snapshot.used_zone_aware_reconcile = result.used_zone_aware_reconcile;
  snapshot.reconciled_line_count = result.reconciled_line_count;
  snapshot.reconciled_zone_pairs = result.reconciled_zone_pairs;
  snapshot.reconcile_conflict_count = result.reconcile_conflict_count;
  snapshot.primary_branch_quality = result.primary_branch_quality;
  snapshot.fallback_branch_quality = result.fallback_branch_quality;
  snapshot.reconciled_branch_quality = result.reconciled_branch_quality;
  snapshot.has_postprocess_stats = result.has_postprocess_stats;
  snapshot.postprocess_applied = result.postprocess_applied;
  snapshot.postprocess_stats = result.postprocess_stats;
  snapshot.has_postprocess_provenance = result.has_postprocess_provenance;
  snapshot.postprocess_provenance = result.postprocess_provenance;
  snapshot.postprocess_provenance_json = result.postprocess_provenance_json;
  snapshot.has_pipeline_trace = result.has_pipeline_trace;
  snapshot.pipeline_route = result.pipeline_route;
  snapshot.pipeline_trace = result.pipeline_trace;
  snapshot.effective_recognition_mode = result.effective_recognition_mode;
  snapshot.recognition_total_lines = result.recognition.total_lines;
  snapshot.recognition_total_words = result.recognition.total_words;
  snapshot.recognition_total_blobs = result.recognition.total_blobs;
  snapshot.recognition_text = result.recognition.utf8_text;
  snapshot.plain_text = result.plain_text;
  snapshot.json = result.json;

  const preprocess::StatusCode export_status =
      recognition::Drs15Recognizer::ExportRecognizedResult(
          result.recognition, &snapshot.recognition_zones);
  if (export_status != preprocess::StatusCode::kOk) {
    return export_status;
  }

  *out_snapshot = std::move(snapshot);
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode Drs15Pipeline::ReadSnapshot(
    const PipelineResultSnapshot& snapshot,
    PipelineResult* out_result) {
  if (out_result == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  PipelineResult result;
  result.used_engine_session = snapshot.used_engine_session;
  result.engine_reset_generation = snapshot.engine_reset_generation;
  result.engine_retained_blob_count = std::max(0, snapshot.engine_retained_blob_count);
  result.engine_retained_line_count = std::max(0, snapshot.engine_retained_line_count);
  result.has_orientation = snapshot.has_orientation;
  result.orientation = snapshot.orientation;
  result.used_script_branch_fallback = snapshot.used_script_branch_fallback;
  result.used_autolang_partial_ocr = snapshot.used_autolang_partial_ocr;
  result.used_branch_line_reconcile = snapshot.used_branch_line_reconcile;
  result.used_zone_aware_reconcile = snapshot.used_zone_aware_reconcile;
  result.reconciled_line_count = std::max(0, snapshot.reconciled_line_count);
  result.reconciled_zone_pairs = std::max(0, snapshot.reconciled_zone_pairs);
  result.reconcile_conflict_count = std::max(0, snapshot.reconcile_conflict_count);
  result.primary_branch_quality = Clamp01(snapshot.primary_branch_quality);
  result.fallback_branch_quality = Clamp01(snapshot.fallback_branch_quality);
  result.reconciled_branch_quality = Clamp01(snapshot.reconciled_branch_quality);
  result.has_postprocess_stats = snapshot.has_postprocess_stats;
  result.postprocess_applied = snapshot.postprocess_applied;
  result.postprocess_stats = snapshot.postprocess_stats;
  result.has_postprocess_provenance = snapshot.has_postprocess_provenance;
  result.postprocess_provenance = snapshot.postprocess_provenance;
  result.postprocess_provenance_json = snapshot.postprocess_provenance_json;
  result.has_pipeline_trace = snapshot.has_pipeline_trace;
  result.pipeline_route = snapshot.pipeline_route;
  result.pipeline_trace = snapshot.pipeline_trace;
  result.effective_recognition_mode = snapshot.effective_recognition_mode;

  const preprocess::StatusCode read_status =
      recognition::Drs15Recognizer::ReadRecognizedResult(
          snapshot.recognition_zones, &result.recognition);
  if (read_status != preprocess::StatusCode::kOk) {
    return read_status;
  }

  result.plain_text = snapshot.plain_text;
  if (result.plain_text.empty()) {
    result.plain_text = output::Drs15OutputBuilder::ToPlainText(result.recognition);
  }
  result.json = snapshot.json;
  if (result.json.empty()) {
    result.json = output::Drs15OutputBuilder::ToJson(result.recognition, output::OutputOptions{});
  }
  *out_result = std::move(result);
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode Drs15Pipeline::ValidateSnapshot(
    PipelineResultSnapshot* io_snapshot,
    PipelineSnapshotValidationReport* out_report) {
  if (io_snapshot == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  PipelineSnapshotValidationReport report;
  report.ok = true;

  io_snapshot->engine_retained_blob_count = std::max(0, io_snapshot->engine_retained_blob_count);
  io_snapshot->engine_retained_line_count = std::max(0, io_snapshot->engine_retained_line_count);
  io_snapshot->reconciled_line_count = std::max(0, io_snapshot->reconciled_line_count);
  io_snapshot->reconciled_zone_pairs = std::max(0, io_snapshot->reconciled_zone_pairs);
  io_snapshot->reconcile_conflict_count = std::max(0, io_snapshot->reconcile_conflict_count);
  io_snapshot->primary_branch_quality = Clamp01(io_snapshot->primary_branch_quality);
  io_snapshot->fallback_branch_quality = Clamp01(io_snapshot->fallback_branch_quality);
  io_snapshot->reconciled_branch_quality = Clamp01(io_snapshot->reconciled_branch_quality);
  io_snapshot->recognition_total_lines = std::max(0, io_snapshot->recognition_total_lines);
  io_snapshot->recognition_total_words = std::max(0, io_snapshot->recognition_total_words);
  io_snapshot->recognition_total_blobs = std::max(0, io_snapshot->recognition_total_blobs);

  if (io_snapshot->has_postprocess_provenance) {
    postprocess::PostprocessProvenanceDigest& digest = io_snapshot->postprocess_provenance;
    digest.total_updates = std::max(0, digest.total_updates);
    digest.applied_updates = std::max(0, digest.applied_updates);
    digest.pending_updates = std::max(0, digest.pending_updates);
    digest.line_level_updates = std::max(0, digest.line_level_updates);
    digest.word_level_updates = std::max(0, digest.word_level_updates);
    digest.updates_from_recognizer = std::max(0, digest.updates_from_recognizer);
    digest.updates_from_postprocess_line = std::max(0, digest.updates_from_postprocess_line);
    digest.updates_from_postprocess_word = std::max(0, digest.updates_from_postprocess_word);
    digest.updates_from_external = std::max(0, digest.updates_from_external);
    digest.alternatives_total = std::max(0, digest.alternatives_total);
    digest.alternatives_from_recognizer = std::max(0, digest.alternatives_from_recognizer);
    digest.alternatives_from_postprocess_line =
        std::max(0, digest.alternatives_from_postprocess_line);
    digest.alternatives_from_postprocess_word =
        std::max(0, digest.alternatives_from_postprocess_word);
    digest.alternatives_from_external = std::max(0, digest.alternatives_from_external);
    digest.lines_touched = std::max(0, digest.lines_touched);
    digest.words_touched = std::max(0, digest.words_touched);
    digest.applied_update_ratio = Clamp01(digest.applied_update_ratio);
    digest.postprocess_source_ratio = Clamp01(digest.postprocess_source_ratio);
    if (io_snapshot->postprocess_provenance_json.empty()) {
      io_snapshot->postprocess_provenance_json =
          postprocess::Drs15PostprocessWithHqOcr::ProvenanceDigestToJson(digest);
    }
  }

  for (PipelineStageTrace& event : io_snapshot->pipeline_trace) {
    NormalizeStageTraceEvent(&event, &report.fixed_stage_events);
  }

  recognition::RecognitionResult normalized;
  const preprocess::StatusCode read_status =
      recognition::Drs15Recognizer::ReadRecognizedResult(
          io_snapshot->recognition_zones, &normalized);
  if (read_status == preprocess::StatusCode::kOk) {
    std::vector<recognition::BridgeZoneRecord> normalized_zones;
    const preprocess::StatusCode export_status =
        recognition::Drs15Recognizer::ExportRecognizedResult(
            normalized, &normalized_zones);
    if (export_status == preprocess::StatusCode::kOk) {
      if (normalized_zones.size() != io_snapshot->recognition_zones.size()) {
        ++report.fixed_zones;
      }
      io_snapshot->recognition_zones = std::move(normalized_zones);
      io_snapshot->recognition_total_lines = normalized.total_lines;
      io_snapshot->recognition_total_words = normalized.total_words;
      io_snapshot->recognition_total_blobs = normalized.total_blobs;
      io_snapshot->recognition_text = normalized.utf8_text;
      if (io_snapshot->plain_text.empty()) {
        io_snapshot->plain_text = normalized.utf8_text;
      }
    }
  } else {
    report.ok = false;
    report.message = "invalid snapshot recognition payload";
    if (out_report != nullptr) {
      *out_report = report;
    }
    return read_status;
  }

  report.message = (report.fixed_stage_events == 0 && report.fixed_zones == 0)
      ? "ok"
      : "normalized";
  if (out_report != nullptr) {
    *out_report = report;
  }
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode Drs15Pipeline::CompareSnapshotToResult(
    const PipelineResultSnapshot& snapshot,
    const PipelineResult& result,
    PipelineSnapshotDiff* out_diff) {
  if (out_diff == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  PipelineSnapshotDiff diff;
  diff.stage_count_delta = static_cast<int>(snapshot.pipeline_trace.size()) -
      static_cast<int>(result.pipeline_trace.size());
  diff.zone_count_delta = static_cast<int>(snapshot.recognition_zones.size()) -
      static_cast<int>(result.recognition.zones.size());
  diff.line_count_delta = snapshot.recognition_total_lines - result.recognition.total_lines;
  diff.word_count_delta = snapshot.recognition_total_words - result.recognition.total_words;
  diff.blob_count_delta = snapshot.recognition_total_blobs - result.recognition.total_blobs;
  diff.text_length_delta =
      static_cast<int>(snapshot.recognition_text.size()) -
      static_cast<int>(result.recognition.utf8_text.size());

  auto add_mismatch = [&diff](bool mismatched) {
    if (!mismatched) {
      return;
    }
    diff.equivalent = false;
    ++diff.field_mismatches;
  };

  add_mismatch(snapshot.used_engine_session != result.used_engine_session);
  add_mismatch(snapshot.has_orientation != result.has_orientation);
  add_mismatch(snapshot.used_script_branch_fallback != result.used_script_branch_fallback);
  add_mismatch(snapshot.used_autolang_partial_ocr != result.used_autolang_partial_ocr);
  add_mismatch(snapshot.used_branch_line_reconcile != result.used_branch_line_reconcile);
  add_mismatch(snapshot.used_zone_aware_reconcile != result.used_zone_aware_reconcile);
  add_mismatch(snapshot.reconciled_line_count != result.reconciled_line_count);
  add_mismatch(snapshot.reconciled_zone_pairs != result.reconciled_zone_pairs);
  add_mismatch(snapshot.reconcile_conflict_count != result.reconcile_conflict_count);
  add_mismatch(snapshot.has_postprocess_stats != result.has_postprocess_stats);
  add_mismatch(snapshot.postprocess_applied != result.postprocess_applied);
  add_mismatch(snapshot.has_postprocess_provenance != result.has_postprocess_provenance);
  add_mismatch(
      !snapshot.postprocess_provenance_json.empty() &&
      snapshot.postprocess_provenance_json != result.postprocess_provenance_json);
  add_mismatch(snapshot.has_pipeline_trace != result.has_pipeline_trace);
  add_mismatch(snapshot.effective_recognition_mode != result.effective_recognition_mode);
  add_mismatch(snapshot.recognition_total_lines != result.recognition.total_lines);
  add_mismatch(snapshot.recognition_total_words != result.recognition.total_words);
  add_mismatch(snapshot.recognition_total_blobs != result.recognition.total_blobs);
  add_mismatch(snapshot.recognition_text != result.recognition.utf8_text);
  add_mismatch(!snapshot.plain_text.empty() && snapshot.plain_text != result.plain_text);
  add_mismatch(!snapshot.json.empty() && snapshot.json != result.json);
  add_mismatch(snapshot.pipeline_route != result.pipeline_route);
  add_mismatch(snapshot.pipeline_trace.size() != result.pipeline_trace.size());
  add_mismatch(snapshot.recognition_zones.size() != result.recognition.zones.size());

  std::vector<recognition::BridgeZoneRecord> result_bridge;
  const preprocess::StatusCode bridge_export_status =
      recognition::Drs15Recognizer::ExportRecognizedResult(result.recognition, &result_bridge);
  if (bridge_export_status == preprocess::StatusCode::kOk) {
    recognition::RecognitionDiffSummary recognition_diff;
    const preprocess::StatusCode compare_status =
        recognition::Drs15Recognizer::CompareBridgeResults(
            snapshot.recognition_zones, result_bridge, &recognition_diff);
    if (compare_status == preprocess::StatusCode::kOk) {
      diff.recognition_equivalent = recognition_diff.equivalent;
      diff.recognition_field_mismatches = recognition_diff.field_mismatches;
      diff.recognition_zone_metadata_mismatches = recognition_diff.zone_metadata_mismatches;
      diff.recognition_line_text_mismatches = recognition_diff.line_text_mismatches;
      diff.recognition_word_text_mismatches = recognition_diff.word_text_mismatches;
      diff.recognition_summary = recognition_diff.summary;
      add_mismatch(!recognition_diff.equivalent);
    } else {
      diff.recognition_equivalent = false;
      diff.recognition_summary = "recognition_compare_failed";
      add_mismatch(true);
    }
  } else {
    diff.recognition_equivalent = false;
    diff.recognition_summary = "recognition_export_failed";
    add_mismatch(true);
  }

  std::ostringstream summary;
  summary << "mismatches=" << diff.field_mismatches
          << ",stage_delta=" << diff.stage_count_delta
          << ",zone_delta=" << diff.zone_count_delta
          << ",line_delta=" << diff.line_count_delta
          << ",word_delta=" << diff.word_count_delta
          << ",blob_delta=" << diff.blob_count_delta
          << ",text_len_delta=" << diff.text_length_delta
          << ",recognition_equivalent=" << (diff.recognition_equivalent ? 1 : 0)
          << ",recognition_mismatches=" << diff.recognition_field_mismatches;
  diff.summary = summary.str();
  *out_diff = diff;
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode Drs15Pipeline::ReplaySnapshot(
    const PipelineResultSnapshot& snapshot,
    PipelineResult* out_result,
    PipelineSnapshotDiff* out_diff) {
  if (out_result == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  PipelineResultSnapshot normalized = snapshot;
  const preprocess::StatusCode validate_status = ValidateSnapshot(&normalized, nullptr);
  if (validate_status != preprocess::StatusCode::kOk) {
    return validate_status;
  }
  const preprocess::StatusCode read_status = ReadSnapshot(normalized, out_result);
  if (read_status != preprocess::StatusCode::kOk) {
    return read_status;
  }
  if (out_diff != nullptr) {
    return CompareSnapshotToResult(normalized, *out_result, out_diff);
  }
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode Drs15Pipeline::BuildOutputPipelineContext(
    const PipelineResult& result,
    output::OutputPipelineContext* out_context) {
  if (out_context == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  output::OutputPipelineContext context;
  context.route = result.pipeline_route;
  context.used_autolang_partial_ocr = result.used_autolang_partial_ocr;
  context.used_script_branch_fallback = result.used_script_branch_fallback;
  context.used_branch_line_reconcile = result.used_branch_line_reconcile;
  context.postprocess_applied = result.postprocess_applied;
  context.has_postprocess_provenance = result.has_postprocess_provenance;
  context.postprocess_provenance_json = result.postprocess_provenance_json;
  context.primary_branch_quality = result.primary_branch_quality;
  context.fallback_branch_quality = result.fallback_branch_quality;
  context.reconciled_branch_quality = result.reconciled_branch_quality;
  context.reconciled_line_count = result.reconciled_line_count;
  context.reconciled_zone_pairs = result.reconciled_zone_pairs;
  context.reconcile_conflict_count = result.reconcile_conflict_count;
  context.stage_events.reserve(result.pipeline_trace.size());
  for (const PipelineStageTrace& stage : result.pipeline_trace) {
    output::OutputPipelineStageEvent event;
    event.stage = stage.stage;
    event.status = StatusCodeToString(stage.status);
    event.zones = stage.zones;
    event.lines = stage.lines;
    event.words = stage.words;
    event.blobs = stage.blobs;
    event.quality = stage.quality;
    event.details = stage.details;
    context.stage_events.push_back(std::move(event));
  }

  const preprocess::StatusCode status =
      output::Drs15OutputBuilder::ValidatePipelineContext(&context, nullptr);
  if (status != preprocess::StatusCode::kOk) {
    return status;
  }
  *out_context = std::move(context);
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode Drs15Pipeline::BuildReplayDiffContext(
    const PipelineSnapshotDiff& diff,
    output::OutputReplayDiffContext* out_context) {
  if (out_context == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  output::OutputReplayDiffContext context;
  context.available = true;
  context.equivalent = diff.equivalent;
  context.field_mismatches = std::max(0, diff.field_mismatches);
  context.recognition_field_mismatches = std::max(0, diff.recognition_field_mismatches);
  context.line_count_delta = diff.line_count_delta;
  context.word_count_delta = diff.word_count_delta;
  context.text_length_delta = diff.text_length_delta;
  context.summary = diff.summary;
  context.recognition_summary = diff.recognition_summary;
  *out_context = std::move(context);
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode Drs15Pipeline::ExportAuditBundle(
    const PipelineResult& result,
    output::OutputProfile profile,
    PipelineAuditBundle* out_bundle,
    const output::OutputOptions* overrides,
    bool pretty_manifest_json,
    bool include_replay_self_check,
    bool pretty_bundle_json) {
  if (out_bundle == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  PipelineAuditBundle bundle;
  preprocess::StatusCode status = output::Drs15OutputBuilder::ExportAuditArtifacts(
      result.recognition,
      profile,
      &bundle.output_artifacts,
      overrides,
      pretty_manifest_json);
  if (status != preprocess::StatusCode::kOk) {
    return status;
  }

  status = BuildOutputPipelineContext(result, &bundle.pipeline_context);
  if (status != preprocess::StatusCode::kOk) {
    return status;
  }
  bundle.has_pipeline_context = true;

  output::OutputReplayDiffContext replay_context;
  output::OutputReplayDiffContext* replay_ptr = nullptr;
  if (include_replay_self_check) {
    PipelineResultSnapshot snapshot;
    status = ExportSnapshot(result, &snapshot);
    if (status == preprocess::StatusCode::kOk) {
      PipelineSnapshotDiff diff;
      status = CompareSnapshotToResult(snapshot, result, &diff);
      if (status == preprocess::StatusCode::kOk) {
        status = BuildReplayDiffContext(diff, &replay_context);
        if (status == preprocess::StatusCode::kOk) {
          bundle.has_replay_diff = true;
          bundle.replay_diff = replay_context;
          replay_ptr = &bundle.replay_diff;
        }
      }
    }
    if (status != preprocess::StatusCode::kOk) {
      return status;
    }
  }

  status = output::Drs15OutputBuilder::MergePipelineContextIntoArtifacts(
      &bundle.output_artifacts,
      bundle.pipeline_context,
      replay_ptr,
      pretty_bundle_json);
  if (status != preprocess::StatusCode::kOk) {
    return status;
  }

  status = ValidateAuditBundle(&bundle, nullptr);
  if (status != preprocess::StatusCode::kOk) {
    return status;
  }
  bundle.bundle_json = bundle.output_artifacts.unified_audit_json;

  *out_bundle = std::move(bundle);
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode Drs15Pipeline::ExportAuditBundleFromSnapshot(
    const PipelineResultSnapshot& snapshot,
    output::OutputProfile profile,
    PipelineAuditBundle* out_bundle,
    const output::OutputOptions* overrides,
    bool pretty_manifest_json,
    bool pretty_bundle_json) {
  if (out_bundle == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  PipelineResultSnapshot normalized = snapshot;
  preprocess::StatusCode status = ValidateSnapshot(&normalized, nullptr);
  if (status != preprocess::StatusCode::kOk) {
    return status;
  }

  PipelineResult restored;
  status = ReadSnapshot(normalized, &restored);
  if (status != preprocess::StatusCode::kOk) {
    return status;
  }

  PipelineSnapshotDiff replay_diff;
  status = CompareSnapshotToResult(normalized, restored, &replay_diff);
  if (status != preprocess::StatusCode::kOk) {
    return status;
  }

  PipelineAuditBundle bundle;
  status = ExportAuditBundle(
      restored,
      profile,
      &bundle,
      overrides,
      pretty_manifest_json,
      false,
      pretty_bundle_json);
  if (status != preprocess::StatusCode::kOk) {
    return status;
  }

  status = BuildReplayDiffContext(replay_diff, &bundle.replay_diff);
  if (status != preprocess::StatusCode::kOk) {
    return status;
  }
  bundle.has_replay_diff = true;

  status = output::Drs15OutputBuilder::MergePipelineContextIntoArtifacts(
      &bundle.output_artifacts,
      bundle.pipeline_context,
      &bundle.replay_diff,
      pretty_bundle_json);
  if (status != preprocess::StatusCode::kOk) {
    return status;
  }

  status = ValidateAuditBundle(&bundle, nullptr);
  if (status != preprocess::StatusCode::kOk) {
    return status;
  }
  bundle.bundle_json = bundle.output_artifacts.unified_audit_json;

  *out_bundle = std::move(bundle);
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode Drs15Pipeline::ValidateAuditBundle(
    PipelineAuditBundle* io_bundle,
    PipelineAuditBundleValidationReport* out_report) {
  if (io_bundle == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  PipelineAuditBundleValidationReport report;
  report.ok = true;
  report.message = "ok";

  output::OutputArtifactValidationReport artifact_report;
  preprocess::StatusCode status =
      output::Drs15OutputBuilder::ValidateAuditArtifacts(
          &io_bundle->output_artifacts, &artifact_report);
  if (status != preprocess::StatusCode::kOk) {
    return status;
  }
  report.fixed_fields += artifact_report.fixed_fields;

  if (!io_bundle->has_pipeline_context &&
      io_bundle->output_artifacts.has_pipeline_context) {
    io_bundle->has_pipeline_context = true;
    ++report.fixed_fields;
  }
  if (!io_bundle->has_replay_diff &&
      io_bundle->output_artifacts.has_replay_diff) {
    io_bundle->has_replay_diff = true;
    ++report.fixed_fields;
  }

  if (io_bundle->has_pipeline_context) {
    output::OutputArtifactValidationReport context_report;
    status = output::Drs15OutputBuilder::ValidatePipelineContext(
        &io_bundle->pipeline_context, &context_report);
    if (status != preprocess::StatusCode::kOk) {
      return status;
    }
    report.fixed_fields += context_report.fixed_fields;
  }

  if (io_bundle->has_replay_diff) {
    io_bundle->replay_diff.available = true;
    io_bundle->replay_diff.field_mismatches =
        std::max(0, io_bundle->replay_diff.field_mismatches);
    io_bundle->replay_diff.recognition_field_mismatches =
        std::max(0, io_bundle->replay_diff.recognition_field_mismatches);
  }

  if (io_bundle->bundle_json.empty()) {
    io_bundle->bundle_json = io_bundle->output_artifacts.unified_audit_json;
    if (io_bundle->bundle_json.empty()) {
      io_bundle->bundle_json = output::Drs15OutputBuilder::BuildAuditEnvelopeJson(
          io_bundle->output_artifacts, false);
    }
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

preprocess::StatusCode Drs15Pipeline::SerializeAuditBundle(
    const PipelineAuditBundle& bundle,
    std::string* out_payload) {
  if (out_payload == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  PipelineAuditBundle normalized = bundle;
  const preprocess::StatusCode status = ValidateAuditBundle(&normalized, nullptr);
  if (status != preprocess::StatusCode::kOk) {
    return status;
  }

  const output::OutputAuditArtifacts& artifacts = normalized.output_artifacts;
  std::string payload;
  payload.reserve(4096);
  payload.append(kAuditBundleHeader);
  payload.push_back('\n');

  AppendBundleIntField(
      &payload, "art.profile", static_cast<int>(artifacts.profile));
  AppendBundleField(&payload, "art.plain_text", artifacts.plain_text);
  AppendBundleField(&payload, "art.json", artifacts.json);
  AppendBundleField(&payload, "art.zone_manifest_csv", artifacts.zone_manifest_csv);
  AppendBundleField(&payload, "art.zone_manifest_json", artifacts.zone_manifest_json);
  AppendBundleBoolField(&payload, "art.has_pipeline_context", artifacts.has_pipeline_context);
  AppendBundleField(&payload, "art.pipeline_context_json", artifacts.pipeline_context_json);
  AppendBundleBoolField(&payload, "art.has_replay_diff", artifacts.has_replay_diff);
  AppendBundleField(&payload, "art.replay_diff_json", artifacts.replay_diff_json);
  AppendBundleField(&payload, "art.replay_diff_summary", artifacts.replay_diff_summary);
  AppendBundleBoolField(&payload, "art.replay_equivalent", artifacts.replay_equivalent);
  AppendBundleIntField(&payload, "art.replay_field_mismatches", artifacts.replay_field_mismatches);
  AppendBundleField(&payload, "art.unified_audit_json", artifacts.unified_audit_json);

  AppendBundleIntField(
      &payload, "art.summary.profile", static_cast<int>(artifacts.summary.profile));
  AppendBundleIntField(&payload, "art.summary.json_bytes", artifacts.summary.json_bytes);
  AppendBundleIntField(&payload, "art.summary.zone_count", artifacts.summary.zone_count);
  AppendBundleIntField(&payload, "art.summary.line_count", artifacts.summary.line_count);
  AppendBundleIntField(&payload, "art.summary.word_count", artifacts.summary.word_count);
  AppendBundleIntField(&payload, "art.summary.blob_count", artifacts.summary.blob_count);
  AppendBundleBoolField(&payload, "art.summary.truncated", artifacts.summary.truncated);
  AppendBundleBoolField(
      &payload, "art.summary.includes_trace", artifacts.summary.includes_trace);
  AppendBundleBoolField(
      &payload, "art.summary.includes_graphs", artifacts.summary.includes_graphs);
  AppendBundleBoolField(
      &payload,
      "art.summary.includes_detailed_logs",
      artifacts.summary.includes_detailed_logs);

  AppendBundleIntField(&payload, "art.roots.count", static_cast<int>(artifacts.roots.size()));
  for (size_t i = 0; i < artifacts.roots.size(); ++i) {
    const output::WordRootsOutput& root = artifacts.roots[i];
    const std::string prefix = "art.roots." + std::to_string(i);
    AppendBundleIntField(&payload, prefix + ".line_index", root.line_index);
    AppendBundleIntField(&payload, prefix + ".word_index", root.word_index);
    AppendBundleIntField(&payload, prefix + ".count", static_cast<int>(root.roots.size()));
    for (size_t ri = 0; ri < root.roots.size(); ++ri) {
      AppendBundleField(
          &payload, prefix + ".text." + std::to_string(ri), root.roots[ri]);
    }
  }

  AppendBundleBoolField(&payload, "bundle.has_pipeline_context", normalized.has_pipeline_context);
  AppendBundleBoolField(&payload, "bundle.has_replay_diff", normalized.has_replay_diff);

  AppendBundleField(&payload, "ctx.route", normalized.pipeline_context.route);
  AppendBundleBoolField(
      &payload,
      "ctx.used_autolang_partial_ocr",
      normalized.pipeline_context.used_autolang_partial_ocr);
  AppendBundleBoolField(
      &payload,
      "ctx.used_script_branch_fallback",
      normalized.pipeline_context.used_script_branch_fallback);
  AppendBundleBoolField(
      &payload,
      "ctx.used_branch_line_reconcile",
      normalized.pipeline_context.used_branch_line_reconcile);
  AppendBundleBoolField(
      &payload,
      "ctx.postprocess_applied",
      normalized.pipeline_context.postprocess_applied);
  AppendBundleBoolField(
      &payload,
      "ctx.has_postprocess_provenance",
      normalized.pipeline_context.has_postprocess_provenance);
  AppendBundleField(
      &payload,
      "ctx.postprocess_provenance_json",
      normalized.pipeline_context.postprocess_provenance_json);
  AppendBundleField(
      &payload,
      "ctx.primary_branch_quality",
      std::to_string(normalized.pipeline_context.primary_branch_quality));
  AppendBundleField(
      &payload,
      "ctx.fallback_branch_quality",
      std::to_string(normalized.pipeline_context.fallback_branch_quality));
  AppendBundleField(
      &payload,
      "ctx.reconciled_branch_quality",
      std::to_string(normalized.pipeline_context.reconciled_branch_quality));
  AppendBundleIntField(
      &payload,
      "ctx.reconciled_line_count",
      normalized.pipeline_context.reconciled_line_count);
  AppendBundleIntField(
      &payload,
      "ctx.reconciled_zone_pairs",
      normalized.pipeline_context.reconciled_zone_pairs);
  AppendBundleIntField(
      &payload,
      "ctx.reconcile_conflict_count",
      normalized.pipeline_context.reconcile_conflict_count);
  AppendBundleIntField(
      &payload,
      "ctx.stage_events.count",
      static_cast<int>(normalized.pipeline_context.stage_events.size()));
  for (size_t i = 0; i < normalized.pipeline_context.stage_events.size(); ++i) {
    const output::OutputPipelineStageEvent& event =
        normalized.pipeline_context.stage_events[i];
    const std::string prefix = "ctx.stage_events." + std::to_string(i);
    AppendBundleField(&payload, prefix + ".stage", event.stage);
    AppendBundleField(&payload, prefix + ".status", event.status);
    AppendBundleIntField(&payload, prefix + ".zones", event.zones);
    AppendBundleIntField(&payload, prefix + ".lines", event.lines);
    AppendBundleIntField(&payload, prefix + ".words", event.words);
    AppendBundleIntField(&payload, prefix + ".blobs", event.blobs);
    AppendBundleField(&payload, prefix + ".quality", std::to_string(event.quality));
    AppendBundleField(&payload, prefix + ".details", event.details);
  }

  AppendBundleBoolField(&payload, "replay.available", normalized.replay_diff.available);
  AppendBundleBoolField(&payload, "replay.equivalent", normalized.replay_diff.equivalent);
  AppendBundleIntField(&payload, "replay.field_mismatches", normalized.replay_diff.field_mismatches);
  AppendBundleIntField(
      &payload,
      "replay.recognition_field_mismatches",
      normalized.replay_diff.recognition_field_mismatches);
  AppendBundleIntField(&payload, "replay.line_count_delta", normalized.replay_diff.line_count_delta);
  AppendBundleIntField(&payload, "replay.word_count_delta", normalized.replay_diff.word_count_delta);
  AppendBundleIntField(&payload, "replay.text_length_delta", normalized.replay_diff.text_length_delta);
  AppendBundleField(&payload, "replay.summary", normalized.replay_diff.summary);
  AppendBundleField(
      &payload, "replay.recognition_summary", normalized.replay_diff.recognition_summary);

  AppendBundleField(&payload, "bundle.bundle_json", normalized.bundle_json);
  *out_payload = std::move(payload);
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode Drs15Pipeline::DeserializeAuditBundle(
    const std::string& payload,
    PipelineAuditBundle* out_bundle,
    PipelineAuditBundleValidationReport* out_report) {
  if (out_bundle == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  std::unordered_map<std::string, std::string> fields;
  if (!ParseBundlePayload(payload, &fields)) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  PipelineAuditBundle bundle;
  output::OutputAuditArtifacts& artifacts = bundle.output_artifacts;
  artifacts.profile = static_cast<output::OutputProfile>(
      GetIntFieldOrDefault(fields, "art.profile", static_cast<int>(output::OutputProfile::kDefault)));
  artifacts.plain_text = GetStringFieldOrDefault(fields, "art.plain_text");
  artifacts.json = GetStringFieldOrDefault(fields, "art.json");
  artifacts.zone_manifest_csv = GetStringFieldOrDefault(fields, "art.zone_manifest_csv");
  artifacts.zone_manifest_json = GetStringFieldOrDefault(fields, "art.zone_manifest_json");
  artifacts.has_pipeline_context = GetBoolFieldOrDefault(fields, "art.has_pipeline_context", false);
  artifacts.pipeline_context_json = GetStringFieldOrDefault(fields, "art.pipeline_context_json");
  artifacts.has_replay_diff = GetBoolFieldOrDefault(fields, "art.has_replay_diff", false);
  artifacts.replay_diff_json = GetStringFieldOrDefault(fields, "art.replay_diff_json");
  artifacts.replay_diff_summary = GetStringFieldOrDefault(fields, "art.replay_diff_summary");
  artifacts.replay_equivalent = GetBoolFieldOrDefault(fields, "art.replay_equivalent", true);
  artifacts.replay_field_mismatches =
      GetIntFieldOrDefault(fields, "art.replay_field_mismatches", 0);
  artifacts.unified_audit_json = GetStringFieldOrDefault(fields, "art.unified_audit_json");

  artifacts.summary.profile = static_cast<output::OutputProfile>(
      GetIntFieldOrDefault(
          fields, "art.summary.profile", static_cast<int>(output::OutputProfile::kDefault)));
  artifacts.summary.json_bytes = GetIntFieldOrDefault(fields, "art.summary.json_bytes", 0);
  artifacts.summary.zone_count = GetIntFieldOrDefault(fields, "art.summary.zone_count", 0);
  artifacts.summary.line_count = GetIntFieldOrDefault(fields, "art.summary.line_count", 0);
  artifacts.summary.word_count = GetIntFieldOrDefault(fields, "art.summary.word_count", 0);
  artifacts.summary.blob_count = GetIntFieldOrDefault(fields, "art.summary.blob_count", 0);
  artifacts.summary.truncated = GetBoolFieldOrDefault(fields, "art.summary.truncated", false);
  artifacts.summary.includes_trace =
      GetBoolFieldOrDefault(fields, "art.summary.includes_trace", false);
  artifacts.summary.includes_graphs =
      GetBoolFieldOrDefault(fields, "art.summary.includes_graphs", false);
  artifacts.summary.includes_detailed_logs =
      GetBoolFieldOrDefault(fields, "art.summary.includes_detailed_logs", false);

  const int roots_count = std::max(0, GetIntFieldOrDefault(fields, "art.roots.count", 0));
  artifacts.roots.reserve(static_cast<size_t>(roots_count));
  for (int i = 0; i < roots_count; ++i) {
    const std::string prefix = "art.roots." + std::to_string(i);
    output::WordRootsOutput root;
    root.line_index = GetIntFieldOrDefault(fields, prefix + ".line_index", -1);
    root.word_index = GetIntFieldOrDefault(fields, prefix + ".word_index", -1);
    const int text_count = std::max(0, GetIntFieldOrDefault(fields, prefix + ".count", 0));
    for (int ri = 0; ri < text_count; ++ri) {
      root.roots.push_back(
          GetStringFieldOrDefault(fields, prefix + ".text." + std::to_string(ri)));
    }
    artifacts.roots.push_back(std::move(root));
  }

  bundle.has_pipeline_context =
      GetBoolFieldOrDefault(fields, "bundle.has_pipeline_context", false);
  bundle.has_replay_diff = GetBoolFieldOrDefault(fields, "bundle.has_replay_diff", false);

  output::OutputPipelineContext& context = bundle.pipeline_context;
  context.route = GetStringFieldOrDefault(fields, "ctx.route");
  context.used_autolang_partial_ocr =
      GetBoolFieldOrDefault(fields, "ctx.used_autolang_partial_ocr", false);
  context.used_script_branch_fallback =
      GetBoolFieldOrDefault(fields, "ctx.used_script_branch_fallback", false);
  context.used_branch_line_reconcile =
      GetBoolFieldOrDefault(fields, "ctx.used_branch_line_reconcile", false);
  context.postprocess_applied = GetBoolFieldOrDefault(fields, "ctx.postprocess_applied", false);
  context.has_postprocess_provenance =
      GetBoolFieldOrDefault(fields, "ctx.has_postprocess_provenance", false);
  context.postprocess_provenance_json =
      GetStringFieldOrDefault(fields, "ctx.postprocess_provenance_json");
  context.primary_branch_quality =
      GetFloatFieldOrDefault(fields, "ctx.primary_branch_quality", 0.0f);
  context.fallback_branch_quality =
      GetFloatFieldOrDefault(fields, "ctx.fallback_branch_quality", 0.0f);
  context.reconciled_branch_quality =
      GetFloatFieldOrDefault(fields, "ctx.reconciled_branch_quality", 0.0f);
  context.reconciled_line_count =
      GetIntFieldOrDefault(fields, "ctx.reconciled_line_count", 0);
  context.reconciled_zone_pairs =
      GetIntFieldOrDefault(fields, "ctx.reconciled_zone_pairs", 0);
  context.reconcile_conflict_count =
      GetIntFieldOrDefault(fields, "ctx.reconcile_conflict_count", 0);
  const int stage_count =
      std::max(0, GetIntFieldOrDefault(fields, "ctx.stage_events.count", 0));
  context.stage_events.reserve(static_cast<size_t>(stage_count));
  for (int i = 0; i < stage_count; ++i) {
    const std::string prefix = "ctx.stage_events." + std::to_string(i);
    output::OutputPipelineStageEvent event;
    event.stage = GetStringFieldOrDefault(fields, prefix + ".stage");
    event.status = GetStringFieldOrDefault(fields, prefix + ".status");
    event.zones = GetIntFieldOrDefault(fields, prefix + ".zones", 0);
    event.lines = GetIntFieldOrDefault(fields, prefix + ".lines", 0);
    event.words = GetIntFieldOrDefault(fields, prefix + ".words", 0);
    event.blobs = GetIntFieldOrDefault(fields, prefix + ".blobs", 0);
    event.quality = GetFloatFieldOrDefault(fields, prefix + ".quality", 0.0f);
    event.details = GetStringFieldOrDefault(fields, prefix + ".details");
    context.stage_events.push_back(std::move(event));
  }

  output::OutputReplayDiffContext& replay = bundle.replay_diff;
  replay.available = GetBoolFieldOrDefault(fields, "replay.available", false);
  replay.equivalent = GetBoolFieldOrDefault(fields, "replay.equivalent", true);
  replay.field_mismatches = GetIntFieldOrDefault(fields, "replay.field_mismatches", 0);
  replay.recognition_field_mismatches =
      GetIntFieldOrDefault(fields, "replay.recognition_field_mismatches", 0);
  replay.line_count_delta = GetIntFieldOrDefault(fields, "replay.line_count_delta", 0);
  replay.word_count_delta = GetIntFieldOrDefault(fields, "replay.word_count_delta", 0);
  replay.text_length_delta = GetIntFieldOrDefault(fields, "replay.text_length_delta", 0);
  replay.summary = GetStringFieldOrDefault(fields, "replay.summary");
  replay.recognition_summary = GetStringFieldOrDefault(fields, "replay.recognition_summary");

  bundle.bundle_json = GetStringFieldOrDefault(fields, "bundle.bundle_json");

  PipelineAuditBundleValidationReport report;
  const preprocess::StatusCode status = ValidateAuditBundle(&bundle, &report);
  if (status != preprocess::StatusCode::kOk) {
    return status;
  }
  *out_bundle = std::move(bundle);
  if (out_report != nullptr) {
    *out_report = report;
  }
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode Drs15Pipeline::SaveAuditBundleToFile(
    const PipelineAuditBundle& bundle,
    const std::string& path) {
  if (path.empty()) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  std::string payload;
  const preprocess::StatusCode status = SerializeAuditBundle(bundle, &payload);
  if (status != preprocess::StatusCode::kOk) {
    return status;
  }

  std::ofstream out(path, std::ios::binary | std::ios::trunc);
  if (!out.good()) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  out.write(payload.data(), static_cast<std::streamsize>(payload.size()));
  if (!out.good()) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode Drs15Pipeline::LoadAuditBundleFromFile(
    const std::string& path,
    PipelineAuditBundle* out_bundle,
    PipelineAuditBundleValidationReport* out_report) {
  if (path.empty() || out_bundle == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  std::ifstream in(path, std::ios::binary);
  if (!in.good()) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  std::ostringstream buffer;
  buffer << in.rdbuf();
  if (!in.good() && !in.eof()) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  return DeserializeAuditBundle(buffer.str(), out_bundle, out_report);
}

preprocess::StatusCode Drs15Pipeline::CompareAuditBundles(
    const PipelineAuditBundle& lhs,
    const PipelineAuditBundle& rhs,
    PipelineAuditBundleCompareReport* out_report) {
  if (out_report == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  PipelineAuditBundle left = lhs;
  PipelineAuditBundle right = rhs;
  preprocess::StatusCode status = ValidateAuditBundle(&left, nullptr);
  if (status != preprocess::StatusCode::kOk) {
    return status;
  }
  status = ValidateAuditBundle(&right, nullptr);
  if (status != preprocess::StatusCode::kOk) {
    return status;
  }

  PipelineAuditBundleCompareReport report;
  report.root_count_delta = static_cast<int>(left.output_artifacts.roots.size()) -
      static_cast<int>(right.output_artifacts.roots.size());
  report.stage_event_count_delta = static_cast<int>(left.pipeline_context.stage_events.size()) -
      static_cast<int>(right.pipeline_context.stage_events.size());
  report.replay_field_mismatch_delta = left.replay_diff.field_mismatches -
      right.replay_diff.field_mismatches;

  auto add_mismatch = [&report](bool mismatch) {
    if (!mismatch) {
      return;
    }
    report.equivalent = false;
    ++report.mismatches;
  };

  add_mismatch(left.output_artifacts.profile != right.output_artifacts.profile);
  add_mismatch(left.output_artifacts.plain_text != right.output_artifacts.plain_text);
  add_mismatch(left.output_artifacts.json != right.output_artifacts.json);
  add_mismatch(
      left.output_artifacts.zone_manifest_csv != right.output_artifacts.zone_manifest_csv);
  add_mismatch(
      left.output_artifacts.zone_manifest_json != right.output_artifacts.zone_manifest_json);
  add_mismatch(left.output_artifacts.unified_audit_json != right.output_artifacts.unified_audit_json);
  add_mismatch(left.has_pipeline_context != right.has_pipeline_context);
  add_mismatch(left.has_replay_diff != right.has_replay_diff);
  add_mismatch(left.pipeline_context.route != right.pipeline_context.route);
  add_mismatch(left.replay_diff.equivalent != right.replay_diff.equivalent);
  add_mismatch(left.replay_diff.summary != right.replay_diff.summary);
  add_mismatch(left.bundle_json != right.bundle_json);
  add_mismatch(report.root_count_delta != 0);
  add_mismatch(report.stage_event_count_delta != 0);
  add_mismatch(report.replay_field_mismatch_delta != 0);

  std::ostringstream ss;
  ss << "mismatches=" << report.mismatches
     << ",root_delta=" << report.root_count_delta
     << ",stage_event_delta=" << report.stage_event_count_delta
     << ",replay_mismatch_delta=" << report.replay_field_mismatch_delta;
  report.summary = ss.str();
  *out_report = std::move(report);
  return preprocess::StatusCode::kOk;
}

}  // namespace ocr::core::pipeline
