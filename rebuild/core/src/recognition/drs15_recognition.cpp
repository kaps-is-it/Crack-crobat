#include "ocr/core/recognition/drs15_recognition.h"

#include <algorithm>
#include <cctype>
#include <cmath>
#include <deque>
#include <iterator>
#include <limits>
#include <map>
#include <numeric>
#include <set>
#include <sstream>
#include <string>
#include <tuple>
#include <unordered_map>
#include <unordered_set>
#include <utility>
#include <vector>

namespace ocr::core::recognition {

using ocr::core::preprocess::BinarizeResult;
using ocr::core::preprocess::BitImage;
using ocr::core::preprocess::Drs15Preprocessor;
using ocr::core::preprocess::GrayImage;
using ocr::core::preprocess::ImageView;
using ocr::core::preprocess::StatusCode;

namespace {

struct LabelledComponent {
  Rect bbox;
  int area = 0;
};

void RecomputeLineGeometryAndText(Line* line);
int MedianInt(std::vector<int> values);

bool IsValidRect(const Rect& rect) {
  return rect.width > 0 && rect.height > 0;
}

Rect IntersectRect(const Rect& a, const Rect& b) {
  const int x0 = std::max(a.x, b.x);
  const int y0 = std::max(a.y, b.y);
  const int x1 = std::min(a.x + a.width, b.x + b.width);
  const int y1 = std::min(a.y + a.height, b.y + b.height);
  if (x1 <= x0 || y1 <= y0) {
    return Rect{};
  }
  return Rect{x0, y0, x1 - x0, y1 - y0};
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
  const int x1 = std::max(a.x + a.width, b.x + b.width);
  const int y1 = std::max(a.y + a.height, b.y + b.height);
  return Rect{x0, y0, x1 - x0, y1 - y0};
}

int RectCenterY(const Rect& r) {
  return r.y + r.height / 2;
}

int RectRight(const Rect& r) {
  return r.x + r.width;
}

int RectBottom(const Rect& r) {
  return r.y + r.height;
}

int RectCenterX(const Rect& r) {
  return r.x + r.width / 2;
}

std::string DefaultBlobText(const Rect& bbox) {
  if (bbox.height <= 0 || bbox.width <= 0) {
    return "?";
  }
  const float aspect = static_cast<float>(bbox.width) / bbox.height;
  if (aspect < 0.35f) {
    return "|";
  }
  if (aspect > 2.2f) {
    return "-";
  }
  return "x";
}

float ClampConfidence(float v) {
  if (v < 0.0f) {
    return 0.0f;
  }
  if (v > 1.0f) {
    return 1.0f;
  }
  return v;
}

float BlobConfidence(const Rect& bbox, int area) {
  if (bbox.width <= 0 || bbox.height <= 0 || area <= 0) {
    return 0.0f;
  }
  const int box_area = bbox.width * bbox.height;
  if (box_area <= 0) {
    return 0.0f;
  }
  const float fill_ratio = static_cast<float>(area) / box_area;
  const float density_bonus = std::min(fill_ratio, 1.0f);
  const float size_bonus = std::min(static_cast<float>(area) / 64.0f, 1.0f);
  return ClampConfidence(0.25f + 0.4f * density_bonus + 0.35f * size_bonus);
}

int SgCountVisibleChars(const std::string& text) {
  int visible = 0;
  for (unsigned char c : text) {
    if (std::isspace(c) == 0) {
      ++visible;
    }
  }
  return visible;
}

int SgCountPunctChars(const std::string& text) {
  int punct = 0;
  for (unsigned char c : text) {
    if (std::ispunct(c) != 0) {
      ++punct;
    }
  }
  return punct;
}

bool SgHasPlaceholderToken(const std::string& text) {
  for (char c : text) {
    if (c == '?' || c == '|' || c == '_' || c == '~') {
      return true;
    }
  }
  return false;
}

bool SgIsMostlyPunctuation(const std::string& text) {
  const int visible = SgCountVisibleChars(text);
  if (visible <= 0) {
    return false;
  }
  const int punct = SgCountPunctChars(text);
  return punct * 4 >= visible * 3;
}

struct SgBlobBitmapStats {
  int width = 0;
  int height = 0;
  int foreground_pixels = 0;
  int border_foreground = 0;
  int row_transitions = 0;
  int col_transitions = 0;
  float fill_ratio = 0.0f;
  float border_density = 0.0f;
  float transition_density = 0.0f;
  float compactness = 0.0f;
};

SgBlobBitmapStats DrsSgBlobsBitmap(
    const BitImage& binary,
    const Blob& blob,
    const Rect& bounds,
    int pad_px) {
  // drs_sg_blobs_bitmap parity: compute local bitmap statistics for OCR-quality weighting.
  SgBlobBitmapStats stats;
  if (!IsValidRect(blob.bbox) || !IsValidRect(bounds) ||
      binary.width <= 0 || binary.height <= 0) {
    return stats;
  }

  const int pad = std::max(0, pad_px);
  Rect probe{blob.bbox.x - pad, blob.bbox.y - pad, blob.bbox.width + 2 * pad, blob.bbox.height + 2 * pad};
  probe = IntersectRect(probe, bounds);
  probe = IntersectRect(probe, Rect{0, 0, binary.width, binary.height});
  if (!IsValidRect(probe)) {
    return stats;
  }

  stats.width = probe.width;
  stats.height = probe.height;
  const int pixels = std::max(1, stats.width * stats.height);

  for (int y = probe.y; y < probe.y + probe.height; ++y) {
    bool prev = false;
    bool has_prev = false;
    for (int x = probe.x; x < probe.x + probe.width; ++x) {
      const bool fg = binary.Get(x, y);
      if (fg) {
        ++stats.foreground_pixels;
        const bool border = (x == probe.x || x + 1 == probe.x + probe.width ||
                             y == probe.y || y + 1 == probe.y + probe.height);
        if (border) {
          ++stats.border_foreground;
        }
      }
      if (has_prev && fg != prev) {
        ++stats.row_transitions;
      }
      prev = fg;
      has_prev = true;
    }
  }

  for (int x = probe.x; x < probe.x + probe.width; ++x) {
    bool prev = false;
    bool has_prev = false;
    for (int y = probe.y; y < probe.y + probe.height; ++y) {
      const bool fg = binary.Get(x, y);
      if (has_prev && fg != prev) {
        ++stats.col_transitions;
      }
      prev = fg;
      has_prev = true;
    }
  }

  stats.fill_ratio =
      static_cast<float>(stats.foreground_pixels) / static_cast<float>(pixels);
  const int perimeter = std::max(1, 2 * (probe.width + probe.height));
  stats.border_density =
      static_cast<float>(stats.border_foreground) / static_cast<float>(perimeter);
  const int max_transitions = std::max(1, probe.width * probe.height);
  stats.transition_density =
      static_cast<float>(stats.row_transitions + stats.col_transitions) /
      static_cast<float>(max_transitions);

  const float area = std::max(1, blob.area);
  const float box_area = std::max(1, blob.bbox.width * blob.bbox.height);
  stats.compactness = ClampConfidence(area / box_area);
  return stats;
}

float DrsSgBlobsOcrScore(const Blob& blob, const SgBlobBitmapStats& stats) {
  // drs_sg_blobs_ocr_score parity: derive OCR confidence from bitmap geometry and token signal.
  float fill_score = 0.0f;
  if (stats.fill_ratio > 0.0f) {
    const float target = 0.30f;
    const float delta = std::fabs(stats.fill_ratio - target);
    fill_score = ClampConfidence(1.0f - std::min(1.0f, delta / 0.30f));
  }
  const float transition_score =
      ClampConfidence(std::min(1.0f, stats.transition_density * 6.0f));
  const float border_penalty =
      ClampConfidence(std::max(0.0f, stats.border_density - 0.42f));
  const bool placeholder = SgHasPlaceholderToken(blob.text);
  const float placeholder_penalty = placeholder ? 0.14f : 0.0f;
  const float punctuation_penalty =
      SgIsMostlyPunctuation(blob.text) ? 0.10f : 0.0f;

  return ClampConfidence(
      blob.confidence * 0.42f +
      fill_score * 0.22f +
      transition_score * 0.20f +
      stats.compactness * 0.16f -
      border_penalty * 0.10f -
      placeholder_penalty -
      punctuation_penalty);
}

float DrsSgBlobsOcrWeight(
    const Blob& blob,
    const SgBlobBitmapStats& stats,
    const RecognitionOptions& options) {
  // drs_sg_blobs_ocr_weight parity: convert OCR score to confidence scaling weight.
  const float score = DrsSgBlobsOcrScore(blob, stats);
  const float gain = ClampConfidence(options.sg_blob_weight_gain);
  const float centered = (score - 0.5f) * 2.0f;
  return std::clamp(1.0f + centered * gain, 0.62f, 1.42f);
}

bool DrsSgBlobsDropcap(
    const Blob& blob,
    const std::vector<Blob>& blobs,
    const RecognitionOptions& options) {
  // drs_sg_blobs_dropcap parity: detect oversized initial cap-like blobs.
  if (!options.enable_sg_dropcap_detection || !IsValidRect(blob.bbox) || blobs.size() < 2u) {
    return false;
  }
  int min_x = blob.bbox.x;
  for (const Blob& other : blobs) {
    if (IsValidRect(other.bbox)) {
      min_x = std::min(min_x, other.bbox.x);
    }
  }
  const bool near_left_margin = blob.bbox.x <= min_x + std::max(6, blob.bbox.width / 2);
  if (!near_left_margin) {
    return false;
  }

  std::vector<int> neighbor_areas;
  std::vector<int> neighbor_heights;
  neighbor_areas.reserve(blobs.size());
  neighbor_heights.reserve(blobs.size());
  for (const Blob& other : blobs) {
    if (&other == &blob || !IsValidRect(other.bbox)) {
      continue;
    }
    const int overlap = std::min(RectBottom(blob.bbox), RectBottom(other.bbox)) -
        std::max(blob.bbox.y, other.bbox.y);
    const int min_h = std::max(1, std::min(blob.bbox.height, other.bbox.height));
    if (overlap * 3 < min_h) {
      continue;
    }
    neighbor_areas.push_back(std::max(1, other.area));
    neighbor_heights.push_back(std::max(1, other.bbox.height));
  }
  if (neighbor_areas.empty() || neighbor_heights.empty()) {
    return false;
  }

  const int median_area = std::max(1, MedianInt(std::move(neighbor_areas)));
  const int median_height = std::max(1, MedianInt(std::move(neighbor_heights)));
  const float area_ratio = static_cast<float>(std::max(1, blob.area)) /
      static_cast<float>(median_area);
  const float height_ratio = static_cast<float>(std::max(1, blob.bbox.height)) /
      static_cast<float>(median_height);

  return area_ratio >= std::max(1.1f, options.sg_dropcap_area_ratio) &&
      height_ratio >= 1.30f;
}

bool DrsSgBlobsDropcapI(
    const Blob& blob,
    const std::vector<Blob>& blobs,
    const RecognitionOptions& options) {
  // drs_sg_blobs_dropcap_i parity: stricter variant for isolated drop-cap hints.
  if (!DrsSgBlobsDropcap(blob, blobs, options)) {
    return false;
  }
  int nearby = 0;
  for (const Blob& other : blobs) {
    if (&other == &blob || !IsValidRect(other.bbox)) {
      continue;
    }
    const int dx = std::abs(RectCenterX(blob.bbox) - RectCenterX(other.bbox));
    const int dy = std::abs(RectCenterY(blob.bbox) - RectCenterY(other.bbox));
    if (dx <= blob.bbox.width * 2 && dy <= blob.bbox.height) {
      ++nearby;
    }
  }
  return nearby <= 2;
}

bool DrsSgBlobsRejectSol(
    const Blob& blob,
    const SgBlobBitmapStats& stats,
    float ocr_score,
    const RecognitionOptions& options) {
  // drs_sg_blobs_reject_sol parity: reject weak punctuation/noise blob solutions.
  if (!options.enable_sg_reject_solution) {
    return false;
  }
  const int visible = std::max(1, SgCountVisibleChars(blob.text));
  const int punct = SgCountPunctChars(blob.text);
  const float punct_ratio = static_cast<float>(punct) / static_cast<float>(visible);
  const bool mostly_punct = punct_ratio >= ClampConfidence(options.sg_reject_sol_max_punct_ratio);
  const bool placeholder = SgHasPlaceholderToken(blob.text);
  const bool weak_fill = stats.fill_ratio < ClampConfidence(options.sg_reject_sol_min_fill_ratio);
  const bool weak_conf = ocr_score < std::max(0.05f, options.sg_blob_min_ocr_score * 0.65f);
  const bool tiny = blob.area <= 3 || blob.bbox.width <= 1 || blob.bbox.height <= 1;
  return tiny || (weak_fill && weak_conf && (mostly_punct || placeholder));
}

float DrsSgLineiInterval(const Line& line) {
  // drs_sg_linei_interval parity: normalized interval variance across adjacent words.
  if (line.words.size() < 3u) {
    return 0.0f;
  }
  std::vector<int> gaps;
  gaps.reserve(line.words.size());
  for (size_t i = 1; i < line.words.size(); ++i) {
    const int gap = line.words[i].bbox.x - RectRight(line.words[i - 1].bbox);
    gaps.push_back(std::max(0, gap));
  }
  if (gaps.empty()) {
    return 0.0f;
  }
  float mean = 0.0f;
  for (int gap : gaps) {
    mean += static_cast<float>(gap);
  }
  mean /= static_cast<float>(gaps.size());
  if (mean <= 0.01f) {
    return 0.0f;
  }
  float variance = 0.0f;
  for (int gap : gaps) {
    const float delta = static_cast<float>(gap) - mean;
    variance += delta * delta;
  }
  variance /= static_cast<float>(gaps.size());
  const float sigma = std::sqrt(std::max(0.0f, variance));
  return sigma / mean;
}

void DrsSgBlobsPentabs(Line* io_line, const RecognitionOptions& options) {
  // drs_sg_blobs_pentabs parity: penalize interval-unstable lines and weak punctuation words.
  if (!options.enable_sg_pentabs || io_line == nullptr || io_line->words.size() < 3u) {
    return;
  }
  Line& line = *io_line;
  const float interval = DrsSgLineiInterval(line);
  if (interval < std::max(0.01f, options.sg_pentabs_line_interval_threshold)) {
    return;
  }

  const float penalty = ClampConfidence(options.sg_pentabs_line_penalty) *
      ClampConfidence(std::min(1.0f, interval / 4.0f));
  for (Word& word : line.words) {
    const bool punct = SgIsMostlyPunctuation(word.text);
    const bool placeholder = SgHasPlaceholderToken(word.text);
    if (!(punct || placeholder || word.confidence < 0.45f)) {
      continue;
    }
    word.confidence = ClampConfidence(word.confidence - penalty * 0.75f);
    for (Blob& blob : word.blobs) {
      blob.confidence = ClampConfidence(blob.confidence - penalty);
    }
  }
  line.confidence = ClampConfidence(line.confidence - penalty);
}

void RunSgBlobsPentabsPass(RecognitionResult* result, const RecognitionOptions& options) {
  if (result == nullptr || !options.enable_sg_pentabs) {
    return;
  }
  for (Zone& zone : result->zones) {
    for (Line& line : zone.lines) {
      DrsSgBlobsPentabs(&line, options);
      RecomputeLineGeometryAndText(&line);
    }
  }
}

void RunSgBlobQualityPass(
    std::vector<Blob>* io_blobs,
    const BitImage& binary,
    const Rect& roi,
    const RecognitionOptions& options) {
  if (io_blobs == nullptr || io_blobs->empty() || !options.enable_sg_blob_quality_analysis) {
    return;
  }

  struct ScoredBlob {
    Blob blob;
    float score = 0.0f;
  };

  const std::vector<Blob> original_blobs = *io_blobs;
  std::vector<ScoredBlob> kept;
  kept.reserve(original_blobs.size());
  int rejected = 0;
  const int max_rejects = std::max(0, options.sg_max_rejected_blobs);
  const int pad = std::max(0, options.sg_blob_bitmap_pad_px);

  for (const Blob& src_blob : original_blobs) {
    Blob blob = src_blob;
    const SgBlobBitmapStats stats = DrsSgBlobsBitmap(binary, blob, roi, pad);
    const float score = DrsSgBlobsOcrScore(blob, stats);
    const float weight = DrsSgBlobsOcrWeight(blob, stats, options);

    const float weighted = ClampConfidence(blob.confidence * weight);
    blob.confidence = ClampConfidence(std::max(weighted, score * 0.70f));

    if (options.enable_sg_dropcap_detection &&
        (DrsSgBlobsDropcap(blob, original_blobs, options) ||
         DrsSgBlobsDropcapI(blob, original_blobs, options))) {
      blob.confidence = std::min(blob.confidence, ClampConfidence(options.sg_dropcap_max_confidence));
    }

    if (DrsSgBlobsRejectSol(blob, stats, score, options) && rejected < max_rejects) {
      ++rejected;
      continue;
    }
    if (blob.confidence < ClampConfidence(options.sg_blob_min_ocr_score) &&
        SgIsMostlyPunctuation(blob.text) &&
        rejected < max_rejects) {
      ++rejected;
      continue;
    }

    kept.push_back(ScoredBlob{std::move(blob), score});
  }

  if (kept.empty()) {
    // Preserve at least one blob to avoid collapsing recognition output.
    float best_score = -1.0f;
    Blob best_blob;
    for (const Blob& src_blob : original_blobs) {
      const SgBlobBitmapStats stats = DrsSgBlobsBitmap(binary, src_blob, roi, pad);
      const float score = DrsSgBlobsOcrScore(src_blob, stats);
      if (score > best_score) {
        best_score = score;
        best_blob = src_blob;
      }
    }
    io_blobs->clear();
    io_blobs->push_back(std::move(best_blob));
    return;
  }

  std::vector<Blob> filtered;
  filtered.reserve(kept.size());
  for (ScoredBlob& scored : kept) {
    filtered.push_back(std::move(scored.blob));
  }
  std::sort(filtered.begin(), filtered.end(), [](const Blob& a, const Blob& b) {
    if (a.bbox.y != b.bbox.y) {
      return a.bbox.y < b.bbox.y;
    }
    return a.bbox.x < b.bbox.x;
  });
  *io_blobs = std::move(filtered);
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

Rect NormalizeRect(Rect rect) {
  if (rect.width < 0) {
    rect.x += rect.width;
    rect.width = -rect.width;
  }
  if (rect.height < 0) {
    rect.y += rect.height;
    rect.height = -rect.height;
  }
  return rect;
}

std::string BuildWordTextFromBlobs(const std::vector<Blob>& blobs) {
  std::string text;
  for (const Blob& blob : blobs) {
    const std::string token = NormalizeSpaces(blob.text);
    if (!token.empty()) {
      text += token;
    }
  }
  return NormalizeSpaces(text);
}

std::string BuildBridgeWordTextFromBlobs(const std::vector<BridgeBlobRecord>& blobs) {
  std::string text;
  for (const BridgeBlobRecord& blob : blobs) {
    const std::string token = NormalizeSpaces(blob.text);
    if (!token.empty()) {
      text += token;
    }
  }
  return NormalizeSpaces(text);
}

void AddInitialAlternative(
    const std::string& text,
    float confidence,
    std::vector<TextAlternative>* alternatives) {
  if (alternatives == nullptr || text.empty()) {
    return;
  }
  alternatives->clear();
  alternatives->push_back(TextAlternative{text, ClampConfidence(confidence), UpdateSource::kRecognizer});
}

std::vector<LabelledComponent> ExtractComponents(
    const preprocess::BitImage& binary,
    const Rect& roi,
    int min_area,
    int min_height) {
  std::vector<LabelledComponent> components;
  if (binary.width <= 0 || binary.height <= 0 || !IsValidRect(roi)) {
    return components;
  }

  const int x0 = roi.x;
  const int y0 = roi.y;
  const int x1 = roi.x + roi.width;
  const int y1 = roi.y + roi.height;

  const int roi_width = roi.width;
  const int roi_height = roi.height;
  std::vector<uint8_t> visited(static_cast<size_t>(roi_width) * roi_height, 0);

  auto visited_idx = [roi_width](int x, int y) -> size_t {
    return static_cast<size_t>(y) * roi_width + x;
  };

  const int kDx[8] = {-1, 0, 1, -1, 1, -1, 0, 1};
  const int kDy[8] = {-1, -1, -1, 0, 0, 1, 1, 1};

  for (int y = y0; y < y1; ++y) {
    for (int x = x0; x < x1; ++x) {
      if (!binary.Get(x, y)) {
        continue;
      }
      const int local_x = x - x0;
      const int local_y = y - y0;
      const size_t seed_idx = visited_idx(local_x, local_y);
      if (visited[seed_idx] != 0) {
        continue;
      }

      std::deque<std::pair<int, int>> queue;
      queue.push_back({x, y});
      visited[seed_idx] = 1;

      int min_x = x;
      int max_x = x;
      int min_y = y;
      int max_y = y;
      int area = 0;

      while (!queue.empty()) {
        const auto [cx, cy] = queue.front();
        queue.pop_front();
        ++area;
        min_x = std::min(min_x, cx);
        max_x = std::max(max_x, cx);
        min_y = std::min(min_y, cy);
        max_y = std::max(max_y, cy);

        for (int k = 0; k < 8; ++k) {
          const int nx = cx + kDx[k];
          const int ny = cy + kDy[k];
          if (nx < x0 || nx >= x1 || ny < y0 || ny >= y1) {
            continue;
          }
          if (!binary.Get(nx, ny)) {
            continue;
          }
          const int nlocal_x = nx - x0;
          const int nlocal_y = ny - y0;
          const size_t nidx = visited_idx(nlocal_x, nlocal_y);
          if (visited[nidx] != 0) {
            continue;
          }
          visited[nidx] = 1;
          queue.push_back({nx, ny});
        }
      }

      const Rect bbox{min_x, min_y, max_x - min_x + 1, max_y - min_y + 1};
      if (area >= min_area && bbox.height >= min_height) {
        components.push_back(LabelledComponent{bbox, area});
      }
    }
  }

  return components;
}

Word MakeWordFromBlobs(const std::vector<Blob>& blobs, size_t start, size_t end) {
  Word word;
  if (start >= end || end > blobs.size()) {
    return word;
  }
  float confidence_sum = 0.0f;
  for (size_t i = start; i < end; ++i) {
    word.blobs.push_back(blobs[i]);
    word.bbox = UnionRect(word.bbox, blobs[i].bbox);
    word.text += blobs[i].text;
    confidence_sum += blobs[i].confidence;
  }
  if (!word.blobs.empty()) {
    word.confidence = ClampConfidence(confidence_sum / word.blobs.size());
  }
  return word;
}

Line MakeLineFromBlobs(std::vector<Blob> blobs, int max_word_gap_px) {
  Line line;
  if (blobs.empty()) {
    return line;
  }
  std::sort(blobs.begin(), blobs.end(), [](const Blob& a, const Blob& b) {
    if (a.bbox.x != b.bbox.x) {
      return a.bbox.x < b.bbox.x;
    }
    return a.bbox.y < b.bbox.y;
  });

  size_t start = 0;
  for (size_t i = 1; i <= blobs.size(); ++i) {
    bool split = false;
    if (i == blobs.size()) {
      split = true;
    } else {
      const int gap = blobs[i].bbox.x - RectRight(blobs[i - 1].bbox);
      const int dyn = std::max(6, std::min(max_word_gap_px, (blobs[i - 1].bbox.height * 2) / 3));
      if (gap > dyn) {
        split = true;
      }
    }
    if (!split) {
      continue;
    }
    Word word = MakeWordFromBlobs(blobs, start, i);
    if (!word.blobs.empty()) {
      line.bbox = UnionRect(line.bbox, word.bbox);
      line.words.push_back(std::move(word));
    }
    start = i;
  }

  float confidence_sum = 0.0f;
  for (size_t i = 0; i < line.words.size(); ++i) {
    if (i > 0) {
      line.text.push_back(' ');
    }
    line.text += line.words[i].text;
    confidence_sum += line.words[i].confidence;
  }
  if (!line.words.empty()) {
    line.confidence = ClampConfidence(confidence_sum / line.words.size());
  }
  return line;
}

std::vector<Line> BuildLinesFromBlobs(
    std::vector<Blob> blobs,
    int max_line_gap_px,
    int max_word_gap_px) {
  std::vector<Line> lines;
  if (blobs.empty()) {
    return lines;
  }

  std::sort(blobs.begin(), blobs.end(), [](const Blob& a, const Blob& b) {
    const int ay = RectCenterY(a.bbox);
    const int by = RectCenterY(b.bbox);
    if (ay != by) {
      return ay < by;
    }
    return a.bbox.x < b.bbox.x;
  });

  struct LineBucket {
    int center_y = 0;
    Rect bbox;
    std::vector<Blob> blobs;
  };
  std::vector<LineBucket> buckets;

  for (const Blob& blob : blobs) {
    int best_idx = -1;
    int best_score = std::numeric_limits<int>::max();
    const int cy = RectCenterY(blob.bbox);
    for (size_t i = 0; i < buckets.size(); ++i) {
      const int dy = std::abs(cy - buckets[i].center_y);
      if (dy > max_line_gap_px) {
        continue;
      }
      if (dy < best_score) {
        best_score = dy;
        best_idx = static_cast<int>(i);
      }
    }
    if (best_idx < 0) {
      LineBucket bucket;
      bucket.center_y = cy;
      bucket.bbox = blob.bbox;
      bucket.blobs.push_back(blob);
      buckets.push_back(std::move(bucket));
      continue;
    }
    LineBucket& bucket = buckets[best_idx];
    bucket.blobs.push_back(blob);
    bucket.bbox = UnionRect(bucket.bbox, blob.bbox);
    bucket.center_y =
        static_cast<int>((static_cast<long long>(bucket.center_y) * (bucket.blobs.size() - 1) + cy) /
                         static_cast<long long>(bucket.blobs.size()));
  }

  std::sort(buckets.begin(), buckets.end(), [](const LineBucket& a, const LineBucket& b) {
    if (a.bbox.y != b.bbox.y) {
      return a.bbox.y < b.bbox.y;
    }
    return a.bbox.x < b.bbox.x;
  });

  for (LineBucket& bucket : buckets) {
    Line line = MakeLineFromBlobs(std::move(bucket.blobs), max_word_gap_px);
    if (!line.words.empty()) {
      lines.push_back(std::move(line));
    }
  }
  return lines;
}

Rect ExpandRect(const Rect& rect, int pad) {
  if (!IsValidRect(rect)) {
    return Rect{};
  }
  if (pad <= 0) {
    return rect;
  }
  return Rect{
      rect.x - pad,
      rect.y - pad,
      rect.width + pad * 2,
      rect.height + pad * 2,
  };
}

bool RectanglesTouchWithPadding(const Rect& a, const Rect& b, int pad) {
  if (!IsValidRect(a) || !IsValidRect(b)) {
    return false;
  }
  const Rect expanded_a = ExpandRect(a, pad);
  const Rect expanded_b = ExpandRect(b, pad);
  const int x0 = std::max(expanded_a.x, expanded_b.x);
  const int y0 = std::max(expanded_a.y, expanded_b.y);
  const int x1 = std::min(RectRight(expanded_a), RectRight(expanded_b));
  const int y1 = std::min(RectBottom(expanded_a), RectBottom(expanded_b));
  return x1 > x0 && y1 > y0;
}

void RecomputeLineGeometryAndText(Line* line);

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

  zone->bbox = Rect{};
  for (const Line& line : zone->lines) {
    zone->bbox = UnionRect(zone->bbox, line.bbox);
  }
}

Rect ComputeZoneBBoxFromLines(const std::vector<Line>& lines) {
  Rect bbox{};
  for (const Line& line : lines) {
    bbox = UnionRect(bbox, line.bbox);
  }
  return bbox;
}

std::vector<Zone> SplitZoneByDelimiterGap(
    Zone zone,
    const RecognitionOptions& options) {
  std::vector<Zone> out;
  if (!options.enable_zone_delimiter_split) {
    out.push_back(std::move(zone));
    return out;
  }
  const int min_lines = std::max(2, options.zone_delimiter_split_min_lines);
  const int min_gap = std::max(4, options.zone_delimiter_split_min_gap_px);
  if (static_cast<int>(zone.lines.size()) < min_lines) {
    out.push_back(std::move(zone));
    return out;
  }

  struct LineRef {
    size_t index = 0;
    int start = 0;
    int end = 0;
  };
  auto make_refs = [&zone](bool vertical) {
    std::vector<LineRef> refs;
    refs.reserve(zone.lines.size());
    for (size_t i = 0; i < zone.lines.size(); ++i) {
      const Line& line = zone.lines[i];
      if (vertical) {
        refs.push_back(LineRef{i, line.bbox.x, RectRight(line.bbox)});
      } else {
        refs.push_back(LineRef{i, line.bbox.y, RectBottom(line.bbox)});
      }
    }
    std::sort(refs.begin(), refs.end(), [](const LineRef& a, const LineRef& b) {
      if (a.start != b.start) {
        return a.start < b.start;
      }
      return a.end < b.end;
    });
    return refs;
  };

  auto split_by_refs = [&zone](const std::vector<LineRef>& refs, size_t cut_after) {
    Zone a;
    Zone b;
    for (size_t i = 0; i <= cut_after; ++i) {
      a.lines.push_back(zone.lines[refs[i].index]);
    }
    for (size_t i = cut_after + 1; i < refs.size(); ++i) {
      b.lines.push_back(zone.lines[refs[i].index]);
    }
    SortLinesInZone(&a);
    SortLinesInZone(&b);
    return std::pair<Zone, Zone>{std::move(a), std::move(b)};
  };

  // First attempt vertical delimiter split (column split), then horizontal.
  for (int axis = 0; axis < 2; ++axis) {
    const bool vertical = (axis == 0);
    const std::vector<LineRef> refs = make_refs(vertical);
    if (refs.size() < 2) {
      continue;
    }
    int best_gap = -1;
    size_t best_cut = 0;
    for (size_t i = 0; i + 1 < refs.size(); ++i) {
      const int gap = refs[i + 1].start - refs[i].end;
      if (gap > best_gap) {
        best_gap = gap;
        best_cut = i;
      }
    }
    if (best_gap < min_gap) {
      continue;
    }
    auto [left, right] = split_by_refs(refs, best_cut);
    if (left.lines.empty() || right.lines.empty()) {
      continue;
    }
    out.push_back(std::move(left));
    out.push_back(std::move(right));
    return out;
  }

  out.push_back(std::move(zone));
  return out;
}

bool ZonesShareReadingRow(const Zone& a, const Zone& b) {
  if (!IsValidRect(a.bbox) || !IsValidRect(b.bbox)) {
    return false;
  }
  const int overlap_y = std::min(RectBottom(a.bbox), RectBottom(b.bbox)) - std::max(a.bbox.y, b.bbox.y);
  const int min_height = std::max(1, std::min(a.bbox.height, b.bbox.height));
  return overlap_y >= min_height / 3;
}

void SortZonesRowAwareReadingOrder(std::vector<Zone>* zones) {
  if (zones == nullptr || zones->size() <= 1) {
    return;
  }

  std::sort(zones->begin(), zones->end(), [](const Zone& a, const Zone& b) {
    if (!IsValidRect(a.bbox) || !IsValidRect(b.bbox)) {
      return IsValidRect(a.bbox) && !IsValidRect(b.bbox);
    }

    if (ZonesShareReadingRow(a, b)) {
      if (a.bbox.x != b.bbox.x) {
        return a.bbox.x < b.bbox.x;
      }
      return a.bbox.y < b.bbox.y;
    }

    const int y_delta = std::abs(RectCenterY(a.bbox) - RectCenterY(b.bbox));
    const int row_tolerance = std::max(8, std::min(a.bbox.height, b.bbox.height) / 2);
    if (y_delta <= row_tolerance && a.bbox.x != b.bbox.x) {
      return a.bbox.x < b.bbox.x;
    }
    if (a.bbox.y != b.bbox.y) {
      return a.bbox.y < b.bbox.y;
    }
    return a.bbox.x < b.bbox.x;
  });
}

struct ZoneColumnCluster {
  int min_x = 0;
  int max_x = 0;
  int center_x = 0;
  int top_y = 0;
  int bottom_y = 0;
  std::vector<size_t> zone_indices;
};

float HorizontalOverlapRatioForColumns(const ZoneColumnCluster& column, const Rect& zone_bbox) {
  const int overlap =
      std::min(column.max_x, RectRight(zone_bbox)) - std::max(column.min_x, zone_bbox.x);
  if (overlap <= 0) {
    return 0.0f;
  }
  const int column_width = std::max(1, column.max_x - column.min_x);
  const int min_width = std::max(1, std::min(column_width, zone_bbox.width));
  return static_cast<float>(overlap) / static_cast<float>(min_width);
}

int ColumnCenterDistance(const ZoneColumnCluster& column, const Rect& zone_bbox) {
  return std::abs(column.center_x - RectCenterX(zone_bbox));
}

bool IsColumnOrderingReliable(
    const std::vector<ZoneColumnCluster>& columns,
    const RecognitionOptions& options) {
  const int min_columns = std::max(2, options.column_order_min_columns);
  if (static_cast<int>(columns.size()) < min_columns) {
    return false;
  }

  const int min_zones_per_column = std::max(1, options.column_order_min_zones_per_column);
  int populated_columns = 0;
  int smallest_column = std::numeric_limits<int>::max();
  int largest_column = 0;
  for (const ZoneColumnCluster& column : columns) {
    const int count = static_cast<int>(column.zone_indices.size());
    if (count >= min_zones_per_column) {
      ++populated_columns;
    }
    if (count > 0) {
      smallest_column = std::min(smallest_column, count);
      largest_column = std::max(largest_column, count);
    }
  }
  if (populated_columns < min_columns) {
    return false;
  }
  if (options.column_order_require_balanced_columns && smallest_column < min_zones_per_column) {
    return false;
  }
  if (options.column_order_require_balanced_columns && largest_column > smallest_column + 2) {
    return false;
  }
  return true;
}

bool TrySortZonesByColumnLayout(
    std::vector<Zone>* zones,
    const RecognitionOptions& options) {
  if (zones == nullptr || zones->size() <= 1 || !options.enable_column_major_zone_order) {
    return false;
  }
  if (static_cast<int>(zones->size()) < std::max(2, options.column_order_min_zones)) {
    return false;
  }

  std::vector<size_t> sorted_indices;
  sorted_indices.reserve(zones->size());
  for (size_t i = 0; i < zones->size(); ++i) {
    sorted_indices.push_back(i);
  }
  std::sort(sorted_indices.begin(), sorted_indices.end(), [&](size_t a, size_t b) {
    const Rect& ra = (*zones)[a].bbox;
    const Rect& rb = (*zones)[b].bbox;
    if (!IsValidRect(ra) || !IsValidRect(rb)) {
      return IsValidRect(ra) && !IsValidRect(rb);
    }
    if (RectCenterX(ra) != RectCenterX(rb)) {
      return RectCenterX(ra) < RectCenterX(rb);
    }
    return ra.y < rb.y;
  });

  const int max_columns = std::max(2, options.column_order_max_columns);
  const int x_gap = std::max(6, options.column_order_x_gap_px);
  std::vector<ZoneColumnCluster> columns;
  columns.reserve(static_cast<size_t>(max_columns));

  for (size_t zone_index : sorted_indices) {
    const Rect& bbox = (*zones)[zone_index].bbox;
    if (!IsValidRect(bbox)) {
      continue;
    }
    int best_column = -1;
    int best_distance = std::numeric_limits<int>::max();
    float best_overlap = 0.0f;
    for (size_t ci = 0; ci < columns.size(); ++ci) {
      const int center_dist = ColumnCenterDistance(columns[ci], bbox);
      const float overlap_ratio = HorizontalOverlapRatioForColumns(columns[ci], bbox);
      if (overlap_ratio < 0.25f && center_dist > x_gap) {
        continue;
      }
      if (best_column < 0 || center_dist < best_distance ||
          (center_dist == best_distance && overlap_ratio > best_overlap)) {
        best_column = static_cast<int>(ci);
        best_distance = center_dist;
        best_overlap = overlap_ratio;
      }
    }

    if (best_column < 0 && static_cast<int>(columns.size()) < max_columns) {
      ZoneColumnCluster column;
      column.min_x = bbox.x;
      column.max_x = RectRight(bbox);
      column.center_x = RectCenterX(bbox);
      column.top_y = bbox.y;
      column.bottom_y = RectBottom(bbox);
      column.zone_indices.push_back(zone_index);
      columns.push_back(std::move(column));
      continue;
    }
    if (best_column < 0) {
      for (size_t ci = 0; ci < columns.size(); ++ci) {
        const int center_dist = ColumnCenterDistance(columns[ci], bbox);
        if (center_dist < best_distance) {
          best_distance = center_dist;
          best_column = static_cast<int>(ci);
        }
      }
      if (best_column < 0) {
        continue;
      }
    }

    ZoneColumnCluster& column = columns[static_cast<size_t>(best_column)];
    column.zone_indices.push_back(zone_index);
    column.min_x = std::min(column.min_x, bbox.x);
    column.max_x = std::max(column.max_x, RectRight(bbox));
    column.top_y = std::min(column.top_y, bbox.y);
    column.bottom_y = std::max(column.bottom_y, RectBottom(bbox));
    column.center_x = (column.min_x + column.max_x) / 2;
  }

  if (!IsColumnOrderingReliable(columns, options)) {
    return false;
  }

  std::sort(columns.begin(), columns.end(), [](const ZoneColumnCluster& a, const ZoneColumnCluster& b) {
    if (a.center_x != b.center_x) {
      return a.center_x < b.center_x;
    }
    return a.top_y < b.top_y;
  });

  std::vector<size_t> ordered_indices;
  ordered_indices.reserve(zones->size());
  for (ZoneColumnCluster& column : columns) {
    std::sort(
        column.zone_indices.begin(),
        column.zone_indices.end(),
        [&](size_t a, size_t b) {
          const Rect& ra = (*zones)[a].bbox;
          const Rect& rb = (*zones)[b].bbox;
          if (ra.y != rb.y) {
            return ra.y < rb.y;
          }
          return ra.x < rb.x;
        });
    ordered_indices.insert(
        ordered_indices.end(), column.zone_indices.begin(), column.zone_indices.end());
  }

  if (ordered_indices.size() != zones->size()) {
    return false;
  }

  std::vector<Zone> ordered_zones;
  ordered_zones.reserve(zones->size());
  for (size_t index : ordered_indices) {
    ordered_zones.push_back(std::move((*zones)[index]));
  }
  *zones = std::move(ordered_zones);
  return true;
}

void SortZonesInReadingOrder(
    std::vector<Zone>* zones,
    const RecognitionOptions& options) {
  if (TrySortZonesByColumnLayout(zones, options)) {
    return;
  }
  SortZonesRowAwareReadingOrder(zones);
}

float VerticalOverlapRatio(const Rect& a, const Rect& b) {
  if (!IsValidRect(a) || !IsValidRect(b)) {
    return 0.0f;
  }
  const int overlap = std::min(RectBottom(a), RectBottom(b)) - std::max(a.y, b.y);
  if (overlap <= 0) {
    return 0.0f;
  }
  const int min_h = std::max(1, std::min(a.height, b.height));
  return static_cast<float>(overlap) / static_cast<float>(min_h);
}

bool IsLikelyCrossZoneLinePair(
    const Line& left_line,
    const Line& right_line,
    const RecognitionOptions& options) {
  if (!IsValidRect(left_line.bbox) || !IsValidRect(right_line.bbox)) {
    return false;
  }
  const int horizontal_gap = right_line.bbox.x - RectRight(left_line.bbox);
  if (horizontal_gap < 0 || horizontal_gap > std::max(1, options.cross_zone_stitch_max_horizontal_gap_px)) {
    return false;
  }
  const int max_v_gap = std::max(0, options.cross_zone_stitch_max_vertical_gap_px);
  const int center_delta = std::abs(RectCenterY(left_line.bbox) - RectCenterY(right_line.bbox));
  if (center_delta > max_v_gap + std::max(2, std::min(left_line.bbox.height, right_line.bbox.height) / 2)) {
    return false;
  }
  const float overlap = VerticalOverlapRatio(left_line.bbox, right_line.bbox);
  if (overlap + 0.0001f < ClampConfidence(options.cross_zone_stitch_min_vertical_overlap)) {
    return false;
  }
  if (left_line.words.empty() || right_line.words.empty()) {
    return false;
  }
  return true;
}

void SortWordsLeftToRight(Line* line) {
  if (line == nullptr || line->words.size() <= 1) {
    return;
  }
  std::sort(line->words.begin(), line->words.end(), [](const Word& a, const Word& b) {
    if (a.bbox.x != b.bbox.x) {
      return a.bbox.x < b.bbox.x;
    }
    return a.bbox.y < b.bbox.y;
  });
}

void StitchCrossZoneLines(
    RecognitionResult* result,
    const RecognitionOptions& options) {
  if (result == nullptr || !options.enable_cross_zone_line_stitch ||
      result->zones.size() <= 1) {
    return;
  }

  const int max_merges = std::max(0, options.cross_zone_stitch_max_merges);
  int merge_count = 0;
  size_t zi = 0;
  while (zi + 1 < result->zones.size() && merge_count < max_merges) {
    Zone& left_zone = result->zones[zi];
    Zone& right_zone = result->zones[zi + 1];
    if (!IsValidRect(left_zone.bbox) || !IsValidRect(right_zone.bbox)) {
      ++zi;
      continue;
    }

    int best_left = -1;
    int best_right = -1;
    float best_score = -1.0f;
    for (size_t li = 0; li < left_zone.lines.size(); ++li) {
      for (size_t ri = 0; ri < right_zone.lines.size(); ++ri) {
        const Line& left_line = left_zone.lines[li];
        const Line& right_line = right_zone.lines[ri];
        if (!IsLikelyCrossZoneLinePair(left_line, right_line, options)) {
          continue;
        }
        const int gap = std::max(0, right_line.bbox.x - RectRight(left_line.bbox));
        const float overlap = VerticalOverlapRatio(left_line.bbox, right_line.bbox);
        const float score = overlap * 0.78f + (1.0f / static_cast<float>(gap + 1)) * 0.22f;
        if (score > best_score) {
          best_score = score;
          best_left = static_cast<int>(li);
          best_right = static_cast<int>(ri);
        }
      }
    }

    if (best_left < 0 || best_right < 0) {
      ++zi;
      continue;
    }

    Line& dst = left_zone.lines[static_cast<size_t>(best_left)];
    Line& src = right_zone.lines[static_cast<size_t>(best_right)];
    dst.words.insert(
        dst.words.end(),
        std::make_move_iterator(src.words.begin()),
        std::make_move_iterator(src.words.end()));
    src.words.clear();
    SortWordsLeftToRight(&dst);
    RecomputeLineGeometryAndText(&dst);
    dst.confidence = ClampConfidence(std::max(dst.confidence, src.confidence));

    right_zone.lines.erase(right_zone.lines.begin() + best_right);
    SortLinesInZone(&left_zone);
    SortLinesInZone(&right_zone);
    ++merge_count;

    if (right_zone.lines.empty()) {
      result->zones.erase(result->zones.begin() + static_cast<std::ptrdiff_t>(zi + 1));
      continue;
    }
    ++zi;
  }
}

void MergeZoneInto(Zone* dst, Zone* src) {
  if (dst == nullptr || src == nullptr || dst == src) {
    return;
  }
  dst->bbox = UnionRect(dst->bbox, src->bbox);
  dst->lines.insert(
      dst->lines.end(),
      std::make_move_iterator(src->lines.begin()),
      std::make_move_iterator(src->lines.end()));
  src->lines.clear();
}

void LimitZoneCount(std::vector<Zone>* zones, size_t max_zone_count) {
  if (zones == nullptr || zones->size() <= max_zone_count || max_zone_count == 0) {
    return;
  }

  while (zones->size() > max_zone_count) {
    size_t smallest_index = 0;
    int smallest_area = std::numeric_limits<int>::max();
    for (size_t i = 0; i < zones->size(); ++i) {
      const Zone& zone = (*zones)[i];
      const int area = std::max(1, zone.bbox.width * zone.bbox.height);
      if (area < smallest_area) {
        smallest_area = area;
        smallest_index = i;
      }
    }

    size_t best_target = smallest_index;
    long long best_distance = std::numeric_limits<long long>::max();
    for (size_t i = 0; i < zones->size(); ++i) {
      if (i == smallest_index) {
        continue;
      }
      const int dx = RectCenterX((*zones)[i].bbox) - RectCenterX((*zones)[smallest_index].bbox);
      const int dy = RectCenterY((*zones)[i].bbox) - RectCenterY((*zones)[smallest_index].bbox);
      const long long dist2 = static_cast<long long>(dx) * dx + static_cast<long long>(dy) * dy;
      if (dist2 < best_distance) {
        best_distance = dist2;
        best_target = i;
      }
    }
    if (best_target == smallest_index) {
      break;
    }

    MergeZoneInto(&(*zones)[best_target], &(*zones)[smallest_index]);
    zones->erase(zones->begin() + static_cast<std::ptrdiff_t>(smallest_index));
  }

  for (Zone& zone : *zones) {
    SortLinesInZone(&zone);
  }
}

std::vector<Zone> BuildZonesWithLayoutFromBlobs(
    std::vector<Blob> blobs,
    const Rect& roi,
    const RecognitionOptions& options) {
  std::vector<Zone> zones;
  if (blobs.empty()) {
    return zones;
  }

  const int pad = std::max(0, options.zone_merge_padding_px);
  const size_t n = blobs.size();
  std::vector<size_t> parent(n);
  std::iota(parent.begin(), parent.end(), 0);

  auto find_root = [&parent](size_t idx) -> size_t {
    while (parent[idx] != idx) {
      parent[idx] = parent[parent[idx]];
      idx = parent[idx];
    }
    return idx;
  };

  auto unite = [&find_root, &parent](size_t a, size_t b) {
    const size_t ra = find_root(a);
    const size_t rb = find_root(b);
    if (ra == rb) {
      return;
    }
    if (ra < rb) {
      parent[rb] = ra;
    } else {
      parent[ra] = rb;
    }
  };

  for (size_t i = 0; i < n; ++i) {
    for (size_t j = i + 1; j < n; ++j) {
      if (RectanglesTouchWithPadding(blobs[i].bbox, blobs[j].bbox, pad)) {
        unite(i, j);
      }
    }
  }

  struct ZoneBucket {
    size_t root = 0;
    Rect bbox;
    std::vector<Blob> blobs;
  };
  std::vector<ZoneBucket> buckets;
  buckets.reserve(n);

  for (size_t i = 0; i < n; ++i) {
    const size_t root = find_root(i);
    size_t bucket_index = buckets.size();
    for (size_t bi = 0; bi < buckets.size(); ++bi) {
      if (buckets[bi].root == root) {
        bucket_index = bi;
        break;
      }
    }
    if (bucket_index == buckets.size()) {
      ZoneBucket bucket;
      bucket.root = root;
      bucket.bbox = blobs[i].bbox;
      bucket.blobs.push_back(blobs[i]);
      buckets.push_back(std::move(bucket));
      continue;
    }
    ZoneBucket& bucket = buckets[bucket_index];
    bucket.bbox = UnionRect(bucket.bbox, blobs[i].bbox);
    bucket.blobs.push_back(blobs[i]);
  }

  zones.reserve(buckets.size());
  for (ZoneBucket& bucket : buckets) {
    Zone zone;
    zone.lines = BuildLinesFromBlobs(
        std::move(bucket.blobs),
        std::max(2, options.max_line_gap_px),
        std::max(2, options.max_word_gap_px));
    if (zone.lines.empty()) {
      continue;
    }
    zone.bbox = Rect{};
    for (const Line& line : zone.lines) {
      zone.bbox = UnionRect(zone.bbox, line.bbox);
    }
    if (!IsValidRect(zone.bbox)) {
      zone.bbox = bucket.bbox;
    }
    if (!IsValidRect(zone.bbox)) {
      zone.bbox = roi;
    }
    std::vector<Zone> split_zones = SplitZoneByDelimiterGap(std::move(zone), options);
    const int max_children = std::max(1, options.zone_delimiter_split_max_children);
    if (static_cast<int>(split_zones.size()) > max_children) {
      split_zones.resize(static_cast<size_t>(max_children));
    }
    for (Zone& split_zone : split_zones) {
      if (!IsValidRect(split_zone.bbox)) {
        split_zone.bbox = ComputeZoneBBoxFromLines(split_zone.lines);
      }
      zones.push_back(std::move(split_zone));
    }
  }

  const size_t max_zone_count = static_cast<size_t>(std::max(1, options.max_zone_count));
  LimitZoneCount(&zones, max_zone_count);
  return zones;
}

void BuildResultText(RecognitionResult* result) {
  result->utf8_text.clear();
  bool first_line = true;
  for (const Zone& zone : result->zones) {
    for (const Line& line : zone.lines) {
      if (!first_line) {
        result->utf8_text.push_back('\n');
      }
      result->utf8_text += line.text;
      first_line = false;
    }
  }
}

void RecomputeCounters(RecognitionResult* result) {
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

std::string BuildLineText(const Line& line) {
  if (!line.words.empty()) {
    std::string rebuilt;
    for (size_t wi = 0; wi < line.words.size(); ++wi) {
      const std::string word_text = NormalizeSpaces(line.words[wi].text);
      if (word_text.empty()) {
        continue;
      }
      if (!rebuilt.empty()) {
        rebuilt.push_back(' ');
      }
      rebuilt += word_text;
    }
    if (!rebuilt.empty()) {
      return rebuilt;
    }
  }
  return NormalizeSpaces(line.text);
}

std::string BuildZoneText(const Zone& zone) {
  std::string text;
  for (size_t li = 0; li < zone.lines.size(); ++li) {
    const std::string line_text = BuildLineText(zone.lines[li]);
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

float ZoneNumericWordRatio(const Zone& zone) {
  int digit_words = 0;
  int total_words = 0;
  for (const Line& line : zone.lines) {
    for (const Word& word : line.words) {
      const std::string text = NormalizeSpaces(word.text);
      if (text.empty()) {
        continue;
      }
      const int digits = CountDigits(text);
      const int alnum = CountAlnum(text);
      if (digits > 0 && (alnum == 0 || digits * 2 >= alnum)) {
        ++digit_words;
      }
      ++total_words;
    }
  }
  if (total_words <= 0) {
    return 0.0f;
  }
  return static_cast<float>(digit_words) / static_cast<float>(total_words);
}

int EstimateTableColumns(const Zone& zone) {
  std::vector<int> centers;
  std::vector<int> widths;
  for (const Line& line : zone.lines) {
    for (const Word& word : line.words) {
      if (!IsValidRect(word.bbox)) {
        continue;
      }
      centers.push_back(RectCenterX(word.bbox));
      widths.push_back(std::max(1, word.bbox.width));
    }
  }
  if (centers.empty()) {
    return 0;
  }
  std::sort(centers.begin(), centers.end());
  std::sort(widths.begin(), widths.end());
  const int median_width = widths[widths.size() / 2];
  const int tolerance = std::max(6, median_width / 2);

  int columns = 1;
  int anchor = centers[0];
  for (size_t i = 1; i < centers.size(); ++i) {
    if (std::abs(centers[i] - anchor) > tolerance) {
      ++columns;
      anchor = centers[i];
    } else {
      anchor = (anchor + centers[i]) / 2;
    }
  }
  return columns;
}

int MedianInt(std::vector<int> values) {
  if (values.empty()) {
    return 0;
  }
  const size_t mid = values.size() / 2;
  std::nth_element(values.begin(), values.begin() + static_cast<long>(mid), values.end());
  int median = values[mid];
  if ((values.size() & 1u) == 0u && mid > 0) {
    std::nth_element(values.begin(), values.begin() + static_cast<long>(mid - 1), values.end());
    median = (median + values[mid - 1]) / 2;
  }
  return median;
}

bool IsMostlyNumericWord(const std::string& text) {
  const std::string normalized = NormalizeSpaces(text);
  if (normalized.empty()) {
    return false;
  }
  const int digits = CountDigits(normalized);
  const int alnum = CountAlnum(normalized);
  return digits > 0 && (alnum <= 0 || digits * 2 >= alnum);
}

bool IsLeaderLikeWord(const std::string& text) {
  const std::string normalized = NormalizeSpaces(text);
  if (normalized.size() < 2) {
    return false;
  }
  int punctuation = 0;
  for (unsigned char c : normalized) {
    if (std::ispunct(c) != 0) {
      ++punctuation;
    }
  }
  if (punctuation * 4 < static_cast<int>(normalized.size()) * 3) {
    return false;
  }
  for (char c : normalized) {
    if (c == '.' || c == '_' || c == '-' || c == ':') {
      return true;
    }
  }
  return false;
}

int DrsFoTabulWordPsize(const Word& word) {
  // drs_fo_tabul_word_psize parity: estimate per-word pitch size from width and visible symbols.
  if (!IsValidRect(word.bbox)) {
    return 0;
  }
  std::string text = NormalizeSpaces(word.text);
  if (text.empty()) {
    text = BuildWordTextFromBlobs(word.blobs);
  }
  int visible = 0;
  for (unsigned char c : text) {
    if (std::isspace(c) == 0) {
      ++visible;
    }
  }
  visible = std::max(1, visible);
  const int width = std::max(1, word.bbox.width);
  const int height = std::max(1, word.bbox.height);
  int psize = width / visible;
  if (psize <= 0) {
    psize = std::max(1, height / 2);
  }
  psize = std::max(psize, std::min(16, std::max(1, height / 3)));
  return std::max(1, psize);
}

int DrsFoTabulPsize(const Line& line) {
  // drs_fo_tabul_psize parity: aggregate pitch estimate from words in a line.
  if (line.words.size() < 2) {
    return 0;
  }
  std::vector<int> psizes;
  psizes.reserve(line.words.size());
  for (const Word& word : line.words) {
    const int psize = DrsFoTabulWordPsize(word);
    if (psize > 0) {
      psizes.push_back(psize);
    }
  }
  return MedianInt(std::move(psizes));
}

bool DrsFoTabulAlignLeft(int lhs, int rhs, int psize, int tolerance_px) {
  const int tol = std::max(2, std::max(tolerance_px, std::max(1, psize)));
  return std::abs(lhs - rhs) <= tol;
}

bool DrsFoTabulAlignRight(int lhs, int rhs, int psize, int tolerance_px) {
  const int tol = std::max(2, std::max(tolerance_px, std::max(1, psize)));
  return std::abs(lhs - rhs) <= tol;
}

bool DrsFoTabulAlignCenter(int lhs, int rhs, int psize, int tolerance_px) {
  const int tol = std::max(2, std::max(tolerance_px, std::max(1, psize + 1)));
  return std::abs(lhs - rhs) <= tol;
}

struct DrsFoTabulColumnAnchor {
  int center_x = 0;
  int left_x = 0;
  int right_x = 0;
  int hits = 0;
  int numeric_hits = 0;
  int leader_hits = 0;
};

int FindBestTabulAnchor(
    const Word& word,
    const std::vector<DrsFoTabulColumnAnchor>& anchors,
    int psize,
    int tolerance_px) {
  if (!IsValidRect(word.bbox) || anchors.empty()) {
    return -1;
  }
  const int left = word.bbox.x;
  const int right = RectRight(word.bbox);
  const int center = RectCenterX(word.bbox);

  int best_index = -1;
  int best_cost = std::numeric_limits<int>::max();
  for (size_t i = 0; i < anchors.size(); ++i) {
    const DrsFoTabulColumnAnchor& anchor = anchors[i];
    const bool align_left =
        DrsFoTabulAlignLeft(left, anchor.left_x, psize, tolerance_px);
    const bool align_right =
        DrsFoTabulAlignRight(right, anchor.right_x, psize, tolerance_px);
    const bool align_center =
        DrsFoTabulAlignCenter(center, anchor.center_x, psize, tolerance_px);
    if (!align_left && !align_right && !align_center) {
      continue;
    }
    const int center_cost = std::abs(center - anchor.center_x);
    const int edge_cost =
        std::min(std::abs(left - anchor.left_x), std::abs(right - anchor.right_x));
    const int cost = center_cost * 2 + edge_cost;
    if (cost < best_cost) {
      best_cost = cost;
      best_index = static_cast<int>(i);
    }
  }
  return best_index;
}

void MergeWordIntoTabulAnchor(const Word& word, DrsFoTabulColumnAnchor* io_anchor) {
  if (io_anchor == nullptr || !IsValidRect(word.bbox)) {
    return;
  }
  DrsFoTabulColumnAnchor& anchor = *io_anchor;
  const int hits = std::max(0, anchor.hits);
  const int new_hits = hits + 1;
  const int left = word.bbox.x;
  const int right = RectRight(word.bbox);
  const int center = RectCenterX(word.bbox);
  if (hits <= 0) {
    anchor.left_x = left;
    anchor.right_x = right;
    anchor.center_x = center;
  } else {
    anchor.left_x = (anchor.left_x * hits + left) / new_hits;
    anchor.right_x = (anchor.right_x * hits + right) / new_hits;
    anchor.center_x = (anchor.center_x * hits + center) / new_hits;
  }
  anchor.hits = new_hits;
  if (IsMostlyNumericWord(word.text)) {
    ++anchor.numeric_hits;
  }
  if (IsLeaderLikeWord(word.text)) {
    ++anchor.leader_hits;
  }
}

void BuildTabulAnchors(
    const Zone& zone,
    int psize,
    const RecognitionOptions& options,
    std::vector<DrsFoTabulColumnAnchor>* out_anchors) {
  if (out_anchors == nullptr) {
    return;
  }
  out_anchors->clear();
  const int max_columns = std::max(2, options.table_tabul_max_columns);
  const int tolerance_px = std::max(2, options.table_tabul_alignment_tolerance_px);

  for (const Line& line : zone.lines) {
    if (line.words.empty()) {
      continue;
    }
    std::vector<const Word*> ordered_words;
    ordered_words.reserve(line.words.size());
    for (const Word& word : line.words) {
      if (IsValidRect(word.bbox)) {
        ordered_words.push_back(&word);
      }
    }
    std::sort(
        ordered_words.begin(),
        ordered_words.end(),
        [](const Word* a, const Word* b) {
          if (a->bbox.x != b->bbox.x) {
            return a->bbox.x < b->bbox.x;
          }
          return a->bbox.y < b->bbox.y;
        });

    for (const Word* word : ordered_words) {
      int anchor_index = FindBestTabulAnchor(*word, *out_anchors, psize, tolerance_px);
      if (anchor_index < 0) {
        if (static_cast<int>(out_anchors->size()) >= max_columns) {
          continue;
        }
        DrsFoTabulColumnAnchor fresh;
        MergeWordIntoTabulAnchor(*word, &fresh);
        out_anchors->push_back(fresh);
      } else {
        MergeWordIntoTabulAnchor(
            *word, &out_anchors->at(static_cast<size_t>(anchor_index)));
      }
    }
  }

  std::sort(
      out_anchors->begin(),
      out_anchors->end(),
      [](const DrsFoTabulColumnAnchor& a, const DrsFoTabulColumnAnchor& b) {
        if (a.center_x != b.center_x) {
          return a.center_x < b.center_x;
        }
        return a.hits > b.hits;
      });
}

float DrsFoTabulLeader(const Zone& zone) {
  // drs_fo_tabul_leader parity: estimate leader punctuation contribution in tabular rows.
  int visible_words = 0;
  int leader_words = 0;
  for (const Line& line : zone.lines) {
    for (const Word& word : line.words) {
      const std::string text = NormalizeSpaces(word.text);
      if (text.empty()) {
        continue;
      }
      ++visible_words;
      if (IsLeaderLikeWord(text)) {
        ++leader_words;
      }
    }
  }
  if (visible_words <= 0) {
    return 0.0f;
  }
  return ClampConfidence(
      static_cast<float>(leader_words) / static_cast<float>(visible_words));
}

float DrsFoTabulSort(
    Zone* io_zone,
    const RecognitionOptions& options,
    int* out_tabular_columns) {
  // drs_fo_tabul_sort parity: derive stable column anchors and optionally re-sort words in lines.
  if (out_tabular_columns != nullptr) {
    *out_tabular_columns = 0;
  }
  if (io_zone == nullptr || io_zone->lines.size() < 2u || !options.enable_tabul_structure_analysis) {
    return 0.0f;
  }

  Zone& zone = *io_zone;
  std::vector<int> line_psizes;
  line_psizes.reserve(zone.lines.size());
  for (const Line& line : zone.lines) {
    const int psize = DrsFoTabulPsize(line);
    if (psize > 0) {
      line_psizes.push_back(psize);
    }
  }
  int psize = MedianInt(std::move(line_psizes));
  if (psize <= 0) {
    std::vector<int> widths;
    for (const Line& line : zone.lines) {
      for (const Word& word : line.words) {
        if (IsValidRect(word.bbox)) {
          widths.push_back(std::max(1, word.bbox.width));
        }
      }
    }
    psize = std::max(1, MedianInt(std::move(widths)) / 2);
  }

  std::vector<DrsFoTabulColumnAnchor> anchors;
  BuildTabulAnchors(zone, psize, options, &anchors);
  if (anchors.empty()) {
    return 0.0f;
  }
  if (out_tabular_columns != nullptr) {
    *out_tabular_columns = static_cast<int>(anchors.size());
  }

  int aligned_rows = 0;
  int eligible_rows = 0;
  int aligned_words = 0;
  int total_words = 0;

  const int tolerance_px = std::max(2, options.table_tabul_alignment_tolerance_px);
  for (Line& line : zone.lines) {
    if (line.words.empty()) {
      continue;
    }
    ++eligible_rows;

    struct WordSortEntry {
      int anchor_index = std::numeric_limits<int>::max();
      int x = 0;
      size_t original_index = 0;
      Word word;
    };

    std::vector<WordSortEntry> entries;
    entries.reserve(line.words.size());
    int line_aligned_words = 0;
    for (size_t wi = 0; wi < line.words.size(); ++wi) {
      WordSortEntry entry;
      entry.original_index = wi;
      entry.word = std::move(line.words[wi]);
      entry.x = entry.word.bbox.x;
      entry.anchor_index = FindBestTabulAnchor(entry.word, anchors, psize, tolerance_px);
      if (entry.anchor_index >= 0) {
        ++line_aligned_words;
      }
      entries.push_back(std::move(entry));
    }

    const bool should_resort = options.enable_tabul_word_resort && entries.size() > 1u;
    if (should_resort) {
      std::stable_sort(
          entries.begin(),
          entries.end(),
          [](const WordSortEntry& a, const WordSortEntry& b) {
            if (a.anchor_index != b.anchor_index) {
              return a.anchor_index < b.anchor_index;
            }
            if (a.x != b.x) {
              return a.x < b.x;
            }
            return a.original_index < b.original_index;
          });
    }

    bool monotonic = true;
    int last_anchor = -1;
    int present_anchors = 0;
    for (const WordSortEntry& entry : entries) {
      if (entry.anchor_index < 0) {
        continue;
      }
      ++present_anchors;
      if (last_anchor > entry.anchor_index) {
        monotonic = false;
      }
      last_anchor = entry.anchor_index;
    }
    if (monotonic &&
        present_anchors >= std::max(1, options.table_tabul_min_aligned_rows)) {
      ++aligned_rows;
    }
    aligned_words += line_aligned_words;
    total_words += static_cast<int>(entries.size());

    std::vector<Word> reordered_words;
    reordered_words.reserve(entries.size());
    for (WordSortEntry& entry : entries) {
      reordered_words.push_back(std::move(entry.word));
    }
    line.words = std::move(reordered_words);
    RecomputeLineGeometryAndText(&line);
  }

  const float row_alignment_ratio = (eligible_rows > 0)
      ? static_cast<float>(aligned_rows) / static_cast<float>(eligible_rows)
      : 0.0f;
  const float word_alignment_ratio = (total_words > 0)
      ? static_cast<float>(aligned_words) / static_cast<float>(total_words)
      : 0.0f;

  int active_columns = 0;
  for (const DrsFoTabulColumnAnchor& anchor : anchors) {
    if (anchor.hits >= std::max(2, options.table_tabul_min_aligned_rows)) {
      ++active_columns;
    }
  }
  const float active_column_ratio = ClampConfidence(
      static_cast<float>(active_columns) /
      static_cast<float>(std::max(1, static_cast<int>(anchors.size()))));
  const float leader_score = DrsFoTabulLeader(zone);
  const float leader_weight = ClampConfidence(options.table_tabul_leader_weight);

  const float alignment_gate = row_alignment_ratio >=
      ClampConfidence(options.table_tabul_min_aligned_ratio)
      ? 1.0f
      : (row_alignment_ratio * 0.5f);
  const float score = ClampConfidence(
      (row_alignment_ratio * 0.42f +
       word_alignment_ratio * 0.28f +
       active_column_ratio * 0.2f +
       leader_score * leader_weight) *
      alignment_gate);
  return score;
}

int DrsFoThickVert(
    const Zone& zone,
    bool use_right_edge,
    int psize,
    const RecognitionOptions& options) {
  // drs_fo_thick_vert parity: estimate vertical border thickness consistency for zone rows.
  std::vector<int> edges;
  std::vector<int> thickness_samples;
  for (const Line& line : zone.lines) {
    if (line.words.empty()) {
      continue;
    }
    const Word* edge_word = nullptr;
    for (const Word& word : line.words) {
      if (!IsValidRect(word.bbox)) {
        continue;
      }
      if (edge_word == nullptr) {
        edge_word = &word;
        continue;
      }
      const bool better = use_right_edge
          ? RectRight(word.bbox) > RectRight(edge_word->bbox)
          : word.bbox.x < edge_word->bbox.x;
      if (better) {
        edge_word = &word;
      }
    }
    if (edge_word == nullptr) {
      continue;
    }
    edges.push_back(use_right_edge ? RectRight(edge_word->bbox) : edge_word->bbox.x);
    const int sample = std::max(1, DrsFoTabulWordPsize(*edge_word));
    thickness_samples.push_back(std::min(sample, std::max(2, psize * 2)));
  }
  if (edges.size() < 2u || thickness_samples.empty()) {
    return 0;
  }
  const int median_edge = MedianInt(edges);
  const int tolerance = std::max(options.table_thickness_edge_tolerance_px, std::max(2, psize));
  int inliers = 0;
  for (int edge : edges) {
    if (std::abs(edge - median_edge) <= tolerance) {
      ++inliers;
    }
  }
  const float agreement = static_cast<float>(inliers) / static_cast<float>(edges.size());
  if (agreement < ClampConfidence(options.table_thickness_min_edge_agreement)) {
    return 0;
  }
  return MedianInt(std::move(thickness_samples));
}

int DrsFoThickHorz(
    const Zone& zone,
    bool use_bottom_edge,
    int psize,
    const RecognitionOptions& options) {
  // drs_fo_thick_horz parity: estimate horizontal separator thickness consistency.
  std::vector<int> edges;
  std::vector<int> heights;
  for (const Line& line : zone.lines) {
    if (!IsValidRect(line.bbox)) {
      continue;
    }
    edges.push_back(use_bottom_edge ? RectBottom(line.bbox) : line.bbox.y);
    heights.push_back(std::max(1, line.bbox.height));
  }
  if (edges.size() < 2u || heights.empty()) {
    return 0;
  }
  const int median_edge = MedianInt(edges);
  const int tolerance = std::max(options.table_thickness_edge_tolerance_px, std::max(2, psize));
  int inliers = 0;
  for (int edge : edges) {
    if (std::abs(edge - median_edge) <= tolerance * 2) {
      ++inliers;
    }
  }
  const float agreement = static_cast<float>(inliers) / static_cast<float>(edges.size());
  if (agreement < ClampConfidence(options.table_thickness_min_edge_agreement)) {
    return 0;
  }
  const int median_height = MedianInt(std::move(heights));
  return std::max(1, std::min(std::max(2, psize * 2), median_height / 3));
}

float DrsFoThickness(
    const Zone& zone,
    int psize,
    const RecognitionOptions& options,
    int* out_vert,
    int* out_horz) {
  // drs_fo_thickness parity: synthesize vertical/horizontal border thickness cues.
  if (out_vert != nullptr) {
    *out_vert = 0;
  }
  if (out_horz != nullptr) {
    *out_horz = 0;
  }
  if (!options.enable_thickness_structure_analysis || zone.lines.size() < 2u) {
    return 0.0f;
  }
  const int left = DrsFoThickVert(zone, false, psize, options);
  const int right = DrsFoThickVert(zone, true, psize, options);
  const int top = DrsFoThickHorz(zone, false, psize, options);
  const int bottom = DrsFoThickHorz(zone, true, psize, options);

  const int vert = std::max(left, right);
  const int horz = std::max(top, bottom);
  if (out_vert != nullptr) {
    *out_vert = vert;
  }
  if (out_horz != nullptr) {
    *out_horz = horz;
  }
  const int norm = std::max(1, psize);
  const float score = ClampConfidence(
      (static_cast<float>(vert) + static_cast<float>(horz)) /
      static_cast<float>(norm * 2));
  return score;
}

float ZoneRowRegularityScore(const Zone& zone) {
  if (zone.lines.empty()) {
    return 0.0f;
  }
  float mean = 0.0f;
  for (const Line& line : zone.lines) {
    mean += static_cast<float>(line.words.size());
  }
  mean /= static_cast<float>(zone.lines.size());
  if (mean <= 0.0f) {
    return 0.0f;
  }

  float variance = 0.0f;
  for (const Line& line : zone.lines) {
    const float delta = static_cast<float>(line.words.size()) - mean;
    variance += delta * delta;
  }
  variance /= static_cast<float>(zone.lines.size());
  const float sigma = std::sqrt(std::max(0.0f, variance));
  const float normalized = sigma / std::max(1.0f, mean);
  return ClampConfidence(1.0f - normalized);
}

float ComputeZoneSignification(const Zone& zone, int estimated_cols) {
  const int line_count = static_cast<int>(zone.lines.size());
  int word_count = 0;
  for (const Line& line : zone.lines) {
    word_count += static_cast<int>(line.words.size());
  }
  const float avg_words_per_line =
      (line_count > 0) ? static_cast<float>(word_count) / static_cast<float>(line_count) : 0.0f;
  const float numeric_ratio = ZoneNumericWordRatio(zone);
  const float row_regularity = ZoneRowRegularityScore(zone);
  const float line_density = ClampConfidence(static_cast<float>(line_count) / 10.0f);
  const float word_density = ClampConfidence(avg_words_per_line / 6.0f);
  const float col_score = ClampConfidence(static_cast<float>(estimated_cols) / 5.0f);
  return ClampConfidence(
      line_density * 0.18f +
      word_density * 0.23f +
      numeric_ratio * 0.27f +
      col_score * 0.17f +
      row_regularity * 0.15f);
}

ZoneElementCounts ComputeZoneElementCounts(const Zone& zone) {
  ZoneElementCounts counts;
  counts.lines = static_cast<int>(zone.lines.size());
  for (const Line& line : zone.lines) {
    counts.words += static_cast<int>(line.words.size());
    for (const Word& word : line.words) {
      counts.blobs += static_cast<int>(word.blobs.size());
      const std::string word_text = NormalizeSpaces(word.text);
      if (word_text.empty()) {
        continue;
      }
      const int alnum = CountAlnum(word_text);
      if (alnum <= 0) {
        continue;
      }
      const int digits = CountDigits(word_text);
      if (digits > 0 && digits * 2 >= alnum) {
        ++counts.numeric_words;
      } else {
        ++counts.alpha_words;
      }
    }
  }
  return counts;
}

void ApplyZoneSignificationAndTypeForZone(
    Zone* io_zone,
    int zone_order,
    const RecognitionOptions& options) {
  if (io_zone == nullptr) {
    return;
  }

  Zone& zone = *io_zone;
  zone.zone_order = zone_order;
  zone.table_rows = static_cast<int>(zone.lines.size());
  int tabul_columns = 0;
  const float tabul_score = DrsFoTabulSort(&zone, options, &tabul_columns);
  zone.table_cols = std::max(EstimateTableColumns(zone), tabul_columns);
  std::vector<int> psize_samples;
  for (const Line& line : zone.lines) {
    const int line_psize = DrsFoTabulPsize(line);
    if (line_psize > 0) {
      psize_samples.push_back(line_psize);
    }
  }
  const int zone_psize = std::max(1, MedianInt(std::move(psize_samples)));
  const float thickness_score =
      DrsFoThickness(zone, zone_psize, options, nullptr, nullptr);
  const float base_signification = ComputeZoneSignification(zone, zone.table_cols);
  zone.zone_signification = options.enable_zone_signification
      ? ClampConfidence(
            base_signification * 0.63f +
            tabul_score * 0.25f +
            thickness_score * 0.12f)
      : 0.0f;
  zone.is_table_candidate = false;

  if (zone.lines.empty()) {
    zone.zone_type = ZoneType::kImage;
    return;
  }

  const int min_lines = std::max(1, options.table_zone_min_lines);
  const int min_cols = std::max(1, options.table_zone_min_columns);
  const float min_numeric = ClampConfidence(options.table_zone_min_numeric_ratio);
  const float min_signification = ClampConfidence(options.table_zone_min_signification);
  const float min_tabul_score = ClampConfidence(options.table_zone_min_tabul_score);
  const float min_thickness_score = ClampConfidence(options.table_zone_min_thickness_score);
  const float numeric_ratio = ZoneNumericWordRatio(zone);
  const bool meets_geometry = zone.table_rows >= min_lines && zone.table_cols >= min_cols;
  const bool meets_structure =
      tabul_score >= min_tabul_score && thickness_score >= min_thickness_score;
  const bool meets_signal =
      numeric_ratio >= min_numeric ||
      zone.zone_signification >= min_signification ||
      meets_structure;
  const bool table_candidate = options.enable_table_zone_detection && meets_geometry && meets_signal;
  zone.is_table_candidate = table_candidate;

  if (table_candidate && options.force_table_zone_type_on_detection) {
    zone.zone_type = ZoneType::kTable;
  } else {
    zone.zone_type = ZoneType::kText;
  }
}

void ApplyZoneSignificationAndType(
    RecognitionResult* result,
    const RecognitionOptions& options) {
  if (result == nullptr) {
    return;
  }
  for (size_t zi = 0; zi < result->zones.size(); ++zi) {
    ApplyZoneSignificationAndTypeForZone(&result->zones[zi], static_cast<int>(zi), options);
  }
}

void InitializeResultMetadata(RecognitionResult* result) {
  if (result == nullptr) {
    return;
  }
  int line_id = 0;
  for (Zone& zone : result->zones) {
    for (Line& line : zone.lines) {
      line.line_id = line_id;
      line.was_updated = false;
      line.original_text.clear();
      line.original_confidence = line.confidence;
      line.last_update_source = UpdateSource::kRecognizer;
      AddInitialAlternative(line.text, line.confidence, &line.alternatives);

      int word_id = 0;
      for (Word& word : line.words) {
        word.line_id = line_id;
        word.word_id = word_id++;
        word.was_updated = false;
        word.original_text.clear();
        word.original_confidence = word.confidence;
        word.last_update_source = UpdateSource::kRecognizer;
        AddInitialAlternative(word.text, word.confidence, &word.alternatives);

        for (Blob& blob : word.blobs) {
          AddInitialAlternative(blob.text, blob.confidence, &blob.alternatives);
        }
      }
      ++line_id;
    }
  }
}

void NormalizeArabicBranchResult(RecognitionResult* result) {
  if (result == nullptr) {
    return;
  }
  for (Zone& zone : result->zones) {
    for (Line& line : zone.lines) {
      std::reverse(line.words.begin(), line.words.end());
      line.text.clear();
      for (size_t i = 0; i < line.words.size(); ++i) {
        if (i > 0) {
          line.text.push_back(' ');
        }
        line.text += line.words[i].text;
      }
    }
  }
}

void NormalizeAsianBranchResult(RecognitionResult* result) {
  if (result == nullptr) {
    return;
  }
  for (Zone& zone : result->zones) {
    for (Line& line : zone.lines) {
      if (line.words.empty()) {
        continue;
      }
      if (line.words.size() == 1) {
        line.text = line.words[0].text;
        continue;
      }

      Word merged;
      float confidence_sum = 0.0f;
      int count = 0;
      for (Word& word : line.words) {
        merged.bbox = UnionRect(merged.bbox, word.bbox);
        merged.text += word.text;
        merged.blobs.insert(
            merged.blobs.end(),
            std::make_move_iterator(word.blobs.begin()),
            std::make_move_iterator(word.blobs.end()));
        confidence_sum += word.confidence;
        ++count;
      }
      if (count > 0) {
        merged.confidence = ClampConfidence(confidence_sum / static_cast<float>(count));
      }
      line.words.clear();
      line.words.push_back(std::move(merged));
      line.text = line.words[0].text;
      line.confidence = line.words[0].confidence;
    }
  }
}

void RecomputeWordGeometryAndText(Word* word) {
  if (word == nullptr) {
    return;
  }
  word->bbox = Rect{};
  word->text.clear();
  float confidence_sum = 0.0f;
  int confidence_count = 0;
  for (Blob& blob : word->blobs) {
    if (!IsValidRect(blob.bbox)) {
      continue;
    }
    word->bbox = UnionRect(word->bbox, blob.bbox);
    if (blob.text.empty()) {
      blob.text = DefaultBlobText(blob.bbox);
    }
    word->text += blob.text;
    confidence_sum += blob.confidence;
    ++confidence_count;
  }
  if (confidence_count > 0) {
    word->confidence = ClampConfidence(confidence_sum / static_cast<float>(confidence_count));
  }
}

void RecomputeLineGeometryAndText(Line* line) {
  if (line == nullptr) {
    return;
  }
  line->bbox = Rect{};
  line->text.clear();
  float confidence_sum = 0.0f;
  int confidence_count = 0;
  for (size_t i = 0; i < line->words.size(); ++i) {
    const Word& word = line->words[i];
    if (!IsValidRect(word.bbox)) {
      continue;
    }
    line->bbox = UnionRect(line->bbox, word.bbox);
    if (i > 0 && !line->text.empty()) {
      line->text.push_back(' ');
    }
    line->text += word.text;
    confidence_sum += word.confidence;
    ++confidence_count;
  }
  if (confidence_count > 0) {
    line->confidence = ClampConfidence(confidence_sum / static_cast<float>(confidence_count));
  }
}

Rect ExpandRectToBounds(const Rect& rect, int pad, const Rect& bounds) {
  if (!IsValidRect(rect) || !IsValidRect(bounds)) {
    return Rect{};
  }
  const int x0 = std::max(bounds.x, rect.x - pad);
  const int y0 = std::max(bounds.y, rect.y - pad);
  const int x1 = std::min(bounds.x + bounds.width, rect.x + rect.width + pad);
  const int y1 = std::min(bounds.y + bounds.height, rect.y + rect.height + pad);
  if (x1 <= x0 || y1 <= y0) {
    return Rect{};
  }
  return Rect{x0, y0, x1 - x0, y1 - y0};
}

bool IsWordEmpty(const Word& word) {
  if (!word.text.empty()) {
    return false;
  }
  for (const Blob& blob : word.blobs) {
    if (!blob.text.empty()) {
      return false;
    }
  }
  return true;
}

bool IsLineEmptyOrWeak(const Line& line, float min_confidence) {
  if (line.words.empty() || line.text.empty()) {
    return true;
  }
  if (line.confidence < min_confidence) {
    return true;
  }
  bool has_text = false;
  for (const Word& word : line.words) {
    if (!IsWordEmpty(word)) {
      has_text = true;
      break;
    }
  }
  return !has_text;
}

void RemoveEmptyLinesFromResult(RecognitionResult* result) {
  if (result == nullptr) {
    return;
  }
  std::vector<Zone> kept_zones;
  kept_zones.reserve(result->zones.size());
  for (Zone& zone : result->zones) {
    std::vector<Line> kept_lines;
    kept_lines.reserve(zone.lines.size());
    for (Line& line : zone.lines) {
      std::vector<Word> kept_words;
      kept_words.reserve(line.words.size());
      for (Word& word : line.words) {
        if (!IsWordEmpty(word)) {
          kept_words.push_back(std::move(word));
        }
      }
      line.words = std::move(kept_words);
      RecomputeLineGeometryAndText(&line);
      if (!line.words.empty() && !line.text.empty()) {
        kept_lines.push_back(std::move(line));
      }
    }
    zone.lines = std::move(kept_lines);
    zone.bbox = Rect{};
    for (const Line& line : zone.lines) {
      zone.bbox = UnionRect(zone.bbox, line.bbox);
    }
    if (!zone.lines.empty()) {
      kept_zones.push_back(std::move(zone));
    }
  }
  result->zones = std::move(kept_zones);
}

const Line* BestLineFromResult(const RecognitionResult& result) {
  const Line* best = nullptr;
  for (const Zone& zone : result.zones) {
    for (const Line& line : zone.lines) {
      if (line.text.empty()) {
        continue;
      }
      if (best == nullptr || line.confidence > best->confidence) {
        best = &line;
      }
    }
  }
  return best;
}

void FlattenResultToSingleLine(RecognitionResult* result) {
  if (result == nullptr) {
    return;
  }

  std::vector<Word> words;
  Rect aggregate_bbox{};
  words.reserve(static_cast<size_t>(std::max(0, result->total_words)));

  for (const Zone& zone : result->zones) {
    for (const Line& line : zone.lines) {
      for (const Word& src_word : line.words) {
        Word word = src_word;
        if (word.text.empty()) {
          word.text = BuildWordTextFromBlobs(word.blobs);
        }
        word.text = NormalizeSpaces(word.text);
        if (word.text.empty()) {
          continue;
        }
        words.push_back(std::move(word));
        aggregate_bbox = UnionRect(aggregate_bbox, src_word.bbox);
      }
    }
  }

  Line single_line;
  if (!words.empty()) {
    std::sort(words.begin(), words.end(), [](const Word& a, const Word& b) {
      if (a.bbox.y != b.bbox.y) {
        return a.bbox.y < b.bbox.y;
      }
      if (a.bbox.x != b.bbox.x) {
        return a.bbox.x < b.bbox.x;
      }
      return a.word_id < b.word_id;
    });
    single_line.words = std::move(words);
    RecomputeLineGeometryAndText(&single_line);
    if (!IsValidRect(single_line.bbox) && IsValidRect(aggregate_bbox)) {
      single_line.bbox = aggregate_bbox;
    }
  } else {
    const Line* best = BestLineFromResult(*result);
    if (best != nullptr) {
      single_line = *best;
      if (single_line.text.empty()) {
        single_line.text = BuildLineText(single_line);
      }
      single_line.text = NormalizeSpaces(single_line.text);
    }
    if (!IsValidRect(single_line.bbox) && IsValidRect(aggregate_bbox)) {
      single_line.bbox = aggregate_bbox;
    }
  }

  Zone single_zone;
  if (IsValidRect(single_line.bbox)) {
    single_zone.bbox = single_line.bbox;
  } else {
    for (const Zone& zone : result->zones) {
      single_zone.bbox = UnionRect(single_zone.bbox, zone.bbox);
    }
  }
  if (!single_line.text.empty() || !single_line.words.empty()) {
    single_zone.lines.push_back(std::move(single_line));
  }

  result->zones.clear();
  result->zones.push_back(std::move(single_zone));
  RecomputeCounters(result);
  InitializeResultMetadata(result);
  BuildResultText(result);
}

void DivideWideBlobsInWord(Word* word, const RecognitionOptions& options) {
  if (word == nullptr || !options.enable_divide_pass || word->blobs.empty()) {
    return;
  }

  auto visible_char_count = [](const std::string& text) {
    int count = 0;
    for (unsigned char c : text) {
      if (std::isspace(c) == 0) {
        ++count;
      }
    }
    return count;
  };

  std::vector<Blob> divided;
  divided.reserve(word->blobs.size() * 3);
  const int min_width = std::max(2, options.divide_min_blob_width);
  const int max_parts = std::max(2, options.divide_max_parts);
  for (const Blob& blob : word->blobs) {
    const int h = std::max(1, blob.bbox.height);
    const float aspect = static_cast<float>(blob.bbox.width) / static_cast<float>(h);
    const int text_parts = std::max(1, visible_char_count(blob.text));
    int parts = static_cast<int>(std::lround(aspect));
    parts = std::max(parts, text_parts);
    const bool should_divide = aspect >= options.divide_aspect_threshold && blob.bbox.width >= min_width &&
        parts >= 2;
    if (!should_divide) {
      divided.push_back(blob);
      continue;
    }

    parts = std::clamp(parts, 2, max_parts);
    parts = std::min(parts, std::max(1, blob.bbox.width / 2));
    if (parts <= 1) {
      divided.push_back(blob);
      continue;
    }

    int consumed = 0;
    for (int i = 0; i < parts; ++i) {
      const int remaining_width = blob.bbox.width - consumed;
      const int remaining_parts = parts - i;
      const int part_width = std::max(1, remaining_width / remaining_parts);
      Blob part = blob;
      part.bbox.x = blob.bbox.x + consumed;
      part.bbox.width = part_width;
      part.area = std::max(
          1, static_cast<int>((static_cast<long long>(blob.area) * part_width) /
                              std::max(1, blob.bbox.width)));
      part.confidence = ClampConfidence(blob.confidence * (0.97f - 0.008f * static_cast<float>(i)));
      if (!blob.text.empty()) {
        if (blob.text.size() > 1 && blob.text.size() >= static_cast<size_t>(parts)) {
          const size_t start =
              static_cast<size_t>((static_cast<long long>(i) * blob.text.size()) / parts);
          const size_t end =
              static_cast<size_t>((static_cast<long long>(i + 1) * blob.text.size()) / parts);
          if (end > start) {
            part.text = blob.text.substr(start, end - start);
          }
        } else {
          part.text.assign(1, blob.text.front());
        }
      } else {
        part.text = DefaultBlobText(part.bbox);
      }
      divided.push_back(std::move(part));
      consumed += part_width;
    }
  }

  std::sort(divided.begin(), divided.end(), [](const Blob& a, const Blob& b) {
    if (a.bbox.x != b.bbox.x) {
      return a.bbox.x < b.bbox.x;
    }
    return a.bbox.y < b.bbox.y;
  });
  word->blobs = std::move(divided);
}

void SeparateTouchingBlobsInWord(Word* word, const RecognitionOptions& options) {
  if (word == nullptr || !options.enable_separ_pass || word->blobs.size() < 2) {
    return;
  }
  std::sort(word->blobs.begin(), word->blobs.end(), [](const Blob& a, const Blob& b) {
    if (a.bbox.x != b.bbox.x) {
      return a.bbox.x < b.bbox.x;
    }
    return a.bbox.y < b.bbox.y;
  });

  for (size_t i = 0; i + 1 < word->blobs.size(); ++i) {
    Blob& left = word->blobs[i];
    Blob& right = word->blobs[i + 1];
    const int left_right = left.bbox.x + left.bbox.width;
    const int overlap = left_right - right.bbox.x;
    if (overlap < std::max(1, options.separ_min_overlap_px)) {
      continue;
    }

    int shift = std::min((overlap + 1) / 2, std::max(1, options.separ_max_shift_px));
    shift = std::min(shift, std::max(0, left.bbox.width - 1));
    shift = std::min(shift, std::max(0, right.bbox.width - 1));
    if (shift <= 0) {
      continue;
    }
    const int new_left_width = std::max(1, left.bbox.width - shift);
    const int new_right_x = right.bbox.x + shift / 2;
    const int new_right_width = std::max(1, (right.bbox.x + right.bbox.width) - new_right_x);

    left.bbox.width = new_left_width;
    right.bbox.x = new_right_x;
    right.bbox.width = new_right_width;

    const int residual_overlap = RectRight(left.bbox) - right.bbox.x;
    if (residual_overlap > 0) {
      const int split_x = right.bbox.x + residual_overlap / 2;
      if (split_x > left.bbox.x + 1 && split_x < RectRight(right.bbox) - 1) {
        left.bbox.width = split_x - left.bbox.x;
        const int delta = split_x - right.bbox.x;
        right.bbox.x += delta;
        right.bbox.width = std::max(1, right.bbox.width - delta);
      }
    }
    left.area = std::max(1, std::min(left.area, left.bbox.width * std::max(1, left.bbox.height)));
    right.area = std::max(1, std::min(right.area, right.bbox.width * std::max(1, right.bbox.height)));
  }
}

void CleanupWordBlobs(Word* word, const RecognitionOptions& options) {
  if (word == nullptr || !options.enable_cleanup_pass || word->blobs.empty()) {
    return;
  }
  const int min_area = std::max(1, options.cleanup_min_blob_area);
  const float min_conf = ClampConfidence(options.cleanup_min_blob_confidence);
  std::vector<Blob> working = std::move(word->blobs);
  std::sort(working.begin(), working.end(), [](const Blob& a, const Blob& b) {
    if (a.bbox.x != b.bbox.x) {
      return a.bbox.x < b.bbox.x;
    }
    return a.bbox.y < b.bbox.y;
  });

  if (options.cleanup_merge_diacritics && working.size() >= 2) {
    std::vector<uint8_t> consumed(working.size(), 0);
    const int max_diac_area = std::max(1, options.cleanup_diacritic_max_area);
    const int max_dist = std::max(1, options.cleanup_diacritic_max_distance_px);
    for (size_t i = 0; i < working.size(); ++i) {
      if (consumed[i] != 0) {
        continue;
      }
      const Blob& cand = working[i];
      const bool tiny = cand.area <= max_diac_area &&
          cand.bbox.height <= std::max(3, max_diac_area) &&
          cand.bbox.width <= std::max(3, max_diac_area);
      const bool symbolic = cand.text.empty() ||
          (cand.text.size() == 1 && std::isalnum(static_cast<unsigned char>(cand.text[0])) == 0);
      if (!tiny || !symbolic) {
        continue;
      }

      int best_target = -1;
      int best_dist2 = std::numeric_limits<int>::max();
      const int cx = cand.bbox.x + cand.bbox.width / 2;
      const int cy = cand.bbox.y + cand.bbox.height / 2;
      for (size_t j = 0; j < working.size(); ++j) {
        if (j == i || consumed[j] != 0) {
          continue;
        }
        const Blob& base = working[j];
        if (base.area <= cand.area || base.bbox.height < cand.bbox.height) {
          continue;
        }
        const int bx = base.bbox.x + base.bbox.width / 2;
        const int by = base.bbox.y + base.bbox.height / 2;
        const int dx = bx - cx;
        const int dy = by - cy;
        if (std::abs(dy) > base.bbox.height / 2 + max_dist) {
          continue;
        }
        const int dist2 = dx * dx + dy * dy;
        if (dist2 < best_dist2) {
          best_dist2 = dist2;
          best_target = static_cast<int>(j);
        }
      }
      if (best_target < 0) {
        continue;
      }
      Blob& target = working[static_cast<size_t>(best_target)];
      target.bbox = UnionRect(target.bbox, cand.bbox);
      target.area += std::max(1, cand.area);
      target.confidence = ClampConfidence(
          (target.confidence * 0.86f) + (cand.confidence * 0.14f));
      consumed[i] = 1;
    }

    std::vector<Blob> merged;
    merged.reserve(working.size());
    for (size_t i = 0; i < working.size(); ++i) {
      if (consumed[i] == 0) {
        merged.push_back(std::move(working[i]));
      }
    }
    working = std::move(merged);
  }

  std::vector<Blob> kept;
  kept.reserve(working.size());
  for (size_t i = 0; i < working.size(); ++i) {
    Blob& blob = working[i];
    const bool tiny = blob.area < min_area || blob.bbox.height <= 1 || blob.bbox.width <= 1;
    const bool low_conf = blob.confidence < min_conf;
    const bool mostly_symbolic =
        blob.text.size() == 1 && std::ispunct(static_cast<unsigned char>(blob.text[0])) != 0;
    bool near_alnum = false;
    for (size_t j = 0; j < working.size(); ++j) {
      if (j == i) {
        continue;
      }
      const Blob& other = working[j];
      if (other.text.empty() ||
          std::isalnum(static_cast<unsigned char>(other.text[0])) == 0) {
        continue;
      }
      const int gap = std::max(0, std::max(other.bbox.x - RectRight(blob.bbox),
                                           blob.bbox.x - RectRight(other.bbox)));
      if (gap <= 2) {
        near_alnum = true;
        break;
      }
    }
    const bool terminal_punctuation =
        options.cleanup_preserve_terminal_punctuation && mostly_symbolic &&
        i + 1 == working.size();
    if (tiny && low_conf && mostly_symbolic) {
      if (terminal_punctuation || near_alnum) {
        kept.push_back(std::move(blob));
      }
      continue;
    }
    if (tiny && low_conf && !near_alnum && blob.area <= std::max(1, min_area / 2)) {
      continue;
    }
    kept.push_back(std::move(blob));
  }

  if (!kept.empty()) {
    word->blobs = std::move(kept);
  } else {
    word->blobs = std::move(working);
  }
}

float ComputeWordConfidenceFromBlobs(const Word& word) {
  if (word.blobs.empty()) {
    return ClampConfidence(word.confidence);
  }
  float sum = 0.0f;
  int count = 0;
  for (const Blob& blob : word.blobs) {
    sum += blob.confidence;
    ++count;
  }
  if (count <= 0) {
    return ClampConfidence(word.confidence);
  }
  return ClampConfidence(sum / static_cast<float>(count));
}

int CountVisibleChars(const std::string& text) {
  int visible = 0;
  for (char c : text) {
    if (!std::isspace(static_cast<unsigned char>(c))) {
      ++visible;
    }
  }
  return visible;
}

int CountAlnumChars(const std::string& text) {
  int count = 0;
  for (char c : text) {
    if (std::isalnum(static_cast<unsigned char>(c)) != 0) {
      ++count;
    }
  }
  return count;
}

bool HasPlaceholderLikeChars(const std::string& text) {
  for (char c : text) {
    if (c == '?' || c == '|' || c == '_' || c == '~') {
      return true;
    }
  }
  return false;
}

float TextQualityScore(const std::string& text) {
  const int visible = CountVisibleChars(text);
  if (visible <= 0) {
    return 0.0f;
  }
  const int alnum = CountAlnumChars(text);
  const float ratio = static_cast<float>(alnum) / static_cast<float>(visible);
  const float len_bonus = std::min(1.0f, static_cast<float>(text.size()) / 8.0f);
  const float placeholder_penalty = HasPlaceholderLikeChars(text) ? 0.18f : 0.0f;
  return ClampConfidence(ratio * 0.75f + len_bonus * 0.25f - placeholder_penalty);
}

Rect ClampRectToBounds(const Rect& rect, const Rect& bounds) {
  const int x0 = std::max(bounds.x, rect.x);
  const int y0 = std::max(bounds.y, rect.y);
  const int x1 = std::min(bounds.x + bounds.width, rect.x + rect.width);
  const int y1 = std::min(bounds.y + bounds.height, rect.y + rect.height);
  if (x1 <= x0 || y1 <= y0) {
    return Rect{};
  }
  return Rect{x0, y0, x1 - x0, y1 - y0};
}

void AddAlternativeUnique(
    std::vector<TextAlternative>* alternatives,
    const std::string& text,
    float confidence,
    UpdateSource source) {
  if (alternatives == nullptr || text.empty()) {
    return;
  }
  for (TextAlternative& alt : *alternatives) {
    if (alt.text == text) {
      if (confidence > alt.confidence) {
        alt.confidence = ClampConfidence(confidence);
        alt.source = source;
      }
      return;
    }
  }
  alternatives->push_back(TextAlternative{text, ClampConfidence(confidence), source});
}

std::string NormalizeTokenCandidate(const std::string& token, const Rect& bbox) {
  if (token.empty()) {
    return token;
  }
  if (token.size() == 1) {
    const char c = token[0];
    const float aspect =
        (bbox.height > 0) ? static_cast<float>(bbox.width) / static_cast<float>(bbox.height) : 1.0f;
    if (c == '?' || c == '|') {
      return (aspect < 0.55f) ? "l" : "o";
    }
    if (c == '_' || c == '-') {
      return (aspect < 0.65f) ? "l" : "-";
    }
    if (c == '~') {
      return "n";
    }
  }
  return token;
}

float TokenScore(const std::string& text, float confidence) {
  const float text_quality = TextQualityScore(text);
  return ClampConfidence(confidence * 0.62f + text_quality * 0.38f);
}

std::pair<std::string, float> BestTokenForBlob(
    const Blob& blob,
    const GrayImage& gray,
    const Rect& bounds,
    const RecognitionOptions& options) {
  std::vector<std::pair<std::string, float>> candidates;
  if (!blob.text.empty()) {
    candidates.push_back({NormalizeTokenCandidate(blob.text, blob.bbox), ClampConfidence(blob.confidence)});
  }
  for (const TextAlternative& alt : blob.alternatives) {
    if (!alt.text.empty()) {
      candidates.push_back({NormalizeTokenCandidate(alt.text, blob.bbox), ClampConfidence(alt.confidence)});
    }
  }

  if (options.blob_recognizer) {
    const int max_expand = std::max(0, options.recognizer_expansion_px);
    for (int pad = 0; pad <= max_expand; ++pad) {
      Rect probe = ClampRectToBounds(ExpandRect(blob.bbox, pad), bounds);
      if (!IsValidRect(probe)) {
        continue;
      }
      std::string guessed = options.blob_recognizer(gray, probe);
      guessed = NormalizeTokenCandidate(guessed, blob.bbox);
      if (guessed.empty()) {
        continue;
      }
      const float guessed_conf = ClampConfidence(blob.confidence + 0.08f - 0.02f * static_cast<float>(pad));
      candidates.push_back({std::move(guessed), guessed_conf});
    }
  }

  if (candidates.empty()) {
    return {DefaultBlobText(blob.bbox), ClampConfidence(blob.confidence)};
  }

  std::string best_text;
  float best_conf = 0.0f;
  float best_score = -1.0f;
  for (const auto& [text, conf] : candidates) {
    const float score = TokenScore(text, conf);
    if (score > best_score) {
      best_score = score;
      best_text = text;
      best_conf = conf;
    }
  }
  return {best_text, ClampConfidence(best_conf)};
}

struct WordFallbackCandidate {
  std::string text;
  float confidence = 0.0f;
};

WordFallbackCandidate BuildWordFallbackCandidate(
    const Word& word,
    const GrayImage& gray,
    const Rect& bounds,
    const RecognitionOptions& options) {
  WordFallbackCandidate out;
  if (!word.blobs.empty()) {
    float confidence_sum = 0.0f;
    int confidence_count = 0;
    for (const Blob& blob : word.blobs) {
      auto [token, token_conf] = BestTokenForBlob(blob, gray, bounds, options);
      if (token.empty()) {
        continue;
      }
      out.text += token;
      confidence_sum += token_conf;
      ++confidence_count;
    }
    if (confidence_count > 0) {
      out.confidence = ClampConfidence(confidence_sum / static_cast<float>(confidence_count));
    }
  }

  if (out.text.empty() && options.blob_recognizer && IsValidRect(word.bbox)) {
    Rect probe = ClampRectToBounds(ExpandRect(word.bbox, std::max(0, options.recognizer_expansion_px)), bounds);
    if (IsValidRect(probe)) {
      out.text = options.blob_recognizer(gray, probe);
      out.confidence = ClampConfidence(std::max(word.confidence, 0.55f));
    }
  }

  out.text = NormalizeTokenCandidate(out.text, word.bbox);
  return out;
}

float WordCandidateScore(const std::string& text, float confidence) {
  return ClampConfidence(confidence * 0.58f + TextQualityScore(text) * 0.42f);
}

std::vector<Blob> CollectLineBlobs(const Line& line) {
  std::vector<Blob> blobs;
  for (const Word& word : line.words) {
    blobs.insert(blobs.end(), word.blobs.begin(), word.blobs.end());
  }
  std::sort(blobs.begin(), blobs.end(), [](const Blob& a, const Blob& b) {
    if (a.bbox.x != b.bbox.x) {
      return a.bbox.x < b.bbox.x;
    }
    return a.bbox.y < b.bbox.y;
  });
  return blobs;
}

Line BuildLineFromBlobsWithGap(std::vector<Blob> blobs, int gap_px) {
  Line rebuilt;
  if (blobs.empty()) {
    return rebuilt;
  }
  const int split_gap = std::max(1, gap_px);
  size_t start = 0;
  for (size_t i = 1; i <= blobs.size(); ++i) {
    bool split = false;
    if (i == blobs.size()) {
      split = true;
    } else {
      const int gap = blobs[i].bbox.x - RectRight(blobs[i - 1].bbox);
      if (gap > split_gap) {
        split = true;
      }
    }
    if (!split) {
      continue;
    }
    Word word = MakeWordFromBlobs(blobs, start, i);
    if (!word.blobs.empty()) {
      rebuilt.words.push_back(std::move(word));
    }
    start = i;
  }
  RecomputeLineGeometryAndText(&rebuilt);
  return rebuilt;
}

float LineCandidateScore(const Line& line) {
  const float text_quality = TextQualityScore(line.text);
  float confidence = line.confidence;
  if (confidence <= 0.0f && !line.words.empty()) {
    float sum = 0.0f;
    int count = 0;
    for (const Word& word : line.words) {
      sum += ComputeWordConfidenceFromBlobs(word);
      ++count;
    }
    if (count > 0) {
      confidence = sum / static_cast<float>(count);
    }
  }
  confidence = ClampConfidence(confidence);
  const float word_bonus = std::min(0.18f, static_cast<float>(line.words.size()) * 0.06f);
  return ClampConfidence(confidence * 0.5f + text_quality * 0.4f + word_bonus);
}

void RunDtwWordAndLineFallback(RecognitionResult* result, const RecognitionOptions& options) {
  if (result == nullptr) {
    return;
  }
  if (!options.enable_dtw_word_rebuild && !options.enable_dtw_line_recovery) {
    return;
  }

  const float line_threshold = ClampConfidence(options.tuv_line_confidence_threshold);
  for (Zone& zone : result->zones) {
    for (Line& line : zone.lines) {
      const bool weak_line = line.text.empty() ||
          HasPlaceholderLikeChars(line.text) ||
          line.confidence < line_threshold;

      if (options.enable_dtw_word_rebuild) {
        std::vector<Blob> blobs = CollectLineBlobs(line);
        if (blobs.size() >= 2 && (weak_line || line.words.size() <= 1)) {
          const Line rebuilt = BuildLineFromBlobsWithGap(std::move(blobs), options.dtw_word_gap_px);
          if (!rebuilt.words.empty()) {
            const float old_score = LineCandidateScore(line);
            const float new_score = LineCandidateScore(rebuilt);
            const bool improved =
                (new_score > old_score + options.min_fallback_confidence_gain) ||
                (rebuilt.words.size() > line.words.size() && weak_line);
            if (improved) {
              line.words = rebuilt.words;
              line.bbox = rebuilt.bbox;
              line.text = rebuilt.text;
              line.confidence = rebuilt.confidence;
            }
          }
        }
      }

      if (options.enable_dtw_line_recovery && (line.text.empty() || HasPlaceholderLikeChars(line.text))) {
        std::string recovered_text;
        for (size_t wi = 0; wi < line.words.size(); ++wi) {
          if (wi > 0 && !recovered_text.empty()) {
            recovered_text.push_back(' ');
          }
          recovered_text += line.words[wi].text;
        }
        recovered_text = NormalizeSpaces(recovered_text);
        if (!recovered_text.empty()) {
          line.text = recovered_text;
          line.confidence = std::max(line.confidence, line_threshold);
        }
      }

      RecomputeLineGeometryAndText(&line);
    }
  }
}

void RunTuvWordFallback(
    RecognitionResult* result,
    const GrayImage& gray,
    const Rect& bounds,
    const RecognitionOptions& options) {
  if (result == nullptr || !options.enable_tuv_word_fallback) {
    return;
  }
  const float threshold = ClampConfidence(options.tuv_word_confidence_threshold);

  for (Zone& zone : result->zones) {
    for (Line& line : zone.lines) {
      int rewritten_in_line = 0;
      for (Word& word : line.words) {
        if (rewritten_in_line >= std::max(1, options.max_tuv_words_per_line)) {
          break;
        }
        const float current_conf = ComputeWordConfidenceFromBlobs(word);
        const bool weak_word =
            word.text.empty() ||
            HasPlaceholderLikeChars(word.text) ||
            current_conf < threshold;
        if (!weak_word) {
          continue;
        }

        const WordFallbackCandidate candidate = BuildWordFallbackCandidate(word, gray, bounds, options);
        if (candidate.text.empty()) {
          continue;
        }

        const std::string old_text = word.text;
        const float old_conf = std::max(word.confidence, current_conf);
        const float old_score = WordCandidateScore(old_text, old_conf);
        const float new_score = WordCandidateScore(candidate.text, candidate.confidence);

        const bool should_replace =
            old_text.empty() ||
            HasPlaceholderLikeChars(old_text) ||
            (new_score > old_score + options.min_fallback_confidence_gain);
        if (!should_replace) {
          continue;
        }

        if (!old_text.empty()) {
          AddAlternativeUnique(&word.alternatives, old_text, old_conf, UpdateSource::kRecognizer);
        }
        AddAlternativeUnique(
            &word.alternatives,
            candidate.text,
            std::max(candidate.confidence, old_conf),
            UpdateSource::kRecognizer);
        word.text = candidate.text;
        word.confidence = std::max(old_conf, candidate.confidence);
        ++rewritten_in_line;
      }
      RecomputeLineGeometryAndText(&line);
    }
  }
}

void RunTuvAndDtwFallback(
    RecognitionResult* result,
    const GrayImage& gray,
    const Rect& bounds,
    const RecognitionOptions& options) {
  if (result == nullptr) {
    return;
  }
  RunDtwWordAndLineFallback(result, options);          // drs_dtw_word / drs_tuv_find_line1 parity path.
  RunTuvWordFallback(result, gray, bounds, options);   // drs_tuv_ocr_find parity path.
}

std::string ReplaceLatinConfusions(const std::string& text) {
  std::string out = text;
  for (char& c : out) {
    if (c == '0') {
      c = 'O';
    } else if (c == '1') {
      c = 'l';
    } else if (c == '5') {
      c = 'S';
    } else if (c == '8') {
      c = 'B';
    } else if (c == '|') {
      c = 'l';
    }
  }
  return out;
}

std::string ReplaceLatinConfusionsInverse(const std::string& text) {
  std::string out = text;
  for (char& c : out) {
    if (c == 'O' || c == 'o') {
      c = '0';
    } else if (c == 'l' || c == 'I') {
      c = '1';
    } else if (c == 'S' || c == 's') {
      c = '5';
    } else if (c == 'B') {
      c = '8';
    }
  }
  return out;
}

float ScriptTextScore(const std::string& text, RecognitionScriptHint hint) {
  if (text.empty()) {
    return 0.0f;
  }
  int visible = 0;
  int ascii_alnum = 0;
  int ascii_alpha = 0;
  int ascii_digit = 0;
  int high_bytes = 0;
  int spaces = 0;
  for (unsigned char c : text) {
    if (std::isspace(c) != 0) {
      ++spaces;
      continue;
    }
    ++visible;
    if (std::isalnum(c) != 0) {
      ++ascii_alnum;
      if (std::isalpha(c) != 0) {
        ++ascii_alpha;
      }
      if (std::isdigit(c) != 0) {
        ++ascii_digit;
      }
    }
    if (c >= 0x80) {
      ++high_bytes;
    }
  }
  if (visible <= 0) {
    return 0.0f;
  }

  const float ascii_ratio = static_cast<float>(ascii_alnum) / static_cast<float>(visible);
  const float alpha_ratio = static_cast<float>(ascii_alpha) / static_cast<float>(visible);
  const float digit_ratio = static_cast<float>(ascii_digit) / static_cast<float>(visible);
  const float high_ratio = static_cast<float>(high_bytes) / static_cast<float>(visible);
  const float len_bonus = std::min(1.0f, static_cast<float>(text.size()) / 10.0f);

  switch (hint) {
    case RecognitionScriptHint::kLatin:
      return ClampConfidence(alpha_ratio * 0.72f + ascii_ratio * 0.23f - digit_ratio * 0.08f +
                             len_bonus * 0.13f);
    case RecognitionScriptHint::kArabic:
      return ClampConfidence(std::max(high_ratio, ascii_ratio * 0.55f) * 0.8f + len_bonus * 0.2f);
    case RecognitionScriptHint::kAsian:
      return ClampConfidence((high_ratio * 0.7f + (1.0f - static_cast<float>(spaces) /
                                                  static_cast<float>(text.size() + 1)) * 0.3f) *
                             0.85f +
                             len_bonus * 0.15f);
    case RecognitionScriptHint::kUnknown:
      return TextQualityScore(text);
  }
  return TextQualityScore(text);
}

float SameAlphabetRatio(const std::string& text, RecognitionScriptHint hint) {
  if (text.empty() || hint == RecognitionScriptHint::kUnknown) {
    return 1.0f;
  }
  int visible = 0;
  int consistent = 0;
  for (unsigned char c : text) {
    if (std::isspace(c) != 0) {
      continue;
    }
    ++visible;
    bool ok = false;
    switch (hint) {
      case RecognitionScriptHint::kLatin:
        ok = std::isalnum(c) != 0 || std::ispunct(c) != 0;
        break;
      case RecognitionScriptHint::kArabic:
        ok = c >= 0x80 || std::isdigit(c) != 0 || std::ispunct(c) != 0;
        break;
      case RecognitionScriptHint::kAsian:
        ok = c >= 0x80 || std::isdigit(c) != 0 || std::ispunct(c) != 0;
        break;
      case RecognitionScriptHint::kUnknown:
        ok = true;
        break;
    }
    if (ok) {
      ++consistent;
    }
  }
  if (visible <= 0) {
    return 0.0f;
  }
  return ClampConfidence(
      static_cast<float>(consistent) / static_cast<float>(visible));
}

float CandidateRefineScore(
    const std::string& text,
    float confidence,
    RecognitionScriptHint hint) {
  const float script_score = ScriptTextScore(text, hint);
  const float same_alphabet = SameAlphabetRatio(text, hint);
  return ClampConfidence(confidence * 0.5f + script_score * 0.35f + same_alphabet * 0.15f);
}

struct AlphabetScorecard {
  int visible = 0;
  int spaces = 0;
  int ascii_alpha = 0;
  int ascii_digit = 0;
  int ascii_punct = 0;
  int high_bytes = 0;
  int placeholders = 0;
  float latin_score = 0.0f;
  float arabic_score = 0.0f;
  float asian_score = 0.0f;
  float dominant_score = 0.0f;
  float second_score = 0.0f;
  float mixed_ratio = 0.0f;
  RecognitionScriptHint dominant_hint = RecognitionScriptHint::kUnknown;
};

RecognitionScriptHint DominantHintFromScores(
    float latin_score,
    float arabic_score,
    float asian_score,
    RecognitionScriptHint preferred_hint) {
  struct HintScore {
    RecognitionScriptHint hint = RecognitionScriptHint::kUnknown;
    float score = 0.0f;
  };
  HintScore best{RecognitionScriptHint::kUnknown, 0.0f};
  HintScore second{RecognitionScriptHint::kUnknown, 0.0f};
  const HintScore all[] = {
      {RecognitionScriptHint::kLatin, latin_score},
      {RecognitionScriptHint::kArabic, arabic_score},
      {RecognitionScriptHint::kAsian, asian_score},
  };
  for (const HintScore hs : all) {
    if (hs.score > best.score) {
      second = best;
      best = hs;
    } else if (hs.score > second.score) {
      second = hs;
    }
  }
  if (preferred_hint != RecognitionScriptHint::kUnknown && preferred_hint != best.hint &&
      best.score - second.score <= 0.12f) {
    return preferred_hint;
  }
  return best.hint;
}

AlphabetScorecard BuildAlphabetScorecard(const std::string& text, RecognitionScriptHint preferred_hint) {
  AlphabetScorecard card;
  for (unsigned char c : text) {
    if (std::isspace(c) != 0) {
      ++card.spaces;
      continue;
    }
    ++card.visible;
    if (std::isalpha(c) != 0) {
      ++card.ascii_alpha;
    }
    if (std::isdigit(c) != 0) {
      ++card.ascii_digit;
    }
    if (std::ispunct(c) != 0) {
      ++card.ascii_punct;
    }
    if (c >= 0x80) {
      ++card.high_bytes;
    }
    if (c == '?' || c == '|' || c == '_' || c == '~') {
      ++card.placeholders;
    }
  }
  if (card.visible <= 0) {
    return card;
  }

  const float visible = static_cast<float>(card.visible);
  const float alpha_ratio = static_cast<float>(card.ascii_alpha) / visible;
  const float digit_ratio = static_cast<float>(card.ascii_digit) / visible;
  const float punct_ratio = static_cast<float>(card.ascii_punct) / visible;
  const float high_ratio = static_cast<float>(card.high_bytes) / visible;
  const float placeholder_ratio = static_cast<float>(card.placeholders) / visible;
  const float compact_bonus = ClampConfidence(
      1.0f - static_cast<float>(card.spaces) / static_cast<float>(text.size() + 1));

  card.latin_score = ClampConfidence(alpha_ratio * 0.70f + digit_ratio * 0.12f +
                                     (1.0f - placeholder_ratio) * 0.16f - high_ratio * 0.28f);
  card.arabic_score = ClampConfidence(high_ratio * 0.68f + compact_bonus * 0.18f +
                                      (1.0f - placeholder_ratio) * 0.14f - punct_ratio * 0.06f);
  card.asian_score = ClampConfidence(high_ratio * 0.76f + compact_bonus * 0.18f -
                                     alpha_ratio * 0.12f - punct_ratio * 0.08f);

  card.dominant_hint = DominantHintFromScores(
      card.latin_score, card.arabic_score, card.asian_score, preferred_hint);
  card.dominant_score = std::max({card.latin_score, card.arabic_score, card.asian_score});
  if (card.dominant_hint == RecognitionScriptHint::kLatin) {
    card.second_score = std::max(card.arabic_score, card.asian_score);
  } else if (card.dominant_hint == RecognitionScriptHint::kArabic) {
    card.second_score = std::max(card.latin_score, card.asian_score);
  } else {
    card.second_score = std::max(card.latin_score, card.arabic_score);
  }
  card.mixed_ratio = ClampConfidence(
      card.second_score / std::max(0.10f, card.dominant_score + card.second_score));
  return card;
}

RecognitionScriptHint ResolveLineCoherenceHint(
    const AlphabetScorecard& line_card,
    RecognitionScriptHint requested_hint) {
  if (requested_hint == RecognitionScriptHint::kUnknown) {
    return line_card.dominant_hint;
  }
  if (line_card.dominant_hint == RecognitionScriptHint::kUnknown) {
    return requested_hint;
  }
  if (line_card.dominant_hint == requested_hint) {
    return requested_hint;
  }
  if (line_card.mixed_ratio >= 0.44f) {
    return requested_hint;
  }
  if (line_card.dominant_score > 0.62f) {
    return line_card.dominant_hint;
  }
  return requested_hint;
}

std::string NormalizeForAlphabetHint(const std::string& text, RecognitionScriptHint hint) {
  std::string normalized = NormalizeSpaces(text);
  if (normalized.empty()) {
    return normalized;
  }
  if (hint == RecognitionScriptHint::kLatin || hint == RecognitionScriptHint::kUnknown) {
    normalized = ReplaceLatinConfusions(normalized);
  } else if (hint == RecognitionScriptHint::kAsian) {
    std::string compact;
    compact.reserve(normalized.size());
    for (char c : normalized) {
      if (!std::isspace(static_cast<unsigned char>(c))) {
        compact.push_back(c);
      }
    }
    normalized = compact;
  }
  return NormalizeSpaces(normalized);
}

float LineContextCandidateScore(
    const std::string& candidate_text,
    float confidence,
    const AlphabetScorecard& line_card,
    RecognitionScriptHint line_hint) {
  if (candidate_text.empty()) {
    return 0.0f;
  }
  const AlphabetScorecard cand_card = BuildAlphabetScorecard(candidate_text, line_hint);
  const float dist = std::fabs(cand_card.latin_score - line_card.latin_score) +
                     std::fabs(cand_card.arabic_score - line_card.arabic_score) +
                     std::fabs(cand_card.asian_score - line_card.asian_score);
  float similarity = ClampConfidence(1.0f - dist / 2.6f);
  if (line_card.dominant_hint != RecognitionScriptHint::kUnknown &&
      cand_card.dominant_hint != RecognitionScriptHint::kUnknown &&
      line_card.dominant_hint != cand_card.dominant_hint &&
      line_card.dominant_score > 0.56f) {
    similarity = ClampConfidence(similarity - 0.12f);
  }
  const float mixed_penalty = cand_card.mixed_ratio * 0.18f;
  const float base = CandidateRefineScore(candidate_text, confidence, line_hint);
  return ClampConfidence(base * 0.74f + similarity * 0.26f - mixed_penalty);
}

float ComputeLineCoherenceScore(const Line& line, RecognitionScriptHint line_hint) {
  const std::string normalized_line = NormalizeSpaces(line.text);
  const AlphabetScorecard line_card = BuildAlphabetScorecard(normalized_line, line_hint);
  const RecognitionScriptHint effective_hint = ResolveLineCoherenceHint(line_card, line_hint);
  float words_score = 0.0f;
  int words_count = 0;
  for (const Word& word : line.words) {
    if (word.text.empty()) {
      continue;
    }
    const float conf = std::max(word.confidence, ComputeWordConfidenceFromBlobs(word));
    words_score += LineContextCandidateScore(word.text, conf, line_card, effective_hint);
    ++words_count;
  }
  if (words_count > 0) {
    words_score /= static_cast<float>(words_count);
  }
  const float text_score = ScriptTextScore(normalized_line, effective_hint);
  const float coherence_bonus = ClampConfidence(1.0f - line_card.mixed_ratio * 0.8f);
  return ClampConfidence(text_score * 0.42f + words_score * 0.38f + coherence_bonus * 0.20f);
}

void PushCandidateUnique(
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
      existing_conf = std::max(existing_conf, ClampConfidence(confidence));
      return;
    }
  }
  candidates->push_back({normalized, ClampConfidence(confidence)});
}

void CollectWordCandidates(
    const Word& word,
    RecognitionScriptHint hint,
    std::vector<std::pair<std::string, float>>* candidates) {
  PushCandidateUnique(candidates, word.text, word.confidence);
  for (const TextAlternative& alt : word.alternatives) {
    PushCandidateUnique(candidates, alt.text, alt.confidence);
  }
  for (const Blob& blob : word.blobs) {
    PushCandidateUnique(candidates, blob.text, blob.confidence);
    for (const TextAlternative& alt : blob.alternatives) {
      PushCandidateUnique(candidates, alt.text, alt.confidence);
    }
  }

  if (!word.text.empty()) {
    if (hint == RecognitionScriptHint::kLatin || hint == RecognitionScriptHint::kUnknown) {
      PushCandidateUnique(candidates, ReplaceLatinConfusions(word.text), word.confidence + 0.06f);
      PushCandidateUnique(
          candidates,
          ReplaceLatinConfusionsInverse(word.text),
          word.confidence + 0.04f);
    }
    if (hint == RecognitionScriptHint::kAsian) {
      std::string merged;
      merged.reserve(word.text.size());
      for (char c : word.text) {
        if (!std::isspace(static_cast<unsigned char>(c))) {
          merged.push_back(c);
        }
      }
      PushCandidateUnique(candidates, merged, word.confidence + 0.05f);
    }
  }
}

void RunNnWordRefinement(RecognitionResult* result, const RecognitionOptions& options) {
  if (result == nullptr || !options.enable_nn_word_refine) {
    return;
  }
  if (options.script_hint == RecognitionScriptHint::kUnknown && !options.enable_tuv_word_fallback) {
    return;
  }

  const float min_conf = ClampConfidence(options.nn_word_min_confidence);
  const int max_words = std::max(1, options.max_nn_words_per_line);

  for (Zone& zone : result->zones) {
    for (Line& line : zone.lines) {
      int refined = 0;
      for (Word& word : line.words) {
        if (refined >= max_words) {
          break;
        }

        const float current_conf = ComputeWordConfidenceFromBlobs(word);
        const bool weak_word =
            word.text.empty() ||
            HasPlaceholderLikeChars(word.text) ||
            current_conf < min_conf;
        if (!weak_word) {
          continue;
        }

        std::vector<std::pair<std::string, float>> candidates;
        CollectWordCandidates(word, options.script_hint, &candidates);
        if (candidates.empty()) {
          continue;
        }

        const std::string old_text = NormalizeSpaces(word.text);
        const float old_conf = std::max(word.confidence, current_conf);
        const float old_score = CandidateRefineScore(old_text, old_conf, options.script_hint);

        std::string best_text = old_text;
        float best_conf = old_conf;
        float best_score = old_score;
        const float min_same_alpha = ClampConfidence(options.same_alphabet_min_ratio);
        for (const auto& [cand_text, cand_conf] : candidates) {
          if (options.script_hint != RecognitionScriptHint::kUnknown &&
              SameAlphabetRatio(cand_text, options.script_hint) + 0.0001f < min_same_alpha &&
              !HasPlaceholderLikeChars(old_text)) {
            continue;
          }
          const float score = CandidateRefineScore(cand_text, cand_conf, options.script_hint);
          if (score > best_score + options.script_refine_min_gain) {
            best_score = score;
            best_text = cand_text;
            best_conf = std::max(best_conf, cand_conf);
          }
        }

        if (best_text.empty() || best_text == old_text) {
          continue;
        }
        AddAlternativeUnique(&word.alternatives, old_text, old_conf, UpdateSource::kRecognizer);
        AddAlternativeUnique(&word.alternatives, best_text, best_conf, UpdateSource::kRecognizer);
        word.text = best_text;
        word.confidence = std::max(best_conf, old_conf);
        ++refined;
      }
      RecomputeLineGeometryAndText(&line);
    }
  }
}

void RunScriptSensitiveLineRefine(RecognitionResult* result, const RecognitionOptions& options) {
  if (result == nullptr || !options.enable_script_sensitive_refine) {
    return;
  }

  if (options.script_hint == RecognitionScriptHint::kAsian &&
      options.asian_merge_single_char_words) {
    const int max_words = std::max(2, options.asian_merge_max_words_per_line);
    for (Zone& zone : result->zones) {
      for (Line& line : zone.lines) {
        if (line.words.size() < 2 || static_cast<int>(line.words.size()) > max_words) {
          continue;
        }

        int single_char_words = 0;
        int max_gap = 0;
        for (size_t i = 0; i < line.words.size(); ++i) {
          const Word& w = line.words[i];
          if (CountVisibleChars(w.text) <= 1) {
            ++single_char_words;
          }
          if (i > 0) {
            const int gap = w.bbox.x - RectRight(line.words[i - 1].bbox);
            max_gap = std::max(max_gap, gap);
          }
        }
        if (single_char_words * 2 < static_cast<int>(line.words.size())) {
          continue;
        }
        if (max_gap > std::max(2, options.max_word_gap_px / 2)) {
          continue;
        }

        Word merged;
        float conf_sum = 0.0f;
        int count = 0;
        for (Word& w : line.words) {
          merged.bbox = UnionRect(merged.bbox, w.bbox);
          merged.text += w.text;
          merged.blobs.insert(
              merged.blobs.end(),
              std::make_move_iterator(w.blobs.begin()),
              std::make_move_iterator(w.blobs.end()));
          conf_sum += w.confidence;
          ++count;
        }
        if (count > 0) {
          merged.confidence = ClampConfidence(conf_sum / static_cast<float>(count));
        }
        line.words.clear();
        line.words.push_back(std::move(merged));
        RecomputeLineGeometryAndText(&line);
      }
    }
  }

  if (options.script_hint == RecognitionScriptHint::kArabic &&
      options.mode == RecognitionMode::kStandard) {
    for (Zone& zone : result->zones) {
      for (Line& line : zone.lines) {
        if (line.words.size() <= 1) {
          continue;
        }
        std::reverse(line.words.begin(), line.words.end());
        RecomputeLineGeometryAndText(&line);
      }
    }
  }
}

void RunScriptAwareRefine(RecognitionResult* result, const RecognitionOptions& options) {
  if (result == nullptr) {
    return;
  }
  RunNnWordRefinement(result, options);         // nnrecogn-style confidence/text candidate selection.
  RunScriptSensitiveLineRefine(result, options);  // drs_sg_asianocr/arabic-sensitive line shaping.
}

void RunLanguageCoherenceRefine(
    RecognitionResult* result,
    const GrayImage& gray,
    const Rect& bounds,
    const RecognitionOptions& options) {
  if (result == nullptr || !options.enable_language_coherence_refine) {
    return;
  }
  const float min_gain = ClampConfidence(options.line_coherence_min_gain);
  const float mixed_threshold = ClampConfidence(options.line_mixed_script_ratio_threshold);
  const float redecode_conf_threshold = ClampConfidence(options.line_redecode_confidence_threshold);
  const int max_redecode_words = std::max(1, options.max_line_redecode_words);

  for (Zone& zone : result->zones) {
    for (Line& line : zone.lines) {
      if (line.words.empty()) {
        continue;
      }
      Line backup = line;
      const std::string old_line_text = NormalizeSpaces(line.text);
      const AlphabetScorecard old_line_card =
          BuildAlphabetScorecard(old_line_text, options.script_hint);
      const RecognitionScriptHint line_hint =
          ResolveLineCoherenceHint(old_line_card, options.script_hint);
      const float old_line_score = ComputeLineCoherenceScore(line, line_hint);
      const bool weak_line = line.confidence < redecode_conf_threshold;
      const bool mixed_line =
          old_line_card.visible >= 4 && old_line_card.mixed_ratio >= mixed_threshold;
      const bool allow_line_redecode = options.enable_line_redecode_guard && (weak_line || mixed_line);

      int changed_words = 0;
      int redecode_words = 0;
      for (Word& word : line.words) {
        const float old_conf = std::max(word.confidence, ComputeWordConfidenceFromBlobs(word));
        const std::string old_word_text = NormalizeSpaces(word.text);
        const bool weak_word = old_word_text.empty() || HasPlaceholderLikeChars(old_word_text) ||
            old_conf < redecode_conf_threshold;
        const bool has_alnum = CountAlnumChars(old_word_text) > 0;
        const bool has_alpha = std::any_of(old_word_text.begin(), old_word_text.end(), [](unsigned char c) {
          return std::isalpha(c) != 0;
        });
        const bool has_digit = std::any_of(old_word_text.begin(), old_word_text.end(), [](unsigned char c) {
          return std::isdigit(c) != 0;
        });
        const bool has_alpha_digit_mix = has_alpha && has_digit;
        const bool punctuation_only =
            !old_word_text.empty() && !has_alnum && !HasPlaceholderLikeChars(old_word_text);
        if (punctuation_only && !mixed_line) {
          continue;
        }
        if (!weak_word && !mixed_line && !has_alpha_digit_mix && !HasPlaceholderLikeChars(old_word_text)) {
          continue;
        }

        std::vector<std::pair<std::string, float>> candidates;
        CollectWordCandidates(word, line_hint, &candidates);

        const std::string dominant_normalized = NormalizeForAlphabetHint(old_word_text, line_hint);
        if (!dominant_normalized.empty() && dominant_normalized != old_word_text) {
          PushCandidateUnique(&candidates, dominant_normalized, word.confidence + 0.06f);
        }

        if (allow_line_redecode && redecode_words < max_redecode_words && weak_word) {
          const WordFallbackCandidate fallback =
              BuildWordFallbackCandidate(word, gray, bounds, options);
          if (!fallback.text.empty()) {
            PushCandidateUnique(&candidates, fallback.text, fallback.confidence + 0.08f);
            const std::string fallback_norm = NormalizeForAlphabetHint(fallback.text, line_hint);
            if (!fallback_norm.empty()) {
              PushCandidateUnique(&candidates, fallback_norm, fallback.confidence + 0.1f);
            }
            ++redecode_words;
          }
        }

        if (candidates.empty()) {
          continue;
        }

        const float old_score = LineContextCandidateScore(word.text, old_conf, old_line_card, line_hint);
        std::string best_text = old_word_text;
        float best_conf = old_conf;
        float best_score = old_score;
        const float min_same_alpha = ClampConfidence(options.same_alphabet_min_ratio);
        for (const auto& [cand_text_raw, cand_conf_raw] : candidates) {
          const std::string cand_text = NormalizeSpaces(cand_text_raw);
          if (cand_text.empty()) {
            continue;
          }
          if (line_hint != RecognitionScriptHint::kUnknown &&
              SameAlphabetRatio(cand_text, line_hint) + 0.0001f < min_same_alpha &&
              !mixed_line &&
              !HasPlaceholderLikeChars(old_word_text)) {
            continue;
          }
          const float cand_conf = ClampConfidence(cand_conf_raw);
          const float cand_score =
              LineContextCandidateScore(cand_text, cand_conf, old_line_card, line_hint);
          if (cand_score > best_score + min_gain) {
            best_score = cand_score;
            best_text = cand_text;
            best_conf = std::max(best_conf, cand_conf);
          }
        }
        if (best_text.empty() || best_text == NormalizeSpaces(word.text)) {
          continue;
        }
        AddAlternativeUnique(&word.alternatives, NormalizeSpaces(word.text), old_conf, UpdateSource::kRecognizer);
        AddAlternativeUnique(&word.alternatives, best_text, best_conf, UpdateSource::kRecognizer);
        word.text = best_text;
        word.confidence = std::max(word.confidence, best_conf);
        ++changed_words;
      }

      if (changed_words <= 0) {
        continue;
      }
      RecomputeLineGeometryAndText(&line);
      const float new_line_score = ComputeLineCoherenceScore(line, line_hint);
      if (new_line_score + 0.001f < old_line_score + min_gain) {
        line = std::move(backup);
      }
    }
  }
}

void RunBestAccuracyPath(RecognitionResult* result, const RecognitionOptions& options) {
  if (result == nullptr) {
    return;
  }

  for (Zone& zone : result->zones) {
    for (Line& line : zone.lines) {
      for (Word& word : line.words) {
        DivideWideBlobsInWord(&word, options);   // drs_divide parity pass
        SeparateTouchingBlobsInWord(&word, options);  // drs_separ parity pass
        CleanupWordBlobs(&word, options);   // drs_cleanup parity pass
        RecomputeWordGeometryAndText(&word);
      }

      std::vector<Word> merged;
      for (Word& word : line.words) {
        if (word.text.empty()) {
          continue;
        }
        const bool tiny = word.bbox.width <= 3 && word.bbox.height <= 3;
        if (tiny && !merged.empty()) {
          merged.back().text += word.text;
          merged.back().bbox = UnionRect(merged.back().bbox, word.bbox);
          merged.back().confidence = ClampConfidence((merged.back().confidence + word.confidence) * 0.5f);
          continue;
        }
        merged.push_back(std::move(word));
      }
      line.words = std::move(merged);
      RecomputeLineGeometryAndText(&line);
    }
  }
}

void RunHqOcrPostprocessPath(RecognitionResult* result) {
  if (result == nullptr) {
    return;
  }
  // Conservative cleanup: collapse repeated whitespace and trim per line.
  for (Zone& zone : result->zones) {
    for (Line& line : zone.lines) {
      std::string cleaned;
      bool prev_space = true;
      for (char c : line.text) {
        const bool is_space = (c == ' ' || c == '\t');
        if (is_space) {
          if (!prev_space) {
            cleaned.push_back(' ');
          }
          prev_space = true;
        } else {
          cleaned.push_back(c);
          prev_space = false;
        }
      }
      while (!cleaned.empty() && cleaned.back() == ' ') {
        cleaned.pop_back();
      }
      line.text = std::move(cleaned);
    }
  }
}

}  // namespace

StatusCode Drs15Recognizer::Run(
    const ImageView& input,
    const preprocess::BinarizeOptions& preprocess_options,
    const RecognitionOptions& recognition_options,
    RecognitionResult* out_result) {
  if (out_result == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  BinarizeResult preprocessed;
  const StatusCode status = Drs15Preprocessor::Binarize(input, preprocess_options, &preprocessed);
  if (status != StatusCode::kOk) {
    return status;
  }
  return Recognize(preprocessed, recognition_options, out_result);
}

StatusCode Drs15Recognizer::Recognize(
    const BinarizeResult& preprocessed,
    const RecognitionOptions& options,
    RecognitionResult* out_result) {
  if (out_result == nullptr ||
      preprocessed.gray.width <= 0 || preprocessed.gray.height <= 0 ||
      preprocessed.binary.width <= 0 || preprocessed.binary.height <= 0) {
    return StatusCode::kInvalidArgument;
  }

  const Rect full{0, 0, preprocessed.gray.width, preprocessed.gray.height};
  return RecognizeInRect(preprocessed, full, options, out_result);
}

StatusCode Drs15Recognizer::RecognizeInRect(
    const BinarizeResult& preprocessed,
    const Rect& rect,
    const RecognitionOptions& options,
    RecognitionResult* out_result) {
  if (out_result == nullptr || !IsValidRect(rect)) {
    return StatusCode::kInvalidArgument;
  }

  const Rect image_rect{0, 0, preprocessed.gray.width, preprocessed.gray.height};
  const Rect roi = IntersectRect(rect, image_rect);
  if (!IsValidRect(roi)) {
    return StatusCode::kInvalidArgument;
  }

  const std::vector<LabelledComponent> components = ExtractComponents(
      preprocessed.binary,
      roi,
      std::max(1, options.min_blob_area),
      std::max(1, options.min_blob_height));

  std::vector<Blob> blobs;
  blobs.reserve(components.size());
  for (const LabelledComponent& component : components) {
    Blob blob;
    blob.bbox = component.bbox;
    blob.area = component.area;
    blob.confidence = BlobConfidence(component.bbox, component.area);
    if (options.blob_recognizer) {
      blob.text = options.blob_recognizer(preprocessed.gray, component.bbox);
      if (blob.text.empty()) {
        blob.text = DefaultBlobText(component.bbox);
      }
    } else {
      blob.text = DefaultBlobText(component.bbox);
    }
    blobs.push_back(std::move(blob));
  }

  RunSgBlobQualityPass(&blobs, preprocessed.binary, roi, options);

  RecognitionResult result;
  result.total_blobs = static_cast<int>(blobs.size());

  if (options.enable_zone_layout_analysis) {
    result.zones = BuildZonesWithLayoutFromBlobs(std::move(blobs), roi, options);
  } else {
    Zone zone;
    zone.bbox = roi;
    zone.lines = BuildLinesFromBlobs(
        std::move(blobs),
        std::max(2, options.max_line_gap_px),
        std::max(2, options.max_word_gap_px));
    result.zones.push_back(std::move(zone));
  }

  if (result.zones.empty()) {
    Zone zone;
    zone.bbox = roi;
    result.zones.push_back(std::move(zone));
  }

  RunSgBlobsPentabsPass(&result, options);

  if (options.mode == RecognitionMode::kBestAccuracy) {
    RunBestAccuracyPath(&result, options);
    if (options.best_accuracy_hook) {
      options.best_accuracy_hook(&result);
    }
  } else if (options.mode == RecognitionMode::kHqOcrPostprocess) {
    RunHqOcrPostprocessPath(&result);
    if (options.hqocr_hook) {
      options.hqocr_hook(&result);
    }
  }
  if (options.enable_tuv_word_fallback || options.enable_dtw_word_rebuild ||
      options.enable_dtw_line_recovery) {
    RunTuvAndDtwFallback(&result, preprocessed.gray, roi, options);
  }
  if (options.enable_script_sensitive_refine || options.enable_nn_word_refine) {
    RunScriptAwareRefine(&result, options);
  }
  if (options.enable_language_coherence_refine) {
    RunLanguageCoherenceRefine(&result, preprocessed.gray, roi, options);
  }
  if (options.order_zones_reading_order) {
    for (Zone& zone : result.zones) {
      SortLinesInZone(&zone);
    }
    SortZonesInReadingOrder(&result.zones, options);
  }
  if (options.enable_cross_zone_line_stitch) {
    StitchCrossZoneLines(&result, options);
    if (options.order_zones_reading_order) {
      for (Zone& zone : result.zones) {
        SortLinesInZone(&zone);
      }
      SortZonesInReadingOrder(&result.zones, options);
    }
  }
  ApplyZoneSignificationAndType(&result, options);

  RecomputeCounters(&result);
  InitializeResultMetadata(&result);
  BuildResultText(&result);
  *out_result = std::move(result);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::RecognizeWholeImageAsOneLine(
    const BinarizeResult& preprocessed,
    const RecognitionOptions& options,
    RecognitionResult* out_result) {
  if (out_result == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  RecognitionResult result;
  const StatusCode status = Recognize(preprocessed, options, &result);
  if (status != StatusCode::kOk) {
    return status;
  }
  FlattenResultToSingleLine(&result);
  *out_result = std::move(result);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::RecognizeWholeZoneAsOneLine(
    const BinarizeResult& preprocessed,
    const Rect& rect,
    const RecognitionOptions& options,
    RecognitionResult* out_result) {
  if (out_result == nullptr || !IsValidRect(rect)) {
    return StatusCode::kInvalidArgument;
  }
  RecognitionResult result;
  const StatusCode status = RecognizeInRect(preprocessed, rect, options, &result);
  if (status != StatusCode::kOk) {
    return status;
  }
  FlattenResultToSingleLine(&result);
  *out_result = std::move(result);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::RecognizeArabicRnn(
    const BinarizeResult& preprocessed,
    const RecognitionOptions& options,
    RecognitionResult* out_result) {
  if (out_result == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  RecognitionOptions branch_options = options;
  branch_options.mode = RecognitionMode::kBestAccuracy;
  const StatusCode status = Recognize(preprocessed, branch_options, out_result);
  if (status != StatusCode::kOk) {
    return status;
  }
  NormalizeArabicBranchResult(out_result);
  InitializeResultMetadata(out_result);
  RecomputeCounters(out_result);
  BuildResultText(out_result);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::RecognizeAsian(
    const BinarizeResult& preprocessed,
    const RecognitionOptions& options,
    RecognitionResult* out_result) {
  if (out_result == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  RecognitionOptions branch_options = options;
  branch_options.mode = RecognitionMode::kHqOcrPostprocess;
  branch_options.max_word_gap_px = std::max(2, branch_options.max_word_gap_px / 2);
  const StatusCode status = Recognize(preprocessed, branch_options, out_result);
  if (status != StatusCode::kOk) {
    return status;
  }
  NormalizeAsianBranchResult(out_result);
  InitializeResultMetadata(out_result);
  RecomputeCounters(out_result);
  BuildResultText(out_result);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::ZoneRemoveEmptyLines(RecognitionResult* io_result) {
  if (io_result == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  RemoveEmptyLinesFromResult(io_result);
  RecomputeCounters(io_result);
  InitializeResultMetadata(io_result);
  BuildResultText(io_result);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::RecognizeForAutolangWithPartialOcr(
    const BinarizeResult& preprocessed,
    const RecognitionOptions& options,
    RecognitionResult* out_result) {
  if (out_result == nullptr) {
    return StatusCode::kInvalidArgument;
  }

  RecognitionOptions base_options = options;
  base_options.enable_autolang_partial_ocr = false;
  const StatusCode initial_status = Recognize(preprocessed, base_options, out_result);
  if (initial_status != StatusCode::kOk) {
    return initial_status;
  }

  RecognitionResult result = *out_result;
  if (options.enable_autolang_partial_ocr) {
    const float min_line_conf = ClampConfidence(options.autolang_partial_min_line_confidence);
    const int expand = std::max(0, options.autolang_partial_expand_px);
    const int level = std::max(1, options.autolang_partial_ocr_level);
    const Rect image_rect{0, 0, preprocessed.gray.width, preprocessed.gray.height};

    RecognitionOptions partial_options = options;
    partial_options.mode = RecognitionMode::kBestAccuracy;
    partial_options.enable_autolang_partial_ocr = false;
    partial_options.min_blob_area = std::max(1, options.min_blob_area / level);
    partial_options.min_blob_height = std::max(1, options.min_blob_height / level);

    for (Zone& zone : result.zones) {
      for (Line& line : zone.lines) {
        if (!IsLineEmptyOrWeak(line, min_line_conf)) {
          continue;
        }
        const Rect roi = ExpandRectToBounds(line.bbox, expand, image_rect);
        if (!IsValidRect(roi)) {
          continue;
        }
        RecognitionResult partial;
        const StatusCode partial_status = RecognizeInRect(preprocessed, roi, partial_options, &partial);
        if (partial_status != StatusCode::kOk) {
          continue;
        }
        const Line* best_partial_line = BestLineFromResult(partial);
        if (best_partial_line == nullptr) {
          continue;
        }
        const bool should_replace = line.text.empty() || line.words.empty() ||
            (line.confidence < min_line_conf && !best_partial_line->text.empty()) ||
            (best_partial_line->confidence > line.confidence + 0.05f);
        if (!should_replace) {
          continue;
        }
        line = *best_partial_line;
      }
    }
  }

  ZoneRemoveEmptyLines(&result);
  ApplyZoneSignificationAndType(&result, options);
  *out_result = std::move(result);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::DetectTableZones(
    RecognitionResult* io_result,
    const RecognitionOptions& options) {
  if (io_result == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  ApplyZoneSignificationAndType(io_result, options);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::DetectTableZone(
    Zone* io_zone,
    const RecognitionOptions& options) {
  if (io_zone == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  ApplyZoneSignificationAndTypeForZone(io_zone, io_zone->zone_order, options);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::CountElementsInZone(
    const Zone& zone,
    ZoneElementCounts* out_counts) {
  if (out_counts == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_counts = ComputeZoneElementCounts(zone);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::FillZoneText(
    Zone* io_zone,
    std::string* out_zone_text) {
  if (io_zone == nullptr) {
    return StatusCode::kInvalidArgument;
  }

  io_zone->bbox = Rect{};
  for (Line& line : io_zone->lines) {
    line.text = BuildLineText(line);
    io_zone->bbox = UnionRect(io_zone->bbox, line.bbox);
  }
  const std::string zone_text = BuildZoneText(*io_zone);
  if (out_zone_text != nullptr) {
    *out_zone_text = zone_text;
  }
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::FoTabulWordPsize(
    const Word& word,
    int* out_psize) {
  if (out_psize == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_psize = DrsFoTabulWordPsize(word);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::FoTabulPsize(
    const Line& line,
    int* out_psize) {
  if (out_psize == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_psize = DrsFoTabulPsize(line);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::FoTabulAlignLeft(
    int lhs,
    int rhs,
    int psize,
    int tolerance_px,
    int* out_aligned) {
  if (out_aligned == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_aligned = DrsFoTabulAlignLeft(lhs, rhs, psize, tolerance_px) ? 1 : 0;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::FoTabulAlignRight(
    int lhs,
    int rhs,
    int psize,
    int tolerance_px,
    int* out_aligned) {
  if (out_aligned == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_aligned = DrsFoTabulAlignRight(lhs, rhs, psize, tolerance_px) ? 1 : 0;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::FoTabulAlignCenter(
    int lhs,
    int rhs,
    int psize,
    int tolerance_px,
    int* out_aligned) {
  if (out_aligned == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_aligned = DrsFoTabulAlignCenter(lhs, rhs, psize, tolerance_px) ? 1 : 0;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::FoTabulLeader(
    const Zone& zone,
    float* out_score) {
  if (out_score == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_score = DrsFoTabulLeader(zone);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::FoTabulSort(
    Zone* io_zone,
    const RecognitionOptions& options,
    float* out_score,
    int* out_tabular_columns) {
  if (io_zone == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  const float score = DrsFoTabulSort(io_zone, options, out_tabular_columns);
  if (out_score != nullptr) {
    *out_score = score;
  }
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::FoThickVert(
    const Zone& zone,
    int use_right_edge,
    int psize,
    const RecognitionOptions& options,
    int* out_thickness) {
  if (out_thickness == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_thickness = DrsFoThickVert(zone, use_right_edge != 0, psize, options);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::FoThickHorz(
    const Zone& zone,
    int use_bottom_edge,
    int psize,
    const RecognitionOptions& options,
    int* out_thickness) {
  if (out_thickness == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_thickness = DrsFoThickHorz(zone, use_bottom_edge != 0, psize, options);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::FoThickness(
    const Zone& zone,
    int psize,
    const RecognitionOptions& options,
    float* out_score,
    int* out_vert,
    int* out_horz) {
  if (out_score == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_score = DrsFoThickness(zone, psize, options, out_vert, out_horz);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::FoZonesDistance(
    const Zone& lhs,
    const Zone& rhs,
    int* out_dx,
    int* out_dy,
    int* out_l1_distance) {
  if (out_dx == nullptr || out_dy == nullptr || out_l1_distance == nullptr ||
      !IsValidRect(lhs.bbox) || !IsValidRect(rhs.bbox)) {
    return StatusCode::kInvalidArgument;
  }
  const int dx = RectCenterX(rhs.bbox) - RectCenterX(lhs.bbox);
  const int dy = RectCenterY(rhs.bbox) - RectCenterY(lhs.bbox);
  *out_dx = dx;
  *out_dy = dy;
  *out_l1_distance = std::abs(dx) + std::abs(dy);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::FoZones(
    RecognitionResult* io_result,
    const RecognitionOptions& options) {
  if (io_result == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  ApplyZoneSignificationAndType(io_result, options);
  for (Zone& zone : io_result->zones) {
    SortLinesInZone(&zone);
  }
  if (options.order_zones_reading_order && io_result->zones.size() > 1u) {
    SortZonesInReadingOrder(&io_result->zones, options);
  }
  RecomputeCounters(io_result);
  BuildResultText(io_result);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::FoTableAlignLeft(
    int lhs_left,
    int rhs_left,
    int lhs_right,
    int rhs_right,
    int psize,
    int tolerance_px,
    int* out_aligned) {
  if (out_aligned == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  const bool left = DrsFoTabulAlignLeft(lhs_left, rhs_left, psize, tolerance_px);
  const bool right = DrsFoTabulAlignLeft(lhs_right, rhs_right, psize, tolerance_px);
  *out_aligned = (left || right) ? 1 : 0;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::FoTableAlignRight(
    int lhs_left,
    int rhs_left,
    int lhs_right,
    int rhs_right,
    int psize,
    int tolerance_px,
    int* out_aligned) {
  if (out_aligned == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  const bool left = DrsFoTabulAlignRight(lhs_left, rhs_left, psize, tolerance_px);
  const bool right = DrsFoTabulAlignRight(lhs_right, rhs_right, psize, tolerance_px);
  *out_aligned = (left || right) ? 1 : 0;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::FoTableAlignCenter(
    int lhs_left,
    int rhs_left,
    int lhs_right,
    int rhs_right,
    int psize,
    int tolerance_px,
    int* out_aligned) {
  if (out_aligned == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  const int lhs_center = lhs_left + (lhs_right - lhs_left) / 2;
  const int rhs_center = rhs_left + (rhs_right - rhs_left) / 2;
  *out_aligned = DrsFoTabulAlignCenter(lhs_center, rhs_center, psize, tolerance_px) ? 1 : 0;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::FoTableAlign(
    int mode,
    int lhs_left,
    int rhs_left,
    int lhs_right,
    int rhs_right,
    int psize,
    int tolerance_px,
    int* out_aligned) {
  if (out_aligned == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  if (mode == 1) {
    return FoTableAlignLeft(
        lhs_left,
        rhs_left,
        lhs_right,
        rhs_right,
        psize,
        tolerance_px,
        out_aligned);
  }
  if (mode == 2) {
    return FoTableAlignRight(
        lhs_left,
        rhs_left,
        lhs_right,
        rhs_right,
        psize,
        tolerance_px,
        out_aligned);
  }
  if (mode == 4) {
    return FoTableAlignCenter(
        lhs_left,
        rhs_left,
        lhs_right,
        rhs_right,
        psize,
        tolerance_px,
        out_aligned);
  }
  int aligned_left = 0;
  int aligned_right = 0;
  int aligned_center = 0;
  FoTableAlignLeft(lhs_left, rhs_left, lhs_right, rhs_right, psize, tolerance_px, &aligned_left);
  FoTableAlignRight(lhs_left, rhs_left, lhs_right, rhs_right, psize, tolerance_px, &aligned_right);
  FoTableAlignCenter(lhs_left, rhs_left, lhs_right, rhs_right, psize, tolerance_px, &aligned_center);
  *out_aligned = (aligned_left != 0 || aligned_right != 0 || aligned_center != 0) ? 1 : 0;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::FoTable(
    RecognitionResult* io_result,
    const RecognitionOptions& options) {
  if (io_result == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  StatusCode st = FoZones(io_result, options);
  if (st != StatusCode::kOk) {
    return st;
  }
  for (Zone& zone : io_result->zones) {
    int tabul_columns = 0;
    const float tabul = DrsFoTabulSort(&zone, options, &tabul_columns);
    const int psize = std::max(1, DrsFoTabulPsize(zone.lines.empty() ? Line{} : zone.lines.front()));
    int vert = 0;
    int horz = 0;
    const float thick = DrsFoThickness(zone, psize, options, &vert, &horz);
    if (tabul_columns > zone.table_cols) {
      zone.table_cols = tabul_columns;
    }
    zone.table_rows = std::max(zone.table_rows, static_cast<int>(zone.lines.size()));
    const bool table_like = tabul >= ClampConfidence(options.table_zone_min_tabul_score) ||
        thick >= ClampConfidence(options.table_zone_min_thickness_score);
    if (table_like) {
      zone.zone_signification = std::max(zone.zone_signification, ClampConfidence((tabul + thick) * 0.5f));
      zone.is_table_candidate = true;
      if (options.force_table_zone_type_on_detection) {
        zone.zone_type = ZoneType::kTable;
      }
    }
  }
  RecomputeCounters(io_result);
  BuildResultText(io_result);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::FoParagEop(
    const Line& line,
    int* out_eop) {
  if (out_eop == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  std::string text = NormalizeSpaces(line.text);
  if (text.empty()) {
    text = BuildLineText(line);
  }
  while (!text.empty() && std::isspace(static_cast<unsigned char>(text.back())) != 0) {
    text.pop_back();
  }
  if (text.empty()) {
    *out_eop = 0;
    return StatusCode::kOk;
  }
  const char tail = text.back();
  *out_eop = (tail == '.' || tail == '!' || tail == '?' || tail == ':' || tail == ';') ? 1 : 0;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::FoParagCapital(
    const Zone& zone,
    int* out_capital_lines) {
  if (out_capital_lines == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  int capital_lines = 0;
  for (const Line& line : zone.lines) {
    std::string text = NormalizeSpaces(line.text);
    if (text.empty()) {
      text = BuildLineText(line);
    }
    char first = 0;
    for (unsigned char c : text) {
      if (std::isspace(c) == 0) {
        first = static_cast<char>(c);
        break;
      }
    }
    if (first != 0 && std::isupper(static_cast<unsigned char>(first)) != 0) {
      ++capital_lines;
    }
  }
  *out_capital_lines = capital_lines;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::FoListItem(
    const Word& word,
    int* out_is_list_item) {
  if (out_is_list_item == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  std::string text = NormalizeSpaces(word.text);
  if (text.empty()) {
    text = BuildWordTextFromBlobs(word.blobs);
  }
  *out_is_list_item = 0;
  if (text.empty()) {
    return StatusCode::kOk;
  }
  const char first = text.front();
  if (first == '-' || first == '*' || first == '\x95' || first == '\xE2') {
    *out_is_list_item = 1;
    return StatusCode::kOk;
  }
  int digits = 0;
  for (char c : text) {
    if (std::isdigit(static_cast<unsigned char>(c)) != 0) {
      ++digits;
      continue;
    }
    break;
  }
  if (digits > 0 &&
      static_cast<size_t>(digits) < text.size() &&
      (text[static_cast<size_t>(digits)] == '.' || text[static_cast<size_t>(digits)] == ')')) {
    *out_is_list_item = 1;
  }
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::FoListItemCmp(
    const Word& lhs,
    const Word& rhs,
    int* out_cmp) {
  if (out_cmp == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  auto extract_prefix_number = [](const Word& word) -> int {
    std::string text = NormalizeSpaces(word.text);
    if (text.empty()) {
      text = BuildWordTextFromBlobs(word.blobs);
    }
    int value = 0;
    int digits = 0;
    for (char c : text) {
      if (std::isdigit(static_cast<unsigned char>(c)) == 0) {
        break;
      }
      value = value * 10 + (c - '0');
      ++digits;
    }
    return digits > 0 ? value : -1;
  };
  const int lv = extract_prefix_number(lhs);
  const int rv = extract_prefix_number(rhs);
  if (lv >= 0 && rv >= 0) {
    *out_cmp = (lv < rv) ? -1 : (lv > rv ? 1 : 0);
    return StatusCode::kOk;
  }
  const int lx = lhs.bbox.x;
  const int rx = rhs.bbox.x;
  if (lx != rx) {
    *out_cmp = (lx < rx) ? -1 : 1;
    return StatusCode::kOk;
  }
  const std::string lt = NormalizeSpaces(lhs.text);
  const std::string rt = NormalizeSpaces(rhs.text);
  *out_cmp = (lt < rt) ? -1 : (lt > rt ? 1 : 0);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::FoStyle(
    RecognitionResult* io_result,
    const RecognitionOptions& options) {
  if (io_result == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  StatusCode st = FoZones(io_result, options);
  if (st != StatusCode::kOk) {
    return st;
  }
  for (Zone& zone : io_result->zones) {
    st = FillZoneText(&zone, nullptr);
    if (st != StatusCode::kOk) {
      return st;
    }
  }
  RecomputeCounters(io_result);
  BuildResultText(io_result);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::FoAmbiguityVerify(
    const RecognitionResult& result,
    int* out_ambiguous_words,
    int* out_confirmed_words) {
  if (out_ambiguous_words == nullptr || out_confirmed_words == nullptr) {
    return StatusCode::kInvalidArgument;
  }

  int ambiguous = 0;
  int confirmed = 0;
  for (const Zone& zone : result.zones) {
    for (const Line& line : zone.lines) {
      for (const Word& word : line.words) {
        std::string text = NormalizeSpaces(word.text);
        if (text.empty()) {
          text = BuildWordTextFromBlobs(word.blobs);
        }
        if (text.empty()) {
          continue;
        }
        bool has_alpha = false;
        bool has_digit = false;
        bool has_non_ascii = false;
        for (unsigned char c : text) {
          if (std::isalpha(c) != 0) {
            has_alpha = true;
          }
          if (std::isdigit(c) != 0) {
            has_digit = true;
          }
          if (c >= 0x80u) {
            has_non_ascii = true;
          }
        }
        if ((has_alpha && has_digit) || (has_non_ascii && (has_alpha || has_digit))) {
          ++ambiguous;
        } else {
          ++confirmed;
        }
      }
    }
  }

  *out_ambiguous_words = ambiguous;
  *out_confirmed_words = confirmed;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::FoAmbiguityGroupToTwo(
    Word* io_word,
    std::string* out_left,
    std::string* out_right) {
  if (io_word == nullptr) {
    return StatusCode::kInvalidArgument;
  }

  std::string text = NormalizeSpaces(io_word->text);
  if (text.empty()) {
    text = BuildWordTextFromBlobs(io_word->blobs);
  }
  if (text.empty()) {
    if (out_left != nullptr) {
      out_left->clear();
    }
    if (out_right != nullptr) {
      out_right->clear();
    }
    return StatusCode::kOk;
  }

  size_t split = text.size() / 2u;
  const std::string separators = ".:/_-";
  for (size_t i = 1; i + 1 < text.size(); ++i) {
    if (separators.find(text[i]) != std::string::npos) {
      split = i + 1u;
      break;
    }
  }
  split = std::max<size_t>(1u, std::min(split, text.size() - 1u));

  const std::string left = text.substr(0, split);
  const std::string right = text.substr(split);
  if (out_left != nullptr) {
    *out_left = left;
  }
  if (out_right != nullptr) {
    *out_right = right;
  }
  if (!left.empty() && !right.empty()) {
    TextAlternative a_left;
    a_left.text = left;
    a_left.confidence = ClampConfidence(io_word->confidence * 0.9f);
    a_left.source = UpdateSource::kExternal;
    TextAlternative a_right;
    a_right.text = right;
    a_right.confidence = ClampConfidence(io_word->confidence * 0.9f);
    a_right.source = UpdateSource::kExternal;
    io_word->alternatives.push_back(std::move(a_left));
    io_word->alternatives.push_back(std::move(a_right));
  }
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::drs_fo_ambiguity_groupToTwo(
    Word* io_word,
    std::string* out_left,
    std::string* out_right) {
  return FoAmbiguityGroupToTwo(io_word, out_left, out_right);
}

StatusCode Drs15Recognizer::FoBidi(
    RecognitionResult* io_result,
    const RecognitionOptions& options,
    int* out_rtl_lines) {
  if (io_result == nullptr || out_rtl_lines == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  (void)options;
  for (size_t zi = 0; zi < io_result->zones.size(); ++zi) {
    const StatusCode st = SgBidi(io_result, static_cast<int>(zi));
    if (st != StatusCode::kOk) {
      return st;
    }
  }

  int rtl_lines = 0;
  for (const Zone& zone : io_result->zones) {
    for (const Line& line : zone.lines) {
      std::string line_text = NormalizeSpaces(line.text);
      if (line_text.empty()) {
        line_text = BuildLineText(line);
      }
      int is_rtl = 0;
      FoBidiRtl(line_text, &is_rtl);
      if (is_rtl != 0) {
        ++rtl_lines;
      }
    }
  }
  *out_rtl_lines = rtl_lines;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::FoBidiRtl(
    const std::string& text,
    int* out_is_rtl) {
  if (out_is_rtl == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_is_rtl = 0;
  for (size_t i = 0; i < text.size(); ++i) {
    const unsigned char c = static_cast<unsigned char>(text[i]);
    if (c < 0x80u) {
      continue;
    }
    // Heuristic UTF-8 range filter for Hebrew/Arabic blocks.
    if (c == 0xD6u || c == 0xD7u || c == 0xD8u || c == 0xD9u || c == 0xDAu) {
      *out_is_rtl = 1;
      return StatusCode::kOk;
    }
    if (c == 0xDBu) {
      *out_is_rtl = 1;
      return StatusCode::kOk;
    }
  }
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::FoBidiType(
    const std::string& utf8_text,
    int* out_type) {
  if (out_type == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  if (utf8_text.empty()) {
    *out_type = 0;
    return StatusCode::kOk;
  }
  int rtl = 0;
  FoBidiRtl(utf8_text, &rtl);
  if (rtl != 0) {
    *out_type = 2;  // RTL.
    return StatusCode::kOk;
  }
  bool has_alnum = false;
  for (unsigned char c : utf8_text) {
    if (std::isalnum(c) != 0) {
      has_alnum = true;
      break;
    }
  }
  *out_type = has_alnum ? 1 : 0;  // LTR-ish or neutral.
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::FoColor(
    RecognitionResult* io_result,
    const RecognitionOptions& options,
    int* out_color_groups) {
  if (io_result == nullptr || out_color_groups == nullptr) {
    return StatusCode::kInvalidArgument;
  }

  std::set<int> groups;
  for (const Zone& zone : io_result->zones) {
    groups.insert(static_cast<int>(zone.zone_type));
    for (const Line& line : zone.lines) {
      for (const Word& word : line.words) {
        std::string text = NormalizeSpaces(word.text);
        if (text.empty()) {
          text = BuildWordTextFromBlobs(word.blobs);
        }
        bool has_alpha = false;
        bool has_digit = false;
        for (unsigned char c : text) {
          has_alpha = has_alpha || (std::isalpha(c) != 0);
          has_digit = has_digit || (std::isdigit(c) != 0);
        }
        if (has_alpha && has_digit) {
          groups.insert(3);
        } else if (has_alpha) {
          groups.insert(1);
        } else if (has_digit) {
          groups.insert(2);
        } else {
          groups.insert(0);
        }
      }
    }
  }
  *out_color_groups = static_cast<int>(groups.size());
  if (options.enable_zone_signification) {
    RecomputeCounters(io_result);
  }
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::FoColorAdd(
    const Blob& blob,
    std::vector<int>* io_palette,
    int* out_palette_index) {
  if (io_palette == nullptr || out_palette_index == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  int area = blob.area;
  if (area <= 0 && IsValidRect(blob.bbox)) {
    area = blob.bbox.width * blob.bbox.height;
  }
  const float normalized = std::min(1.0f, std::max(0.0f, blob.confidence));
  const int tone = std::max(0, std::min(255, static_cast<int>(255.0f - normalized * 180.0f) + area % 17));
  const auto it = std::find(io_palette->begin(), io_palette->end(), tone);
  if (it == io_palette->end()) {
    io_palette->push_back(tone);
    *out_palette_index = static_cast<int>(io_palette->size()) - 1;
  } else {
    *out_palette_index = static_cast<int>(std::distance(io_palette->begin(), it));
  }
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::FoColorVert(
    const Zone& zone,
    int* out_vertical_edges) {
  if (out_vertical_edges == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  std::vector<int> xs;
  for (const Line& line : zone.lines) {
    for (const Word& word : line.words) {
      xs.push_back(word.bbox.x);
      xs.push_back(RectRight(word.bbox));
    }
  }
  if (xs.empty()) {
    *out_vertical_edges = 0;
    return StatusCode::kOk;
  }
  std::sort(xs.begin(), xs.end());
  int clusters = 1;
  for (size_t i = 1; i < xs.size(); ++i) {
    if (std::abs(xs[i] - xs[i - 1]) > 2) {
      ++clusters;
    }
  }
  *out_vertical_edges = clusters;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::FoColorHorz(
    const Zone& zone,
    int* out_horizontal_edges) {
  if (out_horizontal_edges == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  std::vector<int> ys;
  for (const Line& line : zone.lines) {
    ys.push_back(line.bbox.y);
    ys.push_back(RectBottom(line.bbox));
  }
  if (ys.empty()) {
    *out_horizontal_edges = 0;
    return StatusCode::kOk;
  }
  std::sort(ys.begin(), ys.end());
  int clusters = 1;
  for (size_t i = 1; i < ys.size(); ++i) {
    if (std::abs(ys[i] - ys[i - 1]) > 2) {
      ++clusters;
    }
  }
  *out_horizontal_edges = clusters;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::FoColorFgbgCreateForegroundAndBackgroundGrey(
    const Zone& zone,
    int* out_foreground_gray,
    int* out_background_gray) {
  if (out_foreground_gray == nullptr || out_background_gray == nullptr) {
    return StatusCode::kInvalidArgument;
  }

  float sum_conf = 0.0f;
  int words = 0;
  for (const Line& line : zone.lines) {
    for (const Word& word : line.words) {
      sum_conf += ClampConfidence(word.confidence);
      ++words;
    }
  }
  const float mean_conf = words > 0 ? (sum_conf / static_cast<float>(words)) : 0.5f;
  const int fg = std::max(0, std::min(255, static_cast<int>(24.0f + (1.0f - mean_conf) * 120.0f)));
  const int bg = std::max(0, std::min(255, fg + 160));
  *out_foreground_gray = fg;
  *out_background_gray = bg;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::FoColorFgbgCreateForegroundAndBackgroundColor(
    const Zone& zone,
    std::vector<int>* out_foreground_rgb,
    std::vector<int>* out_background_rgb) {
  if (out_foreground_rgb == nullptr || out_background_rgb == nullptr) {
    return StatusCode::kInvalidArgument;
  }

  int fg = 0;
  int bg = 255;
  const StatusCode st = FoColorFgbgCreateForegroundAndBackgroundGrey(zone, &fg, &bg);
  if (st != StatusCode::kOk) {
    return st;
  }
  out_foreground_rgb->assign({fg, fg, fg});
  out_background_rgb->assign({bg, bg, bg});
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::FoFont(
    RecognitionResult* io_result,
    const RecognitionOptions& options,
    int* out_font_families) {
  if (io_result == nullptr || out_font_families == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  const StatusCode st = FoStyle(io_result, options);
  if (st != StatusCode::kOk) {
    return st;
  }

  std::set<int> families;
  for (const Zone& zone : io_result->zones) {
    for (const Line& line : zone.lines) {
      for (const Word& word : line.words) {
        const int psize = std::max(1, DrsFoTabulWordPsize(word));
        families.insert(psize / 2);
      }
    }
  }
  *out_font_families = static_cast<int>(families.size());
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::FoFontBarcode(
    const RecognitionResult& result,
    int* out_barcode_font_id) {
  if (out_barcode_font_id == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  int barcode_font = 0;
  if (SgGetBarcodeFont(result, 0, &barcode_font) != StatusCode::kOk) {
    barcode_font = 0;
  }
  *out_barcode_font_id = barcode_font;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::FoFontPrint(
    const RecognitionResult& result,
    std::string* out_dump) {
  if (out_dump == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  std::ostringstream oss;
  oss << "zones=" << result.zones.size() << " lines=" << result.total_lines << " words=" << result.total_words;
  int sample_count = 0;
  for (const Zone& zone : result.zones) {
    for (const Line& line : zone.lines) {
      for (const Word& word : line.words) {
        std::string t = NormalizeSpaces(word.text);
        if (t.empty()) {
          t = BuildWordTextFromBlobs(word.blobs);
        }
        if (t.empty()) {
          continue;
        }
        oss << " [" << t << "]";
        ++sample_count;
        if (sample_count >= 4) {
          *out_dump = oss.str();
          return StatusCode::kOk;
        }
      }
    }
  }
  *out_dump = oss.str();
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::FoFontError(
    const Word& word,
    int* out_error_code) {
  if (out_error_code == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  int err = 0;
  std::string text = NormalizeSpaces(word.text);
  if (text.empty()) {
    text = BuildWordTextFromBlobs(word.blobs);
  }
  if (text.empty()) {
    err |= 1;
  }
  if (ClampConfidence(word.confidence) < 0.2f) {
    err |= 2;
  }
  if (word.blobs.empty()) {
    err |= 4;
  }
  *out_error_code = err;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::FoFontIsNotPunct(
    const std::string& token,
    int* out_is_not_punct) {
  if (out_is_not_punct == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  std::string text = NormalizeSpaces(token);
  if (text.empty()) {
    *out_is_not_punct = 0;
    return StatusCode::kOk;
  }
  bool has_alnum = false;
  for (unsigned char c : text) {
    if (std::isalnum(c) != 0) {
      has_alnum = true;
      break;
    }
  }
  *out_is_not_punct = has_alnum ? 1 : 0;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::FoFontShape(
    const Word& word,
    int* out_shape_code) {
  if (out_shape_code == nullptr || !IsValidRect(word.bbox)) {
    return StatusCode::kInvalidArgument;
  }
  const float aspect = static_cast<float>(word.bbox.width) / static_cast<float>(std::max(1, word.bbox.height));
  if (aspect < 0.55f) {
    *out_shape_code = 1;
  } else if (aspect > 1.8f) {
    *out_shape_code = 2;
  } else {
    *out_shape_code = 3;
  }
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::FoFontBody(
    const Word& word,
    int* out_body_metric) {
  if (out_body_metric == nullptr || !IsValidRect(word.bbox)) {
    return StatusCode::kInvalidArgument;
  }
  *out_body_metric = std::max(1, word.bbox.height - word.bbox.height / 4);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::FoFontXheight(
    const Word& word,
    int* out_xheight) {
  if (out_xheight == nullptr || !IsValidRect(word.bbox)) {
    return StatusCode::kInvalidArgument;
  }
  *out_xheight = std::max(1, (word.bbox.height * 11) / 20);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::FoFontSwm(
    const Word& word,
    int* out_swm) {
  if (out_swm == nullptr || !IsValidRect(word.bbox)) {
    return StatusCode::kInvalidArgument;
  }
  int area = 0;
  for (const Blob& blob : word.blobs) {
    area += std::max(0, blob.area);
  }
  if (area <= 0) {
    area = word.bbox.width * word.bbox.height;
  }
  const int perimeter = std::max(1, 2 * (word.bbox.width + word.bbox.height));
  *out_swm = std::max(1, area / perimeter);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::FoFontWmPsize(
    const Word& word,
    int* out_psize) {
  if (out_psize == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_psize = std::max(1, DrsFoTabulWordPsize(word));
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::FoFontLineAscent(
    const Line& line,
    int* out_ascent) {
  if (out_ascent == nullptr || !IsValidRect(line.bbox)) {
    return StatusCode::kInvalidArgument;
  }
  *out_ascent = std::max(1, (line.bbox.height * 3) / 4);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::FoFontLineDescent(
    const Line& line,
    int* out_descent) {
  if (out_descent == nullptr || !IsValidRect(line.bbox)) {
    return StatusCode::kInvalidArgument;
  }
  int ascent = 0;
  FoFontLineAscent(line, &ascent);
  *out_descent = std::max(1, line.bbox.height - ascent);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::FoFontLineWmetric(
    const Line& line,
    int* out_wmetric) {
  if (out_wmetric == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  int sum = 0;
  int count = 0;
  for (const Word& word : line.words) {
    if (!IsValidRect(word.bbox)) {
      continue;
    }
    sum += word.bbox.width;
    ++count;
  }
  if (count == 0) {
    *out_wmetric = 0;
  } else {
    *out_wmetric = std::max(1, sum / count);
  }
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::FoFontRemoveSubword(
    Word* io_word,
    int* out_removed_chars) {
  if (io_word == nullptr || out_removed_chars == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  std::string text = NormalizeSpaces(io_word->text);
  if (text.empty()) {
    text = BuildWordTextFromBlobs(io_word->blobs);
  }
  std::string filtered;
  filtered.reserve(text.size());
  for (unsigned char c : text) {
    if (std::isalnum(c) != 0 || c >= 0x80u) {
      filtered.push_back(static_cast<char>(c));
    }
  }
  if (filtered.empty() && !text.empty()) {
    filtered.push_back(text.front());
  }
  *out_removed_chars = static_cast<int>(text.size()) - static_cast<int>(filtered.size());
  io_word->text = filtered;
  io_word->confidence = ClampConfidence(io_word->confidence + 0.01f);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::FoMergeFontsWithSimilarSize(
    RecognitionResult* io_result,
    int tolerance_px,
    int* out_merged_families) {
  if (io_result == nullptr || out_merged_families == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  tolerance_px = std::max(0, tolerance_px);
  std::vector<int> sizes;
  for (const Zone& zone : io_result->zones) {
    for (const Line& line : zone.lines) {
      for (const Word& word : line.words) {
        sizes.push_back(std::max(1, DrsFoTabulWordPsize(word)));
      }
    }
  }
  if (sizes.empty()) {
    *out_merged_families = 0;
    return StatusCode::kOk;
  }
  std::sort(sizes.begin(), sizes.end());
  int merged = 0;
  for (size_t i = 1; i < sizes.size(); ++i) {
    if (std::abs(sizes[i] - sizes[i - 1]) <= tolerance_px) {
      ++merged;
    }
  }
  *out_merged_families = merged;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::FoFontRemoveSmallFamilies(
    RecognitionResult* io_result,
    int min_words_per_family,
    int* out_removed_words) {
  if (io_result == nullptr || out_removed_words == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  min_words_per_family = std::max(1, min_words_per_family);

  std::unordered_map<int, int> family_counts;
  for (const Zone& zone : io_result->zones) {
    for (const Line& line : zone.lines) {
      for (const Word& word : line.words) {
        const int key = std::max(1, DrsFoTabulWordPsize(word));
        ++family_counts[key];
      }
    }
  }

  int removed = 0;
  for (Zone& zone : io_result->zones) {
    for (Line& line : zone.lines) {
      if (line.words.empty()) {
        continue;
      }
      std::vector<Word> kept;
      kept.reserve(line.words.size());
      for (const Word& word : line.words) {
        const int key = std::max(1, DrsFoTabulWordPsize(word));
        const auto it = family_counts.find(key);
        const int count = it == family_counts.end() ? 0 : it->second;
        if (count < min_words_per_family && line.words.size() > 1u) {
          ++removed;
          continue;
        }
        kept.push_back(word);
      }
      line.words = std::move(kept);
      RecomputeLineGeometryAndText(&line);
    }
    zone.bbox = Rect{};
    for (const Line& line : zone.lines) {
      zone.bbox = UnionRect(zone.bbox, line.bbox);
    }
  }
  RecomputeCounters(io_result);
  BuildResultText(io_result);
  *out_removed_words = removed;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::FoParag(
    RecognitionResult* io_result,
    const RecognitionOptions& options,
    int* out_paragraph_like_lines) {
  if (io_result == nullptr || out_paragraph_like_lines == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  const StatusCode st = FoStyle(io_result, options);
  if (st != StatusCode::kOk) {
    return st;
  }
  int count = 0;
  for (const Zone& zone : io_result->zones) {
    for (const Line& line : zone.lines) {
      int eop = 0;
      FoParagEop(line, &eop);
      if (eop != 0) {
        ++count;
      }
    }
  }
  *out_paragraph_like_lines = count;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::FoParagMirror(
    RecognitionResult* io_result,
    int image_width,
    int* out_mirrored_words) {
  if (io_result == nullptr || out_mirrored_words == nullptr || image_width <= 0) {
    return StatusCode::kInvalidArgument;
  }
  int mirrored = 0;
  for (Zone& zone : io_result->zones) {
    for (Line& line : zone.lines) {
      for (Word& word : line.words) {
        if (!IsValidRect(word.bbox)) {
          continue;
        }
        word.bbox.x = image_width - (word.bbox.x + word.bbox.width);
        ++mirrored;
      }
      std::sort(
          line.words.begin(),
          line.words.end(),
          [](const Word& a, const Word& b) { return a.bbox.x < b.bbox.x; });
      RecomputeLineGeometryAndText(&line);
    }
    zone.bbox = Rect{};
    for (const Line& line : zone.lines) {
      zone.bbox = UnionRect(zone.bbox, line.bbox);
    }
  }
  RecomputeCounters(io_result);
  BuildResultText(io_result);
  *out_mirrored_words = mirrored;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::FoParagStyle(
    RecognitionResult* io_result,
    const RecognitionOptions& options,
    int* out_styled_lines) {
  if (io_result == nullptr || out_styled_lines == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  const StatusCode st = FoStyle(io_result, options);
  if (st != StatusCode::kOk) {
    return st;
  }
  int styled = 0;
  for (const Zone& zone : io_result->zones) {
    for (const Line& line : zone.lines) {
      const std::string text = NormalizeSpaces(line.text);
      if (!text.empty()) {
        ++styled;
      }
    }
  }
  *out_styled_lines = styled;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::FoStyleAbort(
    RecognitionResult* io_result) {
  if (io_result == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  io_result->update_records.clear();
  io_result->lines_updated = 0;
  io_result->words_updated = 0;
  for (Zone& zone : io_result->zones) {
    for (Line& line : zone.lines) {
      line.was_updated = false;
      line.last_update_source = UpdateSource::kRecognizer;
      for (Word& word : line.words) {
        word.was_updated = false;
        word.last_update_source = UpdateSource::kRecognizer;
      }
    }
  }
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::FoListLinkParag(
    Zone* io_zone,
    int* out_links) {
  if (io_zone == nullptr || out_links == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  int links = 0;
  for (size_t i = 1; i < io_zone->lines.size(); ++i) {
    if (io_zone->lines[i - 1].words.empty() || io_zone->lines[i].words.empty()) {
      continue;
    }
    int prev_is_list = 0;
    int cur_is_list = 0;
    FoListItem(io_zone->lines[i - 1].words.front(), &prev_is_list);
    FoListItem(io_zone->lines[i].words.front(), &cur_is_list);
    if (prev_is_list != 0 && cur_is_list != 0) {
      ++links;
    }
  }
  *out_links = links;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::FoTabul(
    Zone* io_zone,
    const RecognitionOptions& options,
    float* out_score,
    int* out_columns) {
  if (io_zone == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  int cols = 0;
  const float score = DrsFoTabulSort(io_zone, options, &cols);
  if (out_score != nullptr) {
    *out_score = score;
  }
  if (out_columns != nullptr) {
    *out_columns = cols;
  }
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::FoTabulAlign(
    int mode,
    int lhs,
    int rhs,
    int psize,
    int tolerance_px,
    int* out_aligned) {
  if (out_aligned == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  if (mode == 1) {
    return FoTabulAlignLeft(lhs, rhs, psize, tolerance_px, out_aligned);
  }
  if (mode == 2) {
    return FoTabulAlignRight(lhs, rhs, psize, tolerance_px, out_aligned);
  }
  if (mode == 4) {
    return FoTabulAlignCenter(lhs, rhs, psize, tolerance_px, out_aligned);
  }
  int left = 0;
  int right = 0;
  int center = 0;
  FoTabulAlignLeft(lhs, rhs, psize, tolerance_px, &left);
  FoTabulAlignRight(lhs, rhs, psize, tolerance_px, &right);
  FoTabulAlignCenter(lhs, rhs, psize, tolerance_px, &center);
  *out_aligned = (left != 0 || right != 0 || center != 0) ? 1 : 0;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::FoTabulPartab(
    const Zone& zone,
    int* out_partab_words) {
  if (out_partab_words == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  int partab_words = 0;
  for (const Line& line : zone.lines) {
    for (const Word& word : line.words) {
      std::string text = NormalizeSpaces(word.text);
      if (text.empty()) {
        text = BuildWordTextFromBlobs(word.blobs);
      }
      if (text.find('.') != std::string::npos || text.find(':') != std::string::npos) {
        ++partab_words;
      }
    }
  }
  *out_partab_words = partab_words;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::FoTypeface(
    const RecognitionResult& result,
    int* out_typeface_count) {
  if (out_typeface_count == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  std::set<int> families;
  for (const Zone& zone : result.zones) {
    for (const Line& line : zone.lines) {
      for (const Word& word : line.words) {
        families.insert(std::max(1, DrsFoTabulWordPsize(word)) / 3);
      }
    }
  }
  *out_typeface_count = static_cast<int>(families.size());
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::FoZonesLines(
    const Zone& zone,
    int* out_line_count,
    int* out_non_empty_line_count) {
  if (out_line_count == nullptr || out_non_empty_line_count == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  int non_empty = 0;
  for (const Line& line : zone.lines) {
    if (!line.words.empty() || !NormalizeSpaces(line.text).empty()) {
      ++non_empty;
    }
  }
  *out_line_count = static_cast<int>(zone.lines.size());
  *out_non_empty_line_count = non_empty;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::FoZonesRuns(
    const Zone& zone,
    int* out_runs) {
  if (out_runs == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  int runs = 0;
  for (const Line& line : zone.lines) {
    runs += static_cast<int>(line.words.size());
  }
  *out_runs = runs;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::FoZonesTextRuns(
    const Zone& zone,
    int* out_text_runs) {
  if (out_text_runs == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  int text_runs = 0;
  for (const Line& line : zone.lines) {
    for (const Word& word : line.words) {
      std::string text = NormalizeSpaces(word.text);
      if (text.empty()) {
        text = BuildWordTextFromBlobs(word.blobs);
      }
      if (!text.empty()) {
        ++text_runs;
      }
    }
  }
  *out_text_runs = text_runs;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::FoZonesIntersect(
    const Zone& lhs,
    const Zone& rhs,
    int* out_intersects,
    int* out_overlap_area) {
  if (out_intersects == nullptr || out_overlap_area == nullptr ||
      !IsValidRect(lhs.bbox) || !IsValidRect(rhs.bbox)) {
    return StatusCode::kInvalidArgument;
  }
  const Rect overlap = IntersectRect(lhs.bbox, rhs.bbox);
  if (IsValidRect(overlap)) {
    *out_intersects = 1;
    *out_overlap_area = overlap.width * overlap.height;
  } else {
    *out_intersects = 0;
    *out_overlap_area = 0;
  }
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::FoZonesDivXm(
    Zone* io_zone,
    const RecognitionOptions& options,
    int* out_splits) {
  if (io_zone == nullptr || out_splits == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_splits = 0;
  if (io_zone->lines.size() < 2u) {
    return StatusCode::kOk;
  }

  std::vector<Line*> ordered;
  ordered.reserve(io_zone->lines.size());
  for (Line& line : io_zone->lines) {
    ordered.push_back(&line);
  }
  std::sort(ordered.begin(), ordered.end(), [](const Line* a, const Line* b) {
    return a->bbox.y < b->bbox.y;
  });

  int max_gap = 0;
  for (size_t i = 1; i < ordered.size(); ++i) {
    const int prev_bottom = RectBottom(ordered[i - 1]->bbox);
    const int gap = std::max(0, ordered[i]->bbox.y - prev_bottom);
    max_gap = std::max(max_gap, gap);
  }
  if (max_gap >= std::max(1, options.zone_delimiter_split_min_gap_px)) {
    *out_splits = 1;
  }
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::ExportRecognizedZone(
    const Zone& zone,
    BridgeZoneRecord* out_zone) {
  if (out_zone == nullptr) {
    return StatusCode::kInvalidArgument;
  }

  BridgeZoneRecord bridge;
  bridge.bbox = NormalizeRect(zone.bbox);
  bridge.zone_type = zone.zone_type;
  bridge.zone_order = zone.zone_order;
  bridge.table_cols = std::max(0, zone.table_cols);
  bridge.table_rows = std::max(0, zone.table_rows);
  bridge.zone_signification = ClampConfidence(zone.zone_signification);
  bridge.is_table_candidate = zone.is_table_candidate;
  bridge.lines.reserve(zone.lines.size());

  for (const Line& line : zone.lines) {
    BridgeLineRecord bridge_line;
    bridge_line.bbox = NormalizeRect(line.bbox);
    bridge_line.line_id = line.line_id;
    bridge_line.confidence = ClampConfidence(line.confidence);
    bridge_line.words.reserve(line.words.size());

    for (const Word& word : line.words) {
      BridgeWordRecord bridge_word;
      bridge_word.bbox = NormalizeRect(word.bbox);
      bridge_word.confidence = ClampConfidence(word.confidence);
      bridge_word.blobs.reserve(word.blobs.size());
      for (const Blob& blob : word.blobs) {
        BridgeBlobRecord bridge_blob;
        bridge_blob.bbox = NormalizeRect(blob.bbox);
        bridge_blob.area = std::max(0, blob.area);
        bridge_blob.text = NormalizeSpaces(blob.text);
        if (bridge_blob.text.empty()) {
          bridge_blob.text = DefaultBlobText(bridge_blob.bbox);
        }
        bridge_blob.confidence = ClampConfidence(blob.confidence);
        bridge_word.blobs.push_back(std::move(bridge_blob));
      }

      bridge_word.text = NormalizeSpaces(word.text);
      if (bridge_word.text.empty()) {
        bridge_word.text = BuildWordTextFromBlobs(word.blobs);
      }
      bridge_line.words.push_back(std::move(bridge_word));
    }

    bridge_line.text = NormalizeSpaces(line.text);
    if (bridge_line.text.empty() && !line.words.empty()) {
      bridge_line.text = BuildLineText(line);
    }
    bridge.lines.push_back(std::move(bridge_line));
  }

  *out_zone = std::move(bridge);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::ReadRecognizedZone(
    const BridgeZoneRecord& bridge_zone,
    Zone* out_zone) {
  if (out_zone == nullptr) {
    return StatusCode::kInvalidArgument;
  }

  Zone zone;
  zone.bbox = NormalizeRect(bridge_zone.bbox);
  zone.zone_type = bridge_zone.zone_type;
  zone.zone_order = bridge_zone.zone_order;
  zone.table_cols = std::max(0, bridge_zone.table_cols);
  zone.table_rows = std::max(0, bridge_zone.table_rows);
  zone.zone_signification = ClampConfidence(bridge_zone.zone_signification);
  zone.is_table_candidate = bridge_zone.is_table_candidate;
  zone.lines.reserve(bridge_zone.lines.size());

  int fallback_line_id = 0;
  for (const BridgeLineRecord& bridge_line : bridge_zone.lines) {
    Line line;
    line.bbox = NormalizeRect(bridge_line.bbox);
    line.confidence = ClampConfidence(bridge_line.confidence);
    line.line_id = bridge_line.line_id >= 0 ? bridge_line.line_id : fallback_line_id;
    line.words.reserve(bridge_line.words.size());

    for (const BridgeWordRecord& bridge_word : bridge_line.words) {
      Word word;
      word.bbox = NormalizeRect(bridge_word.bbox);
      word.confidence = ClampConfidence(bridge_word.confidence);
      word.line_id = line.line_id;
      word.word_id = static_cast<int>(line.words.size());
      word.last_update_source = UpdateSource::kExternal;
      word.blobs.reserve(bridge_word.blobs.size());

      for (const BridgeBlobRecord& bridge_blob : bridge_word.blobs) {
        Blob blob;
        blob.bbox = NormalizeRect(bridge_blob.bbox);
        blob.area = std::max(0, bridge_blob.area);
        if (blob.area <= 0 && IsValidRect(blob.bbox)) {
          blob.area = blob.bbox.width * blob.bbox.height;
        }
        blob.text = NormalizeSpaces(bridge_blob.text);
        if (blob.text.empty()) {
          blob.text = DefaultBlobText(blob.bbox);
        }
        blob.confidence = ClampConfidence(bridge_blob.confidence);
        word.blobs.push_back(std::move(blob));
      }

      word.text = NormalizeSpaces(bridge_word.text);
      if (word.text.empty()) {
        word.text = BuildBridgeWordTextFromBlobs(bridge_word.blobs);
      }
      if (word.original_text.empty()) {
        word.original_text = word.text;
      }
      word.original_confidence = word.confidence;
      if (!IsValidRect(word.bbox)) {
        for (const Blob& blob : word.blobs) {
          word.bbox = UnionRect(word.bbox, blob.bbox);
        }
      }
      line.words.push_back(std::move(word));
    }

    line.text = NormalizeSpaces(bridge_line.text);
    if (line.text.empty()) {
      line.text = BuildLineText(line);
    }
    if (!IsValidRect(line.bbox)) {
      for (const Word& word : line.words) {
        line.bbox = UnionRect(line.bbox, word.bbox);
      }
    }
    line.original_text = line.text;
    line.original_confidence = line.confidence;
    line.last_update_source = UpdateSource::kExternal;
    zone.lines.push_back(std::move(line));
    ++fallback_line_id;
  }

  if (!IsValidRect(zone.bbox)) {
    for (const Line& line : zone.lines) {
      zone.bbox = UnionRect(zone.bbox, line.bbox);
    }
  }

  *out_zone = std::move(zone);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::ExportRecognizedResult(
    const RecognitionResult& result,
    std::vector<BridgeZoneRecord>* out_zones) {
  if (out_zones == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  out_zones->clear();
  out_zones->reserve(result.zones.size());
  for (const Zone& zone : result.zones) {
    BridgeZoneRecord bridge_zone;
    const StatusCode zone_status = ExportRecognizedZone(zone, &bridge_zone);
    if (zone_status != StatusCode::kOk) {
      return zone_status;
    }
    out_zones->push_back(std::move(bridge_zone));
  }
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::ReadRecognizedResult(
    const std::vector<BridgeZoneRecord>& bridge_zones,
    RecognitionResult* out_result) {
  if (out_result == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  RecognitionResult result;
  result.zones.reserve(bridge_zones.size());
  for (const BridgeZoneRecord& bridge_zone : bridge_zones) {
    Zone zone;
    const StatusCode zone_status = ReadRecognizedZone(bridge_zone, &zone);
    if (zone_status != StatusCode::kOk) {
      return zone_status;
    }
    result.zones.push_back(std::move(zone));
  }
  const StatusCode normalize_status = ValidateAndNormalizeResult(&result, nullptr);
  if (normalize_status != StatusCode::kOk) {
    return normalize_status;
  }
  *out_result = std::move(result);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::ValidateAndNormalizeResult(
    RecognitionResult* io_result,
    BridgeValidationReport* out_report) {
  if (io_result == nullptr) {
    return StatusCode::kInvalidArgument;
  }

  BridgeValidationReport report;
  report.ok = true;
  int next_line_id = 0;

  for (size_t zi = 0; zi < io_result->zones.size(); ++zi) {
    Zone& zone = io_result->zones[zi];
    zone.zone_order = static_cast<int>(zi);
    zone.table_cols = std::max(0, zone.table_cols);
    zone.table_rows = std::max(0, zone.table_rows);
    zone.zone_signification = ClampConfidence(zone.zone_signification);
    zone.bbox = NormalizeRect(zone.bbox);

    Rect computed_zone_bbox;
    for (Line& line : zone.lines) {
      line.bbox = NormalizeRect(line.bbox);
      const float clamped_line_conf = ClampConfidence(line.confidence);
      if (std::fabs(clamped_line_conf - line.confidence) > 1e-5f) {
        ++report.fixed_lines;
      }
      line.confidence = clamped_line_conf;

      if (line.line_id != next_line_id) {
        line.line_id = next_line_id;
        ++report.fixed_lines;
      }
      ++next_line_id;

      Rect computed_line_bbox;
      for (size_t wi = 0; wi < line.words.size(); ++wi) {
        Word& word = line.words[wi];
        word.bbox = NormalizeRect(word.bbox);
        word.line_id = line.line_id;
        if (word.word_id != static_cast<int>(wi)) {
          ++report.fixed_words;
        }
        word.word_id = static_cast<int>(wi);
        word.was_updated = false;
        word.last_update_source = UpdateSource::kExternal;

        const float clamped_word_conf = ClampConfidence(word.confidence);
        if (std::fabs(clamped_word_conf - word.confidence) > 1e-5f) {
          ++report.fixed_words;
        }
        word.confidence = clamped_word_conf;
        word.original_confidence = word.confidence;

        Rect computed_word_bbox;
        for (Blob& blob : word.blobs) {
          blob.bbox = NormalizeRect(blob.bbox);
          if (blob.area <= 0 && IsValidRect(blob.bbox)) {
            blob.area = blob.bbox.width * blob.bbox.height;
            ++report.fixed_blobs;
          } else if (blob.area < 0) {
            blob.area = 0;
            ++report.fixed_blobs;
          }
          blob.confidence = ClampConfidence(blob.confidence);
          blob.text = NormalizeSpaces(blob.text);
          if (blob.text.empty()) {
            blob.text = DefaultBlobText(blob.bbox);
            ++report.fixed_blobs;
          }
          computed_word_bbox = UnionRect(computed_word_bbox, blob.bbox);
        }
        if (!IsValidRect(word.bbox) && IsValidRect(computed_word_bbox)) {
          word.bbox = computed_word_bbox;
          ++report.fixed_words;
        }

        word.text = NormalizeSpaces(word.text);
        if (word.text.empty() && !word.blobs.empty()) {
          word.text = BuildWordTextFromBlobs(word.blobs);
          ++report.fixed_words;
        }
        if (word.original_text.empty()) {
          word.original_text = word.text;
        }
        computed_line_bbox = UnionRect(computed_line_bbox, word.bbox);
      }

      if (!IsValidRect(line.bbox) && IsValidRect(computed_line_bbox)) {
        line.bbox = computed_line_bbox;
        ++report.fixed_lines;
      }
      const std::string rebuilt_line_text = BuildLineText(line);
      if (line.text.empty() || (line.words.size() > 0 && NormalizeSpaces(line.text) != rebuilt_line_text)) {
        line.text = rebuilt_line_text;
        ++report.fixed_lines;
      } else {
        line.text = NormalizeSpaces(line.text);
      }
      if (line.original_text.empty()) {
        line.original_text = line.text;
      }
      line.original_confidence = line.confidence;
      line.was_updated = false;
      line.last_update_source = UpdateSource::kExternal;
      computed_zone_bbox = UnionRect(computed_zone_bbox, line.bbox);
    }

    if (!IsValidRect(zone.bbox) && IsValidRect(computed_zone_bbox)) {
      zone.bbox = computed_zone_bbox;
      ++report.fixed_lines;
    }
  }

  RecomputeCounters(io_result);
  BuildResultText(io_result);

  if (report.fixed_lines == 0 && report.fixed_words == 0 && report.fixed_blobs == 0) {
    report.message = "ok";
  } else {
    report.message = "normalized";
  }
  if (out_report != nullptr) {
    *out_report = report;
  }
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::CompareResults(
    const RecognitionResult& lhs,
    const RecognitionResult& rhs,
    RecognitionDiffSummary* out_diff) {
  if (out_diff == nullptr) {
    return StatusCode::kInvalidArgument;
  }

  RecognitionDiffSummary diff;
  diff.zone_count_delta = static_cast<int>(lhs.zones.size()) - static_cast<int>(rhs.zones.size());
  diff.line_count_delta = lhs.total_lines - rhs.total_lines;
  diff.word_count_delta = lhs.total_words - rhs.total_words;
  diff.blob_count_delta = lhs.total_blobs - rhs.total_blobs;
  diff.text_length_delta =
      static_cast<int>(lhs.utf8_text.size()) - static_cast<int>(rhs.utf8_text.size());

  auto mark_mismatch = [&diff](bool mismatch) {
    if (!mismatch) {
      return;
    }
    diff.equivalent = false;
    ++diff.field_mismatches;
  };

  mark_mismatch(lhs.total_lines != rhs.total_lines);
  mark_mismatch(lhs.total_words != rhs.total_words);
  mark_mismatch(lhs.total_blobs != rhs.total_blobs);
  if (lhs.utf8_text != rhs.utf8_text) {
    ++diff.line_text_mismatches;
    mark_mismatch(true);
  }

  const size_t zone_limit = std::min(lhs.zones.size(), rhs.zones.size());
  for (size_t zi = 0; zi < zone_limit; ++zi) {
    const Zone& a = lhs.zones[zi];
    const Zone& b = rhs.zones[zi];
    bool zone_mismatch = false;
    if (a.zone_type != b.zone_type ||
        a.zone_order != b.zone_order ||
        a.table_cols != b.table_cols ||
        a.table_rows != b.table_rows ||
        a.is_table_candidate != b.is_table_candidate ||
        std::fabs(a.zone_signification - b.zone_signification) > 1e-4f ||
        a.bbox.x != b.bbox.x ||
        a.bbox.y != b.bbox.y ||
        a.bbox.width != b.bbox.width ||
        a.bbox.height != b.bbox.height ||
        a.lines.size() != b.lines.size()) {
      zone_mismatch = true;
    }
    if (zone_mismatch) {
      ++diff.zone_metadata_mismatches;
      mark_mismatch(true);
    }

    const size_t line_limit = std::min(a.lines.size(), b.lines.size());
    for (size_t li = 0; li < line_limit; ++li) {
      const Line& la = a.lines[li];
      const Line& lb = b.lines[li];
      if (la.text != lb.text) {
        ++diff.line_text_mismatches;
        mark_mismatch(true);
      }
      if (la.words.size() != lb.words.size() ||
          la.line_id != lb.line_id ||
          la.bbox.x != lb.bbox.x ||
          la.bbox.y != lb.bbox.y ||
          la.bbox.width != lb.bbox.width ||
          la.bbox.height != lb.bbox.height) {
        mark_mismatch(true);
      }

      const size_t word_limit = std::min(la.words.size(), lb.words.size());
      for (size_t wi = 0; wi < word_limit; ++wi) {
        const Word& wa = la.words[wi];
        const Word& wb = lb.words[wi];
        if (wa.text != wb.text) {
          ++diff.word_text_mismatches;
          mark_mismatch(true);
        }
        if (wa.word_id != wb.word_id ||
            wa.line_id != wb.line_id ||
            wa.blobs.size() != wb.blobs.size() ||
            wa.bbox.x != wb.bbox.x ||
            wa.bbox.y != wb.bbox.y ||
            wa.bbox.width != wb.bbox.width ||
            wa.bbox.height != wb.bbox.height) {
          mark_mismatch(true);
        }
      }
    }
  }

  std::ostringstream summary;
  summary << "mismatches=" << diff.field_mismatches
          << ",zone_delta=" << diff.zone_count_delta
          << ",line_delta=" << diff.line_count_delta
          << ",word_delta=" << diff.word_count_delta
          << ",blob_delta=" << diff.blob_count_delta
          << ",text_len_delta=" << diff.text_length_delta
          << ",zone_meta_mismatches=" << diff.zone_metadata_mismatches
          << ",line_text_mismatches=" << diff.line_text_mismatches
          << ",word_text_mismatches=" << diff.word_text_mismatches;
  diff.summary = summary.str();
  *out_diff = diff;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::CompareBridgeResults(
    const std::vector<BridgeZoneRecord>& lhs,
    const std::vector<BridgeZoneRecord>& rhs,
    RecognitionDiffSummary* out_diff) {
  if (out_diff == nullptr) {
    return StatusCode::kInvalidArgument;
  }

  RecognitionResult lhs_result;
  const StatusCode lhs_status = ReadRecognizedResult(lhs, &lhs_result);
  if (lhs_status != StatusCode::kOk) {
    return lhs_status;
  }
  RecognitionResult rhs_result;
  const StatusCode rhs_status = ReadRecognizedResult(rhs, &rhs_result);
  if (rhs_status != StatusCode::kOk) {
    return rhs_status;
  }
  return CompareResults(lhs_result, rhs_result, out_diff);
}

namespace {

struct LineLocator {
  int zone_index = -1;
  int line_index = -1;
};

struct WordLocator {
  int zone_index = -1;
  int line_index = -1;
  int word_index = -1;
  int global_line_index = -1;
};

struct BlobLocator {
  int zone_index = -1;
  int line_index = -1;
  int word_index = -1;
  int blob_index = -1;
  int global_line_index = -1;
  int global_word_index = -1;
};

struct LayoutSectionRecord {
  int section_index = -1;
  Rect bbox;
  std::vector<int> zone_indexes;
  std::vector<int> column_indexes;
  bool line_between = false;
};

struct LayoutColumnRecord {
  int column_index = -1;
  int section_index = -1;
  Rect bbox;
  std::vector<int> zone_indexes;
};

struct LayoutView {
  std::vector<LayoutSectionRecord> sections;
  std::vector<LayoutColumnRecord> columns;
  std::vector<int> zone_to_section;
  std::vector<int> zone_to_column;
};

bool IsAsciiAlpha(char c) {
  return (c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z');
}

bool IsAsciiDigit(char c) {
  return c >= '0' && c <= '9';
}

bool IsLikelyRtlLeadByte(unsigned char c) {
  return c == 0xd7 || c == 0xd8 || c == 0xd9;
}

bool IsLikelyAsianLeadByte(unsigned char c) {
  return c >= 0xe2;
}

int InferDirectionFromText(const std::string& text) {
  int latin_count = 0;
  int rtl_count = 0;
  for (unsigned char c : text) {
    if (IsAsciiAlpha(static_cast<char>(c))) {
      ++latin_count;
    }
    if (IsLikelyRtlLeadByte(c)) {
      ++rtl_count;
    }
  }
  if (rtl_count == 0 && latin_count == 0) {
    return 0;
  }
  if (rtl_count * 2 >= latin_count) {
    return 2;  // RTL
  }
  return 1;  // LTR
}

int InferLanguageHintFromText(const std::string& text) {
  bool has_latin = false;
  bool has_rtl = false;
  bool has_asian = false;
  for (unsigned char c : text) {
    if (IsAsciiAlpha(static_cast<char>(c))) {
      has_latin = true;
    }
    if (IsLikelyRtlLeadByte(c)) {
      has_rtl = true;
    }
    if (IsLikelyAsianLeadByte(c)) {
      has_asian = true;
    }
  }
  if (has_rtl) {
    return 2;  // arabic-like
  }
  if (has_asian) {
    return 3;  // asian-like
  }
  if (has_latin) {
    return 1;  // latin-like
  }
  return 0;
}

int CountAsciiAlphaNum(const std::string& text) {
  int count = 0;
  for (char c : text) {
    if (IsAsciiAlpha(c) || IsAsciiDigit(c)) {
      ++count;
    }
  }
  return count;
}

bool HasOnlyPunctOrSpace(const std::string& text) {
  bool saw_visible = false;
  for (unsigned char c : text) {
    if (std::isspace(c) != 0) {
      continue;
    }
    saw_visible = true;
    if (std::ispunct(c) == 0) {
      return false;
    }
  }
  return saw_visible;
}

float RectArea(const Rect& r) {
  if (!IsValidRect(r)) {
    return 0.0f;
  }
  return static_cast<float>(r.width * r.height);
}

float InterArea(const Rect& a, const Rect& b) {
  const Rect inter = IntersectRect(a, b);
  return RectArea(inter);
}

int PercentOverlap(const Rect& a, const Rect& b) {
  const float denom = std::max(1.0f, RectArea(a));
  const float inter = InterArea(a, b);
  return static_cast<int>(std::round(std::min(1.0f, inter / denom) * 100.0f));
}

float VerticalOverlapRatioForLayout(const Rect& a, const Rect& b) {
  if (!IsValidRect(a) || !IsValidRect(b)) {
    return 0.0f;
  }
  const int top = std::max(a.y, b.y);
  const int bottom = std::min(RectBottom(a), RectBottom(b));
  if (bottom <= top) {
    return 0.0f;
  }
  const int overlap = bottom - top;
  const int scale = std::max(1, std::min(a.height, b.height));
  return static_cast<float>(overlap) / static_cast<float>(scale);
}

float HorizontalOverlapRatio(const Rect& a, const Rect& b) {
  if (!IsValidRect(a) || !IsValidRect(b)) {
    return 0.0f;
  }
  const int left = std::max(a.x, b.x);
  const int right = std::min(RectRight(a), RectRight(b));
  if (right <= left) {
    return 0.0f;
  }
  const int overlap = right - left;
  const int scale = std::max(1, std::min(a.width, b.width));
  return static_cast<float>(overlap) / static_cast<float>(scale);
}

bool FindLineLocator(
    const RecognitionResult& result,
    int global_line_index,
    LineLocator* out_locator) {
  if (out_locator == nullptr || global_line_index < 0) {
    return false;
  }
  int global_index = 0;
  for (size_t zi = 0; zi < result.zones.size(); ++zi) {
    const Zone& zone = result.zones[zi];
    for (size_t li = 0; li < zone.lines.size(); ++li) {
      if (global_index == global_line_index) {
        out_locator->zone_index = static_cast<int>(zi);
        out_locator->line_index = static_cast<int>(li);
        return true;
      }
      ++global_index;
    }
  }
  return false;
}

bool FindWordLocator(
    const RecognitionResult& result,
    int global_word_index,
    WordLocator* out_locator) {
  if (out_locator == nullptr || global_word_index < 0) {
    return false;
  }
  int global_word = 0;
  int global_line = 0;
  for (size_t zi = 0; zi < result.zones.size(); ++zi) {
    const Zone& zone = result.zones[zi];
    for (size_t li = 0; li < zone.lines.size(); ++li) {
      const Line& line = zone.lines[li];
      for (size_t wi = 0; wi < line.words.size(); ++wi) {
        if (global_word == global_word_index) {
          out_locator->zone_index = static_cast<int>(zi);
          out_locator->line_index = static_cast<int>(li);
          out_locator->word_index = static_cast<int>(wi);
          out_locator->global_line_index = global_line;
          return true;
        }
        ++global_word;
      }
      ++global_line;
    }
  }
  return false;
}

bool FindBlobLocator(
    const RecognitionResult& result,
    int global_blob_index,
    BlobLocator* out_locator) {
  if (out_locator == nullptr || global_blob_index < 0) {
    return false;
  }
  int global_blob = 0;
  int global_word = 0;
  int global_line = 0;
  for (size_t zi = 0; zi < result.zones.size(); ++zi) {
    const Zone& zone = result.zones[zi];
    for (size_t li = 0; li < zone.lines.size(); ++li) {
      const Line& line = zone.lines[li];
      for (size_t wi = 0; wi < line.words.size(); ++wi) {
        const Word& word = line.words[wi];
        for (size_t bi = 0; bi < word.blobs.size(); ++bi) {
          if (global_blob == global_blob_index) {
            out_locator->zone_index = static_cast<int>(zi);
            out_locator->line_index = static_cast<int>(li);
            out_locator->word_index = static_cast<int>(wi);
            out_locator->blob_index = static_cast<int>(bi);
            out_locator->global_word_index = global_word;
            out_locator->global_line_index = global_line;
            return true;
          }
          ++global_blob;
        }
        ++global_word;
      }
      ++global_line;
    }
  }
  return false;
}

int CountLines(const RecognitionResult& result) {
  int total = 0;
  for (const Zone& zone : result.zones) {
    total += static_cast<int>(zone.lines.size());
  }
  return total;
}

int CountWords(const RecognitionResult& result) {
  int total = 0;
  for (const Zone& zone : result.zones) {
    for (const Line& line : zone.lines) {
      total += static_cast<int>(line.words.size());
    }
  }
  return total;
}

int CountBlobs(const RecognitionResult& result) {
  int total = 0;
  for (const Zone& zone : result.zones) {
    for (const Line& line : zone.lines) {
      for (const Word& word : line.words) {
        total += static_cast<int>(word.blobs.size());
      }
    }
  }
  return total;
}

int GlobalLineIndexForLocator(const RecognitionResult& result, const LineLocator& locator) {
  int global_line = 0;
  for (int zi = 0; zi < locator.zone_index; ++zi) {
    global_line += static_cast<int>(result.zones[static_cast<size_t>(zi)].lines.size());
  }
  global_line += locator.line_index;
  return global_line;
}

int GlobalWordIndexForLocator(const RecognitionResult& result, const WordLocator& locator) {
  int global_word = 0;
  for (int zi = 0; zi < locator.zone_index; ++zi) {
    for (const Line& line : result.zones[static_cast<size_t>(zi)].lines) {
      global_word += static_cast<int>(line.words.size());
    }
  }
  const Zone& zone = result.zones[static_cast<size_t>(locator.zone_index)];
  for (int li = 0; li < locator.line_index; ++li) {
    global_word += static_cast<int>(zone.lines[static_cast<size_t>(li)].words.size());
  }
  global_word += locator.word_index;
  return global_word;
}

int GlobalBlobIndexForLocator(const RecognitionResult& result, const BlobLocator& locator) {
  int global_blob = 0;
  for (int zi = 0; zi < locator.zone_index; ++zi) {
    for (const Line& line : result.zones[static_cast<size_t>(zi)].lines) {
      for (const Word& word : line.words) {
        global_blob += static_cast<int>(word.blobs.size());
      }
    }
  }
  const Zone& zone = result.zones[static_cast<size_t>(locator.zone_index)];
  for (int li = 0; li < locator.line_index; ++li) {
    for (const Word& word : zone.lines[static_cast<size_t>(li)].words) {
      global_blob += static_cast<int>(word.blobs.size());
    }
  }
  const Line& line = zone.lines[static_cast<size_t>(locator.line_index)];
  for (int wi = 0; wi < locator.word_index; ++wi) {
    global_blob += static_cast<int>(line.words[static_cast<size_t>(wi)].blobs.size());
  }
  global_blob += locator.blob_index;
  return global_blob;
}

const Line* GetLineByLocator(const RecognitionResult& result, const LineLocator& locator) {
  if (locator.zone_index < 0 || locator.line_index < 0 ||
      locator.zone_index >= static_cast<int>(result.zones.size())) {
    return nullptr;
  }
  const Zone& zone = result.zones[static_cast<size_t>(locator.zone_index)];
  if (locator.line_index >= static_cast<int>(zone.lines.size())) {
    return nullptr;
  }
  return &zone.lines[static_cast<size_t>(locator.line_index)];
}

const Word* GetWordByLocator(const RecognitionResult& result, const WordLocator& locator) {
  if (locator.zone_index < 0 || locator.line_index < 0 || locator.word_index < 0 ||
      locator.zone_index >= static_cast<int>(result.zones.size())) {
    return nullptr;
  }
  const Zone& zone = result.zones[static_cast<size_t>(locator.zone_index)];
  if (locator.line_index >= static_cast<int>(zone.lines.size())) {
    return nullptr;
  }
  const Line& line = zone.lines[static_cast<size_t>(locator.line_index)];
  if (locator.word_index >= static_cast<int>(line.words.size())) {
    return nullptr;
  }
  return &line.words[static_cast<size_t>(locator.word_index)];
}

Word* GetWordByLocator(RecognitionResult* result, const WordLocator& locator) {
  if (result == nullptr || locator.zone_index < 0 || locator.line_index < 0 || locator.word_index < 0 ||
      locator.zone_index >= static_cast<int>(result->zones.size())) {
    return nullptr;
  }
  Zone& zone = result->zones[static_cast<size_t>(locator.zone_index)];
  if (locator.line_index >= static_cast<int>(zone.lines.size())) {
    return nullptr;
  }
  Line& line = zone.lines[static_cast<size_t>(locator.line_index)];
  if (locator.word_index >= static_cast<int>(line.words.size())) {
    return nullptr;
  }
  return &line.words[static_cast<size_t>(locator.word_index)];
}

const Blob* GetBlobByLocator(const RecognitionResult& result, const BlobLocator& locator) {
  if (locator.zone_index < 0 || locator.line_index < 0 || locator.word_index < 0 || locator.blob_index < 0 ||
      locator.zone_index >= static_cast<int>(result.zones.size())) {
    return nullptr;
  }
  const Zone& zone = result.zones[static_cast<size_t>(locator.zone_index)];
  if (locator.line_index >= static_cast<int>(zone.lines.size())) {
    return nullptr;
  }
  const Line& line = zone.lines[static_cast<size_t>(locator.line_index)];
  if (locator.word_index >= static_cast<int>(line.words.size())) {
    return nullptr;
  }
  const Word& word = line.words[static_cast<size_t>(locator.word_index)];
  if (locator.blob_index >= static_cast<int>(word.blobs.size())) {
    return nullptr;
  }
  return &word.blobs[static_cast<size_t>(locator.blob_index)];
}

Blob* GetBlobByLocator(RecognitionResult* result, const BlobLocator& locator) {
  if (result == nullptr || locator.zone_index < 0 || locator.line_index < 0 ||
      locator.word_index < 0 || locator.blob_index < 0 ||
      locator.zone_index >= static_cast<int>(result->zones.size())) {
    return nullptr;
  }
  Zone& zone = result->zones[static_cast<size_t>(locator.zone_index)];
  if (locator.line_index >= static_cast<int>(zone.lines.size())) {
    return nullptr;
  }
  Line& line = zone.lines[static_cast<size_t>(locator.line_index)];
  if (locator.word_index >= static_cast<int>(line.words.size())) {
    return nullptr;
  }
  Word& word = line.words[static_cast<size_t>(locator.word_index)];
  if (locator.blob_index >= static_cast<int>(word.blobs.size())) {
    return nullptr;
  }
  return &word.blobs[static_cast<size_t>(locator.blob_index)];
}

bool IsDropcapBlobInWord(const Word& word, int blob_index) {
  if (blob_index < 0 || blob_index >= static_cast<int>(word.blobs.size()) || word.blobs.empty()) {
    return false;
  }
  int max_area = 0;
  int med_area = 0;
  std::vector<int> areas;
  areas.reserve(word.blobs.size());
  for (const Blob& blob : word.blobs) {
    const int area = std::max(0, blob.area > 0 ? blob.area : blob.bbox.width * blob.bbox.height);
    areas.push_back(area);
    max_area = std::max(max_area, area);
  }
  med_area = MedianInt(areas);
  const Blob& target = word.blobs[static_cast<size_t>(blob_index)];
  const int area = std::max(0, target.area > 0 ? target.area : target.bbox.width * target.bbox.height);
  if (area <= 0 || med_area <= 0) {
    return false;
  }
  if (blob_index != 0) {
    return false;
  }
  return area >= med_area * 2 && area == max_area;
}

int BlobPentabFromWordIntervals(const Word& word, const Line& line, int blob_index) {
  if (blob_index < 0 || blob_index >= static_cast<int>(word.blobs.size())) {
    return 0;
  }
  const Blob& blob = word.blobs[static_cast<size_t>(blob_index)];
  const std::string text = NormalizeSpaces(blob.text);
  if (!HasOnlyPunctOrSpace(text)) {
    return 0;
  }
  if (!IsValidRect(line.bbox)) {
    return 0;
  }
  const int line_h = std::max(1, line.bbox.height);
  const int blob_h = std::max(1, blob.bbox.height);
  if (blob_h > line_h / 2) {
    return 0;
  }
  return 1;
}

void RecomputeWordAndLineAndResult(
    RecognitionResult* result,
    int zone_index,
    int line_index,
    int word_index) {
  if (result == nullptr || zone_index < 0 || line_index < 0 ||
      zone_index >= static_cast<int>(result->zones.size())) {
    return;
  }
  Zone& zone = result->zones[static_cast<size_t>(zone_index)];
  if (line_index >= static_cast<int>(zone.lines.size())) {
    return;
  }
  Line& line = zone.lines[static_cast<size_t>(line_index)];
  if (word_index >= 0 && word_index < static_cast<int>(line.words.size())) {
    Word& word = line.words[static_cast<size_t>(word_index)];
    word.text = BuildWordTextFromBlobs(word.blobs);
    if (!IsValidRect(word.bbox)) {
      Rect bbox;
      for (const Blob& blob : word.blobs) {
        bbox = UnionRect(bbox, blob.bbox);
      }
      word.bbox = bbox;
    }
  }
  RecomputeLineGeometryAndText(&line);
  Rect zone_bbox;
  for (const Line& zline : zone.lines) {
    zone_bbox = UnionRect(zone_bbox, zline.bbox);
  }
  if (IsValidRect(zone_bbox)) {
    zone.bbox = zone_bbox;
  }
  RecomputeCounters(result);
  BuildResultText(result);
}

constexpr const char* kSgUnderlineMarker = "__sg_ul__";

bool BlobHasUnderlineMarker(const Blob& blob) {
  for (const TextAlternative& alt : blob.alternatives) {
    if (alt.text == kSgUnderlineMarker) {
      return true;
    }
  }
  return false;
}

void MarkBlobUnderline(Blob* blob) {
  if (blob == nullptr || BlobHasUnderlineMarker(*blob)) {
    return;
  }
  TextAlternative marker;
  marker.text = kSgUnderlineMarker;
  marker.confidence = ClampConfidence(blob->confidence);
  marker.source = UpdateSource::kExternal;
  blob->alternatives.push_back(marker);
}

Rect MirrorRect(const Rect& rect, int page_width, int page_height, bool mirror_x, bool mirror_y) {
  Rect out = rect;
  if (!IsValidRect(out)) {
    return out;
  }
  if (mirror_x && page_width > 0) {
    out.x = page_width - (rect.x + rect.width);
  }
  if (mirror_y && page_height > 0) {
    out.y = page_height - (rect.y + rect.height);
  }
  return NormalizeRect(out);
}

long long DivRoundNearest(long long value, int denom) {
  if (denom == 0) {
    return 0;
  }
  long long bias = denom > 0 ? denom / 2 : -(denom / 2);
  if (value < 0) {
    bias = -bias;
  }
  return (value + bias) / denom;
}

Rect ShearRectX(const Rect& rect, int skew_num, int skew_den, int origin_y) {
  if (!IsValidRect(rect) || skew_num == 0 || skew_den == 0) {
    return NormalizeRect(rect);
  }
  const int top = rect.y;
  const int bottom = rect.y + rect.height;
  const int x_left = rect.x;
  const int x_right = rect.x + rect.width;

  const long long top_shift = DivRoundNearest(static_cast<long long>(top - origin_y) * skew_num, skew_den);
  const long long bot_shift = DivRoundNearest(static_cast<long long>(bottom - origin_y) * skew_num, skew_den);

  const int top_left_x = x_left - static_cast<int>(top_shift);
  const int top_right_x = x_right - static_cast<int>(top_shift);
  const int bot_left_x = x_left - static_cast<int>(bot_shift);
  const int bot_right_x = x_right - static_cast<int>(bot_shift);

  const int min_x = std::min(std::min(top_left_x, top_right_x), std::min(bot_left_x, bot_right_x));
  const int max_x = std::max(std::max(top_left_x, top_right_x), std::max(bot_left_x, bot_right_x));
  return NormalizeRect(Rect{min_x, rect.y, std::max(1, max_x - min_x), rect.height});
}

Rect ReshearRectX(const Rect& rect, int skew_num, int skew_den, int origin_y) {
  if (!IsValidRect(rect) || skew_num == 0 || skew_den == 0) {
    return NormalizeRect(rect);
  }
  const int top = rect.y;
  const int bottom = rect.y + rect.height;
  const int x_left = rect.x;
  const int x_right = rect.x + rect.width;

  const long long top_shift = DivRoundNearest(static_cast<long long>(top - origin_y) * skew_num, skew_den);
  const long long bot_shift = DivRoundNearest(static_cast<long long>(bottom - origin_y) * skew_num, skew_den);

  const int top_left_x = x_left + static_cast<int>(top_shift);
  const int top_right_x = x_right + static_cast<int>(top_shift);
  const int bot_left_x = x_left + static_cast<int>(bot_shift);
  const int bot_right_x = x_right + static_cast<int>(bot_shift);

  const int min_x = std::min(std::min(top_left_x, top_right_x), std::min(bot_left_x, bot_right_x));
  const int max_x = std::max(std::max(top_left_x, top_right_x), std::max(bot_left_x, bot_right_x));
  return NormalizeRect(Rect{min_x, rect.y, std::max(1, max_x - min_x), rect.height});
}

Rect RotateRectQuarter(const Rect& rect, int quarter_turns, int page_width, int page_height) {
  if (!IsValidRect(rect)) {
    return rect;
  }
  int turns = quarter_turns % 4;
  if (turns < 0) {
    turns += 4;
  }
  if (turns == 0) {
    return NormalizeRect(rect);
  }
  if (turns == 1) {
    return NormalizeRect(Rect{
        page_height - (rect.y + rect.height),
        rect.x,
        rect.height,
        rect.width});
  }
  if (turns == 2) {
    return NormalizeRect(Rect{
        page_width - (rect.x + rect.width),
        page_height - (rect.y + rect.height),
        rect.width,
        rect.height});
  }
  return NormalizeRect(Rect{
      rect.y,
      page_width - (rect.x + rect.width),
      rect.height,
      rect.width});
}

void RefreshZoneGeometryAndText(Zone* zone) {
  if (zone == nullptr) {
    return;
  }
  Rect zone_bbox;
  for (Line& line : zone->lines) {
    for (Word& word : line.words) {
      for (Blob& blob : word.blobs) {
        blob.bbox = NormalizeRect(blob.bbox);
      }
      word.text = BuildWordTextFromBlobs(word.blobs);
      if (!IsValidRect(word.bbox)) {
        Rect word_bbox;
        for (const Blob& blob : word.blobs) {
          word_bbox = UnionRect(word_bbox, blob.bbox);
        }
        word.bbox = word_bbox;
      }
      word.bbox = NormalizeRect(word.bbox);
    }
    RecomputeLineGeometryAndText(&line);
    line.bbox = NormalizeRect(line.bbox);
    zone_bbox = UnionRect(zone_bbox, line.bbox);
  }
  if (IsValidRect(zone_bbox)) {
    zone->bbox = zone_bbox;
  } else {
    zone->bbox = NormalizeRect(zone->bbox);
  }
}

void RefreshResultGeometryAndText(RecognitionResult* result) {
  if (result == nullptr) {
    return;
  }
  for (Zone& zone : result->zones) {
    RefreshZoneGeometryAndText(&zone);
  }
  RecomputeCounters(result);
  BuildResultText(result);
}

bool LineLooksRtl(const Line& line) {
  int rtl = 0;
  int latin = 0;
  for (const Word& word : line.words) {
    for (unsigned char c : word.text) {
      if (IsLikelyRtlLeadByte(c)) {
        ++rtl;
      } else if (IsAsciiAlpha(static_cast<char>(c))) {
        ++latin;
      }
    }
  }
  return rtl > latin;
}

int CountBlobcleanupCandidates(const Word& word, const RecognitionOptions& options) {
  int count = 0;
  for (const Blob& blob : word.blobs) {
    const int area = std::max(0, blob.area > 0 ? blob.area : blob.bbox.width * blob.bbox.height);
    const bool tiny = area > 0 && area <= std::max(1, options.cleanup_min_blob_area * 2);
    const bool low = blob.confidence > 0.0f &&
                     blob.confidence < std::max(0.05f, options.cleanup_min_blob_confidence * 0.8f);
    const bool punct = HasOnlyPunctOrSpace(blob.text);
    if ((tiny && low) || (tiny && punct)) {
      ++count;
    }
  }
  return count;
}

int ExtractBlobcleanupCandidates(Word* word, const RecognitionOptions& options) {
  if (word == nullptr) {
    return 0;
  }
  std::vector<Blob> kept;
  kept.reserve(word->blobs.size());
  int removed = 0;
  for (const Blob& blob : word->blobs) {
    const int area = std::max(0, blob.area > 0 ? blob.area : blob.bbox.width * blob.bbox.height);
    const bool tiny = area > 0 && area <= std::max(1, options.cleanup_min_blob_area * 2);
    const bool low = blob.confidence > 0.0f &&
                     blob.confidence < std::max(0.05f, options.cleanup_min_blob_confidence * 0.8f);
    const bool punct = HasOnlyPunctOrSpace(blob.text);
    if ((tiny && low) || (tiny && punct)) {
      ++removed;
      continue;
    }
    kept.push_back(blob);
  }
  if (kept.empty() && !word->blobs.empty()) {
    kept.push_back(word->blobs.front());
    removed = std::max(0, static_cast<int>(word->blobs.size()) - 1);
  }
  word->blobs = std::move(kept);
  return removed;
}

bool FenceBetweenRects(const GrayImage& gray, const Rect& lhs, const Rect& rhs, int* out_score) {
  if (out_score == nullptr || gray.width <= 0 || gray.height <= 0 ||
      gray.pixels.size() < static_cast<size_t>(gray.width * gray.height) ||
      !IsValidRect(lhs) || !IsValidRect(rhs)) {
    return false;
  }
  const int x0 = std::min(RectRight(lhs), RectRight(rhs));
  const int x1 = std::max(lhs.x, rhs.x);
  const int y0 = std::max(lhs.y, rhs.y);
  const int y1 = std::min(RectBottom(lhs), RectBottom(rhs));
  if (x1 <= x0 || y1 <= y0) {
    *out_score = 0;
    return true;
  }

  int dark = 0;
  int total = 0;
  for (int y = std::max(0, y0); y < std::min(gray.height, y1); ++y) {
    const uint8_t* row = gray.Row(y);
    for (int x = std::max(0, x0); x < std::min(gray.width, x1); ++x) {
      ++total;
      if (row[x] < 128) {
        ++dark;
      }
    }
  }
  if (total <= 0) {
    *out_score = 0;
    return true;
  }
  *out_score = static_cast<int>(std::round(100.0 * static_cast<double>(dark) / total));
  return true;
}

uint16_t EncodeBlobNumber(const Blob& blob) {
  const std::string text = NormalizeSpaces(blob.text);
  if (text.empty()) {
    return 0;
  }
  bool all_digits = true;
  for (char c : text) {
    if (std::isdigit(static_cast<unsigned char>(c)) == 0) {
      all_digits = false;
      break;
    }
  }
  if (all_digits) {
    long long value = 0;
    for (char c : text) {
      value = value * 10 + (c - '0');
      if (value > 65535) {
        value = 65535;
        break;
      }
    }
    return static_cast<uint16_t>(value);
  }
  return static_cast<uint16_t>(static_cast<unsigned char>(text.front()));
}

Rect AffineRectToFrame(const Rect& rect, const Rect& from_frame, const Rect& to_frame) {
  if (!IsValidRect(rect)) {
    return rect;
  }
  if (!IsValidRect(from_frame) || !IsValidRect(to_frame)) {
    const int dx = to_frame.x - from_frame.x;
    const int dy = to_frame.y - from_frame.y;
    return NormalizeRect(Rect{rect.x + dx, rect.y + dy, rect.width, rect.height});
  }
  const long long from_w = std::max(1, from_frame.width);
  const long long from_h = std::max(1, from_frame.height);
  const long long to_w = std::max(1, to_frame.width);
  const long long to_h = std::max(1, to_frame.height);

  const long long rel_x = static_cast<long long>(rect.x - from_frame.x);
  const long long rel_y = static_cast<long long>(rect.y - from_frame.y);
  const long long new_x = to_frame.x + DivRoundNearest(rel_x * to_w, static_cast<int>(from_w));
  const long long new_y = to_frame.y + DivRoundNearest(rel_y * to_h, static_cast<int>(from_h));
  const long long new_w = std::max<long long>(1, DivRoundNearest(static_cast<long long>(rect.width) * to_w, static_cast<int>(from_w)));
  const long long new_h = std::max<long long>(1, DivRoundNearest(static_cast<long long>(rect.height) * to_h, static_cast<int>(from_h)));
  return NormalizeRect(Rect{
      static_cast<int>(new_x),
      static_cast<int>(new_y),
      static_cast<int>(new_w),
      static_cast<int>(new_h)});
}

void TransformZoneToFrame(Zone* zone, const Rect& from_frame, const Rect& to_frame) {
  if (zone == nullptr) {
    return;
  }
  zone->bbox = AffineRectToFrame(zone->bbox, from_frame, to_frame);
  for (Line& line : zone->lines) {
    line.bbox = AffineRectToFrame(line.bbox, from_frame, to_frame);
    for (Word& word : line.words) {
      word.bbox = AffineRectToFrame(word.bbox, from_frame, to_frame);
      for (Blob& blob : word.blobs) {
        blob.bbox = AffineRectToFrame(blob.bbox, from_frame, to_frame);
      }
    }
  }
}

int FindBestSectionForRect(const LayoutView& layout, const Rect& rect) {
  int best = -1;
  float best_score = 0.0f;
  for (const LayoutSectionRecord& section : layout.sections) {
    const float overlap = InterArea(section.bbox, rect);
    const int dist = std::abs(RectCenterY(section.bbox) - RectCenterY(rect));
    const float score = overlap + 1.0f / static_cast<float>(dist + 1);
    if (best < 0 || score > best_score) {
      best = section.section_index;
      best_score = score;
    }
  }
  return best;
}

int FindBestColumnForRect(const LayoutView& layout, const Rect& rect) {
  int best = -1;
  float best_score = 0.0f;
  for (const LayoutColumnRecord& column : layout.columns) {
    const float overlap = InterArea(column.bbox, rect);
    const int dist = std::abs(RectCenterX(column.bbox) - RectCenterX(rect));
    const float score = overlap + 1.0f / static_cast<float>(dist + 1);
    if (best < 0 || score > best_score) {
      best = column.column_index;
      best_score = score;
    }
  }
  return best;
}

LayoutView BuildLayoutView(const RecognitionResult& result) {
  LayoutView view;
  view.zone_to_section.assign(result.zones.size(), -1);
  view.zone_to_column.assign(result.zones.size(), -1);
  if (result.zones.empty()) {
    return view;
  }

  std::vector<int> zone_order(result.zones.size(), 0);
  std::iota(zone_order.begin(), zone_order.end(), 0);
  std::sort(zone_order.begin(), zone_order.end(), [&result](int a, int b) {
    const Rect& ra = result.zones[static_cast<size_t>(a)].bbox;
    const Rect& rb = result.zones[static_cast<size_t>(b)].bbox;
    if (ra.y != rb.y) {
      return ra.y < rb.y;
    }
    if (ra.x != rb.x) {
      return ra.x < rb.x;
    }
    return a < b;
  });

  for (int zone_index : zone_order) {
    const Rect zone_bbox = result.zones[static_cast<size_t>(zone_index)].bbox;
    int best_section = -1;
    float best_score = 0.0f;
    for (size_t si = 0; si < view.sections.size(); ++si) {
      const LayoutSectionRecord& section = view.sections[si];
      const float overlap = VerticalOverlapRatioForLayout(section.bbox, zone_bbox);
      const int center_dist = std::abs(RectCenterY(section.bbox) - RectCenterY(zone_bbox));
      const int center_gate = std::max(10, std::min(section.bbox.height, zone_bbox.height));
      if (overlap >= 0.30f || center_dist <= center_gate) {
        const float score = overlap + 1.0f / static_cast<float>(center_dist + 1);
        if (score > best_score) {
          best_score = score;
          best_section = static_cast<int>(si);
        }
      }
    }

    if (best_section < 0) {
      LayoutSectionRecord section;
      section.section_index = static_cast<int>(view.sections.size());
      section.bbox = zone_bbox;
      section.zone_indexes.push_back(zone_index);
      view.sections.push_back(section);
    } else {
      LayoutSectionRecord& section = view.sections[static_cast<size_t>(best_section)];
      section.bbox = UnionRect(section.bbox, zone_bbox);
      section.zone_indexes.push_back(zone_index);
    }
  }

  for (LayoutSectionRecord& section : view.sections) {
    std::sort(section.zone_indexes.begin(), section.zone_indexes.end(), [&result](int a, int b) {
      const Rect& ra = result.zones[static_cast<size_t>(a)].bbox;
      const Rect& rb = result.zones[static_cast<size_t>(b)].bbox;
      if (ra.y != rb.y) {
        return ra.y < rb.y;
      }
      if (ra.x != rb.x) {
        return ra.x < rb.x;
      }
      return a < b;
    });
  }

  std::sort(view.sections.begin(), view.sections.end(), [](const LayoutSectionRecord& a, const LayoutSectionRecord& b) {
    if (a.bbox.y != b.bbox.y) {
      return a.bbox.y < b.bbox.y;
    }
    if (a.bbox.x != b.bbox.x) {
      return a.bbox.x < b.bbox.x;
    }
    return a.section_index < b.section_index;
  });
  for (size_t si = 0; si < view.sections.size(); ++si) {
    view.sections[si].section_index = static_cast<int>(si);
    for (int zone_index : view.sections[si].zone_indexes) {
      view.zone_to_section[static_cast<size_t>(zone_index)] = static_cast<int>(si);
    }
  }

  for (LayoutSectionRecord& section : view.sections) {
    std::vector<int> by_x = section.zone_indexes;
    std::sort(by_x.begin(), by_x.end(), [&result](int a, int b) {
      const Rect& ra = result.zones[static_cast<size_t>(a)].bbox;
      const Rect& rb = result.zones[static_cast<size_t>(b)].bbox;
      if (ra.x != rb.x) {
        return ra.x < rb.x;
      }
      if (ra.y != rb.y) {
        return ra.y < rb.y;
      }
      return a < b;
    });

    std::vector<LayoutColumnRecord> local_columns;
    for (int zone_index : by_x) {
      const Rect zone_bbox = result.zones[static_cast<size_t>(zone_index)].bbox;
      int best_column = -1;
      float best_score = 0.0f;
      for (size_t ci = 0; ci < local_columns.size(); ++ci) {
        const float overlap = HorizontalOverlapRatio(local_columns[ci].bbox, zone_bbox);
        const int center_dist = std::abs(RectCenterX(local_columns[ci].bbox) - RectCenterX(zone_bbox));
        const int center_gate = std::max(12, std::min(local_columns[ci].bbox.width, zone_bbox.width));
        if (overlap >= 0.25f || center_dist <= center_gate) {
          const float score = overlap + 1.0f / static_cast<float>(center_dist + 1);
          if (score > best_score) {
            best_score = score;
            best_column = static_cast<int>(ci);
          }
        }
      }
      if (best_column < 0) {
        LayoutColumnRecord col;
        col.bbox = zone_bbox;
        col.section_index = section.section_index;
        col.zone_indexes.push_back(zone_index);
        local_columns.push_back(col);
      } else {
        LayoutColumnRecord& col = local_columns[static_cast<size_t>(best_column)];
        col.bbox = UnionRect(col.bbox, zone_bbox);
        col.zone_indexes.push_back(zone_index);
      }
    }

    std::sort(local_columns.begin(), local_columns.end(), [](const LayoutColumnRecord& a, const LayoutColumnRecord& b) {
      if (a.bbox.x != b.bbox.x) {
        return a.bbox.x < b.bbox.x;
      }
      if (a.bbox.y != b.bbox.y) {
        return a.bbox.y < b.bbox.y;
      }
      return a.column_index < b.column_index;
    });

    section.column_indexes.clear();
    for (LayoutColumnRecord& col : local_columns) {
      col.column_index = static_cast<int>(view.columns.size());
      std::sort(col.zone_indexes.begin(), col.zone_indexes.end(), [&result](int a, int b) {
        const Rect& ra = result.zones[static_cast<size_t>(a)].bbox;
        const Rect& rb = result.zones[static_cast<size_t>(b)].bbox;
        if (ra.y != rb.y) {
          return ra.y < rb.y;
        }
        if (ra.x != rb.x) {
          return ra.x < rb.x;
        }
        return a < b;
      });
      for (int zone_index : col.zone_indexes) {
        view.zone_to_column[static_cast<size_t>(zone_index)] = col.column_index;
      }
      section.column_indexes.push_back(col.column_index);
      view.columns.push_back(col);
    }
    section.line_between = section.column_indexes.size() > 1;
  }

  return view;
}

const LayoutSectionRecord* GetSectionByIndex(const LayoutView& view, int section_index) {
  if (section_index < 0 || section_index >= static_cast<int>(view.sections.size())) {
    return nullptr;
  }
  return &view.sections[static_cast<size_t>(section_index)];
}

const LayoutColumnRecord* GetColumnByIndex(const LayoutView& view, int column_index) {
  if (column_index < 0 || column_index >= static_cast<int>(view.columns.size())) {
    return nullptr;
  }
  return &view.columns[static_cast<size_t>(column_index)];
}

struct SgGlyphRecord {
  int index = -1;
  int typeface_index = -1;
  uint16_t unicode = 0;
  int next_in_typeface = -1;
};

struct SgTypefaceRecord {
  int index = -1;
  std::string family_name;
  std::string font_name;
  int family_type = 0;
  int weight = 400;
  int style = 0;
  int asian = 0;
  int first_glyph_index = -1;
};

struct SgFontRecord {
  int index = -1;
  int typeface_index = -1;
  int size = 12;
  int stretch = 100;
};

struct SgColorRecord {
  int index = -1;
  uint8_t r = 0;
  uint8_t g = 0;
  uint8_t b = 0;
  int type = 0;
};

struct SgParagRecord {
  int index = -1;
  int zone_index = -1;
  int line_index = -1;
  int parent = -1;
  int pstyle_index = -1;
  int type = 0;
  int list_index = -1;
  int prev_in_list = -1;
  int next_in_list = -1;
  int first_child = -1;
  Rect bbox;
};

struct SgPstyleRecord {
  int index = -1;
  int flow = 0;
  int text_align = 0;
  int text_indent = 0;
  int margin_top = 0;
  int margin_bottom = 0;
  int margin_left = 0;
  int margin_right = 0;
  int line_height = 12;
  int font_index = -1;
  int font_drop_index = -1;
  int fcolor_index = 0;
  int bcolor_index = 1;
  std::vector<int> partab_indexes;
};

struct SgPartabRecord {
  int index = -1;
  int pstyle_index = -1;
  int width = 24;
  int value = 24;
  int align = 0;
  int padding_left = 0;
  int padding_right = 0;
  int leader = 0;
  int next_in_pstyle = -1;
};

struct SgListRecord {
  int index = -1;
  int flow = 0;
  int type = 0;
  int style = 0;
  int number_start = 1;
  uint16_t number_post = '.';
  Rect bbox;
  std::vector<int> parag_indexes;
};

struct SgCellstyleRecord {
  int index = -1;
  int align = 0;
  int valign = 0;
  int padding_left = 2;
  int padding_right = 2;
  int border = 1;
  int font_index = 0;
  int border_width_left = 1;
  int border_width_right = 1;
  int border_width_top = 1;
  int border_width_bottom = 1;
  int border_color_left = 0;
  int border_color_right = 0;
  int border_color_top = 0;
  int border_color_bottom = 0;
  int fcolor_index = 0;
  int bcolor_index = 1;
};

struct SgStyleCatalog {
  std::vector<SgTypefaceRecord> typefaces;
  std::vector<SgGlyphRecord> glyphs;
  std::vector<SgFontRecord> fonts;
  std::vector<SgColorRecord> colors;
  std::vector<SgParagRecord> parags;
  std::vector<SgPstyleRecord> pstyles;
  std::vector<SgPartabRecord> partabs;
  std::vector<SgListRecord> lists;
  std::vector<SgCellstyleRecord> cellstyles;
  std::vector<int> zone_first_parag;
  std::vector<int> blob_to_font;
  std::vector<int> blob_to_fcolor;
  std::vector<int> blob_to_bcolor;
};

bool StartsWithListLikeMarker(const std::string& text) {
  const std::string normalized = NormalizeSpaces(text);
  if (normalized.empty()) {
    return false;
  }
  const unsigned char c0 = static_cast<unsigned char>(normalized[0]);
  if (c0 == '-' || c0 == '*' || c0 == '+' || c0 == 0xe2) {
    return true;
  }
  if (std::isdigit(c0) != 0) {
    size_t i = 0;
    while (i < normalized.size() && std::isdigit(static_cast<unsigned char>(normalized[i])) != 0) {
      ++i;
    }
    if (i < normalized.size() && (normalized[i] == '.' || normalized[i] == ')' || normalized[i] == ':')) {
      return true;
    }
  }
  return false;
}

int ClampFontSize(int v) {
  if (v < 8) {
    return 8;
  }
  if (v > 72) {
    return 72;
  }
  return v;
}

int FontStretchFromSize(int size) {
  if (size <= 10) {
    return 95;
  }
  if (size >= 20) {
    return 105;
  }
  return 100;
}

SgStyleCatalog BuildSgStyleCatalog(const RecognitionResult& result) {
  SgStyleCatalog catalog;
  catalog.zone_first_parag.assign(result.zones.size(), -1);
  catalog.blob_to_font.assign(std::max(0, CountBlobs(result)), -1);
  catalog.blob_to_fcolor.assign(std::max(0, CountBlobs(result)), 0);
  catalog.blob_to_bcolor.assign(std::max(0, CountBlobs(result)), 1);

  // Synthetic palette for SG color accessors.
  catalog.colors.push_back(SgColorRecord{0, 0, 0, 0, 0});
  catalog.colors.push_back(SgColorRecord{1, 255, 255, 255, 1});
  catalog.colors.push_back(SgColorRecord{2, 96, 96, 96, 0});

  std::unordered_map<int, int> script_to_typeface;
  std::vector<int> typeface_blob_count;
  std::vector<int> typeface_bold_hits;
  std::vector<int> typeface_italic_hits;
  std::vector<std::set<uint16_t>> typeface_glyph_sets;

  auto ensure_typeface = [&](int script_hint) -> int {
    int script = script_hint;
    if (script != 1 && script != 2 && script != 3) {
      script = 1;
    }
    const auto it = script_to_typeface.find(script);
    if (it != script_to_typeface.end()) {
      return it->second;
    }

    SgTypefaceRecord rec;
    rec.index = static_cast<int>(catalog.typefaces.size());
    if (script == 2) {
      rec.family_name = "Noto Naskh Arabic";
      rec.font_name = "Noto Naskh Arabic";
      rec.family_type = 2;
      rec.asian = 0;
    } else if (script == 3) {
      rec.family_name = "Noto Sans CJK";
      rec.font_name = "Noto Sans CJK";
      rec.family_type = 3;
      rec.asian = 1;
    } else {
      rec.family_name = "Times New Roman";
      rec.font_name = "Times New Roman";
      rec.family_type = 1;
      rec.asian = 0;
    }
    catalog.typefaces.push_back(rec);
    script_to_typeface.emplace(script, rec.index);
    typeface_blob_count.push_back(0);
    typeface_bold_hits.push_back(0);
    typeface_italic_hits.push_back(0);
    typeface_glyph_sets.emplace_back();
    return rec.index;
  };

  std::map<std::pair<int, int>, int> font_key_to_index;
  auto ensure_font = [&](int typeface_index, int size) -> int {
    const int clamped_size = ClampFontSize(size);
    const std::pair<int, int> key{typeface_index, clamped_size};
    const auto it = font_key_to_index.find(key);
    if (it != font_key_to_index.end()) {
      return it->second;
    }
    SgFontRecord rec;
    rec.index = static_cast<int>(catalog.fonts.size());
    rec.typeface_index = typeface_index;
    rec.size = clamped_size;
    rec.stretch = FontStretchFromSize(clamped_size);
    catalog.fonts.push_back(rec);
    font_key_to_index.emplace(key, rec.index);
    return rec.index;
  };

  std::vector<int> zone_to_pstyle(result.zones.size(), -1);
  int global_blob_index = 0;

  for (size_t zi = 0; zi < result.zones.size(); ++zi) {
    const Zone& zone = result.zones[zi];
    const std::string zone_text = BuildZoneText(zone);
    int zone_script = InferLanguageHintFromText(zone_text);
    if (zone_script == 0) {
      zone_script = 1;
    }
    const int zone_typeface = ensure_typeface(zone_script);

    int sum_h = 0;
    int count_h = 0;
    for (const Line& line : zone.lines) {
      if (line.bbox.height > 0) {
        sum_h += line.bbox.height;
        ++count_h;
      }
    }
    const int avg_h = (count_h > 0) ? (sum_h / count_h) : 10;
    const int zone_font = ensure_font(zone_typeface, avg_h + 2);

    SgPstyleRecord pstyle;
    pstyle.index = static_cast<int>(catalog.pstyles.size());
    pstyle.flow = InferDirectionFromText(zone_text);
    pstyle.text_align = (pstyle.flow == 2) ? 1 : 0;
    pstyle.line_height = std::max(8, avg_h);
    pstyle.font_index = zone_font;
    pstyle.font_drop_index = zone_font;
    pstyle.fcolor_index = 0;
    pstyle.bcolor_index = 1;

    Rect text_bbox;
    for (const Line& line : zone.lines) {
      text_bbox = UnionRect(text_bbox, line.bbox);
    }
    if (IsValidRect(zone.bbox) && IsValidRect(text_bbox)) {
      pstyle.text_indent = std::max(0, text_bbox.x - zone.bbox.x);
      pstyle.margin_left = std::max(0, text_bbox.x - zone.bbox.x);
      pstyle.margin_right = std::max(0, RectRight(zone.bbox) - RectRight(text_bbox));
      pstyle.margin_top = std::max(0, text_bbox.y - zone.bbox.y);
      pstyle.margin_bottom = std::max(0, RectBottom(zone.bbox) - RectBottom(text_bbox));
    }

    std::vector<int> gaps;
    for (const Line& line : zone.lines) {
      if (line.words.size() < 2) {
        continue;
      }
      std::vector<Word> words = line.words;
      std::sort(words.begin(), words.end(), [](const Word& a, const Word& b) {
        return a.bbox.x < b.bbox.x;
      });
      for (size_t wi = 1; wi < words.size(); ++wi) {
        const int gap = words[wi].bbox.x - RectRight(words[wi - 1].bbox);
        if (gap > 0) {
          gaps.push_back(gap);
        }
      }
    }

    SgPartabRecord partab;
    partab.index = static_cast<int>(catalog.partabs.size());
    partab.pstyle_index = pstyle.index;
    partab.width = gaps.empty() ? 24 : std::max(8, MedianInt(gaps));
    partab.value = partab.width;
    partab.align = pstyle.text_align;
    partab.padding_left = std::max(0, partab.width / 8);
    partab.padding_right = std::max(0, partab.width / 8);
    partab.leader = 0;
    catalog.partabs.push_back(partab);
    pstyle.partab_indexes.push_back(partab.index);

    catalog.pstyles.push_back(pstyle);
    zone_to_pstyle[zi] = pstyle.index;

    std::vector<int> zone_parags;
    std::vector<int> list_like_parags;
    for (size_t li = 0; li < zone.lines.size(); ++li) {
      const Line& line = zone.lines[li];
      const std::string line_text = NormalizeSpaces(line.text);
      int line_script = InferLanguageHintFromText(line_text);
      if (line_script == 0) {
        line_script = zone_script;
      }
      const int line_typeface = ensure_typeface(line_script);
      const int line_font = ensure_font(line_typeface, line.bbox.height + 2);

      for (unsigned char c : line_text) {
        typeface_glyph_sets[static_cast<size_t>(line_typeface)].insert(static_cast<uint16_t>(c));
      }

      SgParagRecord parag;
      parag.index = static_cast<int>(catalog.parags.size());
      parag.zone_index = static_cast<int>(zi);
      parag.line_index = static_cast<int>(li);
      parag.pstyle_index = zone_to_pstyle[zi];
      parag.type = StartsWithListLikeMarker(line_text) ? 1 : 0;
      parag.bbox = NormalizeRect(line.bbox);
      catalog.parags.push_back(parag);
      zone_parags.push_back(parag.index);
      if (parag.type == 1) {
        list_like_parags.push_back(parag.index);
      }
      if (catalog.zone_first_parag[zi] < 0) {
        catalog.zone_first_parag[zi] = parag.index;
      }

      for (const Word& word : line.words) {
        for (const Blob& blob : word.blobs) {
          if (global_blob_index >= 0 &&
              global_blob_index < static_cast<int>(catalog.blob_to_font.size())) {
            catalog.blob_to_font[static_cast<size_t>(global_blob_index)] = line_font;
            catalog.blob_to_fcolor[static_cast<size_t>(global_blob_index)] =
                (blob.confidence < 0.45f) ? 2 : 0;
            catalog.blob_to_bcolor[static_cast<size_t>(global_blob_index)] = 1;
          }

          for (unsigned char c : blob.text) {
            typeface_glyph_sets[static_cast<size_t>(line_typeface)].insert(static_cast<uint16_t>(c));
          }

          if (line_typeface >= 0 && line_typeface < static_cast<int>(typeface_blob_count.size())) {
            ++typeface_blob_count[static_cast<size_t>(line_typeface)];
            const int box_area = std::max(1, blob.bbox.width * blob.bbox.height);
            const float fill = static_cast<float>(std::max(0, blob.area)) / static_cast<float>(box_area);
            if (fill >= 0.72f) {
              ++typeface_bold_hits[static_cast<size_t>(line_typeface)];
            }
            const bool italic_like = blob.bbox.width > blob.bbox.height &&
                SgCountVisibleChars(blob.text) <= 1;
            if (italic_like) {
              ++typeface_italic_hits[static_cast<size_t>(line_typeface)];
            }
          }
          ++global_blob_index;
        }
      }
    }

    if (list_like_parags.size() >= 2) {
      SgListRecord list;
      list.index = static_cast<int>(catalog.lists.size());
      list.flow = catalog.pstyles[static_cast<size_t>(zone_to_pstyle[zi])].flow;
      list.type = 1;
      list.style = 0;
      list.number_start = 1;
      list.number_post = '.';
      for (int parag_index : list_like_parags) {
        list.parag_indexes.push_back(parag_index);
        list.bbox = UnionRect(list.bbox, catalog.parags[static_cast<size_t>(parag_index)].bbox);
      }
      catalog.lists.push_back(list);
      for (size_t i = 0; i < list_like_parags.size(); ++i) {
        SgParagRecord& parag = catalog.parags[static_cast<size_t>(list_like_parags[i])];
        parag.list_index = list.index;
        parag.prev_in_list = (i > 0) ? list_like_parags[i - 1] : -1;
        parag.next_in_list =
            (i + 1 < list_like_parags.size()) ? list_like_parags[i + 1] : -1;
      }
    }
  }

  if (catalog.typefaces.empty()) {
    const int fallback_typeface = ensure_typeface(1);
    (void)fallback_typeface;
  }
  if (catalog.fonts.empty()) {
    const int fallback_typeface = 0;
    const int fallback_font = ensure_font(fallback_typeface, 12);
    (void)fallback_font;
  }

  // Finalize typeface summary + glyph chains.
  for (size_t ti = 0; ti < catalog.typefaces.size(); ++ti) {
    SgTypefaceRecord& typeface = catalog.typefaces[ti];
    const int total = typeface_blob_count[ti];
    const int bold_hits = typeface_bold_hits[ti];
    const int italic_hits = typeface_italic_hits[ti];
    typeface.weight = (total > 0 && bold_hits * 2 >= total) ? 700 : 400;
    typeface.style = (total > 0 && italic_hits * 3 >= total) ? 1 : 0;

    std::set<uint16_t>& glyph_set = typeface_glyph_sets[ti];
    if (glyph_set.empty()) {
      glyph_set.insert(static_cast<uint16_t>('?'));
    }
    int prev = -1;
    for (uint16_t code : glyph_set) {
      SgGlyphRecord glyph;
      glyph.index = static_cast<int>(catalog.glyphs.size());
      glyph.typeface_index = static_cast<int>(ti);
      glyph.unicode = code;
      catalog.glyphs.push_back(glyph);
      if (typeface.first_glyph_index < 0) {
        typeface.first_glyph_index = glyph.index;
      }
      if (prev >= 0) {
        catalog.glyphs[static_cast<size_t>(prev)].next_in_typeface = glyph.index;
      }
      prev = glyph.index;
    }
  }

  // Cellstyle synthesis.
  SgCellstyleRecord base_style;
  base_style.index = static_cast<int>(catalog.cellstyles.size());
  base_style.font_index = catalog.fonts.empty() ? 0 : 0;
  catalog.cellstyles.push_back(base_style);

  bool has_table_zone = false;
  for (const Zone& zone : result.zones) {
    if (zone.zone_type == ZoneType::kTable || zone.is_table_candidate) {
      has_table_zone = true;
      break;
    }
  }
  if (has_table_zone) {
    SgCellstyleRecord table_style;
    table_style.index = static_cast<int>(catalog.cellstyles.size());
    table_style.align = 0;
    table_style.valign = 1;
    table_style.padding_left = 3;
    table_style.padding_right = 3;
    table_style.border = 1;
    table_style.font_index = catalog.fonts.empty() ? 0 : 0;
    table_style.border_width_left = 2;
    table_style.border_width_right = 2;
    table_style.border_width_top = 2;
    table_style.border_width_bottom = 2;
    table_style.border_color_left = 0;
    table_style.border_color_right = 0;
    table_style.border_color_top = 0;
    table_style.border_color_bottom = 0;
    table_style.fcolor_index = 0;
    table_style.bcolor_index = 1;
    catalog.cellstyles.push_back(table_style);
  }

  // Fill unresolved blob fonts with fallback.
  for (size_t i = 0; i < catalog.blob_to_font.size(); ++i) {
    if (catalog.blob_to_font[i] < 0) {
      catalog.blob_to_font[i] = 0;
    }
  }

  // Link partabs within each pstyle.
  for (SgPstyleRecord& pstyle : catalog.pstyles) {
    for (size_t i = 0; i < pstyle.partab_indexes.size(); ++i) {
      const int idx = pstyle.partab_indexes[i];
      SgPartabRecord& partab = catalog.partabs[static_cast<size_t>(idx)];
      partab.next_in_pstyle =
          (i + 1 < pstyle.partab_indexes.size()) ? pstyle.partab_indexes[i + 1] : -1;
    }
  }

  return catalog;
}

struct SgCellRecord {
  int index = -1;
  int zone_index = -1;
  int row_start = 0;
  int row_end = 0;
  int col_start = 0;
  int col_end = 0;
  Rect bbox;
  int next = -1;
  int next_in_zone = -1;
  int right_in_zone = -1;
  int style_index = 0;
  uint8_t border = 0;
  int first_line = -1;
};

struct SgSquareRecord {
  int index = -1;
  int zone_index = -1;
  int row = 0;
  int col = 0;
  int cell_index = -1;
  Rect bbox;
  int next = -1;
  int next_in_zone = -1;
};

struct SgSideRecord {
  int index = -1;
  int zone_index = -1;
  int pos = 0;
  int from = 0;
  int to = 0;
  int pos_ext = 0;
  int from_ext = 0;
  int to_ext = 0;
  int next_in_zone = -1;
};

struct SgBoxRecord {
  int index = -1;
  int line_index = -1;
  int blob_index = -1;
  Rect bbox;
  int next_in_line = -1;
  int underline = 0;
  int dropcap = 0;
  int inverted = 0;
};

struct SgBlobcleanupRecord {
  int index = -1;
  int blob_index = -1;
  Rect bbox;
  int next_in_blob = -1;
};

struct SgShapeRecord {
  int index = -1;
  int type = 0;
  Rect bbox;
  int center_x = 0;
  int center_y = 0;
  int dim_w = 0;
  int dim_h = 0;
  int skew_num = 0;
  int skew_den = 512;
  int color_index = 0;
  int next = -1;
};

struct SgExtendedCatalog {
  std::vector<SgCellRecord> cells;
  std::vector<SgSquareRecord> squares;
  std::vector<SgSideRecord> sides;
  std::vector<SgBoxRecord> boxes;
  std::vector<SgBlobcleanupRecord> blobcleanups;
  std::vector<SgShapeRecord> shapes;

  std::vector<int> zone_first_cell;
  std::vector<int> zone_first_square;
  std::vector<int> zone_first_side;
  std::vector<int> zone_topleft_cell;
  std::vector<int> zone_first_child;
  std::vector<int> zone_skew_num;
  std::vector<int> zone_skew_den;

  std::vector<int> line_to_cell;
  std::vector<int> line_next_in_row;
  std::vector<int> line_to_parag;
  std::vector<int> line_next_in_parag;
  std::vector<int> line_dubious;
  std::vector<int> line_endpar;
  std::vector<int> line_fendpar;
  std::vector<int> line_first_box;
  std::vector<Rect> line_bbox;

  std::vector<int> parag_first_line;
  std::vector<int> word_first_partab;
  std::vector<int> word_npartabs;
  std::vector<int> blob_first_cleanup;

  int page_language = 0;
};

int GridCoordAt(int start, int span, int part, int parts) {
  if (parts <= 0) {
    return start;
  }
  const long long scaled = static_cast<long long>(span) * part;
  return start + static_cast<int>(scaled / parts);
}

int QuantizeToGrid(int value, int start, int span, int parts) {
  if (parts <= 1 || span <= 0) {
    return 0;
  }
  const int clamped = std::clamp(value - start, 0, std::max(0, span - 1));
  const int idx = static_cast<int>((static_cast<long long>(clamped) * parts) / span);
  return std::clamp(idx, 0, parts - 1);
}

int InferZoneColumnCount(const Zone& zone) {
  int max_words = 0;
  for (const Line& line : zone.lines) {
    max_words = std::max(max_words, static_cast<int>(line.words.size()));
  }
  if (max_words <= 0) {
    return 1;
  }
  return std::clamp(max_words, 1, 16);
}

Rect ZoneBBoxOrFallback(const Zone& zone) {
  Rect bbox = NormalizeRect(zone.bbox);
  if (IsValidRect(bbox)) {
    return bbox;
  }
  bbox = ComputeZoneBBoxFromLines(zone.lines);
  if (IsValidRect(bbox)) {
    return bbox;
  }
  return Rect{0, 0, 1, 1};
}

bool EndsParagraphLike(const std::string& line_text) {
  if (line_text.empty()) {
    return false;
  }
  const char tail = line_text.back();
  return tail == '.' || tail == '!' || tail == '?' || tail == ':' || tail == ';';
}

void EstimateZoneSkew(const Zone& zone, int* out_num, int* out_den) {
  if (out_num == nullptr || out_den == nullptr) {
    return;
  }
  *out_num = 0;
  *out_den = 512;
  if (zone.lines.size() < 2u) {
    return;
  }
  std::vector<const Line*> valid;
  valid.reserve(zone.lines.size());
  for (const Line& line : zone.lines) {
    if (IsValidRect(line.bbox)) {
      valid.push_back(&line);
    }
  }
  if (valid.size() < 2u) {
    return;
  }
  std::sort(valid.begin(), valid.end(), [](const Line* a, const Line* b) {
    if (a->bbox.y != b->bbox.y) {
      return a->bbox.y < b->bbox.y;
    }
    return a->bbox.x < b->bbox.x;
  });
  const Line* top = valid.front();
  const Line* bottom = valid.back();
  const int dx = top->bbox.x - bottom->bbox.x;
  const int dy = std::max(1, RectCenterY(bottom->bbox) - RectCenterY(top->bbox));
  int num = static_cast<int>((static_cast<long long>(dx) * 512LL) / dy);
  num = std::clamp(num, -512, 512);
  *out_num = num;
}

SgExtendedCatalog BuildSgExtendedCatalog(const RecognitionResult& result) {
  SgExtendedCatalog catalog;
  const int line_count = std::max(0, CountLines(result));
  const int word_count = std::max(0, CountWords(result));
  const int blob_count = std::max(0, CountBlobs(result));
  const SgStyleCatalog style = BuildSgStyleCatalog(result);

  catalog.zone_first_cell.assign(result.zones.size(), -1);
  catalog.zone_first_square.assign(result.zones.size(), -1);
  catalog.zone_first_side.assign(result.zones.size(), -1);
  catalog.zone_topleft_cell.assign(result.zones.size(), -1);
  catalog.zone_first_child.assign(result.zones.size(), -1);
  catalog.zone_skew_num.assign(result.zones.size(), 0);
  catalog.zone_skew_den.assign(result.zones.size(), 512);

  catalog.line_to_cell.assign(line_count, -1);
  catalog.line_next_in_row.assign(line_count, -1);
  catalog.line_to_parag.assign(line_count, -1);
  catalog.line_next_in_parag.assign(line_count, -1);
  catalog.line_dubious.assign(line_count, 0);
  catalog.line_endpar.assign(line_count, 0);
  catalog.line_fendpar.assign(line_count, 0);
  catalog.line_first_box.assign(line_count, -1);
  catalog.line_bbox.assign(static_cast<size_t>(line_count), Rect{});

  catalog.parag_first_line.assign(style.parags.size(), -1);
  catalog.word_first_partab.assign(word_count, -1);
  catalog.word_npartabs.assign(word_count, 0);
  catalog.blob_first_cleanup.assign(blob_count, -1);

  std::vector<std::vector<int>> zone_line_to_parag(result.zones.size());
  std::vector<std::vector<int>> zone_line_to_global(result.zones.size());
  for (size_t zi = 0; zi < result.zones.size(); ++zi) {
    zone_line_to_parag[zi].assign(result.zones[zi].lines.size(), -1);
    zone_line_to_global[zi].assign(result.zones[zi].lines.size(), -1);
  }
  for (const SgParagRecord& parag : style.parags) {
    if (parag.zone_index < 0 || parag.line_index < 0 ||
        parag.zone_index >= static_cast<int>(zone_line_to_parag.size())) {
      continue;
    }
    std::vector<int>& lines = zone_line_to_parag[static_cast<size_t>(parag.zone_index)];
    if (parag.line_index >= static_cast<int>(lines.size())) {
      continue;
    }
    if (lines[static_cast<size_t>(parag.line_index)] < 0) {
      lines[static_cast<size_t>(parag.line_index)] = parag.index;
    }
  }

  int global_line = 0;
  for (size_t zi = 0; zi < result.zones.size(); ++zi) {
    const Zone& zone = result.zones[zi];
    for (size_t li = 0; li < zone.lines.size(); ++li) {
      if (global_line < line_count) {
        zone_line_to_global[zi][li] = global_line;
      }
      ++global_line;
    }
  }

  for (size_t zi = 0; zi < result.zones.size(); ++zi) {
    const Zone& zone = result.zones[zi];
    const Rect zone_bbox = ZoneBBoxOrFallback(zone);
    const bool table_like = zone.zone_type == ZoneType::kTable || zone.is_table_candidate ||
        zone.table_rows > 0 || zone.table_cols > 0;
    const int inferred_cols = InferZoneColumnCount(zone);
    const int nrows =
        table_like ? std::max(1, zone.table_rows > 0 ? zone.table_rows : static_cast<int>(zone.lines.size()))
                   : 1;
    const int ncols = table_like ? std::max(1, zone.table_cols > 0 ? zone.table_cols : inferred_cols)
                                 : std::max(1, std::min(2, inferred_cols));

    EstimateZoneSkew(zone, &catalog.zone_skew_num[zi], &catalog.zone_skew_den[zi]);

    std::vector<std::vector<int>> row_lines(static_cast<size_t>(nrows));
    for (size_t li = 0; li < zone.lines.size(); ++li) {
      const int gline = zone_line_to_global[zi][li];
      if (gline < 0 || gline >= line_count) {
        continue;
      }
      const Line& line = zone.lines[li];
      catalog.line_bbox[static_cast<size_t>(gline)] = NormalizeRect(line.bbox);

      int row = 0;
      if (nrows > 1 && IsValidRect(zone_bbox) && IsValidRect(line.bbox)) {
        row = QuantizeToGrid(
            RectCenterY(line.bbox),
            zone_bbox.y,
            std::max(1, zone_bbox.height),
            nrows);
      } else if (nrows > 1) {
        row = std::min(
            nrows - 1,
            static_cast<int>((static_cast<long long>(li) * nrows) /
                             std::max<size_t>(1, zone.lines.size())));
      }
      row_lines[static_cast<size_t>(row)].push_back(gline);

      catalog.line_dubious[static_cast<size_t>(gline)] = line.confidence < 0.45f ? 1 : 0;
      const std::string line_text = NormalizeSpaces(line.text);
      int endpar = EndsParagraphLike(line_text) ? 1 : 0;
      if (li + 1 == zone.lines.size()) {
        endpar = 1;
      }
      catalog.line_endpar[static_cast<size_t>(gline)] = endpar;

      const int parag = zone_line_to_parag[zi][li];
      catalog.line_to_parag[static_cast<size_t>(gline)] = parag;
      if (parag >= 0 && parag < static_cast<int>(catalog.parag_first_line.size()) &&
          catalog.parag_first_line[static_cast<size_t>(parag)] < 0) {
        catalog.parag_first_line[static_cast<size_t>(parag)] = gline;
      }
    }

    int prev_end = 1;
    for (size_t li = 0; li < zone.lines.size(); ++li) {
      const int gline = zone_line_to_global[zi][li];
      if (gline < 0 || gline >= line_count) {
        continue;
      }
      catalog.line_fendpar[static_cast<size_t>(gline)] = prev_end;
      prev_end = catalog.line_endpar[static_cast<size_t>(gline)];
    }

    std::unordered_map<int, std::vector<int>> parag_lines;
    for (size_t li = 0; li < zone.lines.size(); ++li) {
      const int gline = zone_line_to_global[zi][li];
      if (gline < 0 || gline >= line_count) {
        continue;
      }
      const int parag = catalog.line_to_parag[static_cast<size_t>(gline)];
      if (parag >= 0) {
        parag_lines[parag].push_back(gline);
      }
    }
    for (auto& entry : parag_lines) {
      std::vector<int>& lines = entry.second;
      std::sort(lines.begin(), lines.end());
      for (size_t i = 0; i + 1 < lines.size(); ++i) {
        catalog.line_next_in_parag[static_cast<size_t>(lines[i])] = lines[i + 1];
      }
    }

    const int table_style = style.cellstyles.size() > 1u ? 1 : 0;
    int prev_zone_cell = -1;
    for (int row = 0; row < nrows; ++row) {
      std::vector<int>& lines = row_lines[static_cast<size_t>(row)];
      std::sort(lines.begin(), lines.end(), [&](int a, int b) {
        const Rect ra = catalog.line_bbox[static_cast<size_t>(a)];
        const Rect rb = catalog.line_bbox[static_cast<size_t>(b)];
        if (ra.x != rb.x) {
          return ra.x < rb.x;
        }
        return ra.y < rb.y;
      });
      for (size_t i = 0; i + 1 < lines.size(); ++i) {
        catalog.line_next_in_row[static_cast<size_t>(lines[i])] = lines[i + 1];
      }

      int prev_row_cell = -1;
      for (int col = 0; col < ncols; ++col) {
        SgCellRecord cell;
        cell.index = static_cast<int>(catalog.cells.size());
        cell.zone_index = static_cast<int>(zi);
        cell.row_start = row;
        cell.row_end = row + 1;
        cell.col_start = col;
        cell.col_end = col + 1;
        const int x0 = GridCoordAt(zone_bbox.x, std::max(1, zone_bbox.width), col, ncols);
        const int x1 = GridCoordAt(zone_bbox.x, std::max(1, zone_bbox.width), col + 1, ncols);
        const int y0 = GridCoordAt(zone_bbox.y, std::max(1, zone_bbox.height), row, nrows);
        const int y1 = GridCoordAt(zone_bbox.y, std::max(1, zone_bbox.height), row + 1, nrows);
        cell.bbox = Rect{x0, y0, std::max(1, x1 - x0), std::max(1, y1 - y0)};
        cell.style_index = table_like ? table_style : 0;
        cell.border = static_cast<uint8_t>(table_like ? 1 : 0);
        cell.first_line = lines.empty() ? -1 : lines.front();

        catalog.cells.push_back(cell);
        if (catalog.zone_first_cell[zi] < 0) {
          catalog.zone_first_cell[zi] = cell.index;
        }
        if (prev_zone_cell >= 0) {
          catalog.cells[static_cast<size_t>(prev_zone_cell)].next_in_zone = cell.index;
        }
        if (prev_row_cell >= 0) {
          catalog.cells[static_cast<size_t>(prev_row_cell)].right_in_zone = cell.index;
        }
        prev_zone_cell = cell.index;
        prev_row_cell = cell.index;

        for (int gline : lines) {
          if (gline >= 0 && gline < line_count &&
              catalog.line_to_cell[static_cast<size_t>(gline)] < 0) {
            catalog.line_to_cell[static_cast<size_t>(gline)] = cell.index;
          }
        }
      }
    }
    catalog.zone_topleft_cell[zi] = catalog.zone_first_cell[zi];

    const int zone_square_start = static_cast<int>(catalog.squares.size());
    int prev_zone_square = -1;
    for (int row = 0; row < nrows; ++row) {
      for (int col = 0; col < ncols; ++col) {
        const int local_cell = row * ncols + col;
        const int cell_index = catalog.zone_first_cell[zi] + local_cell;
        SgSquareRecord square;
        square.index = static_cast<int>(catalog.squares.size());
        square.zone_index = static_cast<int>(zi);
        square.row = row;
        square.col = col;
        square.cell_index = cell_index;
        square.bbox = catalog.cells[static_cast<size_t>(cell_index)].bbox;
        catalog.squares.push_back(square);
        if (catalog.zone_first_square[zi] < 0) {
          catalog.zone_first_square[zi] = square.index;
        }
        if (prev_zone_square >= 0) {
          catalog.squares[static_cast<size_t>(prev_zone_square)].next_in_zone = square.index;
        }
        prev_zone_square = square.index;
      }
    }
    for (int i = zone_square_start; i + 1 < static_cast<int>(catalog.squares.size()); ++i) {
      catalog.squares[static_cast<size_t>(i)].next = i + 1;
    }

    int prev_zone_side = -1;
    for (int col = 0; col <= ncols; ++col) {
      SgSideRecord side;
      side.index = static_cast<int>(catalog.sides.size());
      side.zone_index = static_cast<int>(zi);
      side.pos = GridCoordAt(zone_bbox.x, std::max(1, zone_bbox.width), col, ncols);
      side.from = zone_bbox.y;
      side.to = zone_bbox.y + zone_bbox.height;
      side.pos_ext = side.pos;
      side.from_ext = zone_bbox.y - 1;
      side.to_ext = zone_bbox.y + zone_bbox.height + 1;
      catalog.sides.push_back(side);
      if (catalog.zone_first_side[zi] < 0) {
        catalog.zone_first_side[zi] = side.index;
      }
      if (prev_zone_side >= 0) {
        catalog.sides[static_cast<size_t>(prev_zone_side)].next_in_zone = side.index;
      }
      prev_zone_side = side.index;
    }
    for (int row = 0; row <= nrows; ++row) {
      SgSideRecord side;
      side.index = static_cast<int>(catalog.sides.size());
      side.zone_index = static_cast<int>(zi);
      side.pos = GridCoordAt(zone_bbox.y, std::max(1, zone_bbox.height), row, nrows);
      side.from = zone_bbox.x;
      side.to = zone_bbox.x + zone_bbox.width;
      side.pos_ext = side.pos;
      side.from_ext = zone_bbox.x - 1;
      side.to_ext = zone_bbox.x + zone_bbox.width + 1;
      catalog.sides.push_back(side);
      if (catalog.zone_first_side[zi] < 0) {
        catalog.zone_first_side[zi] = side.index;
      }
      if (prev_zone_side >= 0) {
        catalog.sides[static_cast<size_t>(prev_zone_side)].next_in_zone = side.index;
      }
      prev_zone_side = side.index;
    }

    if (table_like && catalog.zone_first_cell[zi] >= 0) {
      catalog.zone_first_child[zi] = catalog.zone_first_cell[zi];
    } else if (zi < style.zone_first_parag.size()) {
      catalog.zone_first_child[zi] = style.zone_first_parag[zi];
    }
  }

  int global_word = 0;
  int global_blob = 0;
  for (size_t zi = 0; zi < result.zones.size(); ++zi) {
    const Zone& zone = result.zones[zi];
    for (size_t li = 0; li < zone.lines.size(); ++li) {
      const int gline = zone_line_to_global[zi][li];
      if (gline < 0 || gline >= line_count) {
        continue;
      }
      const int parag = catalog.line_to_parag[static_cast<size_t>(gline)];
      int partab_first = -1;
      int partab_count = 0;
      if (parag >= 0 && parag < static_cast<int>(style.parags.size())) {
        const SgParagRecord& preg = style.parags[static_cast<size_t>(parag)];
        if (preg.pstyle_index >= 0 && preg.pstyle_index < static_cast<int>(style.pstyles.size())) {
          const SgPstyleRecord& pstyle = style.pstyles[static_cast<size_t>(preg.pstyle_index)];
          partab_count = static_cast<int>(pstyle.partab_indexes.size());
          if (!pstyle.partab_indexes.empty()) {
            partab_first = pstyle.partab_indexes[0];
          }
        }
      }

      int prev_box = -1;
      for (size_t wi = 0; wi < zone.lines[li].words.size(); ++wi) {
        if (global_word >= 0 && global_word < word_count) {
          catalog.word_first_partab[static_cast<size_t>(global_word)] = partab_first;
          catalog.word_npartabs[static_cast<size_t>(global_word)] = partab_count;
        }
        const Word& word = zone.lines[li].words[wi];
        for (size_t bi = 0; bi < word.blobs.size(); ++bi) {
          const Blob& blob = word.blobs[bi];
          SgBoxRecord box;
          box.index = static_cast<int>(catalog.boxes.size());
          box.line_index = gline;
          box.blob_index = global_blob;
          box.bbox = NormalizeRect(blob.bbox);
          box.underline = HasOnlyPunctOrSpace(blob.text) ? 1 : 0;
          box.dropcap = IsDropcapBlobInWord(word, static_cast<int>(bi)) ? 1 : 0;
          const int box_area = std::max(1, blob.bbox.width * blob.bbox.height);
          const float fill_ratio = static_cast<float>(std::max(0, blob.area)) /
              static_cast<float>(box_area);
          box.inverted = (blob.confidence < 0.35f && fill_ratio > 0.55f) ? 1 : 0;
          catalog.boxes.push_back(box);

          if (catalog.line_first_box[static_cast<size_t>(gline)] < 0) {
            catalog.line_first_box[static_cast<size_t>(gline)] = box.index;
          }
          if (prev_box >= 0) {
            catalog.boxes[static_cast<size_t>(prev_box)].next_in_line = box.index;
          }
          prev_box = box.index;

          int first_cleanup = -1;
          int prev_cleanup = -1;
          auto push_cleanup = [&](const Rect& in_rect) {
            SgBlobcleanupRecord cleanup;
            cleanup.index = static_cast<int>(catalog.blobcleanups.size());
            cleanup.blob_index = global_blob;
            cleanup.bbox = NormalizeRect(in_rect);
            catalog.blobcleanups.push_back(cleanup);
            if (first_cleanup < 0) {
              first_cleanup = cleanup.index;
            }
            if (prev_cleanup >= 0) {
              catalog.blobcleanups[static_cast<size_t>(prev_cleanup)].next_in_blob = cleanup.index;
            }
            prev_cleanup = cleanup.index;
          };

          if (blob.confidence < 0.62f || blob.area <= 6 || SgHasPlaceholderToken(blob.text)) {
            push_cleanup(ExpandRect(blob.bbox, 1));
          }
          if (blob.confidence < 0.32f) {
            push_cleanup(blob.bbox);
          }
          if (global_blob >= 0 && global_blob < blob_count) {
            catalog.blob_first_cleanup[static_cast<size_t>(global_blob)] = first_cleanup;
          }
          ++global_blob;
        }
        ++global_word;
      }
    }
  }

  auto add_shape = [&](const Rect& bbox, int type, int color, int skew_num, int skew_den) {
    if (!IsValidRect(bbox)) {
      return;
    }
    SgShapeRecord shape;
    shape.index = static_cast<int>(catalog.shapes.size());
    shape.type = type;
    shape.bbox = NormalizeRect(bbox);
    shape.center_x = RectCenterX(shape.bbox);
    shape.center_y = RectCenterY(shape.bbox);
    shape.dim_w = std::max(1, shape.bbox.width);
    shape.dim_h = std::max(1, shape.bbox.height);
    shape.skew_num = skew_num;
    shape.skew_den = std::max(1, skew_den);
    shape.color_index = color;
    if (!catalog.shapes.empty()) {
      catalog.shapes.back().next = shape.index;
    }
    catalog.shapes.push_back(shape);
  };

  for (size_t zi = 0; zi < result.zones.size(); ++zi) {
    const Zone& zone = result.zones[zi];
    const Rect zone_bbox = ZoneBBoxOrFallback(zone);
    const bool table_like = zone.zone_type == ZoneType::kTable || zone.is_table_candidate;
    const bool graphic_like = zone.zone_type == ZoneType::kImage || zone.zone_type == ZoneType::kBarcode;
    if (!(table_like || graphic_like)) {
      continue;
    }
    int type = 0;
    int color = 0;
    if (zone.zone_type == ZoneType::kImage) {
      type = 2;
      color = 2;
    } else if (zone.zone_type == ZoneType::kBarcode) {
      type = 3;
      color = 0;
    } else {
      type = 1;
      color = 0;
    }
    add_shape(
        zone_bbox,
        type,
        color,
        catalog.zone_skew_num[zi],
        catalog.zone_skew_den[zi]);
  }
  if (catalog.shapes.empty() && !result.zones.empty()) {
    Rect page_bbox;
    for (const Zone& zone : result.zones) {
      page_bbox = UnionRect(page_bbox, ZoneBBoxOrFallback(zone));
    }
    add_shape(page_bbox, 0, 2, 0, 512);
  }

  int page_language = InferLanguageHintFromText(result.utf8_text);
  if (page_language == 0) {
    for (const Zone& zone : result.zones) {
      page_language = std::max(page_language, InferLanguageHintFromText(BuildZoneText(zone)));
    }
  }
  catalog.page_language = page_language;
  return catalog;
}

template <typename T>
const T* SgAt(const std::vector<T>& values, int index) {
  if (index < 0 || index >= static_cast<int>(values.size())) {
    return nullptr;
  }
  return &values[static_cast<size_t>(index)];
}

}  // namespace

StatusCode Drs15Recognizer::SgGetPageMarginTop(
    const RecognitionResult& result,
    int* out_margin_top) {
  if (out_margin_top == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  if (result.zones.empty()) {
    *out_margin_top = 0;
    return StatusCode::kInvalidArgument;
  }
  int margin = std::numeric_limits<int>::max();
  for (const Zone& zone : result.zones) {
    if (!IsValidRect(zone.bbox)) {
      continue;
    }
    margin = std::min(margin, zone.bbox.y);
  }
  *out_margin_top = (margin == std::numeric_limits<int>::max()) ? 0 : margin;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetPageMarginBottom(
    const RecognitionResult& result,
    int* out_margin_bottom) {
  if (out_margin_bottom == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  if (result.zones.empty()) {
    *out_margin_bottom = 0;
    return StatusCode::kInvalidArgument;
  }
  int margin = std::numeric_limits<int>::max();
  int max_bottom = 0;
  for (const Zone& zone : result.zones) {
    if (!IsValidRect(zone.bbox)) {
      continue;
    }
    max_bottom = std::max(max_bottom, RectBottom(zone.bbox));
  }
  for (const Zone& zone : result.zones) {
    if (!IsValidRect(zone.bbox)) {
      continue;
    }
    margin = std::min(margin, max_bottom - RectBottom(zone.bbox));
  }
  *out_margin_bottom = (margin == std::numeric_limits<int>::max()) ? 0 : margin;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetPageMarginLeft(
    const RecognitionResult& result,
    int* out_margin_left) {
  if (out_margin_left == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  if (result.zones.empty()) {
    *out_margin_left = 0;
    return StatusCode::kInvalidArgument;
  }
  int margin = std::numeric_limits<int>::max();
  for (const Zone& zone : result.zones) {
    if (!IsValidRect(zone.bbox)) {
      continue;
    }
    margin = std::min(margin, zone.bbox.x);
  }
  *out_margin_left = (margin == std::numeric_limits<int>::max()) ? 0 : margin;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetPageMarginRight(
    const RecognitionResult& result,
    int* out_margin_right) {
  if (out_margin_right == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  if (result.zones.empty()) {
    *out_margin_right = 0;
    return StatusCode::kInvalidArgument;
  }
  int margin = std::numeric_limits<int>::max();
  int max_right = 0;
  for (const Zone& zone : result.zones) {
    if (!IsValidRect(zone.bbox)) {
      continue;
    }
    max_right = std::max(max_right, RectRight(zone.bbox));
  }
  for (const Zone& zone : result.zones) {
    if (!IsValidRect(zone.bbox)) {
      continue;
    }
    margin = std::min(margin, max_right - RectRight(zone.bbox));
  }
  *out_margin_right = (margin == std::numeric_limits<int>::max()) ? 0 : margin;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetZoneFirst(
    const RecognitionResult& result,
    int* out_zone_index) {
  if (out_zone_index == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  if (result.zones.empty()) {
    *out_zone_index = -1;
    return StatusCode::kInvalidArgument;
  }
  *out_zone_index = 0;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetZoneNext(
    const RecognitionResult& result,
    int zone_index,
    int* out_zone_index) {
  if (out_zone_index == nullptr || zone_index < 0 ||
      zone_index >= static_cast<int>(result.zones.size())) {
    return StatusCode::kInvalidArgument;
  }
  const int next = zone_index + 1;
  *out_zone_index = (next < static_cast<int>(result.zones.size())) ? next : -1;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetZoneType(
    const RecognitionResult& result,
    int zone_index,
    ZoneType* out_zone_type) {
  if (out_zone_type == nullptr || zone_index < 0 ||
      zone_index >= static_cast<int>(result.zones.size())) {
    return StatusCode::kInvalidArgument;
  }
  *out_zone_type = result.zones[static_cast<size_t>(zone_index)].zone_type;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetZoneOrder(
    const RecognitionResult& result,
    int zone_index,
    int* out_zone_order) {
  if (out_zone_order == nullptr || zone_index < 0 ||
      zone_index >= static_cast<int>(result.zones.size())) {
    return StatusCode::kInvalidArgument;
  }
  *out_zone_order = result.zones[static_cast<size_t>(zone_index)].zone_order;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetZoneCoordinates(
    const RecognitionResult& result,
    int zone_index,
    Rect* out_rect) {
  if (out_rect == nullptr || zone_index < 0 ||
      zone_index >= static_cast<int>(result.zones.size())) {
    return StatusCode::kInvalidArgument;
  }
  *out_rect = NormalizeRect(result.zones[static_cast<size_t>(zone_index)].bbox);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetZoneNewCoordinates(
    const RecognitionResult& result,
    int zone_index,
    Rect* out_rect) {
  return SgGetZoneCoordinates(result, zone_index, out_rect);
}

StatusCode Drs15Recognizer::SgGetZoneTextDirection(
    const RecognitionResult& result,
    int zone_index,
    int* out_direction) {
  if (out_direction == nullptr || zone_index < 0 ||
      zone_index >= static_cast<int>(result.zones.size())) {
    return StatusCode::kInvalidArgument;
  }
  const Zone& zone = result.zones[static_cast<size_t>(zone_index)];
  *out_direction = InferDirectionFromText(BuildZoneText(zone));
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetZoneTextDistances(
    const RecognitionResult& result,
    int zone_index,
    int* out_left,
    int* out_right,
    int* out_top,
    int* out_bottom) {
  if (out_left == nullptr || out_right == nullptr || out_top == nullptr || out_bottom == nullptr ||
      zone_index < 0 || zone_index >= static_cast<int>(result.zones.size())) {
    return StatusCode::kInvalidArgument;
  }
  const Zone& zone = result.zones[static_cast<size_t>(zone_index)];
  if (!IsValidRect(zone.bbox) || zone.lines.empty()) {
    *out_left = 0;
    *out_right = 0;
    *out_top = 0;
    *out_bottom = 0;
    return StatusCode::kOk;
  }
  Rect text_bbox;
  for (const Line& line : zone.lines) {
    if (!IsValidRect(line.bbox)) {
      continue;
    }
    text_bbox = UnionRect(text_bbox, line.bbox);
  }
  if (!IsValidRect(text_bbox)) {
    *out_left = 0;
    *out_right = 0;
    *out_top = 0;
    *out_bottom = 0;
    return StatusCode::kOk;
  }
  *out_left = std::max(0, text_bbox.x - zone.bbox.x);
  *out_right = std::max(0, RectRight(zone.bbox) - RectRight(text_bbox));
  *out_top = std::max(0, text_bbox.y - zone.bbox.y);
  *out_bottom = std::max(0, RectBottom(zone.bbox) - RectBottom(text_bbox));
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetZoneRectOverlap(
    const RecognitionResult& result,
    int zone_index,
    const Rect& other_rect,
    int* out_overlap_percent) {
  if (out_overlap_percent == nullptr || zone_index < 0 ||
      zone_index >= static_cast<int>(result.zones.size()) || !IsValidRect(other_rect)) {
    return StatusCode::kInvalidArgument;
  }
  *out_overlap_percent = PercentOverlap(result.zones[static_cast<size_t>(zone_index)].bbox, other_rect);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetTableNcols(
    const RecognitionResult& result,
    int zone_index,
    int* out_ncols) {
  if (out_ncols == nullptr || zone_index < 0 ||
      zone_index >= static_cast<int>(result.zones.size())) {
    return StatusCode::kInvalidArgument;
  }
  const Zone& zone = result.zones[static_cast<size_t>(zone_index)];
  *out_ncols = std::max(0, zone.table_cols);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetTableNrows(
    const RecognitionResult& result,
    int zone_index,
    int* out_nrows) {
  if (out_nrows == nullptr || zone_index < 0 ||
      zone_index >= static_cast<int>(result.zones.size())) {
    return StatusCode::kInvalidArgument;
  }
  const Zone& zone = result.zones[static_cast<size_t>(zone_index)];
  *out_nrows = std::max(0, zone.table_rows > 0 ? zone.table_rows : static_cast<int>(zone.lines.size()));
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetLineFirst(
    const RecognitionResult& result,
    int* out_line_index) {
  if (out_line_index == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  if (CountLines(result) <= 0) {
    *out_line_index = -1;
    return StatusCode::kInvalidArgument;
  }
  *out_line_index = 0;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetLineNext(
    const RecognitionResult& result,
    int line_index,
    int* out_line_index) {
  if (out_line_index == nullptr || line_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  const int next = line_index + 1;
  *out_line_index = (next < CountLines(result)) ? next : -1;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetLineNextInParent(
    const RecognitionResult& result,
    int line_index,
    int* out_line_index) {
  if (out_line_index == nullptr || line_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  LineLocator locator;
  if (!FindLineLocator(result, line_index, &locator)) {
    return StatusCode::kInvalidArgument;
  }
  const Zone& zone = result.zones[static_cast<size_t>(locator.zone_index)];
  const int next_local = locator.line_index + 1;
  if (next_local >= static_cast<int>(zone.lines.size())) {
    *out_line_index = -1;
    return StatusCode::kOk;
  }
  LineLocator next_locator;
  next_locator.zone_index = locator.zone_index;
  next_locator.line_index = next_local;
  *out_line_index = GlobalLineIndexForLocator(result, next_locator);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetLineZone(
    const RecognitionResult& result,
    int line_index,
    int* out_zone_index) {
  if (out_zone_index == nullptr || line_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  LineLocator locator;
  if (!FindLineLocator(result, line_index, &locator)) {
    return StatusCode::kInvalidArgument;
  }
  *out_zone_index = locator.zone_index;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetLineCoordinates(
    const RecognitionResult& result,
    int line_index,
    Rect* out_rect) {
  if (out_rect == nullptr || line_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  LineLocator locator;
  if (!FindLineLocator(result, line_index, &locator)) {
    return StatusCode::kInvalidArgument;
  }
  const Line* line = GetLineByLocator(result, locator);
  if (line == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_rect = NormalizeRect(line->bbox);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetLineFirstWord(
    const RecognitionResult& result,
    int line_index,
    int* out_word_index) {
  if (out_word_index == nullptr || line_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  LineLocator locator;
  if (!FindLineLocator(result, line_index, &locator)) {
    return StatusCode::kInvalidArgument;
  }
  const Line* line = GetLineByLocator(result, locator);
  if (line == nullptr || line->words.empty()) {
    *out_word_index = -1;
    return StatusCode::kOk;
  }
  WordLocator word_locator;
  word_locator.zone_index = locator.zone_index;
  word_locator.line_index = locator.line_index;
  word_locator.word_index = 0;
  *out_word_index = GlobalWordIndexForLocator(result, word_locator);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetLineLeftmostWord(
    const RecognitionResult& result,
    int line_index,
    int* out_word_index) {
  if (out_word_index == nullptr || line_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  LineLocator locator;
  if (!FindLineLocator(result, line_index, &locator)) {
    return StatusCode::kInvalidArgument;
  }
  const Line* line = GetLineByLocator(result, locator);
  if (line == nullptr || line->words.empty()) {
    *out_word_index = -1;
    return StatusCode::kOk;
  }
  int best_local = 0;
  int best_x = line->words[0].bbox.x;
  for (size_t wi = 1; wi < line->words.size(); ++wi) {
    if (line->words[wi].bbox.x < best_x) {
      best_x = line->words[wi].bbox.x;
      best_local = static_cast<int>(wi);
    }
  }
  WordLocator word_locator;
  word_locator.zone_index = locator.zone_index;
  word_locator.line_index = locator.line_index;
  word_locator.word_index = best_local;
  *out_word_index = GlobalWordIndexForLocator(result, word_locator);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetLineOriginY(
    const RecognitionResult& result,
    int line_index,
    int* out_origin_y) {
  if (out_origin_y == nullptr || line_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  LineLocator locator;
  if (!FindLineLocator(result, line_index, &locator)) {
    return StatusCode::kInvalidArgument;
  }
  const Line* line = GetLineByLocator(result, locator);
  if (line == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_origin_y = line->bbox.y + line->bbox.height;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetWordFirst(
    const RecognitionResult& result,
    int* out_word_index) {
  if (out_word_index == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  if (CountWords(result) <= 0) {
    *out_word_index = -1;
    return StatusCode::kInvalidArgument;
  }
  *out_word_index = 0;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetWordNext(
    const RecognitionResult& result,
    int word_index,
    int* out_word_index) {
  if (out_word_index == nullptr || word_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  const int next = word_index + 1;
  *out_word_index = (next < CountWords(result)) ? next : -1;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetWordNextInLine(
    const RecognitionResult& result,
    int word_index,
    int* out_word_index) {
  if (out_word_index == nullptr || word_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  WordLocator locator;
  if (!FindWordLocator(result, word_index, &locator)) {
    return StatusCode::kInvalidArgument;
  }
  const Line& line = result.zones[static_cast<size_t>(locator.zone_index)]
                         .lines[static_cast<size_t>(locator.line_index)];
  const int next_local = locator.word_index + 1;
  if (next_local >= static_cast<int>(line.words.size())) {
    *out_word_index = -1;
    return StatusCode::kOk;
  }
  WordLocator next_locator = locator;
  next_locator.word_index = next_local;
  *out_word_index = GlobalWordIndexForLocator(result, next_locator);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetWordRightInLine(
    const RecognitionResult& result,
    int word_index,
    int* out_word_index) {
  if (out_word_index == nullptr || word_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  WordLocator locator;
  if (!FindWordLocator(result, word_index, &locator)) {
    return StatusCode::kInvalidArgument;
  }
  const Line& line = result.zones[static_cast<size_t>(locator.zone_index)]
                         .lines[static_cast<size_t>(locator.line_index)];
  if (line.words.empty()) {
    *out_word_index = -1;
    return StatusCode::kOk;
  }
  const Word& anchor = line.words[static_cast<size_t>(locator.word_index)];
  int best_local = -1;
  int best_dx = std::numeric_limits<int>::max();
  for (size_t wi = 0; wi < line.words.size(); ++wi) {
    if (static_cast<int>(wi) == locator.word_index) {
      continue;
    }
    const Word& cand = line.words[wi];
    const int dx = cand.bbox.x - anchor.bbox.x;
    if (dx > 0 && dx < best_dx) {
      best_dx = dx;
      best_local = static_cast<int>(wi);
    }
  }
  if (best_local < 0) {
    *out_word_index = -1;
    return StatusCode::kOk;
  }
  WordLocator best_locator = locator;
  best_locator.word_index = best_local;
  *out_word_index = GlobalWordIndexForLocator(result, best_locator);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetWordLine(
    const RecognitionResult& result,
    int word_index,
    int* out_line_index) {
  if (out_line_index == nullptr || word_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  WordLocator locator;
  if (!FindWordLocator(result, word_index, &locator)) {
    return StatusCode::kInvalidArgument;
  }
  *out_line_index = locator.global_line_index;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetWordCoordinates(
    const RecognitionResult& result,
    int word_index,
    Rect* out_rect) {
  if (out_rect == nullptr || word_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  WordLocator locator;
  if (!FindWordLocator(result, word_index, &locator)) {
    return StatusCode::kInvalidArgument;
  }
  const Word* word = GetWordByLocator(result, locator);
  if (word == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_rect = NormalizeRect(word->bbox);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetWordFirstBlob(
    const RecognitionResult& result,
    int word_index,
    int* out_blob_index) {
  if (out_blob_index == nullptr || word_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  WordLocator locator;
  if (!FindWordLocator(result, word_index, &locator)) {
    return StatusCode::kInvalidArgument;
  }
  const Word* word = GetWordByLocator(result, locator);
  if (word == nullptr || word->blobs.empty()) {
    *out_blob_index = -1;
    return StatusCode::kOk;
  }
  BlobLocator blob_locator;
  blob_locator.zone_index = locator.zone_index;
  blob_locator.line_index = locator.line_index;
  blob_locator.word_index = locator.word_index;
  blob_locator.blob_index = 0;
  *out_blob_index = GlobalBlobIndexForLocator(result, blob_locator);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetWordLeftmostBlob(
    const RecognitionResult& result,
    int word_index,
    int* out_blob_index) {
  if (out_blob_index == nullptr || word_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  WordLocator locator;
  if (!FindWordLocator(result, word_index, &locator)) {
    return StatusCode::kInvalidArgument;
  }
  const Word* word = GetWordByLocator(result, locator);
  if (word == nullptr || word->blobs.empty()) {
    *out_blob_index = -1;
    return StatusCode::kOk;
  }
  int best_local = 0;
  int best_x = word->blobs[0].bbox.x;
  for (size_t bi = 1; bi < word->blobs.size(); ++bi) {
    if (word->blobs[bi].bbox.x < best_x) {
      best_x = word->blobs[bi].bbox.x;
      best_local = static_cast<int>(bi);
    }
  }
  BlobLocator blob_locator;
  blob_locator.zone_index = locator.zone_index;
  blob_locator.line_index = locator.line_index;
  blob_locator.word_index = locator.word_index;
  blob_locator.blob_index = best_local;
  *out_blob_index = GlobalBlobIndexForLocator(result, blob_locator);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetWordHyperlink(
    const RecognitionResult& result,
    int word_index,
    int* out_hyperlink_id) {
  if (out_hyperlink_id == nullptr || word_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  WordLocator locator;
  if (!FindWordLocator(result, word_index, &locator)) {
    return StatusCode::kInvalidArgument;
  }
  const Word* word = GetWordByLocator(result, locator);
  if (word == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  const std::string text = NormalizeSpaces(word->text);
  *out_hyperlink_id = (text.rfind("http://", 0) == 0 || text.rfind("https://", 0) == 0) ? 1 : 0;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgReadOne(
    const RecognitionResult& result,
    int blob_index,
    std::string* out_text) {
  if (out_text == nullptr || blob_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  BlobLocator locator;
  if (!FindBlobLocator(result, blob_index, &locator)) {
    return StatusCode::kInvalidArgument;
  }
  const Blob* blob = GetBlobByLocator(result, locator);
  if (blob == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_text = NormalizeSpaces(blob->text);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgWriteOne(
    RecognitionResult* io_result,
    int blob_index,
    const std::string& text) {
  if (io_result == nullptr || blob_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  BlobLocator locator;
  if (!FindBlobLocator(*io_result, blob_index, &locator)) {
    return StatusCode::kInvalidArgument;
  }
  Blob* blob = GetBlobByLocator(io_result, locator);
  if (blob == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  blob->text = NormalizeSpaces(text);
  if (blob->text.empty()) {
    blob->text = DefaultBlobText(blob->bbox);
  }
  RecomputeWordAndLineAndResult(io_result, locator.zone_index, locator.line_index, locator.word_index);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgWriteAll(
    RecognitionResult* io_result,
    int word_index,
    const std::string& text) {
  if (io_result == nullptr || word_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  WordLocator locator;
  if (!FindWordLocator(*io_result, word_index, &locator)) {
    return StatusCode::kInvalidArgument;
  }
  Word* word = GetWordByLocator(io_result, locator);
  if (word == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  const std::string normalized = NormalizeSpaces(text);
  if (word->blobs.empty()) {
    word->text = normalized;
  } else {
    for (Blob& blob : word->blobs) {
      blob.text.clear();
    }
    word->blobs[0].text = normalized.empty() ? DefaultBlobText(word->blobs[0].bbox) : normalized;
    word->text = normalized;
  }
  RecomputeWordAndLineAndResult(io_result, locator.zone_index, locator.line_index, locator.word_index);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetBlobFirst(
    const RecognitionResult& result,
    int* out_blob_index) {
  if (out_blob_index == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  if (CountBlobs(result) <= 0) {
    *out_blob_index = -1;
    return StatusCode::kInvalidArgument;
  }
  *out_blob_index = 0;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetBlobNext(
    const RecognitionResult& result,
    int blob_index,
    int* out_blob_index) {
  if (out_blob_index == nullptr || blob_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  const int next = blob_index + 1;
  *out_blob_index = (next < CountBlobs(result)) ? next : -1;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetBlobRightInWord(
    const RecognitionResult& result,
    int blob_index,
    int* out_blob_index) {
  if (out_blob_index == nullptr || blob_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  BlobLocator locator;
  if (!FindBlobLocator(result, blob_index, &locator)) {
    return StatusCode::kInvalidArgument;
  }
  const Word* word = GetWordByLocator(result, WordLocator{
      locator.zone_index, locator.line_index, locator.word_index, locator.global_line_index});
  if (word == nullptr || word->blobs.empty()) {
    *out_blob_index = -1;
    return StatusCode::kOk;
  }
  const Blob& anchor = word->blobs[static_cast<size_t>(locator.blob_index)];
  int best_local = -1;
  int best_dx = std::numeric_limits<int>::max();
  for (size_t bi = 0; bi < word->blobs.size(); ++bi) {
    if (static_cast<int>(bi) == locator.blob_index) {
      continue;
    }
    const Blob& cand = word->blobs[bi];
    const int dx = cand.bbox.x - anchor.bbox.x;
    if (dx > 0 && dx < best_dx) {
      best_dx = dx;
      best_local = static_cast<int>(bi);
    }
  }
  if (best_local < 0) {
    *out_blob_index = -1;
    return StatusCode::kOk;
  }
  BlobLocator best_locator = locator;
  best_locator.blob_index = best_local;
  *out_blob_index = GlobalBlobIndexForLocator(result, best_locator);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetBlobWord(
    const RecognitionResult& result,
    int blob_index,
    int* out_word_index) {
  if (out_word_index == nullptr || blob_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  BlobLocator locator;
  if (!FindBlobLocator(result, blob_index, &locator)) {
    return StatusCode::kInvalidArgument;
  }
  *out_word_index = locator.global_word_index;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetBlobLanguage(
    const RecognitionResult& result,
    int blob_index,
    int* out_language_hint) {
  if (out_language_hint == nullptr || blob_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  BlobLocator locator;
  if (!FindBlobLocator(result, blob_index, &locator)) {
    return StatusCode::kInvalidArgument;
  }
  const Blob* blob = GetBlobByLocator(result, locator);
  if (blob == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_language_hint = InferLanguageHintFromText(blob->text);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetBlobIsInLexicon(
    const RecognitionResult& result,
    int blob_index,
    int* out_in_lexicon) {
  if (out_in_lexicon == nullptr || blob_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  BlobLocator locator;
  if (!FindBlobLocator(result, blob_index, &locator)) {
    return StatusCode::kInvalidArgument;
  }
  const Blob* blob = GetBlobByLocator(result, locator);
  if (blob == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  const int alpha_num = CountAsciiAlphaNum(blob->text);
  *out_in_lexicon = (alpha_num > 0 && !SgHasPlaceholderToken(blob->text)) ? 1 : 0;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetBlobDir(
    const RecognitionResult& result,
    int blob_index,
    int* out_direction) {
  if (out_direction == nullptr || blob_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  int lang = 0;
  const StatusCode status = SgGetBlobLanguage(result, blob_index, &lang);
  if (status != StatusCode::kOk) {
    return status;
  }
  *out_direction = (lang == 2) ? 2 : ((lang == 0) ? 0 : 1);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetBlobBold(
    const RecognitionResult& result,
    int blob_index,
    int* out_bold) {
  if (out_bold == nullptr || blob_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  BlobLocator locator;
  if (!FindBlobLocator(result, blob_index, &locator)) {
    return StatusCode::kInvalidArgument;
  }
  const Blob* blob = GetBlobByLocator(result, locator);
  if (blob == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  const int box_area = std::max(1, blob->bbox.width * blob->bbox.height);
  const float fill = static_cast<float>(std::max(0, blob->area)) / static_cast<float>(box_area);
  *out_bold = (fill >= 0.72f) ? 1 : 0;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetBlobItalic(
    const RecognitionResult& result,
    int blob_index,
    int* out_italic) {
  if (out_italic == nullptr || blob_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  BlobLocator locator;
  if (!FindBlobLocator(result, blob_index, &locator)) {
    return StatusCode::kInvalidArgument;
  }
  const Blob* blob = GetBlobByLocator(result, locator);
  if (blob == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  const bool slanted_shape = blob->bbox.width > blob->bbox.height && blob->bbox.height > 0;
  const bool single_char = SgCountVisibleChars(blob->text) <= 1;
  *out_italic = (slanted_shape && single_char) ? 1 : 0;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetBlobFix(
    const RecognitionResult& result,
    int blob_index,
    int* out_fix) {
  if (out_fix == nullptr || blob_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  BlobLocator locator;
  if (!FindBlobLocator(result, blob_index, &locator)) {
    return StatusCode::kInvalidArgument;
  }
  const Blob* blob = GetBlobByLocator(result, locator);
  if (blob == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_fix = SgHasPlaceholderToken(blob->text) ? 1 : 0;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetBlobUnderline(
    const RecognitionResult& result,
    int blob_index,
    int* out_underline) {
  if (out_underline == nullptr || blob_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  BlobLocator locator;
  if (!FindBlobLocator(result, blob_index, &locator)) {
    return StatusCode::kInvalidArgument;
  }
  const Blob* blob = GetBlobByLocator(result, locator);
  if (blob == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_underline = (HasOnlyPunctOrSpace(blob->text) || BlobHasUnderlineMarker(*blob)) ? 1 : 0;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetBlobUnderlineStart(
    const RecognitionResult& result,
    int blob_index,
    int* out_underline_start) {
  if (out_underline_start == nullptr || blob_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  BlobLocator locator;
  if (!FindBlobLocator(result, blob_index, &locator)) {
    return StatusCode::kInvalidArgument;
  }
  *out_underline_start = (locator.blob_index == 0) ? 1 : 0;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetBlobUnderlineEnd(
    const RecognitionResult& result,
    int blob_index,
    int* out_underline_end) {
  if (out_underline_end == nullptr || blob_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  BlobLocator locator;
  if (!FindBlobLocator(result, blob_index, &locator)) {
    return StatusCode::kInvalidArgument;
  }
  const Word* word = GetWordByLocator(result, WordLocator{
      locator.zone_index, locator.line_index, locator.word_index, locator.global_line_index});
  if (word == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_underline_end = (locator.blob_index + 1 == static_cast<int>(word->blobs.size())) ? 1 : 0;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetBlobSupscript(
    const RecognitionResult& result,
    int blob_index,
    int* out_supscript) {
  if (out_supscript == nullptr || blob_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  BlobLocator locator;
  if (!FindBlobLocator(result, blob_index, &locator)) {
    return StatusCode::kInvalidArgument;
  }
  const Blob* blob = GetBlobByLocator(result, locator);
  const Line* line = GetLineByLocator(result, LineLocator{locator.zone_index, locator.line_index});
  if (blob == nullptr || line == nullptr || !IsValidRect(line->bbox)) {
    return StatusCode::kInvalidArgument;
  }
  const int line_mid = line->bbox.y + line->bbox.height / 2;
  const bool small = blob->bbox.height * 3 <= line->bbox.height * 2;
  *out_supscript = (small && RectBottom(blob->bbox) <= line_mid) ? 1 : 0;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetBlobSubscript(
    const RecognitionResult& result,
    int blob_index,
    int* out_subscript) {
  if (out_subscript == nullptr || blob_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  BlobLocator locator;
  if (!FindBlobLocator(result, blob_index, &locator)) {
    return StatusCode::kInvalidArgument;
  }
  const Blob* blob = GetBlobByLocator(result, locator);
  const Line* line = GetLineByLocator(result, LineLocator{locator.zone_index, locator.line_index});
  if (blob == nullptr || line == nullptr || !IsValidRect(line->bbox)) {
    return StatusCode::kInvalidArgument;
  }
  const int line_mid = line->bbox.y + line->bbox.height / 2;
  const bool small = blob->bbox.height * 3 <= line->bbox.height * 2;
  *out_subscript = (small && blob->bbox.y >= line_mid) ? 1 : 0;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetBlobDropcap(
    const RecognitionResult& result,
    int blob_index,
    int* out_dropcap) {
  if (out_dropcap == nullptr || blob_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  BlobLocator locator;
  if (!FindBlobLocator(result, blob_index, &locator)) {
    return StatusCode::kInvalidArgument;
  }
  const Word* word = GetWordByLocator(result, WordLocator{
      locator.zone_index, locator.line_index, locator.word_index, locator.global_line_index});
  if (word == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_dropcap = IsDropcapBlobInWord(*word, locator.blob_index) ? 1 : 0;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetBlobPentab(
    const RecognitionResult& result,
    int blob_index,
    int* out_pentab) {
  if (out_pentab == nullptr || blob_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  BlobLocator locator;
  if (!FindBlobLocator(result, blob_index, &locator)) {
    return StatusCode::kInvalidArgument;
  }
  const Word* word = GetWordByLocator(result, WordLocator{
      locator.zone_index, locator.line_index, locator.word_index, locator.global_line_index});
  const Line* line = GetLineByLocator(result, LineLocator{locator.zone_index, locator.line_index});
  if (word == nullptr || line == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_pentab = BlobPentabFromWordIntervals(*word, *line, locator.blob_index);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetBlobCoordinates(
    const RecognitionResult& result,
    int blob_index,
    Rect* out_rect) {
  if (out_rect == nullptr || blob_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  BlobLocator locator;
  if (!FindBlobLocator(result, blob_index, &locator)) {
    return StatusCode::kInvalidArgument;
  }
  const Blob* blob = GetBlobByLocator(result, locator);
  if (blob == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_rect = NormalizeRect(blob->bbox);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetBlobOriginY(
    const RecognitionResult& result,
    int blob_index,
    int* out_origin_y) {
  if (out_origin_y == nullptr || blob_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  BlobLocator locator;
  if (!FindBlobLocator(result, blob_index, &locator)) {
    return StatusCode::kInvalidArgument;
  }
  const Blob* blob = GetBlobByLocator(result, locator);
  if (blob == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_origin_y = blob->bbox.y + blob->bbox.height;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetBlobNbrContextAlternatives(
    const RecognitionResult& result,
    int blob_index,
    int* out_count) {
  if (out_count == nullptr || blob_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  BlobLocator locator;
  if (!FindBlobLocator(result, blob_index, &locator)) {
    return StatusCode::kInvalidArgument;
  }
  const Blob* blob = GetBlobByLocator(result, locator);
  if (blob == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_count = static_cast<int>(blob->alternatives.size());
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetBlobContextAlternative(
    const RecognitionResult& result,
    int blob_index,
    int alternative_index,
    std::string* out_text,
    float* out_confidence) {
  if (out_text == nullptr || out_confidence == nullptr || blob_index < 0 || alternative_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  BlobLocator locator;
  if (!FindBlobLocator(result, blob_index, &locator)) {
    return StatusCode::kInvalidArgument;
  }
  const Blob* blob = GetBlobByLocator(result, locator);
  if (blob == nullptr || alternative_index >= static_cast<int>(blob->alternatives.size())) {
    return StatusCode::kInvalidArgument;
  }
  const TextAlternative& alt = blob->alternatives[static_cast<size_t>(alternative_index)];
  *out_text = alt.text;
  *out_confidence = ClampConfidence(alt.confidence);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetSectionFirst(
    const RecognitionResult& result,
    int* out_section_index) {
  if (out_section_index == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  const LayoutView layout = BuildLayoutView(result);
  if (layout.sections.empty()) {
    *out_section_index = -1;
    return StatusCode::kInvalidArgument;
  }
  *out_section_index = 0;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetSectionNext(
    const RecognitionResult& result,
    int section_index,
    int* out_section_index) {
  if (out_section_index == nullptr || section_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  const LayoutView layout = BuildLayoutView(result);
  if (section_index >= static_cast<int>(layout.sections.size())) {
    return StatusCode::kInvalidArgument;
  }
  const int next = section_index + 1;
  *out_section_index = (next < static_cast<int>(layout.sections.size())) ? next : -1;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetSectionNcolumns(
    const RecognitionResult& result,
    int section_index,
    int* out_ncolumns) {
  if (out_ncolumns == nullptr || section_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  const LayoutView layout = BuildLayoutView(result);
  const LayoutSectionRecord* section = GetSectionByIndex(layout, section_index);
  if (section == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_ncolumns = static_cast<int>(section->column_indexes.size());
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetSectionLineBetween(
    const RecognitionResult& result,
    int section_index,
    int* out_line_between) {
  if (out_line_between == nullptr || section_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  const LayoutView layout = BuildLayoutView(result);
  const LayoutSectionRecord* section = GetSectionByIndex(layout, section_index);
  if (section == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_line_between = section->line_between ? 1 : 0;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetSectionCoordinates(
    const RecognitionResult& result,
    int section_index,
    Rect* out_rect) {
  if (out_rect == nullptr || section_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  const LayoutView layout = BuildLayoutView(result);
  const LayoutSectionRecord* section = GetSectionByIndex(layout, section_index);
  if (section == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_rect = NormalizeRect(section->bbox);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetSectionFirstColumn(
    const RecognitionResult& result,
    int section_index,
    int* out_column_index) {
  if (out_column_index == nullptr || section_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  const LayoutView layout = BuildLayoutView(result);
  const LayoutSectionRecord* section = GetSectionByIndex(layout, section_index);
  if (section == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  if (section->column_indexes.empty()) {
    *out_column_index = -1;
    return StatusCode::kOk;
  }
  *out_column_index = section->column_indexes[0];
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetSectionFirstZone(
    const RecognitionResult& result,
    int section_index,
    int* out_zone_index) {
  if (out_zone_index == nullptr || section_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  const LayoutView layout = BuildLayoutView(result);
  const LayoutSectionRecord* section = GetSectionByIndex(layout, section_index);
  if (section == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  if (section->zone_indexes.empty()) {
    *out_zone_index = -1;
    return StatusCode::kOk;
  }
  *out_zone_index = section->zone_indexes[0];
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetColumnNextInSection(
    const RecognitionResult& result,
    int column_index,
    int* out_column_index) {
  if (out_column_index == nullptr || column_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  const LayoutView layout = BuildLayoutView(result);
  const LayoutColumnRecord* column = GetColumnByIndex(layout, column_index);
  if (column == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  const LayoutSectionRecord* section = GetSectionByIndex(layout, column->section_index);
  if (section == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  for (size_t i = 0; i < section->column_indexes.size(); ++i) {
    if (section->column_indexes[i] != column_index) {
      continue;
    }
    const size_t next = i + 1;
    *out_column_index = (next < section->column_indexes.size())
        ? section->column_indexes[next]
        : -1;
    return StatusCode::kOk;
  }
  return StatusCode::kInvalidArgument;
}

StatusCode Drs15Recognizer::SgGetColumnCoordinates(
    const RecognitionResult& result,
    int column_index,
    Rect* out_rect) {
  if (out_rect == nullptr || column_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  const LayoutView layout = BuildLayoutView(result);
  const LayoutColumnRecord* column = GetColumnByIndex(layout, column_index);
  if (column == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_rect = NormalizeRect(column->bbox);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetColumnFirstZone(
    const RecognitionResult& result,
    int column_index,
    int* out_zone_index) {
  if (out_zone_index == nullptr || column_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  const LayoutView layout = BuildLayoutView(result);
  const LayoutColumnRecord* column = GetColumnByIndex(layout, column_index);
  if (column == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  if (column->zone_indexes.empty()) {
    *out_zone_index = -1;
    return StatusCode::kOk;
  }
  *out_zone_index = column->zone_indexes[0];
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetZoneNextInSection(
    const RecognitionResult& result,
    int zone_index,
    int* out_zone_index) {
  if (out_zone_index == nullptr || zone_index < 0 ||
      zone_index >= static_cast<int>(result.zones.size())) {
    return StatusCode::kInvalidArgument;
  }
  const LayoutView layout = BuildLayoutView(result);
  const int section_index = layout.zone_to_section[static_cast<size_t>(zone_index)];
  const LayoutSectionRecord* section = GetSectionByIndex(layout, section_index);
  if (section == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  for (size_t i = 0; i < section->zone_indexes.size(); ++i) {
    if (section->zone_indexes[i] != zone_index) {
      continue;
    }
    const size_t next = i + 1;
    *out_zone_index = (next < section->zone_indexes.size()) ? section->zone_indexes[next] : -1;
    return StatusCode::kOk;
  }
  return StatusCode::kInvalidArgument;
}

StatusCode Drs15Recognizer::SgGetZoneNextInColumn(
    const RecognitionResult& result,
    int zone_index,
    int* out_zone_index) {
  if (out_zone_index == nullptr || zone_index < 0 ||
      zone_index >= static_cast<int>(result.zones.size())) {
    return StatusCode::kInvalidArgument;
  }
  const LayoutView layout = BuildLayoutView(result);
  const int column_index = layout.zone_to_column[static_cast<size_t>(zone_index)];
  const LayoutColumnRecord* column = GetColumnByIndex(layout, column_index);
  if (column == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  for (size_t i = 0; i < column->zone_indexes.size(); ++i) {
    if (column->zone_indexes[i] != zone_index) {
      continue;
    }
    const size_t next = i + 1;
    *out_zone_index = (next < column->zone_indexes.size()) ? column->zone_indexes[next] : -1;
    return StatusCode::kOk;
  }
  return StatusCode::kInvalidArgument;
}

StatusCode Drs15Recognizer::SgGetTypefaceFirst(
    const RecognitionResult& result,
    int* out_typeface_index) {
  if (out_typeface_index == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  const SgStyleCatalog catalog = BuildSgStyleCatalog(result);
  if (catalog.typefaces.empty()) {
    *out_typeface_index = -1;
    return StatusCode::kInvalidArgument;
  }
  *out_typeface_index = 0;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetTypefaceNext(
    const RecognitionResult& result,
    int typeface_index,
    int* out_typeface_index) {
  if (out_typeface_index == nullptr || typeface_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  const SgStyleCatalog catalog = BuildSgStyleCatalog(result);
  if (typeface_index >= static_cast<int>(catalog.typefaces.size())) {
    return StatusCode::kInvalidArgument;
  }
  const int next = typeface_index + 1;
  *out_typeface_index = (next < static_cast<int>(catalog.typefaces.size())) ? next : -1;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetTypefaceFamilyName(
    const RecognitionResult& result,
    int typeface_index,
    std::string* out_family_name) {
  if (out_family_name == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  const SgStyleCatalog catalog = BuildSgStyleCatalog(result);
  const SgTypefaceRecord* rec = SgAt(catalog.typefaces, typeface_index);
  if (rec == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_family_name = rec->family_name;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetTypefaceFontName(
    const RecognitionResult& result,
    int typeface_index,
    std::string* out_font_name) {
  if (out_font_name == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  const SgStyleCatalog catalog = BuildSgStyleCatalog(result);
  const SgTypefaceRecord* rec = SgAt(catalog.typefaces, typeface_index);
  if (rec == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_font_name = rec->font_name;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetTypefaceFamilyType(
    const RecognitionResult& result,
    int typeface_index,
    int* out_family_type) {
  if (out_family_type == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  const SgStyleCatalog catalog = BuildSgStyleCatalog(result);
  const SgTypefaceRecord* rec = SgAt(catalog.typefaces, typeface_index);
  if (rec == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_family_type = rec->family_type;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetTypefaceWeight(
    const RecognitionResult& result,
    int typeface_index,
    int* out_weight) {
  if (out_weight == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  const SgStyleCatalog catalog = BuildSgStyleCatalog(result);
  const SgTypefaceRecord* rec = SgAt(catalog.typefaces, typeface_index);
  if (rec == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_weight = rec->weight;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetTypefaceStyle(
    const RecognitionResult& result,
    int typeface_index,
    int* out_style) {
  if (out_style == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  const SgStyleCatalog catalog = BuildSgStyleCatalog(result);
  const SgTypefaceRecord* rec = SgAt(catalog.typefaces, typeface_index);
  if (rec == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_style = rec->style;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetTypefaceAsian(
    const RecognitionResult& result,
    int typeface_index,
    int* out_asian) {
  if (out_asian == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  const SgStyleCatalog catalog = BuildSgStyleCatalog(result);
  const SgTypefaceRecord* rec = SgAt(catalog.typefaces, typeface_index);
  if (rec == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_asian = rec->asian;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetTypefaceFirstGlyph(
    const RecognitionResult& result,
    int typeface_index,
    int* out_glyph_index) {
  if (out_glyph_index == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  const SgStyleCatalog catalog = BuildSgStyleCatalog(result);
  const SgTypefaceRecord* rec = SgAt(catalog.typefaces, typeface_index);
  if (rec == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_glyph_index = rec->first_glyph_index;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetGlyphNextInTypeface(
    const RecognitionResult& result,
    int glyph_index,
    int* out_glyph_index) {
  if (out_glyph_index == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  const SgStyleCatalog catalog = BuildSgStyleCatalog(result);
  const SgGlyphRecord* rec = SgAt(catalog.glyphs, glyph_index);
  if (rec == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_glyph_index = rec->next_in_typeface;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetGlyphUnicode(
    const RecognitionResult& result,
    int glyph_index,
    uint16_t* out_unicode) {
  if (out_unicode == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  const SgStyleCatalog catalog = BuildSgStyleCatalog(result);
  const SgGlyphRecord* rec = SgAt(catalog.glyphs, glyph_index);
  if (rec == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_unicode = rec->unicode;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetBlobFont(
    const RecognitionResult& result,
    int blob_index,
    int* out_font_index) {
  if (out_font_index == nullptr || blob_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  const SgStyleCatalog catalog = BuildSgStyleCatalog(result);
  if (blob_index >= static_cast<int>(catalog.blob_to_font.size())) {
    return StatusCode::kInvalidArgument;
  }
  *out_font_index = catalog.blob_to_font[static_cast<size_t>(blob_index)];
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetFontFirst(
    const RecognitionResult& result,
    int* out_font_index) {
  if (out_font_index == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  const SgStyleCatalog catalog = BuildSgStyleCatalog(result);
  if (catalog.fonts.empty()) {
    *out_font_index = -1;
    return StatusCode::kInvalidArgument;
  }
  *out_font_index = 0;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetFontNext(
    const RecognitionResult& result,
    int font_index,
    int* out_font_index) {
  if (out_font_index == nullptr || font_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  const SgStyleCatalog catalog = BuildSgStyleCatalog(result);
  if (font_index >= static_cast<int>(catalog.fonts.size())) {
    return StatusCode::kInvalidArgument;
  }
  const int next = font_index + 1;
  *out_font_index = (next < static_cast<int>(catalog.fonts.size())) ? next : -1;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetFontTypeface(
    const RecognitionResult& result,
    int font_index,
    int* out_typeface_index) {
  if (out_typeface_index == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  const SgStyleCatalog catalog = BuildSgStyleCatalog(result);
  const SgFontRecord* rec = SgAt(catalog.fonts, font_index);
  if (rec == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_typeface_index = rec->typeface_index;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetFontSize(
    const RecognitionResult& result,
    int font_index,
    int* out_size) {
  if (out_size == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  const SgStyleCatalog catalog = BuildSgStyleCatalog(result);
  const SgFontRecord* rec = SgAt(catalog.fonts, font_index);
  if (rec == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_size = rec->size;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetFontStretch(
    const RecognitionResult& result,
    int font_index,
    int* out_stretch) {
  if (out_stretch == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  const SgStyleCatalog catalog = BuildSgStyleCatalog(result);
  const SgFontRecord* rec = SgAt(catalog.fonts, font_index);
  if (rec == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_stretch = rec->stretch;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetBlobFcolor(
    const RecognitionResult& result,
    int blob_index,
    int* out_color_index) {
  if (out_color_index == nullptr || blob_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  const SgStyleCatalog catalog = BuildSgStyleCatalog(result);
  if (blob_index >= static_cast<int>(catalog.blob_to_fcolor.size())) {
    return StatusCode::kInvalidArgument;
  }
  *out_color_index = catalog.blob_to_fcolor[static_cast<size_t>(blob_index)];
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetBlobBcolor(
    const RecognitionResult& result,
    int blob_index,
    int* out_color_index) {
  if (out_color_index == nullptr || blob_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  const SgStyleCatalog catalog = BuildSgStyleCatalog(result);
  if (blob_index >= static_cast<int>(catalog.blob_to_bcolor.size())) {
    return StatusCode::kInvalidArgument;
  }
  *out_color_index = catalog.blob_to_bcolor[static_cast<size_t>(blob_index)];
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetColorFirst(
    const RecognitionResult& result,
    int* out_color_index) {
  if (out_color_index == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  const SgStyleCatalog catalog = BuildSgStyleCatalog(result);
  if (catalog.colors.empty()) {
    *out_color_index = -1;
    return StatusCode::kInvalidArgument;
  }
  *out_color_index = 0;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetColorNext(
    const RecognitionResult& result,
    int color_index,
    int* out_color_index) {
  if (out_color_index == nullptr || color_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  const SgStyleCatalog catalog = BuildSgStyleCatalog(result);
  if (color_index >= static_cast<int>(catalog.colors.size())) {
    return StatusCode::kInvalidArgument;
  }
  const int next = color_index + 1;
  *out_color_index = (next < static_cast<int>(catalog.colors.size())) ? next : -1;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetColorRgb(
    const RecognitionResult& result,
    int color_index,
    uint8_t* out_r,
    uint8_t* out_g,
    uint8_t* out_b) {
  if (out_r == nullptr || out_g == nullptr || out_b == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  const SgStyleCatalog catalog = BuildSgStyleCatalog(result);
  const SgColorRecord* rec = SgAt(catalog.colors, color_index);
  if (rec == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_r = rec->r;
  *out_g = rec->g;
  *out_b = rec->b;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetColorType(
    const RecognitionResult& result,
    int color_index,
    int* out_color_type) {
  if (out_color_type == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  const SgStyleCatalog catalog = BuildSgStyleCatalog(result);
  const SgColorRecord* rec = SgAt(catalog.colors, color_index);
  if (rec == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_color_type = rec->type;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetZoneFirstFparag(
    const RecognitionResult& result,
    int zone_index,
    int* out_parag_index) {
  if (out_parag_index == nullptr || zone_index < 0 ||
      zone_index >= static_cast<int>(result.zones.size())) {
    return StatusCode::kInvalidArgument;
  }
  const SgStyleCatalog catalog = BuildSgStyleCatalog(result);
  *out_parag_index = catalog.zone_first_parag[static_cast<size_t>(zone_index)];
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetParagNextInParent(
    const RecognitionResult& result,
    int parag_index,
    int* out_parag_index) {
  if (out_parag_index == nullptr || parag_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  const SgStyleCatalog catalog = BuildSgStyleCatalog(result);
  const SgParagRecord* rec = SgAt(catalog.parags, parag_index);
  if (rec == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  int next = -1;
  for (int i = parag_index + 1; i < static_cast<int>(catalog.parags.size()); ++i) {
    const SgParagRecord& cand = catalog.parags[static_cast<size_t>(i)];
    if (cand.zone_index == rec->zone_index && cand.parent == rec->parent) {
      next = i;
      break;
    }
    if (cand.zone_index != rec->zone_index) {
      break;
    }
  }
  *out_parag_index = next;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetParagParent(
    const RecognitionResult& result,
    int parag_index,
    int* out_parent_parag_index) {
  if (out_parent_parag_index == nullptr || parag_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  const SgStyleCatalog catalog = BuildSgStyleCatalog(result);
  const SgParagRecord* rec = SgAt(catalog.parags, parag_index);
  if (rec == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_parent_parag_index = rec->parent;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetParagPstyle(
    const RecognitionResult& result,
    int parag_index,
    int* out_pstyle_index) {
  if (out_pstyle_index == nullptr || parag_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  const SgStyleCatalog catalog = BuildSgStyleCatalog(result);
  const SgParagRecord* rec = SgAt(catalog.parags, parag_index);
  if (rec == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_pstyle_index = rec->pstyle_index;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetParagType(
    const RecognitionResult& result,
    int parag_index,
    int* out_parag_type) {
  if (out_parag_type == nullptr || parag_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  const SgStyleCatalog catalog = BuildSgStyleCatalog(result);
  const SgParagRecord* rec = SgAt(catalog.parags, parag_index);
  if (rec == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_parag_type = rec->type;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetParagList(
    const RecognitionResult& result,
    int parag_index,
    int* out_list_index) {
  if (out_list_index == nullptr || parag_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  const SgStyleCatalog catalog = BuildSgStyleCatalog(result);
  const SgParagRecord* rec = SgAt(catalog.parags, parag_index);
  if (rec == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_list_index = rec->list_index;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetParagPrevInList(
    const RecognitionResult& result,
    int parag_index,
    int* out_parag_index) {
  if (out_parag_index == nullptr || parag_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  const SgStyleCatalog catalog = BuildSgStyleCatalog(result);
  const SgParagRecord* rec = SgAt(catalog.parags, parag_index);
  if (rec == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_parag_index = rec->prev_in_list;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetParagNextInList(
    const RecognitionResult& result,
    int parag_index,
    int* out_parag_index) {
  if (out_parag_index == nullptr || parag_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  const SgStyleCatalog catalog = BuildSgStyleCatalog(result);
  const SgParagRecord* rec = SgAt(catalog.parags, parag_index);
  if (rec == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_parag_index = rec->next_in_list;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetParagCoordinates(
    const RecognitionResult& result,
    int parag_index,
    Rect* out_rect) {
  if (out_rect == nullptr || parag_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  const SgStyleCatalog catalog = BuildSgStyleCatalog(result);
  const SgParagRecord* rec = SgAt(catalog.parags, parag_index);
  if (rec == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_rect = NormalizeRect(rec->bbox);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetParagFirstChild(
    const RecognitionResult& result,
    int parag_index,
    int* out_parag_index) {
  if (out_parag_index == nullptr || parag_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  const SgStyleCatalog catalog = BuildSgStyleCatalog(result);
  const SgParagRecord* rec = SgAt(catalog.parags, parag_index);
  if (rec == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_parag_index = rec->first_child;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetPstyleFirst(
    const RecognitionResult& result,
    int* out_pstyle_index) {
  if (out_pstyle_index == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  const SgStyleCatalog catalog = BuildSgStyleCatalog(result);
  if (catalog.pstyles.empty()) {
    *out_pstyle_index = -1;
    return StatusCode::kInvalidArgument;
  }
  *out_pstyle_index = 0;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetPstyleNext(
    const RecognitionResult& result,
    int pstyle_index,
    int* out_pstyle_index) {
  if (out_pstyle_index == nullptr || pstyle_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  const SgStyleCatalog catalog = BuildSgStyleCatalog(result);
  if (pstyle_index >= static_cast<int>(catalog.pstyles.size())) {
    return StatusCode::kInvalidArgument;
  }
  const int next = pstyle_index + 1;
  *out_pstyle_index = (next < static_cast<int>(catalog.pstyles.size())) ? next : -1;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetPstyleFlow(
    const RecognitionResult& result,
    int pstyle_index,
    int* out_flow) {
  if (out_flow == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  const SgStyleCatalog catalog = BuildSgStyleCatalog(result);
  const SgPstyleRecord* rec = SgAt(catalog.pstyles, pstyle_index);
  if (rec == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_flow = rec->flow;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetPstyleTextAlign(
    const RecognitionResult& result,
    int pstyle_index,
    int* out_text_align) {
  if (out_text_align == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  const SgStyleCatalog catalog = BuildSgStyleCatalog(result);
  const SgPstyleRecord* rec = SgAt(catalog.pstyles, pstyle_index);
  if (rec == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_text_align = rec->text_align;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetPstyleTextIndent(
    const RecognitionResult& result,
    int pstyle_index,
    int* out_text_indent) {
  if (out_text_indent == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  const SgStyleCatalog catalog = BuildSgStyleCatalog(result);
  const SgPstyleRecord* rec = SgAt(catalog.pstyles, pstyle_index);
  if (rec == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_text_indent = rec->text_indent;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetPstyleMarginTop(
    const RecognitionResult& result,
    int pstyle_index,
    int* out_margin_top) {
  if (out_margin_top == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  const SgStyleCatalog catalog = BuildSgStyleCatalog(result);
  const SgPstyleRecord* rec = SgAt(catalog.pstyles, pstyle_index);
  if (rec == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_margin_top = rec->margin_top;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetPstyleMarginBottom(
    const RecognitionResult& result,
    int pstyle_index,
    int* out_margin_bottom) {
  if (out_margin_bottom == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  const SgStyleCatalog catalog = BuildSgStyleCatalog(result);
  const SgPstyleRecord* rec = SgAt(catalog.pstyles, pstyle_index);
  if (rec == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_margin_bottom = rec->margin_bottom;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetPstyleMarginLeft(
    const RecognitionResult& result,
    int pstyle_index,
    int* out_margin_left) {
  if (out_margin_left == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  const SgStyleCatalog catalog = BuildSgStyleCatalog(result);
  const SgPstyleRecord* rec = SgAt(catalog.pstyles, pstyle_index);
  if (rec == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_margin_left = rec->margin_left;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetPstyleMarginRight(
    const RecognitionResult& result,
    int pstyle_index,
    int* out_margin_right) {
  if (out_margin_right == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  const SgStyleCatalog catalog = BuildSgStyleCatalog(result);
  const SgPstyleRecord* rec = SgAt(catalog.pstyles, pstyle_index);
  if (rec == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_margin_right = rec->margin_right;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetPstyleLineHeight(
    const RecognitionResult& result,
    int pstyle_index,
    int* out_line_height) {
  if (out_line_height == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  const SgStyleCatalog catalog = BuildSgStyleCatalog(result);
  const SgPstyleRecord* rec = SgAt(catalog.pstyles, pstyle_index);
  if (rec == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_line_height = rec->line_height;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetPstyleFont(
    const RecognitionResult& result,
    int pstyle_index,
    int* out_font_index) {
  if (out_font_index == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  const SgStyleCatalog catalog = BuildSgStyleCatalog(result);
  const SgPstyleRecord* rec = SgAt(catalog.pstyles, pstyle_index);
  if (rec == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_font_index = rec->font_index;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetPstyleFontDrop(
    const RecognitionResult& result,
    int pstyle_index,
    int* out_font_index) {
  if (out_font_index == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  const SgStyleCatalog catalog = BuildSgStyleCatalog(result);
  const SgPstyleRecord* rec = SgAt(catalog.pstyles, pstyle_index);
  if (rec == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_font_index = rec->font_drop_index;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetPstyleFcolor(
    const RecognitionResult& result,
    int pstyle_index,
    int* out_color_index) {
  if (out_color_index == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  const SgStyleCatalog catalog = BuildSgStyleCatalog(result);
  const SgPstyleRecord* rec = SgAt(catalog.pstyles, pstyle_index);
  if (rec == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_color_index = rec->fcolor_index;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetPstyleBcolor(
    const RecognitionResult& result,
    int pstyle_index,
    int* out_color_index) {
  if (out_color_index == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  const SgStyleCatalog catalog = BuildSgStyleCatalog(result);
  const SgPstyleRecord* rec = SgAt(catalog.pstyles, pstyle_index);
  if (rec == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_color_index = rec->bcolor_index;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetPstyleNpartabs(
    const RecognitionResult& result,
    int pstyle_index,
    int* out_count) {
  if (out_count == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  const SgStyleCatalog catalog = BuildSgStyleCatalog(result);
  const SgPstyleRecord* rec = SgAt(catalog.pstyles, pstyle_index);
  if (rec == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_count = static_cast<int>(rec->partab_indexes.size());
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetPstyleFirstPartab(
    const RecognitionResult& result,
    int pstyle_index,
    int* out_partab_index) {
  if (out_partab_index == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  const SgStyleCatalog catalog = BuildSgStyleCatalog(result);
  const SgPstyleRecord* rec = SgAt(catalog.pstyles, pstyle_index);
  if (rec == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_partab_index = rec->partab_indexes.empty() ? -1 : rec->partab_indexes[0];
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetPartabNextInPstyle(
    const RecognitionResult& result,
    int partab_index,
    int* out_partab_index) {
  if (out_partab_index == nullptr || partab_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  const SgStyleCatalog catalog = BuildSgStyleCatalog(result);
  const SgPartabRecord* rec = SgAt(catalog.partabs, partab_index);
  if (rec == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_partab_index = rec->next_in_pstyle;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetPartabWidth(
    const RecognitionResult& result,
    int partab_index,
    int* out_width) {
  if (out_width == nullptr || partab_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  const SgStyleCatalog catalog = BuildSgStyleCatalog(result);
  const SgPartabRecord* rec = SgAt(catalog.partabs, partab_index);
  if (rec == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_width = rec->width;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetPartabValue(
    const RecognitionResult& result,
    int partab_index,
    int* out_value) {
  if (out_value == nullptr || partab_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  const SgStyleCatalog catalog = BuildSgStyleCatalog(result);
  const SgPartabRecord* rec = SgAt(catalog.partabs, partab_index);
  if (rec == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_value = rec->value;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetPartabAlign(
    const RecognitionResult& result,
    int partab_index,
    int* out_align) {
  if (out_align == nullptr || partab_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  const SgStyleCatalog catalog = BuildSgStyleCatalog(result);
  const SgPartabRecord* rec = SgAt(catalog.partabs, partab_index);
  if (rec == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_align = rec->align;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetPartabPaddingLeft(
    const RecognitionResult& result,
    int partab_index,
    int* out_padding_left) {
  if (out_padding_left == nullptr || partab_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  const SgStyleCatalog catalog = BuildSgStyleCatalog(result);
  const SgPartabRecord* rec = SgAt(catalog.partabs, partab_index);
  if (rec == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_padding_left = rec->padding_left;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetPartabPaddingRight(
    const RecognitionResult& result,
    int partab_index,
    int* out_padding_right) {
  if (out_padding_right == nullptr || partab_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  const SgStyleCatalog catalog = BuildSgStyleCatalog(result);
  const SgPartabRecord* rec = SgAt(catalog.partabs, partab_index);
  if (rec == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_padding_right = rec->padding_right;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetPartabLeader(
    const RecognitionResult& result,
    int partab_index,
    int* out_leader) {
  if (out_leader == nullptr || partab_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  const SgStyleCatalog catalog = BuildSgStyleCatalog(result);
  const SgPartabRecord* rec = SgAt(catalog.partabs, partab_index);
  if (rec == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_leader = rec->leader;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetListFirst(
    const RecognitionResult& result,
    int* out_list_index) {
  if (out_list_index == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  const SgStyleCatalog catalog = BuildSgStyleCatalog(result);
  if (catalog.lists.empty()) {
    *out_list_index = -1;
    return StatusCode::kOk;
  }
  *out_list_index = 0;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetListNext(
    const RecognitionResult& result,
    int list_index,
    int* out_list_index) {
  if (out_list_index == nullptr || list_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  const SgStyleCatalog catalog = BuildSgStyleCatalog(result);
  if (list_index >= static_cast<int>(catalog.lists.size())) {
    return StatusCode::kInvalidArgument;
  }
  const int next = list_index + 1;
  *out_list_index = (next < static_cast<int>(catalog.lists.size())) ? next : -1;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetListFlow(
    const RecognitionResult& result,
    int list_index,
    int* out_flow) {
  if (out_flow == nullptr || list_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  const SgStyleCatalog catalog = BuildSgStyleCatalog(result);
  const SgListRecord* rec = SgAt(catalog.lists, list_index);
  if (rec == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_flow = rec->flow;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetListType(
    const RecognitionResult& result,
    int list_index,
    int* out_type) {
  if (out_type == nullptr || list_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  const SgStyleCatalog catalog = BuildSgStyleCatalog(result);
  const SgListRecord* rec = SgAt(catalog.lists, list_index);
  if (rec == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_type = rec->type;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetListStyle(
    const RecognitionResult& result,
    int list_index,
    int* out_style) {
  if (out_style == nullptr || list_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  const SgStyleCatalog catalog = BuildSgStyleCatalog(result);
  const SgListRecord* rec = SgAt(catalog.lists, list_index);
  if (rec == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_style = rec->style;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetListNumberStart(
    const RecognitionResult& result,
    int list_index,
    int* out_number_start) {
  if (out_number_start == nullptr || list_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  const SgStyleCatalog catalog = BuildSgStyleCatalog(result);
  const SgListRecord* rec = SgAt(catalog.lists, list_index);
  if (rec == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_number_start = rec->number_start;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetListNumberPost(
    const RecognitionResult& result,
    int list_index,
    uint16_t* out_number_post) {
  if (out_number_post == nullptr || list_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  const SgStyleCatalog catalog = BuildSgStyleCatalog(result);
  const SgListRecord* rec = SgAt(catalog.lists, list_index);
  if (rec == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_number_post = rec->number_post;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetListCoordinates(
    const RecognitionResult& result,
    int list_index,
    Rect* out_rect) {
  if (out_rect == nullptr || list_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  const SgStyleCatalog catalog = BuildSgStyleCatalog(result);
  const SgListRecord* rec = SgAt(catalog.lists, list_index);
  if (rec == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_rect = NormalizeRect(rec->bbox);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetCellstyleFirst(
    const RecognitionResult& result,
    int* out_cellstyle_index) {
  if (out_cellstyle_index == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  const SgStyleCatalog catalog = BuildSgStyleCatalog(result);
  if (catalog.cellstyles.empty()) {
    *out_cellstyle_index = -1;
    return StatusCode::kInvalidArgument;
  }
  *out_cellstyle_index = 0;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetCellstyleNext(
    const RecognitionResult& result,
    int cellstyle_index,
    int* out_cellstyle_index) {
  if (out_cellstyle_index == nullptr || cellstyle_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  const SgStyleCatalog catalog = BuildSgStyleCatalog(result);
  if (cellstyle_index >= static_cast<int>(catalog.cellstyles.size())) {
    return StatusCode::kInvalidArgument;
  }
  const int next = cellstyle_index + 1;
  *out_cellstyle_index = (next < static_cast<int>(catalog.cellstyles.size())) ? next : -1;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetCellstyleAlign(
    const RecognitionResult& result,
    int cellstyle_index,
    int* out_align) {
  if (out_align == nullptr || cellstyle_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  const SgStyleCatalog catalog = BuildSgStyleCatalog(result);
  const SgCellstyleRecord* rec = SgAt(catalog.cellstyles, cellstyle_index);
  if (rec == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_align = rec->align;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetCellstyleValign(
    const RecognitionResult& result,
    int cellstyle_index,
    int* out_valign) {
  if (out_valign == nullptr || cellstyle_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  const SgStyleCatalog catalog = BuildSgStyleCatalog(result);
  const SgCellstyleRecord* rec = SgAt(catalog.cellstyles, cellstyle_index);
  if (rec == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_valign = rec->valign;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetCellstylePaddingLeft(
    const RecognitionResult& result,
    int cellstyle_index,
    int* out_padding_left) {
  if (out_padding_left == nullptr || cellstyle_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  const SgStyleCatalog catalog = BuildSgStyleCatalog(result);
  const SgCellstyleRecord* rec = SgAt(catalog.cellstyles, cellstyle_index);
  if (rec == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_padding_left = rec->padding_left;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetCellstylePaddingRight(
    const RecognitionResult& result,
    int cellstyle_index,
    int* out_padding_right) {
  if (out_padding_right == nullptr || cellstyle_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  const SgStyleCatalog catalog = BuildSgStyleCatalog(result);
  const SgCellstyleRecord* rec = SgAt(catalog.cellstyles, cellstyle_index);
  if (rec == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_padding_right = rec->padding_right;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetCellstyleBorder(
    const RecognitionResult& result,
    int cellstyle_index,
    int* out_border) {
  if (out_border == nullptr || cellstyle_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  const SgStyleCatalog catalog = BuildSgStyleCatalog(result);
  const SgCellstyleRecord* rec = SgAt(catalog.cellstyles, cellstyle_index);
  if (rec == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_border = rec->border;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetCellstyleFont(
    const RecognitionResult& result,
    int cellstyle_index,
    int* out_font) {
  if (out_font == nullptr || cellstyle_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  const SgStyleCatalog catalog = BuildSgStyleCatalog(result);
  const SgCellstyleRecord* rec = SgAt(catalog.cellstyles, cellstyle_index);
  if (rec == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_font = rec->font_index;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetCellstyleBorderWidthLeft(
    const RecognitionResult& result,
    int cellstyle_index,
    int* out_width) {
  if (out_width == nullptr || cellstyle_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  const SgStyleCatalog catalog = BuildSgStyleCatalog(result);
  const SgCellstyleRecord* rec = SgAt(catalog.cellstyles, cellstyle_index);
  if (rec == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_width = rec->border_width_left;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetCellstyleBorderWidthRight(
    const RecognitionResult& result,
    int cellstyle_index,
    int* out_width) {
  if (out_width == nullptr || cellstyle_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  const SgStyleCatalog catalog = BuildSgStyleCatalog(result);
  const SgCellstyleRecord* rec = SgAt(catalog.cellstyles, cellstyle_index);
  if (rec == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_width = rec->border_width_right;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetCellstyleBorderWidthTop(
    const RecognitionResult& result,
    int cellstyle_index,
    int* out_width) {
  if (out_width == nullptr || cellstyle_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  const SgStyleCatalog catalog = BuildSgStyleCatalog(result);
  const SgCellstyleRecord* rec = SgAt(catalog.cellstyles, cellstyle_index);
  if (rec == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_width = rec->border_width_top;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetCellstyleBorderWidthBottom(
    const RecognitionResult& result,
    int cellstyle_index,
    int* out_width) {
  if (out_width == nullptr || cellstyle_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  const SgStyleCatalog catalog = BuildSgStyleCatalog(result);
  const SgCellstyleRecord* rec = SgAt(catalog.cellstyles, cellstyle_index);
  if (rec == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_width = rec->border_width_bottom;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetCellstyleBorderColorLeft(
    const RecognitionResult& result,
    int cellstyle_index,
    int* out_color) {
  if (out_color == nullptr || cellstyle_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  const SgStyleCatalog catalog = BuildSgStyleCatalog(result);
  const SgCellstyleRecord* rec = SgAt(catalog.cellstyles, cellstyle_index);
  if (rec == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_color = rec->border_color_left;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetCellstyleBorderColorRight(
    const RecognitionResult& result,
    int cellstyle_index,
    int* out_color) {
  if (out_color == nullptr || cellstyle_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  const SgStyleCatalog catalog = BuildSgStyleCatalog(result);
  const SgCellstyleRecord* rec = SgAt(catalog.cellstyles, cellstyle_index);
  if (rec == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_color = rec->border_color_right;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetCellstyleBorderColorTop(
    const RecognitionResult& result,
    int cellstyle_index,
    int* out_color) {
  if (out_color == nullptr || cellstyle_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  const SgStyleCatalog catalog = BuildSgStyleCatalog(result);
  const SgCellstyleRecord* rec = SgAt(catalog.cellstyles, cellstyle_index);
  if (rec == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_color = rec->border_color_top;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetCellstyleBorderColorBottom(
    const RecognitionResult& result,
    int cellstyle_index,
    int* out_color) {
  if (out_color == nullptr || cellstyle_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  const SgStyleCatalog catalog = BuildSgStyleCatalog(result);
  const SgCellstyleRecord* rec = SgAt(catalog.cellstyles, cellstyle_index);
  if (rec == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_color = rec->border_color_bottom;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetCellstyleFcolor(
    const RecognitionResult& result,
    int cellstyle_index,
    int* out_color) {
  if (out_color == nullptr || cellstyle_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  const SgStyleCatalog catalog = BuildSgStyleCatalog(result);
  const SgCellstyleRecord* rec = SgAt(catalog.cellstyles, cellstyle_index);
  if (rec == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_color = rec->fcolor_index;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetCellstyleBcolor(
    const RecognitionResult& result,
    int cellstyle_index,
    int* out_color) {
  if (out_color == nullptr || cellstyle_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  const SgStyleCatalog catalog = BuildSgStyleCatalog(result);
  const SgCellstyleRecord* rec = SgAt(catalog.cellstyles, cellstyle_index);
  if (rec == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_color = rec->bcolor_index;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetPageLanguage(
    const RecognitionResult& result,
    int* out_language_hint) {
  if (out_language_hint == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  const SgExtendedCatalog catalog = BuildSgExtendedCatalog(result);
  *out_language_hint = catalog.page_language;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetZoneSkew(
    const RecognitionResult& result,
    int zone_index,
    int* out_skew_num,
    int* out_skew_den) {
  if (out_skew_num == nullptr || out_skew_den == nullptr ||
      zone_index < 0 || zone_index >= static_cast<int>(result.zones.size())) {
    return StatusCode::kInvalidArgument;
  }
  const SgExtendedCatalog catalog = BuildSgExtendedCatalog(result);
  *out_skew_num = catalog.zone_skew_num[static_cast<size_t>(zone_index)];
  *out_skew_den = catalog.zone_skew_den[static_cast<size_t>(zone_index)];
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetZoneFirstChild(
    const RecognitionResult& result,
    int zone_index,
    int* out_child_index) {
  if (out_child_index == nullptr || zone_index < 0 ||
      zone_index >= static_cast<int>(result.zones.size())) {
    return StatusCode::kInvalidArgument;
  }
  const SgExtendedCatalog catalog = BuildSgExtendedCatalog(result);
  *out_child_index = catalog.zone_first_child[static_cast<size_t>(zone_index)];
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetZoneTopleftCell(
    const RecognitionResult& result,
    int zone_index,
    int* out_cell_index) {
  if (out_cell_index == nullptr || zone_index < 0 ||
      zone_index >= static_cast<int>(result.zones.size())) {
    return StatusCode::kInvalidArgument;
  }
  const SgExtendedCatalog catalog = BuildSgExtendedCatalog(result);
  *out_cell_index = catalog.zone_topleft_cell[static_cast<size_t>(zone_index)];
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetZoneFirstSide(
    const RecognitionResult& result,
    int zone_index,
    int* out_side_index) {
  if (out_side_index == nullptr || zone_index < 0 ||
      zone_index >= static_cast<int>(result.zones.size())) {
    return StatusCode::kInvalidArgument;
  }
  const SgExtendedCatalog catalog = BuildSgExtendedCatalog(result);
  *out_side_index = catalog.zone_first_side[static_cast<size_t>(zone_index)];
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetZoneFirstSquare(
    const RecognitionResult& result,
    int zone_index,
    int* out_square_index) {
  if (out_square_index == nullptr || zone_index < 0 ||
      zone_index >= static_cast<int>(result.zones.size())) {
    return StatusCode::kInvalidArgument;
  }
  const SgExtendedCatalog catalog = BuildSgExtendedCatalog(result);
  *out_square_index = catalog.zone_first_square[static_cast<size_t>(zone_index)];
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetSideNextInZone(
    const RecognitionResult& result,
    int side_index,
    int* out_side_index) {
  if (out_side_index == nullptr || side_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  const SgExtendedCatalog catalog = BuildSgExtendedCatalog(result);
  const SgSideRecord* rec = SgAt(catalog.sides, side_index);
  if (rec == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_side_index = rec->next_in_zone;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetSideCoordinates(
    const RecognitionResult& result,
    int side_index,
    int* out_pos,
    int* out_from,
    int* out_to) {
  if (out_pos == nullptr || out_from == nullptr || out_to == nullptr || side_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  const SgExtendedCatalog catalog = BuildSgExtendedCatalog(result);
  const SgSideRecord* rec = SgAt(catalog.sides, side_index);
  if (rec == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_pos = rec->pos;
  *out_from = rec->from;
  *out_to = rec->to;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetSideCoordinatesExt(
    const RecognitionResult& result,
    int side_index,
    int* out_pos,
    int* out_from,
    int* out_to) {
  if (out_pos == nullptr || out_from == nullptr || out_to == nullptr || side_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  const SgExtendedCatalog catalog = BuildSgExtendedCatalog(result);
  const SgSideRecord* rec = SgAt(catalog.sides, side_index);
  if (rec == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_pos = rec->pos_ext;
  *out_from = rec->from_ext;
  *out_to = rec->to_ext;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetCellFirst(
    const RecognitionResult& result,
    int* out_cell_index) {
  if (out_cell_index == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  const SgExtendedCatalog catalog = BuildSgExtendedCatalog(result);
  if (catalog.cells.empty()) {
    *out_cell_index = -1;
    return StatusCode::kInvalidArgument;
  }
  *out_cell_index = 0;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetCellNext(
    const RecognitionResult& result,
    int cell_index,
    int* out_cell_index) {
  if (out_cell_index == nullptr || cell_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  const SgExtendedCatalog catalog = BuildSgExtendedCatalog(result);
  const SgCellRecord* rec = SgAt(catalog.cells, cell_index);
  if (rec == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_cell_index = rec->next;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetCellNextInZone(
    const RecognitionResult& result,
    int cell_index,
    int* out_cell_index) {
  if (out_cell_index == nullptr || cell_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  const SgExtendedCatalog catalog = BuildSgExtendedCatalog(result);
  const SgCellRecord* rec = SgAt(catalog.cells, cell_index);
  if (rec == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_cell_index = rec->next_in_zone;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetCellRightInZone(
    const RecognitionResult& result,
    int cell_index,
    int* out_cell_index) {
  if (out_cell_index == nullptr || cell_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  const SgExtendedCatalog catalog = BuildSgExtendedCatalog(result);
  const SgCellRecord* rec = SgAt(catalog.cells, cell_index);
  if (rec == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_cell_index = rec->right_in_zone;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetCellZone(
    const RecognitionResult& result,
    int cell_index,
    int* out_zone_index) {
  if (out_zone_index == nullptr || cell_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  const SgExtendedCatalog catalog = BuildSgExtendedCatalog(result);
  const SgCellRecord* rec = SgAt(catalog.cells, cell_index);
  if (rec == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_zone_index = rec->zone_index;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetCellBorder(
    const RecognitionResult& result,
    int cell_index,
    uint8_t* out_border) {
  if (out_border == nullptr || cell_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  const SgExtendedCatalog catalog = BuildSgExtendedCatalog(result);
  const SgCellRecord* rec = SgAt(catalog.cells, cell_index);
  if (rec == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_border = rec->border;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetCellRows(
    const RecognitionResult& result,
    int cell_index,
    int* out_row_start,
    int* out_row_count) {
  if (out_row_start == nullptr || out_row_count == nullptr || cell_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  const SgExtendedCatalog catalog = BuildSgExtendedCatalog(result);
  const SgCellRecord* rec = SgAt(catalog.cells, cell_index);
  if (rec == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_row_start = rec->row_start;
  *out_row_count = std::max(0, rec->row_end - rec->row_start);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetCellCols(
    const RecognitionResult& result,
    int cell_index,
    int* out_col_start,
    int* out_col_count) {
  if (out_col_start == nullptr || out_col_count == nullptr || cell_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  const SgExtendedCatalog catalog = BuildSgExtendedCatalog(result);
  const SgCellRecord* rec = SgAt(catalog.cells, cell_index);
  if (rec == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_col_start = rec->col_start;
  *out_col_count = std::max(0, rec->col_end - rec->col_start);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetCellCoordinates(
    const RecognitionResult& result,
    int cell_index,
    Rect* out_rect) {
  if (out_rect == nullptr || cell_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  const SgExtendedCatalog catalog = BuildSgExtendedCatalog(result);
  const SgCellRecord* rec = SgAt(catalog.cells, cell_index);
  if (rec == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_rect = NormalizeRect(rec->bbox);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetCellFirstLine(
    const RecognitionResult& result,
    int cell_index,
    int* out_line_index) {
  if (out_line_index == nullptr || cell_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  const SgExtendedCatalog catalog = BuildSgExtendedCatalog(result);
  const SgCellRecord* rec = SgAt(catalog.cells, cell_index);
  if (rec == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_line_index = rec->first_line;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetCellStyle(
    const RecognitionResult& result,
    int cell_index,
    int* out_cellstyle_index) {
  if (out_cellstyle_index == nullptr || cell_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  const SgExtendedCatalog catalog = BuildSgExtendedCatalog(result);
  const SgCellRecord* rec = SgAt(catalog.cells, cell_index);
  if (rec == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_cellstyle_index = rec->style_index;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetSquareFirst(
    const RecognitionResult& result,
    int* out_square_index) {
  if (out_square_index == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  const SgExtendedCatalog catalog = BuildSgExtendedCatalog(result);
  if (catalog.squares.empty()) {
    *out_square_index = -1;
    return StatusCode::kInvalidArgument;
  }
  *out_square_index = 0;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetSquareNext(
    const RecognitionResult& result,
    int square_index,
    int* out_square_index) {
  if (out_square_index == nullptr || square_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  const SgExtendedCatalog catalog = BuildSgExtendedCatalog(result);
  const SgSquareRecord* rec = SgAt(catalog.squares, square_index);
  if (rec == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_square_index = rec->next;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetSquareNextInZone(
    const RecognitionResult& result,
    int square_index,
    int* out_square_index) {
  if (out_square_index == nullptr || square_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  const SgExtendedCatalog catalog = BuildSgExtendedCatalog(result);
  const SgSquareRecord* rec = SgAt(catalog.squares, square_index);
  if (rec == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_square_index = rec->next_in_zone;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetSquareZone(
    const RecognitionResult& result,
    int square_index,
    int* out_zone_index) {
  if (out_zone_index == nullptr || square_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  const SgExtendedCatalog catalog = BuildSgExtendedCatalog(result);
  const SgSquareRecord* rec = SgAt(catalog.squares, square_index);
  if (rec == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_zone_index = rec->zone_index;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetSquareCell(
    const RecognitionResult& result,
    int square_index,
    int* out_cell_index) {
  if (out_cell_index == nullptr || square_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  const SgExtendedCatalog catalog = BuildSgExtendedCatalog(result);
  const SgSquareRecord* rec = SgAt(catalog.squares, square_index);
  if (rec == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_cell_index = rec->cell_index;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetSquareRow(
    const RecognitionResult& result,
    int square_index,
    int* out_row_index) {
  if (out_row_index == nullptr || square_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  const SgExtendedCatalog catalog = BuildSgExtendedCatalog(result);
  const SgSquareRecord* rec = SgAt(catalog.squares, square_index);
  if (rec == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_row_index = rec->row;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetSquareCol(
    const RecognitionResult& result,
    int square_index,
    int* out_col_index) {
  if (out_col_index == nullptr || square_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  const SgExtendedCatalog catalog = BuildSgExtendedCatalog(result);
  const SgSquareRecord* rec = SgAt(catalog.squares, square_index);
  if (rec == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_col_index = rec->col;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetSquareCoordinates(
    const RecognitionResult& result,
    int square_index,
    Rect* out_rect) {
  if (out_rect == nullptr || square_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  const SgExtendedCatalog catalog = BuildSgExtendedCatalog(result);
  const SgSquareRecord* rec = SgAt(catalog.squares, square_index);
  if (rec == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_rect = NormalizeRect(rec->bbox);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetLineNextInParag(
    const RecognitionResult& result,
    int line_index,
    int* out_line_index) {
  if (out_line_index == nullptr || line_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  const SgExtendedCatalog catalog = BuildSgExtendedCatalog(result);
  if (line_index >= static_cast<int>(catalog.line_next_in_parag.size())) {
    return StatusCode::kInvalidArgument;
  }
  *out_line_index = catalog.line_next_in_parag[static_cast<size_t>(line_index)];
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetLineParag(
    const RecognitionResult& result,
    int line_index,
    int* out_parag_index) {
  if (out_parag_index == nullptr || line_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  const SgExtendedCatalog catalog = BuildSgExtendedCatalog(result);
  if (line_index >= static_cast<int>(catalog.line_to_parag.size())) {
    return StatusCode::kInvalidArgument;
  }
  *out_parag_index = catalog.line_to_parag[static_cast<size_t>(line_index)];
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetLineNextInRow(
    const RecognitionResult& result,
    int line_index,
    int* out_line_index) {
  if (out_line_index == nullptr || line_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  const SgExtendedCatalog catalog = BuildSgExtendedCatalog(result);
  if (line_index >= static_cast<int>(catalog.line_next_in_row.size())) {
    return StatusCode::kInvalidArgument;
  }
  *out_line_index = catalog.line_next_in_row[static_cast<size_t>(line_index)];
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetLineCell(
    const RecognitionResult& result,
    int line_index,
    int* out_cell_index) {
  if (out_cell_index == nullptr || line_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  const SgExtendedCatalog catalog = BuildSgExtendedCatalog(result);
  if (line_index >= static_cast<int>(catalog.line_to_cell.size())) {
    return StatusCode::kInvalidArgument;
  }
  *out_cell_index = catalog.line_to_cell[static_cast<size_t>(line_index)];
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetLineDubious(
    const RecognitionResult& result,
    int line_index,
    int* out_dubious) {
  if (out_dubious == nullptr || line_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  const SgExtendedCatalog catalog = BuildSgExtendedCatalog(result);
  if (line_index >= static_cast<int>(catalog.line_dubious.size())) {
    return StatusCode::kInvalidArgument;
  }
  *out_dubious = catalog.line_dubious[static_cast<size_t>(line_index)];
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetLineEndpar(
    const RecognitionResult& result,
    int line_index,
    int* out_endpar) {
  if (out_endpar == nullptr || line_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  const SgExtendedCatalog catalog = BuildSgExtendedCatalog(result);
  if (line_index >= static_cast<int>(catalog.line_endpar.size())) {
    return StatusCode::kInvalidArgument;
  }
  *out_endpar = catalog.line_endpar[static_cast<size_t>(line_index)];
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetLineFendpar(
    const RecognitionResult& result,
    int line_index,
    int* out_fendpar) {
  if (out_fendpar == nullptr || line_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  const SgExtendedCatalog catalog = BuildSgExtendedCatalog(result);
  if (line_index >= static_cast<int>(catalog.line_fendpar.size())) {
    return StatusCode::kInvalidArgument;
  }
  *out_fendpar = catalog.line_fendpar[static_cast<size_t>(line_index)];
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetLineFirstBox(
    const RecognitionResult& result,
    int line_index,
    int* out_box_index) {
  if (out_box_index == nullptr || line_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  const SgExtendedCatalog catalog = BuildSgExtendedCatalog(result);
  if (line_index >= static_cast<int>(catalog.line_first_box.size())) {
    return StatusCode::kInvalidArgument;
  }
  *out_box_index = catalog.line_first_box[static_cast<size_t>(line_index)];
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetParagFirstLine(
    const RecognitionResult& result,
    int parag_index,
    int* out_line_index) {
  if (out_line_index == nullptr || parag_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  const SgExtendedCatalog catalog = BuildSgExtendedCatalog(result);
  if (parag_index >= static_cast<int>(catalog.parag_first_line.size())) {
    return StatusCode::kInvalidArgument;
  }
  *out_line_index = catalog.parag_first_line[static_cast<size_t>(parag_index)];
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetWordNpartabs(
    const RecognitionResult& result,
    int word_index,
    int* out_count) {
  if (out_count == nullptr || word_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  const SgExtendedCatalog catalog = BuildSgExtendedCatalog(result);
  if (word_index >= static_cast<int>(catalog.word_npartabs.size())) {
    return StatusCode::kInvalidArgument;
  }
  *out_count = catalog.word_npartabs[static_cast<size_t>(word_index)];
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetWordFirstPartab(
    const RecognitionResult& result,
    int word_index,
    int* out_partab_index) {
  if (out_partab_index == nullptr || word_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  const SgExtendedCatalog catalog = BuildSgExtendedCatalog(result);
  if (word_index >= static_cast<int>(catalog.word_first_partab.size())) {
    return StatusCode::kInvalidArgument;
  }
  *out_partab_index = catalog.word_first_partab[static_cast<size_t>(word_index)];
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetBlobNextInWord(
    const RecognitionResult& result,
    int blob_index,
    int* out_blob_index) {
  return SgGetBlobRightInWord(result, blob_index, out_blob_index);
}

StatusCode Drs15Recognizer::SgGetBlobNbrAlternatives(
    const RecognitionResult& result,
    int blob_index,
    int* out_count) {
  if (out_count == nullptr || blob_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  BlobLocator locator;
  if (!FindBlobLocator(result, blob_index, &locator)) {
    return StatusCode::kInvalidArgument;
  }
  const Blob* blob = GetBlobByLocator(result, locator);
  if (blob == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  if (blob->alternatives.empty()) {
    *out_count = NormalizeSpaces(blob->text).empty() ? 0 : 1;
  } else {
    *out_count = static_cast<int>(blob->alternatives.size());
  }
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetBlobAlternative(
    const RecognitionResult& result,
    int blob_index,
    int alternative_index,
    std::string* out_text,
    float* out_confidence) {
  if (out_text == nullptr || out_confidence == nullptr ||
      blob_index < 0 || alternative_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  BlobLocator locator;
  if (!FindBlobLocator(result, blob_index, &locator)) {
    return StatusCode::kInvalidArgument;
  }
  const Blob* blob = GetBlobByLocator(result, locator);
  if (blob == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  if (blob->alternatives.empty()) {
    if (alternative_index != 0) {
      return StatusCode::kInvalidArgument;
    }
    *out_text = NormalizeSpaces(blob->text);
    *out_confidence = ClampConfidence(blob->confidence);
    return StatusCode::kOk;
  }
  if (alternative_index >= static_cast<int>(blob->alternatives.size())) {
    return StatusCode::kInvalidArgument;
  }
  const TextAlternative& alt = blob->alternatives[static_cast<size_t>(alternative_index)];
  *out_text = alt.text;
  *out_confidence = ClampConfidence(alt.confidence);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgReadNbrAlternatives(
    const RecognitionResult& result,
    int blob_index,
    int* out_count) {
  return SgGetBlobNbrAlternatives(result, blob_index, out_count);
}

StatusCode Drs15Recognizer::SgReadAlternative(
    const RecognitionResult& result,
    int blob_index,
    int alternative_index,
    std::string* out_text,
    float* out_confidence) {
  return SgGetBlobAlternative(result, blob_index, alternative_index, out_text, out_confidence);
}

StatusCode Drs15Recognizer::SgGetBlobFirstBlobcleanup(
    const RecognitionResult& result,
    int blob_index,
    int* out_blobcleanup_index) {
  if (out_blobcleanup_index == nullptr || blob_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  const SgExtendedCatalog catalog = BuildSgExtendedCatalog(result);
  if (blob_index >= static_cast<int>(catalog.blob_first_cleanup.size())) {
    return StatusCode::kInvalidArgument;
  }
  *out_blobcleanup_index = catalog.blob_first_cleanup[static_cast<size_t>(blob_index)];
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetBlobcleanupNextInBlob(
    const RecognitionResult& result,
    int blobcleanup_index,
    int* out_blobcleanup_index) {
  if (out_blobcleanup_index == nullptr || blobcleanup_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  const SgExtendedCatalog catalog = BuildSgExtendedCatalog(result);
  const SgBlobcleanupRecord* rec = SgAt(catalog.blobcleanups, blobcleanup_index);
  if (rec == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_blobcleanup_index = rec->next_in_blob;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetBlobcleanupCoordinates(
    const RecognitionResult& result,
    int blobcleanup_index,
    Rect* out_rect) {
  if (out_rect == nullptr || blobcleanup_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  const SgExtendedCatalog catalog = BuildSgExtendedCatalog(result);
  const SgBlobcleanupRecord* rec = SgAt(catalog.blobcleanups, blobcleanup_index);
  if (rec == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_rect = NormalizeRect(rec->bbox);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetBoxNextInLine(
    const RecognitionResult& result,
    int box_index,
    int* out_box_index) {
  if (out_box_index == nullptr || box_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  const SgExtendedCatalog catalog = BuildSgExtendedCatalog(result);
  const SgBoxRecord* rec = SgAt(catalog.boxes, box_index);
  if (rec == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_box_index = rec->next_in_line;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetBoxIsUnderline(
    const RecognitionResult& result,
    int box_index,
    int* out_underline) {
  if (out_underline == nullptr || box_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  const SgExtendedCatalog catalog = BuildSgExtendedCatalog(result);
  const SgBoxRecord* rec = SgAt(catalog.boxes, box_index);
  if (rec == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_underline = rec->underline;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetBoxIsDropcap(
    const RecognitionResult& result,
    int box_index,
    int* out_dropcap) {
  if (out_dropcap == nullptr || box_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  const SgExtendedCatalog catalog = BuildSgExtendedCatalog(result);
  const SgBoxRecord* rec = SgAt(catalog.boxes, box_index);
  if (rec == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_dropcap = rec->dropcap;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetBoxIsInverted(
    const RecognitionResult& result,
    int box_index,
    int* out_inverted) {
  if (out_inverted == nullptr || box_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  const SgExtendedCatalog catalog = BuildSgExtendedCatalog(result);
  const SgBoxRecord* rec = SgAt(catalog.boxes, box_index);
  if (rec == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_inverted = rec->inverted;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetBoxCoordinates(
    const RecognitionResult& result,
    int box_index,
    Rect* out_rect) {
  if (out_rect == nullptr || box_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  const SgExtendedCatalog catalog = BuildSgExtendedCatalog(result);
  const SgBoxRecord* rec = SgAt(catalog.boxes, box_index);
  if (rec == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_rect = NormalizeRect(rec->bbox);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetNumberOfShapes(
    const RecognitionResult& result,
    int* out_count) {
  if (out_count == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  const SgExtendedCatalog catalog = BuildSgExtendedCatalog(result);
  *out_count = static_cast<int>(catalog.shapes.size());
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetGshapeFirst(
    const RecognitionResult& result,
    int* out_shape_index) {
  if (out_shape_index == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  const SgExtendedCatalog catalog = BuildSgExtendedCatalog(result);
  if (catalog.shapes.empty()) {
    *out_shape_index = -1;
    return StatusCode::kInvalidArgument;
  }
  *out_shape_index = 0;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetGshapeNext(
    const RecognitionResult& result,
    int shape_index,
    int* out_shape_index) {
  if (out_shape_index == nullptr || shape_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  const SgExtendedCatalog catalog = BuildSgExtendedCatalog(result);
  const SgShapeRecord* rec = SgAt(catalog.shapes, shape_index);
  if (rec == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_shape_index = rec->next;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetGshapeType(
    const RecognitionResult& result,
    int shape_index,
    int* out_shape_type) {
  if (out_shape_type == nullptr || shape_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  const SgExtendedCatalog catalog = BuildSgExtendedCatalog(result);
  const SgShapeRecord* rec = SgAt(catalog.shapes, shape_index);
  if (rec == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_shape_type = rec->type;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetGshapeCenter(
    const RecognitionResult& result,
    int shape_index,
    int* out_x,
    int* out_y) {
  if (out_x == nullptr || out_y == nullptr || shape_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  const SgExtendedCatalog catalog = BuildSgExtendedCatalog(result);
  const SgShapeRecord* rec = SgAt(catalog.shapes, shape_index);
  if (rec == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_x = rec->center_x;
  *out_y = rec->center_y;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetGshapeDim(
    const RecognitionResult& result,
    int shape_index,
    int* out_width,
    int* out_height) {
  if (out_width == nullptr || out_height == nullptr || shape_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  const SgExtendedCatalog catalog = BuildSgExtendedCatalog(result);
  const SgShapeRecord* rec = SgAt(catalog.shapes, shape_index);
  if (rec == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_width = rec->dim_w;
  *out_height = rec->dim_h;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetGshapeSkew(
    const RecognitionResult& result,
    int shape_index,
    int* out_skew_num,
    int* out_skew_den) {
  if (out_skew_num == nullptr || out_skew_den == nullptr || shape_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  const SgExtendedCatalog catalog = BuildSgExtendedCatalog(result);
  const SgShapeRecord* rec = SgAt(catalog.shapes, shape_index);
  if (rec == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_skew_num = rec->skew_num;
  *out_skew_den = rec->skew_den;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetGshapeColor(
    const RecognitionResult& result,
    int shape_index,
    int* out_color_index) {
  if (out_color_index == nullptr || shape_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  const SgExtendedCatalog catalog = BuildSgExtendedCatalog(result);
  const SgShapeRecord* rec = SgAt(catalog.shapes, shape_index);
  if (rec == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_color_index = rec->color_index;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetGshapeCoordinates(
    const RecognitionResult& result,
    int shape_index,
    Rect* out_rect) {
  if (out_rect == nullptr || shape_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  const SgExtendedCatalog catalog = BuildSgExtendedCatalog(result);
  const SgShapeRecord* rec = SgAt(catalog.shapes, shape_index);
  if (rec == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_rect = NormalizeRect(rec->bbox);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetBarcodeDecode(
    const RecognitionResult& result,
    int zone_index,
    std::string* out_decode) {
  if (out_decode == nullptr || zone_index < 0 ||
      zone_index >= static_cast<int>(result.zones.size())) {
    return StatusCode::kInvalidArgument;
  }
  const Zone& zone = result.zones[static_cast<size_t>(zone_index)];
  if (zone.zone_type != ZoneType::kBarcode) {
    out_decode->clear();
    return StatusCode::kOk;
  }
  *out_decode = BuildZoneText(zone);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgGetBarcodeFont(
    const RecognitionResult& result,
    int zone_index,
    int* out_font_index) {
  if (out_font_index == nullptr || zone_index < 0 ||
      zone_index >= static_cast<int>(result.zones.size())) {
    return StatusCode::kInvalidArgument;
  }
  int global_blob = 0;
  for (size_t zi = 0; zi < result.zones.size(); ++zi) {
    const Zone& zone = result.zones[zi];
    for (const Line& line : zone.lines) {
      for (const Word& word : line.words) {
        for (const Blob& blob : word.blobs) {
          (void)blob;
          if (static_cast<int>(zi) == zone_index) {
            return SgGetBlobFont(result, global_blob, out_font_index);
          }
          ++global_blob;
        }
      }
    }
  }
  *out_font_index = 0;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgReadNumber(
    const RecognitionResult& result,
    int blob_index,
    uint16_t* out_number) {
  if (out_number == nullptr || blob_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  BlobLocator locator;
  if (!FindBlobLocator(result, blob_index, &locator)) {
    return StatusCode::kInvalidArgument;
  }
  const Blob* blob = GetBlobByLocator(result, locator);
  if (blob == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_number = EncodeBlobNumber(*blob);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgWriteWeight(
    RecognitionResult* io_result,
    int blob_index,
    uint8_t weight) {
  if (io_result == nullptr || blob_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  BlobLocator locator;
  if (!FindBlobLocator(*io_result, blob_index, &locator)) {
    return StatusCode::kInvalidArgument;
  }
  Blob* blob = GetBlobByLocator(io_result, locator);
  if (blob == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  blob->confidence = ClampConfidence(static_cast<float>(weight) / 255.0f);
  for (TextAlternative& alt : blob->alternatives) {
    if (alt.text == kSgUnderlineMarker) {
      continue;
    }
    alt.confidence = ClampConfidence(alt.confidence);
  }
  RecomputeWordAndLineAndResult(io_result, locator.zone_index, locator.line_index, locator.word_index);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgAddLinks(
    RecognitionResult* io_result,
    const RecognitionOptions& options) {
  if (io_result == nullptr) {
    return StatusCode::kInvalidArgument;
  }

  for (Zone& zone : io_result->zones) {
    SortLinesInZone(&zone);
    for (Line& line : zone.lines) {
      SortWordsLeftToRight(&line);
      RecomputeLineGeometryAndText(&line);
    }
    FillZoneText(&zone, nullptr);
  }
  if (io_result->zones.size() > 1) {
    SortZonesInReadingOrder(&io_result->zones, options);
  }

  int global_line = 0;
  int global_word = 0;
  for (size_t zi = 0; zi < io_result->zones.size(); ++zi) {
    Zone& zone = io_result->zones[zi];
    zone.zone_order = static_cast<int>(zi);
    for (Line& line : zone.lines) {
      line.line_id = global_line++;
      for (Word& word : line.words) {
        word.line_id = line.line_id;
        word.word_id = global_word++;
      }
    }
  }
  ApplyZoneSignificationAndType(io_result, options);
  RecomputeCounters(io_result);
  BuildResultText(io_result);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgNewSection(
    RecognitionResult* io_result,
    const Rect& section_rect,
    int* out_section_index) {
  if (io_result == nullptr || !IsValidRect(section_rect)) {
    return StatusCode::kInvalidArgument;
  }

  Zone zone;
  zone.zone_type = ZoneType::kText;
  zone.zone_order = static_cast<int>(io_result->zones.size());
  zone.bbox = NormalizeRect(section_rect);

  Blob blob;
  blob.bbox = Rect{zone.bbox.x + 1, zone.bbox.y + 1, std::max(1, zone.bbox.width / 8),
                   std::max(1, zone.bbox.height / 2)};
  blob.area = std::max(1, blob.bbox.width * blob.bbox.height);
  blob.text = "?";
  blob.confidence = 0.10f;
  Word word;
  word.bbox = blob.bbox;
  word.text = "?";
  word.confidence = 0.10f;
  word.blobs.push_back(blob);
  Line line;
  line.bbox = blob.bbox;
  line.text = "?";
  line.confidence = 0.10f;
  line.words.push_back(word);
  zone.lines.push_back(line);

  io_result->zones.push_back(zone);
  const RecognitionOptions default_options;
  SgAddLinks(io_result, default_options);

  if (out_section_index != nullptr) {
    const int new_zone_index = static_cast<int>(io_result->zones.size()) - 1;
    const LayoutView view = BuildLayoutView(*io_result);
    if (new_zone_index >= 0 && new_zone_index < static_cast<int>(view.zone_to_section.size())) {
      *out_section_index = view.zone_to_section[static_cast<size_t>(new_zone_index)];
    } else {
      *out_section_index = FindBestSectionForRect(view, section_rect);
    }
  }
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgNewColumn(
    RecognitionResult* io_result,
    int section_index,
    const Rect& column_rect,
    int* out_column_index) {
  return SgAddColumnInSection(io_result, section_index, column_rect, out_column_index);
}

StatusCode Drs15Recognizer::SgAddColumnInSection(
    RecognitionResult* io_result,
    int section_index,
    const Rect& column_rect,
    int* out_column_index) {
  if (io_result == nullptr || section_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  const LayoutView before = BuildLayoutView(*io_result);
  const LayoutSectionRecord* section = GetSectionByIndex(before, section_index);
  if (section == nullptr || section->zone_indexes.empty() || !IsValidRect(section->bbox)) {
    return StatusCode::kInvalidArgument;
  }

  Rect target = column_rect;
  if (!IsValidRect(target)) {
    const int inferred_columns = std::max(1, static_cast<int>(section->column_indexes.size()));
    const int width = std::max(1, section->bbox.width / (inferred_columns + 1));
    target = Rect{
        section->bbox.x + section->bbox.width - width,
        section->bbox.y,
        width,
        section->bbox.height};
  } else {
    target = IntersectRect(target, section->bbox);
    if (!IsValidRect(target)) {
      target = Rect{
          section->bbox.x + std::max(1, section->bbox.width / 2),
          section->bbox.y,
          std::max(1, section->bbox.width / 2),
          section->bbox.height};
    }
  }

  std::vector<int> sorted = section->zone_indexes;
  std::sort(sorted.begin(), sorted.end(), [&](int lhs, int rhs) {
    const Rect& a = io_result->zones[static_cast<size_t>(lhs)].bbox;
    const Rect& b = io_result->zones[static_cast<size_t>(rhs)].bbox;
    return RectCenterX(a) > RectCenterX(b);
  });
  const int move_count = std::max(1, static_cast<int>(sorted.size()) / 2);
  for (int i = 0; i < move_count && i < static_cast<int>(sorted.size()); ++i) {
    const int zone_index = sorted[static_cast<size_t>(i)];
    if (zone_index < 0 || zone_index >= static_cast<int>(io_result->zones.size())) {
      continue;
    }
    TransformZoneToFrame(&io_result->zones[static_cast<size_t>(zone_index)], section->bbox, target);
  }

  const RecognitionOptions default_options;
  SgAddLinks(io_result, default_options);
  if (out_column_index != nullptr) {
    const LayoutView after = BuildLayoutView(*io_result);
    *out_column_index = FindBestColumnForRect(after, target);
  }
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgAddZoneInSection(
    RecognitionResult* io_result,
    int section_index,
    int zone_index) {
  if (io_result == nullptr || section_index < 0 || zone_index < 0 ||
      zone_index >= static_cast<int>(io_result->zones.size())) {
    return StatusCode::kInvalidArgument;
  }
  const LayoutView view = BuildLayoutView(*io_result);
  const LayoutSectionRecord* section = GetSectionByIndex(view, section_index);
  if (section == nullptr || !IsValidRect(section->bbox)) {
    return StatusCode::kInvalidArgument;
  }

  Zone& zone = io_result->zones[static_cast<size_t>(zone_index)];
  Rect target = zone.bbox;
  target.width = std::min(target.width, std::max(1, section->bbox.width));
  target.height = std::min(target.height, std::max(1, section->bbox.height));
  target.x = section->bbox.x + std::max(0, (section->bbox.width - target.width) / 8);
  target.y = section->bbox.y + std::max(0, (section->bbox.height - target.height) / 2);
  TransformZoneToFrame(&zone, zone.bbox, target);

  const RecognitionOptions default_options;
  SgAddLinks(io_result, default_options);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgAddZoneInColumn(
    RecognitionResult* io_result,
    int column_index,
    int zone_index) {
  if (io_result == nullptr || column_index < 0 || zone_index < 0 ||
      zone_index >= static_cast<int>(io_result->zones.size())) {
    return StatusCode::kInvalidArgument;
  }
  const LayoutView view = BuildLayoutView(*io_result);
  const LayoutColumnRecord* column = GetColumnByIndex(view, column_index);
  if (column == nullptr || !IsValidRect(column->bbox)) {
    return StatusCode::kInvalidArgument;
  }

  Zone& zone = io_result->zones[static_cast<size_t>(zone_index)];
  Rect target = zone.bbox;
  target.width = std::min(target.width, std::max(1, column->bbox.width));
  target.height = std::min(target.height, std::max(1, column->bbox.height));
  target.x = column->bbox.x + std::max(0, (column->bbox.width - target.width) / 2);
  target.y = column->bbox.y + std::max(0, (column->bbox.height - target.height) / 2);
  TransformZoneToFrame(&zone, zone.bbox, target);

  const RecognitionOptions default_options;
  SgAddLinks(io_result, default_options);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgSetSectionCoordinates(
    RecognitionResult* io_result,
    int section_index,
    const Rect& section_rect) {
  if (io_result == nullptr || section_index < 0 || !IsValidRect(section_rect)) {
    return StatusCode::kInvalidArgument;
  }
  const LayoutView view = BuildLayoutView(*io_result);
  const LayoutSectionRecord* section = GetSectionByIndex(view, section_index);
  if (section == nullptr || !IsValidRect(section->bbox)) {
    return StatusCode::kInvalidArgument;
  }
  for (int zone_index : section->zone_indexes) {
    if (zone_index < 0 || zone_index >= static_cast<int>(io_result->zones.size())) {
      continue;
    }
    TransformZoneToFrame(&io_result->zones[static_cast<size_t>(zone_index)], section->bbox, section_rect);
  }
  const RecognitionOptions default_options;
  SgAddLinks(io_result, default_options);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgSetColumnCoordinates(
    RecognitionResult* io_result,
    int column_index,
    const Rect& column_rect) {
  if (io_result == nullptr || column_index < 0 || !IsValidRect(column_rect)) {
    return StatusCode::kInvalidArgument;
  }
  const LayoutView view = BuildLayoutView(*io_result);
  const LayoutColumnRecord* column = GetColumnByIndex(view, column_index);
  if (column == nullptr || !IsValidRect(column->bbox)) {
    return StatusCode::kInvalidArgument;
  }
  for (int zone_index : column->zone_indexes) {
    if (zone_index < 0 || zone_index >= static_cast<int>(io_result->zones.size())) {
      continue;
    }
    TransformZoneToFrame(&io_result->zones[static_cast<size_t>(zone_index)], column->bbox, column_rect);
  }
  const RecognitionOptions default_options;
  SgAddLinks(io_result, default_options);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgSetSectionLineBetween(
    RecognitionResult* io_result,
    int section_index,
    int line_between) {
  if (io_result == nullptr || section_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  const LayoutView view = BuildLayoutView(*io_result);
  const LayoutSectionRecord* section = GetSectionByIndex(view, section_index);
  if (section == nullptr || !IsValidRect(section->bbox) || section->zone_indexes.empty()) {
    return StatusCode::kInvalidArgument;
  }

  std::vector<int> zone_indexes = section->zone_indexes;
  std::sort(zone_indexes.begin(), zone_indexes.end(), [&](int lhs, int rhs) {
    const Rect& a = io_result->zones[static_cast<size_t>(lhs)].bbox;
    const Rect& b = io_result->zones[static_cast<size_t>(rhs)].bbox;
    return RectCenterX(a) < RectCenterX(b);
  });

  if (line_between > 0 && zone_indexes.size() > 1) {
    Rect left = section->bbox;
    Rect right = section->bbox;
    left.width = std::max(1, section->bbox.width / 2);
    right.x = section->bbox.x + left.width;
    right.width = std::max(1, section->bbox.width - left.width);
    const size_t split = zone_indexes.size() / 2;
    for (size_t i = 0; i < zone_indexes.size(); ++i) {
      const int zone_index = zone_indexes[i];
      if (zone_index < 0 || zone_index >= static_cast<int>(io_result->zones.size())) {
        continue;
      }
      TransformZoneToFrame(
          &io_result->zones[static_cast<size_t>(zone_index)],
          section->bbox,
          (i < split) ? left : right);
    }
  } else {
    const Rect center = section->bbox;
    for (int zone_index : zone_indexes) {
      if (zone_index < 0 || zone_index >= static_cast<int>(io_result->zones.size())) {
        continue;
      }
      TransformZoneToFrame(&io_result->zones[static_cast<size_t>(zone_index)], section->bbox, center);
    }
  }

  const RecognitionOptions default_options;
  SgAddLinks(io_result, default_options);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgConcatenateLines(
    RecognitionResult* io_result,
    int zone_index,
    int first_line_index,
    int second_line_index) {
  if (io_result == nullptr || zone_index < 0 || first_line_index < 0 ||
      second_line_index < 0 || zone_index >= static_cast<int>(io_result->zones.size())) {
    return StatusCode::kInvalidArgument;
  }
  Zone& zone = io_result->zones[static_cast<size_t>(zone_index)];
  if (first_line_index == second_line_index ||
      first_line_index >= static_cast<int>(zone.lines.size()) ||
      second_line_index >= static_cast<int>(zone.lines.size())) {
    return StatusCode::kInvalidArgument;
  }
  if (second_line_index < first_line_index) {
    std::swap(first_line_index, second_line_index);
  }

  Line& dst = zone.lines[static_cast<size_t>(first_line_index)];
  Line& src = zone.lines[static_cast<size_t>(second_line_index)];
  dst.words.insert(dst.words.end(), src.words.begin(), src.words.end());
  SortWordsLeftToRight(&dst);
  RecomputeLineGeometryAndText(&dst);
  zone.lines.erase(zone.lines.begin() + second_line_index);
  RefreshResultGeometryAndText(io_result);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgAddUnderline(
    RecognitionResult* io_result,
    int zone_index,
    int line_index,
    int word_start_index,
    int word_end_index) {
  if (io_result == nullptr || zone_index < 0 || line_index < 0 ||
      word_start_index < 0 || word_end_index < word_start_index ||
      zone_index >= static_cast<int>(io_result->zones.size())) {
    return StatusCode::kInvalidArgument;
  }
  Zone& zone = io_result->zones[static_cast<size_t>(zone_index)];
  if (line_index >= static_cast<int>(zone.lines.size())) {
    return StatusCode::kInvalidArgument;
  }
  Line& line = zone.lines[static_cast<size_t>(line_index)];
  if (word_end_index >= static_cast<int>(line.words.size())) {
    return StatusCode::kInvalidArgument;
  }

  for (int wi = word_start_index; wi <= word_end_index; ++wi) {
    Word& word = line.words[static_cast<size_t>(wi)];
    if (word.blobs.empty()) {
      Blob marker;
      marker.bbox = NormalizeRect(word.bbox);
      marker.area = std::max(1, marker.bbox.width * marker.bbox.height / 8);
      marker.text = "_";
      marker.confidence = ClampConfidence(word.confidence);
      MarkBlobUnderline(&marker);
      word.blobs.push_back(marker);
    } else {
      for (Blob& blob : word.blobs) {
        MarkBlobUnderline(&blob);
      }
    }
  }

  RefreshZoneGeometryAndText(&zone);
  RecomputeCounters(io_result);
  BuildResultText(io_result);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgAddBoxInBlock(
    RecognitionResult* io_result,
    int zone_index,
    int line_index,
    const Rect& box_rect,
    int* out_blob_index) {
  if (io_result == nullptr || zone_index < 0 || line_index < 0 ||
      zone_index >= static_cast<int>(io_result->zones.size()) ||
      !IsValidRect(box_rect)) {
    return StatusCode::kInvalidArgument;
  }
  Zone& zone = io_result->zones[static_cast<size_t>(zone_index)];
  if (line_index >= static_cast<int>(zone.lines.size())) {
    return StatusCode::kInvalidArgument;
  }
  Line& line = zone.lines[static_cast<size_t>(line_index)];
  if (line.words.empty()) {
    Word fresh;
    fresh.bbox = NormalizeRect(box_rect);
    fresh.text = "_";
    fresh.confidence = 0.5f;
    line.words.push_back(fresh);
  }

  int target_word_index = 0;
  float best_overlap = -1.0f;
  for (size_t wi = 0; wi < line.words.size(); ++wi) {
    const float overlap = HorizontalOverlapRatio(line.words[wi].bbox, box_rect);
    if (overlap > best_overlap) {
      best_overlap = overlap;
      target_word_index = static_cast<int>(wi);
    }
  }

  Word& target_word = line.words[static_cast<size_t>(target_word_index)];
  Blob added;
  added.bbox = NormalizeRect(box_rect);
  added.area = std::max(1, added.bbox.width * added.bbox.height);
  added.text = "_";
  added.confidence = 0.5f;
  target_word.blobs.push_back(added);

  const int new_blob_in_word = static_cast<int>(target_word.blobs.size()) - 1;
  RecomputeWordAndLineAndResult(io_result, zone_index, line_index, target_word_index);

  if (out_blob_index != nullptr) {
    BlobLocator locator;
    locator.zone_index = zone_index;
    locator.line_index = line_index;
    locator.word_index = target_word_index;
    locator.blob_index = new_blob_in_word;
    locator.global_line_index = GlobalLineIndexForLocator(
        *io_result,
        LineLocator{zone_index, line_index});
    locator.global_word_index = GlobalWordIndexForLocator(
        *io_result,
        WordLocator{zone_index, line_index, target_word_index, locator.global_line_index});
    *out_blob_index = GlobalBlobIndexForLocator(*io_result, locator);
  }
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgFreeBox(
    RecognitionResult* io_result,
    int blob_index) {
  if (io_result == nullptr || blob_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  BlobLocator locator;
  if (!FindBlobLocator(*io_result, blob_index, &locator)) {
    return StatusCode::kInvalidArgument;
  }
  Zone& zone = io_result->zones[static_cast<size_t>(locator.zone_index)];
  Line& line = zone.lines[static_cast<size_t>(locator.line_index)];
  Word& word = line.words[static_cast<size_t>(locator.word_index)];
  if (locator.blob_index < 0 || locator.blob_index >= static_cast<int>(word.blobs.size())) {
    return StatusCode::kInvalidArgument;
  }
  word.blobs.erase(word.blobs.begin() + locator.blob_index);
  if (word.blobs.empty()) {
    line.words.erase(line.words.begin() + locator.word_index);
  }
  if (line.words.empty()) {
    zone.lines.erase(zone.lines.begin() + locator.line_index);
  }
  if (zone.lines.empty()) {
    io_result->zones.erase(io_result->zones.begin() + locator.zone_index);
  }
  RefreshResultGeometryAndText(io_result);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgBidi(
    RecognitionResult* io_result,
    int zone_index) {
  if (io_result == nullptr || zone_index < 0 ||
      zone_index >= static_cast<int>(io_result->zones.size())) {
    return StatusCode::kInvalidArgument;
  }
  Zone& zone = io_result->zones[static_cast<size_t>(zone_index)];
  for (Line& line : zone.lines) {
    if (!LineLooksRtl(line)) {
      continue;
    }
    std::reverse(line.words.begin(), line.words.end());
    for (Word& word : line.words) {
      std::reverse(word.blobs.begin(), word.blobs.end());
      word.text = BuildWordTextFromBlobs(word.blobs);
    }
    RecomputeLineGeometryAndText(&line);
  }
  RefreshZoneGeometryAndText(&zone);
  RecomputeCounters(io_result);
  BuildResultText(io_result);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgFlipLines(
    RecognitionResult* io_result,
    int page_width,
    int page_height) {
  if (io_result == nullptr || page_width <= 0 || page_height <= 0) {
    return StatusCode::kInvalidArgument;
  }
  for (Zone& zone : io_result->zones) {
    zone.bbox = MirrorRect(zone.bbox, page_width, page_height, true, true);
    for (Line& line : zone.lines) {
      line.bbox = MirrorRect(line.bbox, page_width, page_height, true, true);
      for (Word& word : line.words) {
        word.bbox = MirrorRect(word.bbox, page_width, page_height, true, true);
        for (Blob& blob : word.blobs) {
          blob.bbox = MirrorRect(blob.bbox, page_width, page_height, true, true);
        }
      }
    }
    SortLinesInZone(&zone);
  }
  RefreshResultGeometryAndText(io_result);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgFlipBoxes(
    RecognitionResult* io_result,
    int page_width,
    int page_height) {
  if (io_result == nullptr || page_width <= 0 || page_height <= 0) {
    return StatusCode::kInvalidArgument;
  }
  for (Zone& zone : io_result->zones) {
    for (Line& line : zone.lines) {
      for (Word& word : line.words) {
        for (Blob& blob : word.blobs) {
          blob.bbox = MirrorRect(blob.bbox, page_width, page_height, true, true);
        }
      }
    }
  }
  RefreshResultGeometryAndText(io_result);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgFlipCells(
    RecognitionResult* io_result,
    int page_width,
    int page_height) {
  if (io_result == nullptr || page_width <= 0 || page_height <= 0) {
    return StatusCode::kInvalidArgument;
  }
  for (Zone& zone : io_result->zones) {
    for (Line& line : zone.lines) {
      std::reverse(line.words.begin(), line.words.end());
      for (Word& word : line.words) {
        word.bbox = MirrorRect(word.bbox, page_width, page_height, true, false);
        for (Blob& blob : word.blobs) {
          blob.bbox = MirrorRect(blob.bbox, page_width, page_height, true, false);
        }
      }
      RecomputeLineGeometryAndText(&line);
    }
  }
  RefreshResultGeometryAndText(io_result);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgFlipRows(
    RecognitionResult* io_result,
    int page_width,
    int page_height) {
  if (io_result == nullptr || page_width <= 0 || page_height <= 0) {
    return StatusCode::kInvalidArgument;
  }
  for (Zone& zone : io_result->zones) {
    std::reverse(zone.lines.begin(), zone.lines.end());
    for (Line& line : zone.lines) {
      line.bbox = MirrorRect(line.bbox, page_width, page_height, false, true);
      for (Word& word : line.words) {
        word.bbox = MirrorRect(word.bbox, page_width, page_height, false, true);
        for (Blob& blob : word.blobs) {
          blob.bbox = MirrorRect(blob.bbox, page_width, page_height, false, true);
        }
      }
      RecomputeLineGeometryAndText(&line);
    }
  }
  RefreshResultGeometryAndText(io_result);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgFlipBlocks(
    RecognitionResult* io_result,
    int page_width,
    int page_height) {
  if (io_result == nullptr || page_width <= 0 || page_height <= 0) {
    return StatusCode::kInvalidArgument;
  }
  std::reverse(io_result->zones.begin(), io_result->zones.end());
  for (Zone& zone : io_result->zones) {
    zone.bbox = MirrorRect(zone.bbox, page_width, page_height, true, true);
    for (Line& line : zone.lines) {
      line.bbox = MirrorRect(line.bbox, page_width, page_height, true, true);
      for (Word& word : line.words) {
        word.bbox = MirrorRect(word.bbox, page_width, page_height, true, true);
        for (Blob& blob : word.blobs) {
          blob.bbox = MirrorRect(blob.bbox, page_width, page_height, true, true);
        }
      }
    }
  }
  const RecognitionOptions default_options;
  SgAddLinks(io_result, default_options);
  RefreshResultGeometryAndText(io_result);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgDeskewZone(
    RecognitionResult* io_result,
    int zone_index,
    int skew_num,
    int skew_den) {
  if (io_result == nullptr || zone_index < 0 || skew_den == 0 ||
      zone_index >= static_cast<int>(io_result->zones.size())) {
    return StatusCode::kInvalidArgument;
  }
  Zone& zone = io_result->zones[static_cast<size_t>(zone_index)];
  const int origin_y = RectCenterY(zone.bbox);
  zone.bbox = ShearRectX(zone.bbox, skew_num, skew_den, origin_y);
  for (Line& line : zone.lines) {
    line.bbox = ShearRectX(line.bbox, skew_num, skew_den, origin_y);
    for (Word& word : line.words) {
      word.bbox = ShearRectX(word.bbox, skew_num, skew_den, origin_y);
      for (Blob& blob : word.blobs) {
        blob.bbox = ShearRectX(blob.bbox, skew_num, skew_den, origin_y);
      }
    }
  }
  RefreshZoneGeometryAndText(&zone);
  RecomputeCounters(io_result);
  BuildResultText(io_result);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgDeskewBoxes(
    RecognitionResult* io_result,
    int skew_num,
    int skew_den) {
  if (io_result == nullptr || skew_den == 0) {
    return StatusCode::kInvalidArgument;
  }
  Rect page_bbox;
  for (const Zone& zone : io_result->zones) {
    page_bbox = UnionRect(page_bbox, zone.bbox);
  }
  const int origin_y = RectCenterY(page_bbox);
  for (Zone& zone : io_result->zones) {
    for (Line& line : zone.lines) {
      for (Word& word : line.words) {
        for (Blob& blob : word.blobs) {
          blob.bbox = ShearRectX(blob.bbox, skew_num, skew_den, origin_y);
        }
      }
    }
  }
  RefreshResultGeometryAndText(io_result);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgDeskewBox(
    RecognitionResult* io_result,
    int blob_index,
    int skew_num,
    int skew_den) {
  if (io_result == nullptr || blob_index < 0 || skew_den == 0) {
    return StatusCode::kInvalidArgument;
  }
  BlobLocator locator;
  if (!FindBlobLocator(*io_result, blob_index, &locator)) {
    return StatusCode::kInvalidArgument;
  }
  Zone& zone = io_result->zones[static_cast<size_t>(locator.zone_index)];
  const int origin_y = RectCenterY(zone.bbox);
  Blob* blob = GetBlobByLocator(io_result, locator);
  if (blob == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  blob->bbox = ShearRectX(blob->bbox, skew_num, skew_den, origin_y);
  RecomputeWordAndLineAndResult(io_result, locator.zone_index, locator.line_index, locator.word_index);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgDivide(
    RecognitionResult* io_result,
    const RecognitionOptions& options) {
  if (io_result == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  for (Zone& zone : io_result->zones) {
    for (Line& line : zone.lines) {
      for (Word& word : line.words) {
        DivideWideBlobsInWord(&word, options);
        RecomputeWordGeometryAndText(&word);
      }
      RecomputeLineGeometryAndText(&line);
    }
  }
  RefreshResultGeometryAndText(io_result);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgCleanup(
    RecognitionResult* io_result,
    const RecognitionOptions& options) {
  if (io_result == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  for (Zone& zone : io_result->zones) {
    for (Line& line : zone.lines) {
      for (Word& word : line.words) {
        CleanupWordBlobs(&word, options);
        RecomputeWordGeometryAndText(&word);
      }
      line.words.erase(
          std::remove_if(line.words.begin(), line.words.end(), [](const Word& word) {
            return word.blobs.empty();
          }),
          line.words.end());
      RecomputeLineGeometryAndText(&line);
    }
    zone.lines.erase(
        std::remove_if(zone.lines.begin(), zone.lines.end(), [](const Line& line) {
          return line.words.empty();
        }),
        zone.lines.end());
  }
  io_result->zones.erase(
      std::remove_if(io_result->zones.begin(), io_result->zones.end(), [](const Zone& zone) {
        return zone.lines.empty();
      }),
      io_result->zones.end());
  RefreshResultGeometryAndText(io_result);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgBlobcleanup(
    RecognitionResult* io_result,
    const RecognitionOptions& options,
    int* out_cleaned_blobs) {
  if (io_result == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  int removed = 0;
  for (Zone& zone : io_result->zones) {
    for (Line& line : zone.lines) {
      for (Word& word : line.words) {
        removed += ExtractBlobcleanupCandidates(&word, options);
      }
      line.words.erase(
          std::remove_if(line.words.begin(), line.words.end(), [](const Word& word) {
            return word.blobs.empty();
          }),
          line.words.end());
    }
    zone.lines.erase(
        std::remove_if(zone.lines.begin(), zone.lines.end(), [](const Line& line) {
          return line.words.empty();
        }),
        zone.lines.end());
  }
  io_result->zones.erase(
      std::remove_if(io_result->zones.begin(), io_result->zones.end(), [](const Zone& zone) {
        return zone.lines.empty();
      }),
      io_result->zones.end());
  if (out_cleaned_blobs != nullptr) {
    *out_cleaned_blobs = removed;
  }
  RefreshResultGeometryAndText(io_result);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgCleanupXtract(
    RecognitionResult* io_result,
    const RecognitionOptions& options,
    int* out_extracted_blobs) {
  if (io_result == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  int removed = 0;
  for (Zone& zone : io_result->zones) {
    for (Line& line : zone.lines) {
      for (Word& word : line.words) {
        const int baseline_candidates = CountBlobcleanupCandidates(word, options);
        removed += ExtractBlobcleanupCandidates(&word, options);
        if (baseline_candidates > 0 && !word.blobs.empty()) {
          // Keep at least one representative for legacy-style conservative extraction.
          word.blobs.front().confidence = std::max(
              word.blobs.front().confidence,
              ClampConfidence(options.cleanup_min_blob_confidence));
        }
      }
      line.words.erase(
          std::remove_if(line.words.begin(), line.words.end(), [](const Word& word) {
            return word.blobs.empty();
          }),
          line.words.end());
    }
    zone.lines.erase(
        std::remove_if(zone.lines.begin(), zone.lines.end(), [](const Line& line) {
          return line.words.empty();
        }),
        zone.lines.end());
  }
  io_result->zones.erase(
      std::remove_if(io_result->zones.begin(), io_result->zones.end(), [](const Zone& zone) {
        return zone.lines.empty();
      }),
      io_result->zones.end());
  if (out_extracted_blobs != nullptr) {
    *out_extracted_blobs = removed;
  }
  RefreshResultGeometryAndText(io_result);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgFindPitch(
    const RecognitionResult& result,
    int line_index,
    int* out_pitch) {
  if (out_pitch == nullptr || line_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  LineLocator locator;
  if (!FindLineLocator(result, line_index, &locator)) {
    return StatusCode::kInvalidArgument;
  }
  const Line* line = GetLineByLocator(result, locator);
  if (line == nullptr || line->words.size() < 2) {
    *out_pitch = 0;
    return StatusCode::kOk;
  }
  std::vector<int> gaps;
  gaps.reserve(line->words.size());
  for (size_t wi = 1; wi < line->words.size(); ++wi) {
    const Word& prev = line->words[wi - 1];
    const Word& next = line->words[wi];
    const int gap = next.bbox.x - RectRight(prev.bbox);
    if (gap >= 0) {
      gaps.push_back(gap);
    }
  }
  if (gaps.empty()) {
    *out_pitch = std::max(0, line->bbox.width / std::max(1, static_cast<int>(line->words.size())));
    return StatusCode::kOk;
  }
  *out_pitch = MedianInt(gaps);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgFindBreak(
    const RecognitionResult& result,
    int line_index,
    int* out_break_word_index) {
  if (out_break_word_index == nullptr || line_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  LineLocator locator;
  if (!FindLineLocator(result, line_index, &locator)) {
    return StatusCode::kInvalidArgument;
  }
  const Line* line = GetLineByLocator(result, locator);
  if (line == nullptr || line->words.size() < 2) {
    *out_break_word_index = -1;
    return StatusCode::kOk;
  }
  int best_gap = std::numeric_limits<int>::min();
  int best_index = -1;
  for (size_t wi = 1; wi < line->words.size(); ++wi) {
    const Word& prev = line->words[wi - 1];
    const Word& next = line->words[wi];
    const int gap = next.bbox.x - RectRight(prev.bbox);
    if (gap > best_gap) {
      best_gap = gap;
      best_index = static_cast<int>(wi - 1);
    }
  }
  *out_break_word_index = best_index;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgFence(
    const GrayImage& gray,
    const Rect& lhs,
    const Rect& rhs,
    int* out_fence_score) {
  if (out_fence_score == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  int score = 0;
  if (!FenceBetweenRects(gray, lhs, rhs, &score)) {
    return StatusCode::kInvalidArgument;
  }
  *out_fence_score = score;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgSkewMax(int* out_skew_max) {
  if (out_skew_max == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_skew_max = 4096;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgSkewCorr(
    int skew_value,
    int input_coord,
    int* out_corrected_coord) {
  if (out_corrected_coord == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  const long long corr = DivRoundNearest(
      static_cast<long long>(input_coord) * static_cast<long long>(skew_value),
      4096);
  *out_corrected_coord = input_coord + static_cast<int>(corr);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgReskewPoint(
    int x,
    int y,
    int skew_num,
    int skew_den,
    int origin_y,
    int* out_x,
    int* out_y) {
  if (out_x == nullptr || out_y == nullptr || skew_den == 0) {
    return StatusCode::kInvalidArgument;
  }
  const long long shift = DivRoundNearest(
      static_cast<long long>(y - origin_y) * static_cast<long long>(skew_num),
      skew_den);
  *out_x = x + static_cast<int>(shift);
  *out_y = y;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgReskewBox(
    RecognitionResult* io_result,
    int blob_index,
    int skew_num,
    int skew_den,
    int origin_y) {
  if (io_result == nullptr || blob_index < 0 || skew_den == 0) {
    return StatusCode::kInvalidArgument;
  }
  BlobLocator locator;
  if (!FindBlobLocator(*io_result, blob_index, &locator)) {
    return StatusCode::kInvalidArgument;
  }
  Blob* blob = GetBlobByLocator(io_result, locator);
  if (blob == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  blob->bbox = ReshearRectX(blob->bbox, skew_num, skew_den, origin_y);
  RecomputeWordAndLineAndResult(
      io_result,
      locator.zone_index,
      locator.line_index,
      locator.word_index);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgReskewBoxes(
    RecognitionResult* io_result,
    int skew_num,
    int skew_den,
    int origin_y) {
  if (io_result == nullptr || skew_den == 0) {
    return StatusCode::kInvalidArgument;
  }
  for (Zone& zone : io_result->zones) {
    for (Line& line : zone.lines) {
      for (Word& word : line.words) {
        for (Blob& blob : word.blobs) {
          blob.bbox = ReshearRectX(blob.bbox, skew_num, skew_den, origin_y);
        }
      }
    }
  }
  RefreshResultGeometryAndText(io_result);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgReskewZone(
    RecognitionResult* io_result,
    int zone_index,
    int skew_num,
    int skew_den,
    int origin_y) {
  if (io_result == nullptr || zone_index < 0 || skew_den == 0 ||
      zone_index >= static_cast<int>(io_result->zones.size())) {
    return StatusCode::kInvalidArgument;
  }
  Zone& zone = io_result->zones[static_cast<size_t>(zone_index)];
  zone.bbox = ReshearRectX(zone.bbox, skew_num, skew_den, origin_y);
  for (Line& line : zone.lines) {
    line.bbox = ReshearRectX(line.bbox, skew_num, skew_den, origin_y);
    for (Word& word : line.words) {
      word.bbox = ReshearRectX(word.bbox, skew_num, skew_den, origin_y);
      for (Blob& blob : word.blobs) {
        blob.bbox = ReshearRectX(blob.bbox, skew_num, skew_den, origin_y);
      }
    }
  }
  RefreshZoneGeometryAndText(&zone);
  RecomputeCounters(io_result);
  BuildResultText(io_result);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgRotateBoxes(
    RecognitionResult* io_result,
    int quarter_turns,
    int page_width,
    int page_height) {
  if (io_result == nullptr || page_width <= 0 || page_height <= 0) {
    return StatusCode::kInvalidArgument;
  }
  int turns = quarter_turns % 4;
  if (turns < 0) {
    turns += 4;
  }
  if (turns == 0) {
    return StatusCode::kOk;
  }
  for (Zone& zone : io_result->zones) {
    zone.bbox = RotateRectQuarter(zone.bbox, turns, page_width, page_height);
    for (Line& line : zone.lines) {
      line.bbox = RotateRectQuarter(line.bbox, turns, page_width, page_height);
      for (Word& word : line.words) {
        word.bbox = RotateRectQuarter(word.bbox, turns, page_width, page_height);
        for (Blob& blob : word.blobs) {
          blob.bbox = RotateRectQuarter(blob.bbox, turns, page_width, page_height);
        }
      }
    }
  }
  RefreshResultGeometryAndText(io_result);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgMirrorBitmap(
    GrayImage* io_gray) {
  if (io_gray == nullptr || io_gray->width <= 0 || io_gray->height <= 0 ||
      io_gray->pixels.size() < static_cast<size_t>(io_gray->width * io_gray->height)) {
    return StatusCode::kInvalidArgument;
  }
  for (int y = 0; y < io_gray->height; ++y) {
    uint8_t* row = io_gray->Row(y);
    for (int x = 0, xr = io_gray->width - 1; x < xr; ++x, --xr) {
      std::swap(row[x], row[xr]);
    }
  }
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgLineHmean(
    const RecognitionResult& result,
    int line_index,
    int* out_hmean) {
  if (out_hmean == nullptr || line_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  LineLocator locator;
  if (!FindLineLocator(result, line_index, &locator)) {
    return StatusCode::kInvalidArgument;
  }
  const Line* line = GetLineByLocator(result, locator);
  if (line == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  std::vector<int> heights;
  for (const Word& word : line->words) {
    for (const Blob& blob : word.blobs) {
      if (blob.bbox.height > 0) {
        heights.push_back(blob.bbox.height);
      }
    }
  }
  if (heights.empty()) {
    *out_hmean = std::max(0, line->bbox.height);
  } else {
    *out_hmean = MedianInt(heights);
  }
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgLineiEol(
    const RecognitionResult& result,
    int line_index,
    int* out_eol) {
  if (out_eol == nullptr || line_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  LineLocator locator;
  if (!FindLineLocator(result, line_index, &locator)) {
    return StatusCode::kInvalidArgument;
  }
  const Line* line = GetLineByLocator(result, locator);
  if (line == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  std::string text = NormalizeSpaces(line->text);
  if (text.empty()) {
    text = BuildLineText(*line);
  }
  while (!text.empty() && std::isspace(static_cast<unsigned char>(text.back())) != 0) {
    text.pop_back();
  }
  if (text.empty()) {
    *out_eol = 0;
    return StatusCode::kOk;
  }
  const char tail = text.back();
  *out_eol = (tail == '.' || tail == ',' || tail == ';' || tail == ':' || tail == '!' ||
              tail == '?' || tail == '-' || tail == '_')
      ? 1
      : 0;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgTabLeader(
    const RecognitionResult& result,
    int line_index,
    uint16_t leader_code,
    int* out_count) {
  if (out_count == nullptr || line_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  LineLocator locator;
  if (!FindLineLocator(result, line_index, &locator)) {
    return StatusCode::kInvalidArgument;
  }
  const Line* line = GetLineByLocator(result, locator);
  if (line == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  int count = 0;
  const char leader = static_cast<char>(leader_code & 0xff);
  for (const Word& word : line->words) {
    for (const Blob& blob : word.blobs) {
      for (char c : blob.text) {
        if (c == leader) {
          ++count;
        }
      }
    }
  }
  *out_count = count;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgZoneSpeckle(
    const RecognitionResult& result,
    int zone_index,
    float* out_speckle_ratio) {
  if (out_speckle_ratio == nullptr || zone_index < 0 ||
      zone_index >= static_cast<int>(result.zones.size())) {
    return StatusCode::kInvalidArgument;
  }
  const Zone& zone = result.zones[static_cast<size_t>(zone_index)];
  int total = 0;
  int speckles = 0;
  const int area_gate = 4;
  const int size_gate = 2;
  for (const Line& line : zone.lines) {
    for (const Word& word : line.words) {
      for (const Blob& blob : word.blobs) {
        ++total;
        const int area = std::max(0, blob.area > 0 ? blob.area : blob.bbox.width * blob.bbox.height);
        if (area <= area_gate || blob.bbox.width <= size_gate || blob.bbox.height <= size_gate) {
          ++speckles;
        }
      }
    }
  }
  if (total <= 0) {
    *out_speckle_ratio = 0.0f;
    return StatusCode::kOk;
  }
  *out_speckle_ratio = static_cast<float>(speckles) / static_cast<float>(total);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgOcr(
    const BinarizeResult& preprocessed,
    const RecognitionOptions& options,
    RecognitionResult* out_result) {
  return Recognize(preprocessed, options, out_result);
}

StatusCode Drs15Recognizer::SgRecognizeInZone(
    const BinarizeResult& preprocessed,
    const Rect& rect,
    const RecognitionOptions& options,
    RecognitionResult* out_result) {
  return RecognizeInRect(preprocessed, rect, options, out_result);
}

StatusCode Drs15Recognizer::SgHqocrZone(
    const BinarizeResult& preprocessed,
    int zone_index,
    const RecognitionOptions& options,
    RecognitionResult* out_result) {
  if (out_result == nullptr || zone_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  RecognitionOptions tuned = options;
  tuned.mode = RecognitionMode::kHqOcrPostprocess;
  RecognitionResult tmp;
  const StatusCode st = Recognize(preprocessed, tuned, &tmp);
  if (st != StatusCode::kOk) {
    return st;
  }
  if (zone_index >= static_cast<int>(tmp.zones.size())) {
    return StatusCode::kInvalidArgument;
  }
  out_result->zones.clear();
  out_result->zones.push_back(tmp.zones[static_cast<size_t>(zone_index)]);
  RecomputeCounters(out_result);
  BuildResultText(out_result);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgHqocrLine(
    const BinarizeResult& preprocessed,
    int line_index,
    const RecognitionOptions& options,
    RecognitionResult* out_result) {
  if (out_result == nullptr || line_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  RecognitionOptions tuned = options;
  tuned.mode = RecognitionMode::kHqOcrPostprocess;
  RecognitionResult tmp;
  const StatusCode st = Recognize(preprocessed, tuned, &tmp);
  if (st != StatusCode::kOk) {
    return st;
  }
  LineLocator locator;
  if (!FindLineLocator(tmp, line_index, &locator)) {
    return StatusCode::kInvalidArgument;
  }
  const Zone& src_zone = tmp.zones[static_cast<size_t>(locator.zone_index)];
  const Line& src_line = src_zone.lines[static_cast<size_t>(locator.line_index)];

  Zone zone;
  zone.bbox = src_line.bbox;
  zone.zone_type = src_zone.zone_type;
  zone.zone_order = 0;
  zone.table_cols = src_zone.table_cols;
  zone.table_rows = src_zone.table_rows;
  zone.zone_signification = src_zone.zone_signification;
  zone.is_table_candidate = src_zone.is_table_candidate;
  zone.lines.push_back(src_line);

  out_result->zones.clear();
  out_result->zones.push_back(zone);
  RecomputeCounters(out_result);
  BuildResultText(out_result);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgOcrZoneSegment(
    const BinarizeResult& preprocessed,
    const Rect& rect,
    BitImage* out_segment) {
  if (out_segment == nullptr || !IsValidRect(rect)) {
    return StatusCode::kInvalidArgument;
  }
  const int x0 = std::max(0, rect.x);
  const int y0 = std::max(0, rect.y);
  const int x1 = std::min(preprocessed.binary.width, rect.x + rect.width);
  const int y1 = std::min(preprocessed.binary.height, rect.y + rect.height);
  if (x1 <= x0 || y1 <= y0) {
    return StatusCode::kInvalidArgument;
  }
  const int w = x1 - x0;
  const int h = y1 - y0;
  *out_segment = BitImage::Create(w, h);
  for (int y = 0; y < h; ++y) {
    for (int x = 0; x < w; ++x) {
      out_segment->Set(x, y, preprocessed.binary.Get(x0 + x, y0 + y));
    }
  }
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgOcrZoneWords(
    const BinarizeResult& preprocessed,
    const Rect& rect,
    const RecognitionOptions& options,
    std::vector<std::string>* out_words) {
  if (out_words == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  out_words->clear();
  RecognitionResult tmp;
  const StatusCode st = RecognizeInRect(preprocessed, rect, options, &tmp);
  if (st != StatusCode::kOk) {
    return st;
  }
  for (const Zone& zone : tmp.zones) {
    for (const Line& line : zone.lines) {
      for (const Word& word : line.words) {
        out_words->push_back(NormalizeSpaces(word.text));
      }
    }
  }
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgOcrZoneScore(
    const RecognitionResult& result,
    int zone_index,
    float* out_score) {
  if (out_score == nullptr || zone_index < 0 ||
      zone_index >= static_cast<int>(result.zones.size())) {
    return StatusCode::kInvalidArgument;
  }
  const Zone& zone = result.zones[static_cast<size_t>(zone_index)];
  float score = ClampConfidence(zone.zone_signification);
  if (score <= 0.0f) {
    float sum = 0.0f;
    int count = 0;
    for (const Line& line : zone.lines) {
      for (const Word& word : line.words) {
        sum += ClampConfidence(word.confidence);
        ++count;
      }
    }
    score = (count > 0) ? ClampConfidence(sum / static_cast<float>(count)) : 0.0f;
  }
  *out_score = score;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgOcrZoneClear(
    RecognitionResult* io_result,
    int zone_index,
    float min_zone_score) {
  if (io_result == nullptr || zone_index < 0 ||
      zone_index >= static_cast<int>(io_result->zones.size())) {
    return StatusCode::kInvalidArgument;
  }
  float score = 0.0f;
  const StatusCode st = SgOcrZoneScore(*io_result, zone_index, &score);
  if (st != StatusCode::kOk) {
    return st;
  }
  if (score < min_zone_score) {
    Zone& zone = io_result->zones[static_cast<size_t>(zone_index)];
    zone.lines.clear();
    zone.zone_signification = 0.0f;
    zone.table_cols = 0;
    zone.table_rows = 0;
    zone.is_table_candidate = false;
  }
  RefreshResultGeometryAndText(io_result);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgOcrClearBadZones(
    RecognitionResult* io_result,
    float min_zone_score) {
  if (io_result == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  io_result->zones.erase(
      std::remove_if(io_result->zones.begin(), io_result->zones.end(), [&](const Zone& zone) {
        float score = ClampConfidence(zone.zone_signification);
        if (score <= 0.0f) {
          float sum = 0.0f;
          int count = 0;
          for (const Line& line : zone.lines) {
            for (const Word& word : line.words) {
              sum += ClampConfidence(word.confidence);
              ++count;
            }
          }
          score = (count > 0) ? ClampConfidence(sum / static_cast<float>(count)) : 0.0f;
        }
        return score < min_zone_score;
      }),
      io_result->zones.end());
  RefreshResultGeometryAndText(io_result);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgOcrOneChar(
    const GrayImage& gray,
    const Rect& rect,
    const RecognitionOptions& options,
    std::string* out_text,
    float* out_confidence) {
  if (out_text == nullptr || out_confidence == nullptr || !IsValidRect(rect) ||
      gray.width <= 0 || gray.height <= 0 ||
      gray.pixels.size() < static_cast<size_t>(gray.width * gray.height)) {
    return StatusCode::kInvalidArgument;
  }
  Rect clipped = rect;
  const Rect frame{0, 0, gray.width, gray.height};
  clipped = IntersectRect(clipped, frame);
  if (!IsValidRect(clipped)) {
    return StatusCode::kInvalidArgument;
  }
  std::string text = options.blob_recognizer
      ? options.blob_recognizer(gray, clipped)
      : DefaultBlobText(clipped);
  if (text.empty()) {
    text = "?";
  }
  if (text.size() > 1) {
    text = text.substr(0, 1);
  }
  int dark = 0;
  int total = 0;
  for (int y = clipped.y; y < clipped.y + clipped.height; ++y) {
    const uint8_t* row = gray.Row(y);
    for (int x = clipped.x; x < clipped.x + clipped.width; ++x) {
      ++total;
      if (row[x] < 128) {
        ++dark;
      }
    }
  }
  const float ratio = (total > 0) ? static_cast<float>(dark) / static_cast<float>(total) : 0.0f;
  *out_text = text;
  *out_confidence = ClampConfidence(0.20f + 0.80f * ratio);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgOneocr(
    const GrayImage& gray,
    const Rect& rect,
    const RecognitionOptions& options,
    std::string* out_text,
    float* out_confidence) {
  return SgOcrOneChar(gray, rect, options, out_text, out_confidence);
}

StatusCode Drs15Recognizer::SgOneocrWeight(
    const GrayImage& gray,
    const Rect& rect,
    const RecognitionOptions& options,
    std::string* out_text,
    int* out_weight) {
  if (out_weight == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  float conf = 0.0f;
  const StatusCode st = SgOneocr(gray, rect, options, out_text, &conf);
  if (st != StatusCode::kOk) {
    return st;
  }
  *out_weight = static_cast<int>(std::round(ClampConfidence(conf) * 255.0f));
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgLinei(
    const RecognitionResult& result,
    int zone_index,
    std::vector<int>* out_line_indexes) {
  if (out_line_indexes == nullptr || zone_index < 0 ||
      zone_index >= static_cast<int>(result.zones.size())) {
    return StatusCode::kInvalidArgument;
  }
  out_line_indexes->clear();
  int global = 0;
  for (int zi = 0; zi < zone_index; ++zi) {
    global += static_cast<int>(result.zones[static_cast<size_t>(zi)].lines.size());
  }
  const Zone& zone = result.zones[static_cast<size_t>(zone_index)];
  for (size_t li = 0; li < zone.lines.size(); ++li) {
    out_line_indexes->push_back(global + static_cast<int>(li));
  }
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgWords(
    const RecognitionResult& result,
    int zone_index,
    std::vector<std::string>* out_words) {
  if (out_words == nullptr || zone_index < 0 ||
      zone_index >= static_cast<int>(result.zones.size())) {
    return StatusCode::kInvalidArgument;
  }
  out_words->clear();
  const Zone& zone = result.zones[static_cast<size_t>(zone_index)];
  for (const Line& line : zone.lines) {
    for (const Word& word : line.words) {
      out_words->push_back(NormalizeSpaces(word.text));
    }
  }
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgWordsNoMetricsComputation(
    const RecognitionResult& result,
    int zone_index,
    std::vector<std::string>* out_words) {
  if (out_words == nullptr || zone_index < 0 ||
      zone_index >= static_cast<int>(result.zones.size())) {
    return StatusCode::kInvalidArgument;
  }
  out_words->clear();
  const Zone& zone = result.zones[static_cast<size_t>(zone_index)];
  for (const Line& line : zone.lines) {
    for (const Word& word : line.words) {
      out_words->push_back(word.text);
    }
  }
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgWordsLog(
    const RecognitionResult& result,
    int zone_index,
    std::string* out_log) {
  if (out_log == nullptr || zone_index < 0 ||
      zone_index >= static_cast<int>(result.zones.size())) {
    return StatusCode::kInvalidArgument;
  }
  std::ostringstream ss;
  const Zone& zone = result.zones[static_cast<size_t>(zone_index)];
  for (size_t li = 0; li < zone.lines.size(); ++li) {
    const Line& line = zone.lines[li];
    for (size_t wi = 0; wi < line.words.size(); ++wi) {
      const Word& word = line.words[wi];
      ss << "L" << li << " W" << wi
         << " \"" << NormalizeSpaces(word.text) << "\""
         << " [" << word.bbox.x << "," << word.bbox.y
         << "," << word.bbox.width << "," << word.bbox.height << "]\n";
    }
  }
  *out_log = ss.str();
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgSepar(
    RecognitionResult* io_result,
    const RecognitionOptions& options) {
  if (io_result == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  const StatusCode st = SgDivide(io_result, options);
  if (st != StatusCode::kOk) {
    return st;
  }
  return SgSeparUpdateLinks(io_result);
}

StatusCode Drs15Recognizer::SgSeparNew(
    RecognitionResult* io_result,
    int line_index,
    const RecognitionOptions& options,
    int* out_splits) {
  if (io_result == nullptr || line_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  LineLocator locator;
  if (!FindLineLocator(*io_result, line_index, &locator)) {
    return StatusCode::kInvalidArgument;
  }
  Zone& zone = io_result->zones[static_cast<size_t>(locator.zone_index)];
  Line& line = zone.lines[static_cast<size_t>(locator.line_index)];
  int splits = 0;
  for (Word& word : line.words) {
    const int before = static_cast<int>(word.blobs.size());
    DivideWideBlobsInWord(&word, options);
    const int after = static_cast<int>(word.blobs.size());
    splits += std::max(0, after - before);
  }
  RecomputeLineGeometryAndText(&line);
  RefreshResultGeometryAndText(io_result);
  if (out_splits != nullptr) {
    *out_splits = splits;
  }
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgSeparUpdateLinks(
    RecognitionResult* io_result) {
  if (io_result == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  const RecognitionOptions default_options;
  return SgAddLinks(io_result, default_options);
}

StatusCode Drs15Recognizer::SgBlobsBlk(
    const RecognitionResult& result,
    int word_index,
    std::vector<Rect>* out_blob_boxes) {
  if (out_blob_boxes == nullptr || word_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  WordLocator locator;
  if (!FindWordLocator(result, word_index, &locator)) {
    return StatusCode::kInvalidArgument;
  }
  const Word* word = GetWordByLocator(result, locator);
  if (word == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  out_blob_boxes->clear();
  for (const Blob& blob : word->blobs) {
    out_blob_boxes->push_back(blob.bbox);
  }
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgBlobsSort(
    RecognitionResult* io_result,
    int word_index) {
  if (io_result == nullptr || word_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  WordLocator locator;
  if (!FindWordLocator(*io_result, word_index, &locator)) {
    return StatusCode::kInvalidArgument;
  }
  Word* word = GetWordByLocator(io_result, locator);
  if (word == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  std::sort(word->blobs.begin(), word->blobs.end(), [](const Blob& a, const Blob& b) {
    if (a.bbox.x != b.bbox.x) {
      return a.bbox.x < b.bbox.x;
    }
    if (a.bbox.y != b.bbox.y) {
      return a.bbox.y < b.bbox.y;
    }
    return a.area < b.area;
  });
  RecomputeWordAndLineAndResult(io_result, locator.zone_index, locator.line_index, locator.word_index);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgBlobsUnderline(
    RecognitionResult* io_result,
    int word_index,
    int* out_marked_count) {
  if (io_result == nullptr || word_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  WordLocator locator;
  if (!FindWordLocator(*io_result, word_index, &locator)) {
    return StatusCode::kInvalidArgument;
  }
  Word* word = GetWordByLocator(io_result, locator);
  if (word == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  int marked = 0;
  for (Blob& blob : word->blobs) {
    if (HasOnlyPunctOrSpace(blob.text) || BlobHasUnderlineMarker(blob)) {
      MarkBlobUnderline(&blob);
      ++marked;
    }
  }
  if (out_marked_count != nullptr) {
    *out_marked_count = marked;
  }
  RecomputeWordAndLineAndResult(io_result, locator.zone_index, locator.line_index, locator.word_index);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgBlobsCut1(
    RecognitionResult* io_result,
    int word_index,
    int* out_splits) {
  if (io_result == nullptr || word_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  WordLocator locator;
  if (!FindWordLocator(*io_result, word_index, &locator)) {
    return StatusCode::kInvalidArgument;
  }
  Word* word = GetWordByLocator(io_result, locator);
  if (word == nullptr || word->blobs.empty()) {
    return StatusCode::kInvalidArgument;
  }
  int bi = 0;
  for (int i = 1; i < static_cast<int>(word->blobs.size()); ++i) {
    if (word->blobs[static_cast<size_t>(i)].bbox.width >
        word->blobs[static_cast<size_t>(bi)].bbox.width) {
      bi = i;
    }
  }
  Blob src = word->blobs[static_cast<size_t>(bi)];
  if (src.bbox.width < 2) {
    if (out_splits != nullptr) {
      *out_splits = 0;
    }
    return StatusCode::kOk;
  }
  const int left_w = std::max(1, src.bbox.width / 2);
  const int right_w = std::max(1, src.bbox.width - left_w);
  Blob left = src;
  Blob right = src;
  left.bbox.width = left_w;
  right.bbox.x = src.bbox.x + left_w;
  right.bbox.width = right_w;
  left.text = (src.text.empty() ? "_" : src.text.substr(0, src.text.size() / 2));
  right.text = (src.text.empty() ? "_" : src.text.substr(src.text.size() / 2));
  if (left.text.empty()) {
    left.text = "_";
  }
  if (right.text.empty()) {
    right.text = "_";
  }
  auto it = word->blobs.begin() + bi;
  *it = left;
  word->blobs.insert(it + 1, right);
  if (out_splits != nullptr) {
    *out_splits = 1;
  }
  RecomputeWordAndLineAndResult(io_result, locator.zone_index, locator.line_index, locator.word_index);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgBlobsCut3(
    RecognitionResult* io_result,
    int word_index,
    int* out_splits) {
  if (io_result == nullptr || word_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  WordLocator locator;
  if (!FindWordLocator(*io_result, word_index, &locator)) {
    return StatusCode::kInvalidArgument;
  }
  Word* word = GetWordByLocator(io_result, locator);
  if (word == nullptr || word->blobs.empty()) {
    return StatusCode::kInvalidArgument;
  }
  int bi = 0;
  for (int i = 1; i < static_cast<int>(word->blobs.size()); ++i) {
    if (word->blobs[static_cast<size_t>(i)].bbox.width >
        word->blobs[static_cast<size_t>(bi)].bbox.width) {
      bi = i;
    }
  }
  Blob src = word->blobs[static_cast<size_t>(bi)];
  if (src.bbox.width < 3) {
    if (out_splits != nullptr) {
      *out_splits = 0;
    }
    return StatusCode::kOk;
  }
  const int w0 = std::max(1, src.bbox.width / 3);
  const int w1 = std::max(1, src.bbox.width / 3);
  const int w2 = std::max(1, src.bbox.width - w0 - w1);
  Blob b0 = src;
  Blob b1 = src;
  Blob b2 = src;
  b0.bbox.width = w0;
  b1.bbox.x = src.bbox.x + w0;
  b1.bbox.width = w1;
  b2.bbox.x = src.bbox.x + w0 + w1;
  b2.bbox.width = w2;
  b0.text = (src.text.empty() ? "_" : src.text.substr(0, src.text.size() / 3));
  b1.text = (src.text.empty() ? "_" : src.text.substr(src.text.size() / 3, src.text.size() / 3));
  b2.text = (src.text.empty() ? "_" : src.text.substr((src.text.size() / 3) * 2));
  if (b0.text.empty()) {
    b0.text = "_";
  }
  if (b1.text.empty()) {
    b1.text = "_";
  }
  if (b2.text.empty()) {
    b2.text = "_";
  }
  auto it = word->blobs.begin() + bi;
  *it = b0;
  it = word->blobs.insert(it + 1, b1);
  word->blobs.insert(it + 1, b2);
  if (out_splits != nullptr) {
    *out_splits = 2;
  }
  RecomputeWordAndLineAndResult(io_result, locator.zone_index, locator.line_index, locator.word_index);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgBlobsBitmap(
    const BitImage& binary,
    const Blob& blob,
    const Rect& bounds,
    int pad_px,
    int* out_foreground_pixels,
    float* out_fill_ratio,
    float* out_transition_density) {
  if (!IsValidRect(bounds) || binary.width <= 0 || binary.height <= 0 ||
      (out_foreground_pixels == nullptr && out_fill_ratio == nullptr && out_transition_density == nullptr)) {
    return StatusCode::kInvalidArgument;
  }
  const SgBlobBitmapStats stats = DrsSgBlobsBitmap(binary, blob, bounds, pad_px);
  if (out_foreground_pixels != nullptr) {
    *out_foreground_pixels = stats.foreground_pixels;
  }
  if (out_fill_ratio != nullptr) {
    *out_fill_ratio = stats.fill_ratio;
  }
  if (out_transition_density != nullptr) {
    *out_transition_density = stats.transition_density;
  }
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgBlobsOcrScore(
    const Blob& blob,
    const BitImage& binary,
    const Rect& bounds,
    int pad_px,
    float* out_score) {
  if (out_score == nullptr || !IsValidRect(bounds) || binary.width <= 0 || binary.height <= 0) {
    return StatusCode::kInvalidArgument;
  }
  const SgBlobBitmapStats stats = DrsSgBlobsBitmap(binary, blob, bounds, pad_px);
  *out_score = DrsSgBlobsOcrScore(blob, stats);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgBlobsOcrWeight(
    const Blob& blob,
    const BitImage& binary,
    const Rect& bounds,
    int pad_px,
    const RecognitionOptions& options,
    float* out_weight) {
  if (out_weight == nullptr || !IsValidRect(bounds) || binary.width <= 0 || binary.height <= 0) {
    return StatusCode::kInvalidArgument;
  }
  const SgBlobBitmapStats stats = DrsSgBlobsBitmap(binary, blob, bounds, pad_px);
  *out_weight = DrsSgBlobsOcrWeight(blob, stats, options);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgBlobsDropcap(
    const Blob& blob,
    const std::vector<Blob>& blobs,
    const RecognitionOptions& options,
    int* out_dropcap) {
  if (out_dropcap == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_dropcap = DrsSgBlobsDropcap(blob, blobs, options) ? 1 : 0;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgBlobsDropcapI(
    const Blob& blob,
    const std::vector<Blob>& blobs,
    const RecognitionOptions& options,
    int* out_dropcap) {
  if (out_dropcap == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_dropcap = DrsSgBlobsDropcapI(blob, blobs, options) ? 1 : 0;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgBlobsRejectSol(
    const Blob& blob,
    const BitImage& binary,
    const Rect& bounds,
    int pad_px,
    const RecognitionOptions& options,
    int* out_reject) {
  if (out_reject == nullptr || !IsValidRect(bounds) || binary.width <= 0 || binary.height <= 0) {
    return StatusCode::kInvalidArgument;
  }
  const SgBlobBitmapStats stats = DrsSgBlobsBitmap(binary, blob, bounds, pad_px);
  const float score = DrsSgBlobsOcrScore(blob, stats);
  *out_reject = DrsSgBlobsRejectSol(blob, stats, score, options) ? 1 : 0;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgLineiInterval(
    const Line& line,
    float* out_interval) {
  if (out_interval == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_interval = DrsSgLineiInterval(line);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgBlobsPentabs(
    Line* io_line,
    const RecognitionOptions& options,
    int* out_tagged_count) {
  if (io_line == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  std::vector<float> before_word_conf;
  before_word_conf.reserve(io_line->words.size());
  for (const Word& word : io_line->words) {
    before_word_conf.push_back(word.confidence);
  }
  DrsSgBlobsPentabs(io_line, options);
  RecomputeLineGeometryAndText(io_line);
  if (out_tagged_count != nullptr) {
    int changed = 0;
    const size_t n = std::min(before_word_conf.size(), io_line->words.size());
    for (size_t i = 0; i < n; ++i) {
      if (std::fabs(before_word_conf[i] - io_line->words[i].confidence) > 1e-6f) {
        ++changed;
      }
    }
    *out_tagged_count = changed;
  }
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgBitmapSetBmp2grey(
    const BitImage& binary,
    GrayImage* out_gray) {
  if (out_gray == nullptr || binary.width <= 0 || binary.height <= 0) {
    return StatusCode::kInvalidArgument;
  }
  out_gray->width = binary.width;
  out_gray->height = binary.height;
  out_gray->pixels.assign(static_cast<size_t>(binary.width) * binary.height, 255);
  for (int y = 0; y < binary.height; ++y) {
    uint8_t* row = out_gray->Row(y);
    for (int x = 0; x < binary.width; ++x) {
      row[x] = binary.Get(x, y) ? 0 : 255;
    }
  }
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgBitmapHideGrey(
    GrayImage* io_gray,
    const Rect& rect,
    uint8_t fill_value) {
  if (io_gray == nullptr || !IsValidRect(rect) || io_gray->width <= 0 || io_gray->height <= 0 ||
      io_gray->pixels.size() < static_cast<size_t>(io_gray->width * io_gray->height)) {
    return StatusCode::kInvalidArgument;
  }
  const int x0 = std::max(0, rect.x);
  const int y0 = std::max(0, rect.y);
  const int x1 = std::min(io_gray->width, rect.x + rect.width);
  const int y1 = std::min(io_gray->height, rect.y + rect.height);
  for (int y = y0; y < y1; ++y) {
    uint8_t* row = io_gray->Row(y);
    for (int x = x0; x < x1; ++x) {
      row[x] = fill_value;
    }
  }
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgBitmapCropGrey(
    const GrayImage& gray,
    const Rect& rect,
    GrayImage* out_gray) {
  if (out_gray == nullptr || !IsValidRect(rect) || gray.width <= 0 || gray.height <= 0 ||
      gray.pixels.size() < static_cast<size_t>(gray.width * gray.height)) {
    return StatusCode::kInvalidArgument;
  }
  const int x0 = std::max(0, rect.x);
  const int y0 = std::max(0, rect.y);
  const int x1 = std::min(gray.width, rect.x + rect.width);
  const int y1 = std::min(gray.height, rect.y + rect.height);
  if (x1 <= x0 || y1 <= y0) {
    return StatusCode::kInvalidArgument;
  }
  out_gray->width = x1 - x0;
  out_gray->height = y1 - y0;
  out_gray->pixels.assign(static_cast<size_t>(out_gray->width) * out_gray->height, 255);
  for (int y = 0; y < out_gray->height; ++y) {
    const uint8_t* src = gray.Row(y0 + y);
    uint8_t* dst = out_gray->Row(y);
    for (int x = 0; x < out_gray->width; ++x) {
      dst[x] = src[x0 + x];
    }
  }
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgBitmapAddBox(
    GrayImage* io_gray,
    const Rect& rect,
    uint8_t value) {
  if (io_gray == nullptr || !IsValidRect(rect) || io_gray->width <= 0 || io_gray->height <= 0 ||
      io_gray->pixels.size() < static_cast<size_t>(io_gray->width * io_gray->height)) {
    return StatusCode::kInvalidArgument;
  }
  const int x0 = std::max(0, rect.x);
  const int y0 = std::max(0, rect.y);
  const int x1 = std::min(io_gray->width, rect.x + rect.width);
  const int y1 = std::min(io_gray->height, rect.y + rect.height);
  if (x1 <= x0 || y1 <= y0) {
    return StatusCode::kInvalidArgument;
  }
  for (int x = x0; x < x1; ++x) {
    io_gray->Row(y0)[x] = value;
    io_gray->Row(y1 - 1)[x] = value;
  }
  for (int y = y0; y < y1; ++y) {
    io_gray->Row(y)[x0] = value;
    io_gray->Row(y)[x1 - 1] = value;
  }
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgBcode(
    const RecognitionResult& result,
    std::vector<std::string>* out_codes) {
  if (out_codes == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  out_codes->clear();
  for (const Zone& zone : result.zones) {
    if (zone.zone_type == ZoneType::kBarcode) {
      out_codes->push_back(BuildZoneText(zone));
    }
  }
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgBcodeFree(
    std::vector<std::string>* io_codes) {
  if (io_codes == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  io_codes->clear();
  io_codes->shrink_to_fit();
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgAnalyzeDropcap(
    const Word& word,
    int* out_dropcap) {
  if (out_dropcap == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_dropcap = 0;
  if (word.blobs.empty()) {
    return StatusCode::kOk;
  }
  if (IsDropcapBlobInWord(word, 0)) {
    *out_dropcap = 1;
    return StatusCode::kOk;
  }
  std::vector<int> areas;
  areas.reserve(word.blobs.size());
  for (const Blob& blob : word.blobs) {
    const int area = std::max(0, blob.area > 0 ? blob.area : blob.bbox.width * blob.bbox.height);
    if (area > 0) {
      areas.push_back(area);
    }
  }
  if (areas.size() < 2u) {
    return StatusCode::kOk;
  }
  const int med = std::max(1, MedianInt(areas));
  const Blob& first = word.blobs.front();
  const int first_area = std::max(0, first.area > 0 ? first.area : first.bbox.width * first.bbox.height);
  if (first_area >= med * 2 && first.bbox.height >= std::max(2, word.bbox.height * 2 / 3)) {
    *out_dropcap = 1;
  }
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgAnalyzeDropcapsInZone(
    const RecognitionResult& result,
    int zone_index,
    int* out_dropcaps) {
  if (out_dropcaps == nullptr || zone_index < 0 ||
      zone_index >= static_cast<int>(result.zones.size())) {
    return StatusCode::kInvalidArgument;
  }
  int count = 0;
  const Zone& zone = result.zones[static_cast<size_t>(zone_index)];
  for (const Line& line : zone.lines) {
    for (const Word& word : line.words) {
      int dropcap = 0;
      const StatusCode st = SgAnalyzeDropcap(word, &dropcap);
      if (st != StatusCode::kOk) {
        return st;
      }
      count += dropcap;
    }
  }
  *out_dropcaps = count;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgAnalyzeDropcapsAllZones(
    const RecognitionResult& result,
    int* out_dropcaps) {
  if (out_dropcaps == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  int total = 0;
  for (int zi = 0; zi < static_cast<int>(result.zones.size()); ++zi) {
    int zone_count = 0;
    const StatusCode st = SgAnalyzeDropcapsInZone(result, zi, &zone_count);
    if (st != StatusCode::kOk) {
      return st;
    }
    total += zone_count;
  }
  *out_dropcaps = total;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgPhoto(
    const RecognitionResult& result,
    int zone_index,
    float* out_photo_score) {
  if (out_photo_score == nullptr || zone_index < 0 ||
      zone_index >= static_cast<int>(result.zones.size())) {
    return StatusCode::kInvalidArgument;
  }
  const Zone& zone = result.zones[static_cast<size_t>(zone_index)];
  const int zone_area = std::max(1, zone.bbox.width * zone.bbox.height);

  int word_count = 0;
  int alpha_num = 0;
  int line_area = 0;
  int blob_area = 0;
  for (const Line& line : zone.lines) {
    line_area += std::max(0, line.bbox.width * line.bbox.height);
    for (const Word& word : line.words) {
      ++word_count;
      alpha_num += CountAsciiAlphaNum(word.text);
      for (const Blob& blob : word.blobs) {
        blob_area += std::max(0, blob.area > 0 ? blob.area : blob.bbox.width * blob.bbox.height);
      }
    }
  }

  const float text_density = static_cast<float>(alpha_num) /
      static_cast<float>(std::max(1, zone_area / 80));
  const float line_fill = ClampConfidence(static_cast<float>(line_area) / static_cast<float>(zone_area));
  const float blob_fill = ClampConfidence(static_cast<float>(blob_area) / static_cast<float>(zone_area));
  const float sparse_words = ClampConfidence(1.0f - static_cast<float>(word_count) / 10.0f);
  float photo = ClampConfidence(0.45f * (1.0f - ClampConfidence(text_density)) +
                                0.30f * (1.0f - line_fill) +
                                0.25f * sparse_words);
  if (zone.zone_type == ZoneType::kImage) {
    photo = std::max(photo, 0.90f);
  } else if (zone.zone_type == ZoneType::kBarcode) {
    photo = std::max(photo, 0.65f);
  } else if (zone.zone_type == ZoneType::kTable) {
    photo = std::min(photo, 0.40f);
  }
  if (blob_fill > 0.70f && alpha_num < 4) {
    photo = std::max(photo, 0.75f);
  }
  *out_photo_score = ClampConfidence(photo);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgBrokenv(
    const RecognitionResult& result,
    int zone_index,
    int* out_broken_vertical_count) {
  if (out_broken_vertical_count == nullptr || zone_index < 0 ||
      zone_index >= static_cast<int>(result.zones.size())) {
    return StatusCode::kInvalidArgument;
  }
  const Zone& zone = result.zones[static_cast<size_t>(zone_index)];
  int broken = 0;
  for (const Line& line : zone.lines) {
    for (const Word& word : line.words) {
      for (const Blob& blob : word.blobs) {
        if (!IsValidRect(blob.bbox)) {
          continue;
        }
        const int area = std::max(0, blob.area > 0 ? blob.area : blob.bbox.width * blob.bbox.height);
        const bool tall_narrow = blob.bbox.height >= std::max(3, blob.bbox.width * 3);
        const bool low_fill = area > 0 && area <= (blob.bbox.width * blob.bbox.height) / 3;
        if (tall_narrow && (low_fill || blob.confidence < 0.40f)) {
          ++broken;
        }
      }
    }
  }
  *out_broken_vertical_count = broken;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgCorrection2(
    int a,
    int b,
    int c,
    int d,
    int e,
    int f,
    int* out_value) {
  if (out_value == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  const long long lhs = static_cast<long long>(a) * 3 + static_cast<long long>(b) * 2 + c;
  const long long rhs = static_cast<long long>(d) + static_cast<long long>(e) * 2 + static_cast<long long>(f) * 3;
  *out_value = static_cast<int>(lhs - rhs);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgCorrection3(
    int a,
    int b,
    int c,
    int d,
    int e,
    int f,
    int* out_value) {
  if (out_value == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  const long long lhs = static_cast<long long>(a) * 4 + static_cast<long long>(b) + static_cast<long long>(c) * 2;
  const long long rhs = static_cast<long long>(d) * 2 + static_cast<long long>(e) + static_cast<long long>(f) * 4;
  *out_value = static_cast<int>(lhs - rhs);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgCorrection_2(
    int a,
    int b,
    int c,
    int d,
    int e,
    int f,
    int* out_value) {
  return SgCorrection2(a, b, c, d, e, f, out_value);
}

StatusCode Drs15Recognizer::SgCorrection_3(
    int a,
    int b,
    int c,
    int d,
    int e,
    int f,
    int* out_value) {
  return SgCorrection3(a, b, c, d, e, f, out_value);
}

StatusCode Drs15Recognizer::SgDecCorrDx(
    int a,
    int b,
    int c,
    int d,
    int e,
    int f,
    int* out_value) {
  if (out_value == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  int corr2 = 0;
  int corr3 = 0;
  StatusCode st = SgCorrection2(a, b, c, d, e, f, &corr2);
  if (st != StatusCode::kOk) {
    return st;
  }
  st = SgCorrection3(a, b, c, d, e, f, &corr3);
  if (st != StatusCode::kOk) {
    return st;
  }
  *out_value = static_cast<int>(DivRoundNearest(static_cast<long long>(corr2) + corr3, 2));
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgDecCorrectionDx(
    const Blob& lhs,
    const Blob& rhs,
    int* out_value) {
  if (out_value == nullptr || !IsValidRect(lhs.bbox) || !IsValidRect(rhs.bbox)) {
    return StatusCode::kInvalidArgument;
  }
  const int expected_dx = std::max(1, lhs.bbox.width);
  const int actual_dx = rhs.bbox.x - lhs.bbox.x;
  const int center_delta = RectCenterX(rhs.bbox) - RectCenterX(lhs.bbox);
  const int conf_bias = static_cast<int>(std::round((rhs.confidence - lhs.confidence) * 8.0f));
  *out_value = (actual_dx - expected_dx) + (center_delta - expected_dx) / 2 + conf_bias;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgLogBBox(
    const Rect& rect,
    std::string* out_log_line) {
  if (out_log_line == nullptr || !IsValidRect(rect)) {
    return StatusCode::kInvalidArgument;
  }
  std::ostringstream ss;
  ss << "bbox(" << rect.x << "," << rect.y << "," << rect.width << "," << rect.height << ")";
  *out_log_line = ss.str();
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgLogBbox(
    const Rect& rect,
    std::string* out_log_line) {
  return SgLogBBox(rect, out_log_line);
}

StatusCode Drs15Recognizer::SgLogBbbox(
    const Rect& rect,
    std::string* out_log_line) {
  if (out_log_line == nullptr || !IsValidRect(rect)) {
    return StatusCode::kInvalidArgument;
  }
  std::ostringstream ss;
  ss << "bbbox(" << rect.x << "," << rect.y << "," << rect.width << "," << rect.height << ")";
  *out_log_line = ss.str();
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgLogObjects(
    const RecognitionResult& result,
    std::string* out_log) {
  if (out_log == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  std::ostringstream ss;
  for (size_t zi = 0; zi < result.zones.size(); ++zi) {
    const Zone& zone = result.zones[zi];
    ss << "Z" << zi << " type=" << static_cast<int>(zone.zone_type)
       << " order=" << zone.zone_order << " text=\"" << NormalizeSpaces(BuildZoneText(zone)) << "\"\n";
    for (size_t li = 0; li < zone.lines.size(); ++li) {
      const Line& line = zone.lines[li];
      ss << "  L" << li << " conf=" << line.confidence << " text=\"" << NormalizeSpaces(line.text) << "\"\n";
      for (size_t wi = 0; wi < line.words.size(); ++wi) {
        const Word& word = line.words[wi];
        ss << "    W" << wi << " conf=" << word.confidence
           << " bbox=[" << word.bbox.x << "," << word.bbox.y << ","
           << word.bbox.width << "," << word.bbox.height << "]"
           << " text=\"" << NormalizeSpaces(word.text) << "\"\n";
      }
    }
  }
  *out_log = ss.str();
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgSkew(
    const RecognitionResult& result,
    int zone_index,
    int* out_skew_num,
    int* out_skew_den) {
  if (out_skew_num == nullptr || out_skew_den == nullptr || zone_index < 0 ||
      zone_index >= static_cast<int>(result.zones.size())) {
    return StatusCode::kInvalidArgument;
  }
  StatusCode st = SgGetZoneSkew(result, zone_index, out_skew_num, out_skew_den);
  if (st == StatusCode::kOk) {
    if (*out_skew_den == 0) {
      *out_skew_den = 512;
    }
    return StatusCode::kOk;
  }
  *out_skew_num = 0;
  *out_skew_den = 512;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgSkew0(
    const RecognitionResult& result,
    int zone_index,
    int mode,
    int* out_skew_num,
    int* out_skew_den) {
  StatusCode st = SgSkew(result, zone_index, out_skew_num, out_skew_den);
  if (st != StatusCode::kOk) {
    return st;
  }
  if (mode <= 0) {
    return StatusCode::kOk;
  }
  if (mode == 1) {
    *out_skew_num = static_cast<int>(DivRoundNearest(*out_skew_num, 2));
  } else if (mode >= 2) {
    const int gate = std::max(1, *out_skew_den / 2);
    *out_skew_num = std::clamp(*out_skew_num, -gate, gate);
  }
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgSkew1(
    const RecognitionResult& result,
    int zone_index,
    int mode,
    int* out_skew_num,
    int* out_skew_den) {
  StatusCode st = SgSkew(result, zone_index, out_skew_num, out_skew_den);
  if (st != StatusCode::kOk) {
    return st;
  }
  if (mode == 0) {
    return StatusCode::kOk;
  }
  if (mode > 0) {
    *out_skew_num = static_cast<int>(DivRoundNearest(static_cast<long long>(*out_skew_num) * 3, 4));
  } else {
    *out_skew_num = static_cast<int>(DivRoundNearest(*out_skew_num, 2));
  }
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgSkewOrient(
    const RecognitionResult& result,
    int zone_index,
    int* out_orientation) {
  if (out_orientation == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  int direction = 0;
  StatusCode st = SgGetZoneTextDirection(result, zone_index, &direction);
  if (st != StatusCode::kOk) {
    return st;
  }
  int skew_num = 0;
  int skew_den = 512;
  st = SgSkew(result, zone_index, &skew_num, &skew_den);
  if (st != StatusCode::kOk) {
    return st;
  }
  const int abs_skew = std::abs(skew_num);
  if (abs_skew > std::max(1, skew_den)) {
    *out_orientation = (skew_num > 0) ? 90 : 270;
  } else {
    *out_orientation = (direction == 2) ? 180 : 0;
  }
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgSlantDo(
    RecognitionResult* io_result,
    int zone_index,
    int slant_value) {
  if (io_result == nullptr || zone_index < 0 ||
      zone_index >= static_cast<int>(io_result->zones.size())) {
    return StatusCode::kInvalidArgument;
  }
  Zone& zone = io_result->zones[static_cast<size_t>(zone_index)];
  const int den = 1024;
  const int origin_y = zone.bbox.y + zone.bbox.height / 2;
  zone.bbox = ShearRectX(zone.bbox, slant_value, den, origin_y);
  for (Line& line : zone.lines) {
    line.bbox = ShearRectX(line.bbox, slant_value, den, origin_y);
    for (Word& word : line.words) {
      word.bbox = ShearRectX(word.bbox, slant_value, den, origin_y);
      for (Blob& blob : word.blobs) {
        blob.bbox = ShearRectX(blob.bbox, slant_value, den, origin_y);
      }
    }
  }
  RefreshZoneGeometryAndText(&zone);
  RecomputeCounters(io_result);
  BuildResultText(io_result);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgSlantGet(
    const RecognitionResult& result,
    int zone_index,
    int* out_slant_value) {
  if (out_slant_value == nullptr || zone_index < 0 ||
      zone_index >= static_cast<int>(result.zones.size())) {
    return StatusCode::kInvalidArgument;
  }
  const Zone& zone = result.zones[static_cast<size_t>(zone_index)];
  long long accum = 0;
  int count = 0;
  for (const Line& line : zone.lines) {
    for (const Word& word : line.words) {
      for (const Blob& blob : word.blobs) {
        if (!IsValidRect(blob.bbox)) {
          continue;
        }
        accum += static_cast<long long>(blob.bbox.width - blob.bbox.height) * 128;
        ++count;
      }
    }
  }
  if (count <= 0) {
    *out_slant_value = 0;
    return StatusCode::kOk;
  }
  *out_slant_value = static_cast<int>(DivRoundNearest(accum, count));
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgReskewBlocks(
    RecognitionResult* io_result,
    int skew_num,
    int skew_den,
    int origin_y) {
  if (io_result == nullptr || skew_den == 0) {
    return StatusCode::kInvalidArgument;
  }
  for (int zi = 0; zi < static_cast<int>(io_result->zones.size()); ++zi) {
    const ZoneType t = io_result->zones[static_cast<size_t>(zi)].zone_type;
    if (t == ZoneType::kTable || t == ZoneType::kImage || t == ZoneType::kBarcode) {
      continue;
    }
    const StatusCode st = SgReskewZone(io_result, zi, skew_num, skew_den, origin_y);
    if (st != StatusCode::kOk) {
      return st;
    }
  }
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgReskewTables(
    RecognitionResult* io_result,
    int skew_num,
    int skew_den,
    int origin_y) {
  if (io_result == nullptr || skew_den == 0) {
    return StatusCode::kInvalidArgument;
  }
  for (int zi = 0; zi < static_cast<int>(io_result->zones.size()); ++zi) {
    const ZoneType t = io_result->zones[static_cast<size_t>(zi)].zone_type;
    if (t != ZoneType::kTable) {
      continue;
    }
    const StatusCode st = SgReskewZone(io_result, zi, skew_num, skew_den, origin_y);
    if (st != StatusCode::kOk) {
      return st;
    }
  }
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgReskewGraphics(
    RecognitionResult* io_result,
    int skew_num,
    int skew_den,
    int origin_y) {
  if (io_result == nullptr || skew_den == 0) {
    return StatusCode::kInvalidArgument;
  }
  for (int zi = 0; zi < static_cast<int>(io_result->zones.size()); ++zi) {
    const ZoneType t = io_result->zones[static_cast<size_t>(zi)].zone_type;
    if (t != ZoneType::kImage && t != ZoneType::kBarcode) {
      continue;
    }
    const StatusCode st = SgReskewZone(io_result, zi, skew_num, skew_den, origin_y);
    if (st != StatusCode::kOk) {
      return st;
    }
  }
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgZoneRemoveEmptyLines(
    RecognitionResult* io_result) {
  return ZoneRemoveEmptyLines(io_result);
}

StatusCode Drs15Recognizer::SgArabAddBlob(
    RecognitionResult* io_result,
    int zone_index,
    int line_index,
    int word_index,
    const Blob& blob) {
  if (io_result == nullptr || zone_index < 0 || line_index < 0 || word_index < 0 ||
      zone_index >= static_cast<int>(io_result->zones.size())) {
    return StatusCode::kInvalidArgument;
  }
  Zone& zone = io_result->zones[static_cast<size_t>(zone_index)];
  if (line_index >= static_cast<int>(zone.lines.size())) {
    return StatusCode::kInvalidArgument;
  }
  Line& line = zone.lines[static_cast<size_t>(line_index)];
  if (word_index >= static_cast<int>(line.words.size())) {
    return StatusCode::kInvalidArgument;
  }
  line.words[static_cast<size_t>(word_index)].blobs.push_back(blob);
  RecomputeWordAndLineAndResult(io_result, zone_index, line_index, word_index);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgArabAddWord(
    RecognitionResult* io_result,
    int zone_index,
    int line_index,
    const Word& word) {
  if (io_result == nullptr || zone_index < 0 || line_index < 0 ||
      zone_index >= static_cast<int>(io_result->zones.size())) {
    return StatusCode::kInvalidArgument;
  }
  Zone& zone = io_result->zones[static_cast<size_t>(zone_index)];
  if (line_index >= static_cast<int>(zone.lines.size())) {
    return StatusCode::kInvalidArgument;
  }
  zone.lines[static_cast<size_t>(line_index)].words.push_back(word);
  RecomputeLineGeometryAndText(&zone.lines[static_cast<size_t>(line_index)]);
  RefreshResultGeometryAndText(io_result);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgArabAddLine(
    RecognitionResult* io_result,
    int zone_index,
    const Line& line) {
  if (io_result == nullptr || zone_index < 0 ||
      zone_index >= static_cast<int>(io_result->zones.size())) {
    return StatusCode::kInvalidArgument;
  }
  Zone& zone = io_result->zones[static_cast<size_t>(zone_index)];
  zone.lines.push_back(line);
  RefreshResultGeometryAndText(io_result);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgArabic(
    const BinarizeResult& preprocessed,
    const RecognitionOptions& options,
    RecognitionResult* out_result) {
  RecognitionOptions tuned = options;
  tuned.script_hint = RecognitionScriptHint::kArabic;
  return RecognizeArabicRnn(preprocessed, tuned, out_result);
}

StatusCode Drs15Recognizer::SgArabicocr(
    const BinarizeResult& preprocessed,
    const RecognitionOptions& options,
    RecognitionResult* out_result) {
  return SgArabic(preprocessed, options, out_result);
}

StatusCode Drs15Recognizer::SgArabicocrLine(
    const BinarizeResult& preprocessed,
    int line_index,
    const RecognitionOptions& options,
    RecognitionResult* out_result) {
  if (out_result == nullptr || line_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  RecognitionResult tmp;
  StatusCode st = SgArabic(preprocessed, options, &tmp);
  if (st != StatusCode::kOk) {
    return st;
  }
  LineLocator locator;
  if (!FindLineLocator(tmp, line_index, &locator)) {
    return StatusCode::kInvalidArgument;
  }
  const Zone& src_zone = tmp.zones[static_cast<size_t>(locator.zone_index)];
  const Line& src_line = src_zone.lines[static_cast<size_t>(locator.line_index)];
  Zone zone;
  zone.bbox = src_line.bbox;
  zone.zone_type = src_zone.zone_type;
  zone.zone_order = 0;
  zone.lines.push_back(src_line);
  out_result->zones.clear();
  out_result->zones.push_back(std::move(zone));
  RecomputeCounters(out_result);
  BuildResultText(out_result);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgArabicOrient(
    const RecognitionResult& result,
    int zone_index,
    int* out_orientation) {
  if (out_orientation == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  int direction = 0;
  StatusCode st = SgGetZoneTextDirection(result, zone_index, &direction);
  if (st != StatusCode::kOk) {
    return st;
  }
  *out_orientation = (direction == 2) ? 180 : 0;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgArabicSetTextType(
    RecognitionResult* io_result,
    int zone_index,
    ZoneType zone_type) {
  if (io_result == nullptr || zone_index < 0 ||
      zone_index >= static_cast<int>(io_result->zones.size())) {
    return StatusCode::kInvalidArgument;
  }
  io_result->zones[static_cast<size_t>(zone_index)].zone_type = zone_type;
  RefreshResultGeometryAndText(io_result);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgArabicZoneScore(
    const RecognitionResult& result,
    int zone_index,
    float* out_score) {
  if (out_score == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  float base = 0.0f;
  StatusCode st = SgOcrZoneScore(result, zone_index, &base);
  if (st != StatusCode::kOk) {
    return st;
  }
  const Zone& zone = result.zones[static_cast<size_t>(zone_index)];
  const std::string text = BuildZoneText(zone);
  int rtl = 0;
  int latin = 0;
  for (unsigned char c : text) {
    if (IsLikelyRtlLeadByte(c)) {
      ++rtl;
    }
    if (IsAsciiAlpha(static_cast<char>(c))) {
      ++latin;
    }
  }
  const float rtl_ratio = (rtl + latin > 0) ? static_cast<float>(rtl) / static_cast<float>(rtl + latin) : 0.0f;
  *out_score = ClampConfidence(base * 0.7f + rtl_ratio * 0.3f);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgAsian(
    const BinarizeResult& preprocessed,
    const RecognitionOptions& options,
    RecognitionResult* out_result) {
  RecognitionOptions tuned = options;
  tuned.script_hint = RecognitionScriptHint::kAsian;
  return RecognizeAsian(preprocessed, tuned, out_result);
}

StatusCode Drs15Recognizer::SgAsianocr(
    const BinarizeResult& preprocessed,
    const RecognitionOptions& options,
    RecognitionResult* out_result) {
  return SgAsian(preprocessed, options, out_result);
}

StatusCode Drs15Recognizer::SgAsianZone(
    const BinarizeResult& preprocessed,
    const Rect& rect,
    const RecognitionOptions& options,
    RecognitionResult* out_result) {
  if (out_result == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  RecognitionOptions tuned = options;
  tuned.script_hint = RecognitionScriptHint::kAsian;
  tuned.mode = RecognitionMode::kHqOcrPostprocess;
  StatusCode st = RecognizeInRect(preprocessed, rect, tuned, out_result);
  if (st != StatusCode::kOk) {
    return st;
  }
  NormalizeAsianBranchResult(out_result);
  InitializeResultMetadata(out_result);
  RecomputeCounters(out_result);
  BuildResultText(out_result);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgAsianZoneExtra(
    const BinarizeResult& preprocessed,
    const Rect& rect,
    const RecognitionOptions& options,
    RecognitionResult* out_result) {
  if (out_result == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  RecognitionOptions tuned = options;
  tuned.mode = RecognitionMode::kBestAccuracy;
  tuned.script_hint = RecognitionScriptHint::kAsian;
  tuned.max_word_gap_px = std::max(1, tuned.max_word_gap_px / 2);
  return SgAsianZone(preprocessed, rect, tuned, out_result);
}

StatusCode Drs15Recognizer::SgAsianZoneV1(
    const BinarizeResult& preprocessed,
    const Rect& rect,
    const RecognitionOptions& options,
    RecognitionResult* out_result) {
  return SgAsianZone(preprocessed, rect, options, out_result);
}

StatusCode Drs15Recognizer::SgAsianZoneV2(
    const BinarizeResult& preprocessed,
    const Rect& rect,
    const RecognitionOptions& options,
    RecognitionResult* out_result) {
  return SgAsianZoneExtra(preprocessed, rect, options, out_result);
}

StatusCode Drs15Recognizer::SgAsianZoneWords(
    const BinarizeResult& preprocessed,
    const Rect& rect,
    const RecognitionOptions& options,
    std::vector<std::string>* out_words) {
  if (out_words == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  out_words->clear();
  RecognitionResult tmp;
  StatusCode st = SgAsianZone(preprocessed, rect, options, &tmp);
  if (st != StatusCode::kOk) {
    return st;
  }
  for (const Zone& zone : tmp.zones) {
    for (const Line& line : zone.lines) {
      for (const Word& word : line.words) {
        out_words->push_back(NormalizeSpaces(word.text));
      }
    }
  }
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgAsianocrLine(
    const BinarizeResult& preprocessed,
    int line_index,
    const RecognitionOptions& options,
    RecognitionResult* out_result) {
  if (out_result == nullptr || line_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  RecognitionResult tmp;
  StatusCode st = SgAsian(preprocessed, options, &tmp);
  if (st != StatusCode::kOk) {
    return st;
  }
  LineLocator locator;
  if (!FindLineLocator(tmp, line_index, &locator)) {
    return StatusCode::kInvalidArgument;
  }
  const Zone& src_zone = tmp.zones[static_cast<size_t>(locator.zone_index)];
  const Line& src_line = src_zone.lines[static_cast<size_t>(locator.line_index)];
  Zone zone;
  zone.bbox = src_line.bbox;
  zone.zone_type = src_zone.zone_type;
  zone.zone_order = 0;
  zone.lines.push_back(src_line);
  out_result->zones.clear();
  out_result->zones.push_back(std::move(zone));
  RecomputeCounters(out_result);
  BuildResultText(out_result);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgAsianocrLineV1(
    const BinarizeResult& preprocessed,
    int line_index,
    const RecognitionOptions& options,
    RecognitionResult* out_result) {
  return SgAsianocrLine(preprocessed, line_index, options, out_result);
}

StatusCode Drs15Recognizer::SgAsianocrLineV2(
    const BinarizeResult& preprocessed,
    int line_index,
    const RecognitionOptions& options,
    RecognitionResult* out_result) {
  RecognitionOptions tuned = options;
  tuned.mode = RecognitionMode::kBestAccuracy;
  return SgAsianocrLine(preprocessed, line_index, tuned, out_result);
}

StatusCode Drs15Recognizer::SgAsianocrWeight(
    const BinarizeResult& preprocessed,
    const Rect& rect,
    const RecognitionOptions& options,
    int* out_weight) {
  if (out_weight == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  RecognitionResult tmp;
  StatusCode st = SgAsianZone(preprocessed, rect, options, &tmp);
  if (st != StatusCode::kOk) {
    return st;
  }
  float sum = 0.0f;
  int count = 0;
  for (const Zone& zone : tmp.zones) {
    for (const Line& line : zone.lines) {
      for (const Word& word : line.words) {
        sum += ClampConfidence(word.confidence);
        ++count;
      }
    }
  }
  const float conf = (count > 0) ? ClampConfidence(sum / static_cast<float>(count)) : 0.0f;
  *out_weight = static_cast<int>(std::round(conf * 255.0f));
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgAsianocrWeightV1(
    const BinarizeResult& preprocessed,
    const Rect& rect,
    const RecognitionOptions& options,
    int* out_weight) {
  return SgAsianocrWeight(preprocessed, rect, options, out_weight);
}

StatusCode Drs15Recognizer::SgAsianocrWeightV2(
    const BinarizeResult& preprocessed,
    const Rect& rect,
    const RecognitionOptions& options,
    int* out_weight) {
  if (out_weight == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  int weight = 0;
  StatusCode st = SgAsianocrWeight(preprocessed, rect, options, &weight);
  if (st != StatusCode::kOk) {
    return st;
  }
  *out_weight = std::min(255, weight + 16);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgAutolang(
    const BinarizeResult& preprocessed,
    const RecognitionOptions& options,
    RecognitionResult* out_result) {
  RecognitionOptions tuned = options;
  tuned.script_hint = RecognitionScriptHint::kUnknown;
  tuned.enable_autolang_partial_ocr = true;
  return RecognizeForAutolangWithPartialOcr(preprocessed, tuned, out_result);
}

StatusCode Drs15Recognizer::SgAutolangPageDecomposition(
    const BinarizeResult& preprocessed,
    const RecognitionOptions& options,
    RecognitionResult* out_result,
    int* out_block_count,
    int* out_inverted_zone_count) {
  if (out_result == nullptr || out_block_count == nullptr || out_inverted_zone_count == nullptr) {
    return StatusCode::kInvalidArgument;
  }

  *out_block_count = 0;
  *out_inverted_zone_count = 0;

  RecognitionResult base;
  StatusCode st = SgAutolang(preprocessed, options, &base);
  if (st != StatusCode::kOk) {
    return st;
  }

  int total_blocks = 0;
  int inverted_zones = 0;
  bool rewritten_any_zone = false;
  const Rect page_rect{0, 0, preprocessed.gray.width, preprocessed.gray.height};

  for (Zone& zone : base.zones) {
    const bool candidate =
        (zone.zone_type == ZoneType::kText || zone.zone_type == ZoneType::kTable ||
         zone.zone_type == ZoneType::kUnknown || zone.is_table_candidate);
    if (!candidate) {
      continue;
    }

    int blocks = 0;
    st = ZnBlocksOne(zone, &blocks);
    if (st != StatusCode::kOk) {
      return st;
    }
    total_blocks += std::max(1, blocks);

    int inverted = 0;
    st = ZnIsZoneInverted(preprocessed, zone, &inverted);
    if (st != StatusCode::kOk) {
      return st;
    }
    inverted_zones += (inverted != 0) ? 1 : 0;

    const bool needs_decomposition =
        zone.lines.empty() || blocks <= 1 || (inverted != 0) || zone.table_cols > 1;
    if (!needs_decomposition) {
      continue;
    }

    const Rect roi = IntersectRect(zone.bbox, page_rect);
    if (!IsValidRect(roi)) {
      continue;
    }

    RecognitionOptions local = options;
    local.mode = RecognitionMode::kBestAccuracy;
    local.enable_zone_layout_analysis = true;
    local.enable_autolang_partial_ocr = false;
    local.script_hint = RecognitionScriptHint::kUnknown;
    if (inverted != 0) {
      local.cleanup_min_blob_confidence =
          std::max(0.04f, local.cleanup_min_blob_confidence - 0.06f);
      local.max_word_gap_px = std::max(2, local.max_word_gap_px - 1);
    }

    RecognitionResult zone_result;
    st = RecognizeInRect(preprocessed, roi, local, &zone_result);
    if (st != StatusCode::kOk || zone_result.zones.empty()) {
      continue;
    }

    auto score_zone = [](const Zone& probe) {
      int words = 0;
      int chars = 0;
      float conf_sum = 0.0f;
      int conf_count = 0;
      for (const Line& line : probe.lines) {
        for (const Word& word : line.words) {
          ++words;
          chars += std::max(0, CountAsciiAlphaNum(NormalizeSpaces(word.text)));
          conf_sum += ClampConfidence(word.confidence);
          ++conf_count;
        }
      }
      const float conf = (conf_count > 0) ? conf_sum / static_cast<float>(conf_count) : 0.0f;
      return std::tuple<int, int, float>(words, chars, conf);
    };

    size_t best_index = 0;
    auto best_score = score_zone(zone_result.zones[0]);
    for (size_t zi = 1; zi < zone_result.zones.size(); ++zi) {
      const auto score = score_zone(zone_result.zones[zi]);
      if (std::get<0>(score) > std::get<0>(best_score) ||
          (std::get<0>(score) == std::get<0>(best_score) &&
           std::get<1>(score) > std::get<1>(best_score)) ||
          (std::get<0>(score) == std::get<0>(best_score) &&
           std::get<1>(score) == std::get<1>(best_score) &&
           std::get<2>(score) > std::get<2>(best_score))) {
        best_index = zi;
        best_score = score;
      }
    }

    Zone replacement = zone_result.zones[best_index];
    replacement.zone_order = zone.zone_order;
    if (replacement.zone_type == ZoneType::kUnknown &&
        (zone.zone_type == ZoneType::kText || zone.zone_type == ZoneType::kTable)) {
      replacement.zone_type = zone.zone_type;
    }
    zone = std::move(replacement);
    rewritten_any_zone = true;
  }

  if (rewritten_any_zone) {
    for (Zone& zone : base.zones) {
      SortLinesInZone(&zone);
    }
    if (options.order_zones_reading_order) {
      SortZonesInReadingOrder(&base.zones, options);
    }
  }
  ZoneRemoveEmptyLines(&base);
  ApplyZoneSignificationAndType(&base, options);
  InitializeResultMetadata(&base);
  RecomputeCounters(&base);
  BuildResultText(&base);

  *out_block_count = total_blocks;
  *out_inverted_zone_count = inverted_zones;
  *out_result = std::move(base);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgAutolangRun(
    const BinarizeResult& preprocessed,
    const RecognitionOptions& options,
    RecognitionResult* out_result) {
  int used_page_decomposition = 0;
  int candidate_zones = 0;
  return DoAutolang(
      preprocessed,
      options,
      out_result,
      &used_page_decomposition,
      &candidate_zones);
}

StatusCode Drs15Recognizer::DoAutolang(
    const BinarizeResult& preprocessed,
    const RecognitionOptions& options,
    RecognitionResult* out_result,
    int* out_used_page_decomposition,
    int* out_candidate_zone_count) {
  if (out_result == nullptr || out_used_page_decomposition == nullptr ||
      out_candidate_zone_count == nullptr) {
    return StatusCode::kInvalidArgument;
  }

  *out_used_page_decomposition = 0;
  *out_candidate_zone_count = 0;

  RecognitionResult base;
  StatusCode st = SgAutolang(preprocessed, options, &base);
  if (st != StatusCode::kOk) {
    return st;
  }

  bool should_use_page_decomposition = false;
  int candidate_count = 0;
  for (const Zone& zone : base.zones) {
    const bool candidate =
        (zone.zone_type == ZoneType::kText || zone.zone_type == ZoneType::kTable ||
         zone.zone_type == ZoneType::kUnknown || zone.is_table_candidate);
    if (!candidate) {
      continue;
    }
    ++candidate_count;
    int blocks = 0;
    st = ZnBlocksOne(zone, &blocks);
    if (st != StatusCode::kOk) {
      return st;
    }
    if (zone.lines.empty() || blocks <= 1 || zone.table_cols > 1) {
      should_use_page_decomposition = true;
    }
  }
  *out_candidate_zone_count = candidate_count;

  if (candidate_count <= 0) {
    // Decompiled do_autolang logs "No text zone/tables is available for autolang." and returns success.
    *out_result = std::move(base);
    return StatusCode::kOk;
  }

  if (should_use_page_decomposition) {
    int blocks = 0;
    int inverted = 0;
    st = SgAutolangPageDecomposition(preprocessed, options, out_result, &blocks, &inverted);
    if (st != StatusCode::kOk) {
      return st;
    }
    *out_used_page_decomposition = 1;
    return StatusCode::kOk;
  }

  *out_result = std::move(base);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::ZnBlocksOne(
    const Zone& zone,
    int* out_block_count) {
  if (out_block_count == nullptr) {
    return StatusCode::kInvalidArgument;
  }

  std::vector<Rect> spans;
  spans.reserve(zone.lines.size());
  for (const Line& line : zone.lines) {
    if (IsValidRect(line.bbox)) {
      spans.push_back(line.bbox);
    }
  }
  if (spans.empty()) {
    *out_block_count = 0;
    return StatusCode::kOk;
  }

  std::sort(spans.begin(), spans.end(), [](const Rect& lhs, const Rect& rhs) {
    if (lhs.y != rhs.y) {
      return lhs.y < rhs.y;
    }
    return lhs.x < rhs.x;
  });

  std::vector<int> heights;
  heights.reserve(spans.size());
  for (const Rect& span : spans) {
    heights.push_back(std::max(1, span.height));
  }
  const int median_height = std::max(1, MedianInt(heights));
  const int gap_threshold = std::max(2, median_height / 2);

  int blocks = 1;
  int current_bottom = RectBottom(spans.front());
  for (size_t i = 1; i < spans.size(); ++i) {
    const int gap = spans[i].y - current_bottom;
    if (gap > gap_threshold) {
      ++blocks;
      current_bottom = RectBottom(spans[i]);
      continue;
    }
    current_bottom = std::max(current_bottom, RectBottom(spans[i]));
  }

  *out_block_count = blocks;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::ZnIsZoneInverted(
    const BinarizeResult& preprocessed,
    const Zone& zone,
    int* out_is_inverted) {
  if (out_is_inverted == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_is_inverted = 0;

  const Rect image_rect{0, 0, preprocessed.binary.width, preprocessed.binary.height};
  const Rect roi = IntersectRect(zone.bbox, image_rect);
  if (!IsValidRect(roi)) {
    return StatusCode::kOk;
  }

  int black = 0;
  const int pixels = std::max(1, roi.width * roi.height);
  for (int y = roi.y; y < roi.y + roi.height; ++y) {
    for (int x = roi.x; x < roi.x + roi.width; ++x) {
      if (preprocessed.binary.Get(x, y)) {
        ++black;
      }
    }
  }

  const float black_ratio = static_cast<float>(black) / static_cast<float>(pixels);
  int alnum = 0;
  int punctuation = 0;
  for (const Line& line : zone.lines) {
    for (const Word& word : line.words) {
      const std::string text = NormalizeSpaces(word.text);
      alnum += CountAsciiAlphaNum(text);
      punctuation += SgCountPunctChars(text);
    }
  }

  const bool dense_dark_zone = black_ratio >= 0.56f;
  const bool low_alpha_signal = alnum <= punctuation + 2;
  const bool non_image_zone = zone.zone_type != ZoneType::kImage;
  *out_is_inverted = (dense_dark_zone && low_alpha_signal && non_image_zone) ? 1 : 0;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::drs_sg_autolang(
    const BinarizeResult& preprocessed,
    const RecognitionOptions& options,
    RecognitionResult* out_result) {
  return SgAutolang(preprocessed, options, out_result);
}

StatusCode Drs15Recognizer::drs_sg_autolang_pageDecomposition(
    const BinarizeResult& preprocessed,
    const RecognitionOptions& options,
    RecognitionResult* out_result,
    int* out_block_count,
    int* out_inverted_zone_count) {
  return SgAutolangPageDecomposition(
      preprocessed,
      options,
      out_result,
      out_block_count,
      out_inverted_zone_count);
}

StatusCode Drs15Recognizer::do_autolang(
    const BinarizeResult& preprocessed,
    const RecognitionOptions& options,
    RecognitionResult* out_result,
    int* out_used_page_decomposition,
    int* out_candidate_zone_count) {
  return DoAutolang(
      preprocessed,
      options,
      out_result,
      out_used_page_decomposition,
      out_candidate_zone_count);
}

StatusCode Drs15Recognizer::drs_zn_blocks_one(
    const Zone& zone,
    int* out_block_count) {
  return ZnBlocksOne(zone, out_block_count);
}

StatusCode Drs15Recognizer::drs_zn_is_zone_inverted(
    const BinarizeResult& preprocessed,
    const Zone& zone,
    int* out_is_inverted) {
  return ZnIsZoneInverted(preprocessed, zone, out_is_inverted);
}

StatusCode Drs15Recognizer::ZnOrderZones(
    RecognitionResult* io_result,
    const RecognitionOptions& options) {
  if (io_result == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  for (Zone& zone : io_result->zones) {
    SortLinesInZone(&zone);
    FillZoneText(&zone, nullptr);
  }
  if (options.order_zones_reading_order && io_result->zones.size() > 1) {
    SortZonesInReadingOrder(&io_result->zones, options);
  }
  for (size_t zi = 0; zi < io_result->zones.size(); ++zi) {
    io_result->zones[zi].zone_order = static_cast<int>(zi);
  }
  ApplyZoneSignificationAndType(io_result, options);
  RecomputeCounters(io_result);
  BuildResultText(io_result);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::ZnZonesSort(
    RecognitionResult* io_result,
    const RecognitionOptions& options) {
  return ZnOrderZones(io_result, options);
}

StatusCode Drs15Recognizer::ZnZonesSortOrder(
    RecognitionResult* io_result) {
  if (io_result == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  std::stable_sort(io_result->zones.begin(), io_result->zones.end(), [](const Zone& lhs, const Zone& rhs) {
    const int lo = (lhs.zone_order >= 0) ? lhs.zone_order : std::numeric_limits<int>::max();
    const int ro = (rhs.zone_order >= 0) ? rhs.zone_order : std::numeric_limits<int>::max();
    if (lo != ro) {
      return lo < ro;
    }
    if (lhs.bbox.y != rhs.bbox.y) {
      return lhs.bbox.y < rhs.bbox.y;
    }
    return lhs.bbox.x < rhs.bbox.x;
  });
  for (size_t zi = 0; zi < io_result->zones.size(); ++zi) {
    io_result->zones[zi].zone_order = static_cast<int>(zi);
  }
  RecomputeCounters(io_result);
  BuildResultText(io_result);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::ZnZonesSortYx(
    RecognitionResult* io_result) {
  if (io_result == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  std::stable_sort(io_result->zones.begin(), io_result->zones.end(), [](const Zone& lhs, const Zone& rhs) {
    if (lhs.bbox.y != rhs.bbox.y) {
      return lhs.bbox.y < rhs.bbox.y;
    }
    return lhs.bbox.x < rhs.bbox.x;
  });
  for (size_t zi = 0; zi < io_result->zones.size(); ++zi) {
    io_result->zones[zi].zone_order = static_cast<int>(zi);
  }
  RecomputeCounters(io_result);
  BuildResultText(io_result);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::ZnZoneSetOrder(
    RecognitionResult* io_result,
    int zone_index,
    int zone_order) {
  if (io_result == nullptr || zone_index < 0 ||
      zone_index >= static_cast<int>(io_result->zones.size())) {
    return StatusCode::kInvalidArgument;
  }
  io_result->zones[static_cast<size_t>(zone_index)].zone_order = std::max(-1, zone_order);
  return ZnZonesSortOrder(io_result);
}

StatusCode Drs15Recognizer::ZnZoneSetTypeocr(
    RecognitionResult* io_result,
    int zone_index,
    ZoneType zone_type) {
  if (io_result == nullptr || zone_index < 0 ||
      zone_index >= static_cast<int>(io_result->zones.size())) {
    return StatusCode::kInvalidArgument;
  }
  Zone& zone = io_result->zones[static_cast<size_t>(zone_index)];
  zone.zone_type = zone_type;
  zone.is_table_candidate = (zone_type == ZoneType::kTable);
  const RecognitionOptions default_options;
  ApplyZoneSignificationAndType(io_result, default_options);
  RecomputeCounters(io_result);
  BuildResultText(io_result);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::ZnZonesMirrorX(
    RecognitionResult* io_result,
    int page_width,
    int page_height) {
  if (io_result == nullptr || page_width <= 0 || page_height <= 0) {
    return StatusCode::kInvalidArgument;
  }
  for (Zone& zone : io_result->zones) {
    zone.bbox = MirrorRect(zone.bbox, page_width, page_height, true, false);
    for (Line& line : zone.lines) {
      line.bbox = MirrorRect(line.bbox, page_width, page_height, true, false);
      std::reverse(line.words.begin(), line.words.end());
      for (Word& word : line.words) {
        word.bbox = MirrorRect(word.bbox, page_width, page_height, true, false);
        for (Blob& blob : word.blobs) {
          blob.bbox = MirrorRect(blob.bbox, page_width, page_height, true, false);
        }
      }
      RecomputeLineGeometryAndText(&line);
    }
    SortLinesInZone(&zone);
    FillZoneText(&zone, nullptr);
  }
  const RecognitionOptions default_options;
  ZnOrderZones(io_result, default_options);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::ZnZonesRotate(
    RecognitionResult* io_result,
    int quarter_turns,
    int page_width,
    int page_height) {
  StatusCode st = SgRotateBoxes(io_result, quarter_turns, page_width, page_height);
  if (st != StatusCode::kOk) {
    return st;
  }
  const RecognitionOptions default_options;
  return ZnOrderZones(io_result, default_options);
}

StatusCode Drs15Recognizer::ZnZonesRotate090(
    RecognitionResult* io_result,
    int page_width,
    int page_height) {
  return ZnZonesRotate(io_result, 1, page_width, page_height);
}

StatusCode Drs15Recognizer::ZnZonesRotate180(
    RecognitionResult* io_result,
    int page_width,
    int page_height) {
  return ZnZonesRotate(io_result, 2, page_width, page_height);
}

StatusCode Drs15Recognizer::ZnZonesRotate270(
    RecognitionResult* io_result,
    int page_width,
    int page_height) {
  return ZnZonesRotate(io_result, 3, page_width, page_height);
}

StatusCode Drs15Recognizer::ZnLines(
    const Zone& zone,
    int* out_line_count) {
  if (out_line_count == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_line_count = static_cast<int>(zone.lines.size());
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::ZnTexts(
    const Zone& zone,
    int* out_text_char_count,
    int* out_nonempty_lines) {
  if (out_text_char_count == nullptr || out_nonempty_lines == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  int chars = 0;
  int nonempty = 0;
  for (const Line& line : zone.lines) {
    std::string text = NormalizeSpaces(line.text);
    if (text.empty()) {
      text = BuildLineText(line);
    }
    chars += static_cast<int>(text.size());
    if (!text.empty()) {
      ++nonempty;
    }
  }
  *out_text_char_count = chars;
  *out_nonempty_lines = nonempty;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::ZnTextsZone(
    const RecognitionResult& result,
    int zone_index,
    std::string* out_text) {
  if (out_text == nullptr || zone_index < 0 ||
      zone_index >= static_cast<int>(result.zones.size())) {
    return StatusCode::kInvalidArgument;
  }
  *out_text = BuildZoneText(result.zones[static_cast<size_t>(zone_index)]);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::ZnTextsOrder(
    RecognitionResult* io_result,
    const RecognitionOptions& options) {
  if (io_result == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  StatusCode st = ZnOrderZones(io_result, options);
  if (st != StatusCode::kOk) {
    return st;
  }
  BuildResultText(io_result);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::ZnTables(
    const RecognitionResult& result,
    int* out_table_zone_count,
    int* out_estimated_cells) {
  if (out_table_zone_count == nullptr || out_estimated_cells == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  int tables = 0;
  int cells = 0;
  for (const Zone& zone : result.zones) {
    const bool is_table = (zone.zone_type == ZoneType::kTable) || zone.is_table_candidate ||
        zone.table_cols >= 2 || zone.table_rows >= 2;
    if (!is_table) {
      continue;
    }
    ++tables;
    int cols = std::max(0, zone.table_cols);
    int rows = std::max(0, zone.table_rows);
    if (rows == 0) {
      rows = static_cast<int>(zone.lines.size());
    }
    if (cols == 0) {
      for (const Line& line : zone.lines) {
        cols = std::max(cols, static_cast<int>(line.words.size()));
      }
    }
    cells += std::max(1, cols) * std::max(1, rows);
  }
  *out_table_zone_count = tables;
  *out_estimated_cells = cells;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::ZnTablesSort(
    RecognitionResult* io_result) {
  if (io_result == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  std::stable_sort(io_result->zones.begin(), io_result->zones.end(), [](const Zone& lhs, const Zone& rhs) {
    const bool lt = (lhs.zone_type == ZoneType::kTable) || lhs.is_table_candidate ||
        lhs.table_cols >= 2 || lhs.table_rows >= 2;
    const bool rt = (rhs.zone_type == ZoneType::kTable) || rhs.is_table_candidate ||
        rhs.table_cols >= 2 || rhs.table_rows >= 2;
    if (lt != rt) {
      return lt > rt;
    }
    if (lhs.bbox.y != rhs.bbox.y) {
      return lhs.bbox.y < rhs.bbox.y;
    }
    return lhs.bbox.x < rhs.bbox.x;
  });
  for (size_t zi = 0; zi < io_result->zones.size(); ++zi) {
    io_result->zones[zi].zone_order = static_cast<int>(zi);
  }
  RecomputeCounters(io_result);
  BuildResultText(io_result);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::ZnCells(
    const Zone& zone,
    int* out_cell_count) {
  if (out_cell_count == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  int cols = 0;
  int rows = 0;
  StatusCode st = ZnCellsGrid(zone, &cols, &rows);
  if (st != StatusCode::kOk) {
    return st;
  }
  *out_cell_count = std::max(1, cols) * std::max(1, rows);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::ZnCellsGrid(
    const Zone& zone,
    int* out_cols,
    int* out_rows) {
  if (out_cols == nullptr || out_rows == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  int rows = std::max(0, zone.table_rows);
  int cols = std::max(0, zone.table_cols);
  if (rows == 0) {
    rows = static_cast<int>(zone.lines.size());
  }
  if (cols == 0) {
    for (const Line& line : zone.lines) {
      cols = std::max(cols, static_cast<int>(line.words.size()));
    }
  }
  *out_cols = cols;
  *out_rows = rows;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::ZnPitch(
    const RecognitionResult& result,
    int line_index,
    int* out_pitch) {
  return SgFindPitch(result, line_index, out_pitch);
}

StatusCode Drs15Recognizer::ZnLineInterval(
    const RecognitionResult& result,
    int line_index,
    int* out_interval) {
  if (out_interval == nullptr || line_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  LineLocator locator;
  if (!FindLineLocator(result, line_index, &locator)) {
    return StatusCode::kInvalidArgument;
  }
  const Zone& zone = result.zones[static_cast<size_t>(locator.zone_index)];
  if (zone.lines.size() <= 1) {
    *out_interval = 0;
    return StatusCode::kOk;
  }
  std::vector<Rect> line_boxes;
  line_boxes.reserve(zone.lines.size());
  for (const Line& line : zone.lines) {
    if (IsValidRect(line.bbox)) {
      line_boxes.push_back(line.bbox);
    }
  }
  if (line_boxes.size() <= 1) {
    *out_interval = 0;
    return StatusCode::kOk;
  }
  std::sort(line_boxes.begin(), line_boxes.end(), [](const Rect& lhs, const Rect& rhs) {
    return lhs.y < rhs.y;
  });
  std::vector<int> gaps;
  gaps.reserve(line_boxes.size());
  for (size_t i = 1; i < line_boxes.size(); ++i) {
    gaps.push_back(std::max(0, line_boxes[i].y - RectBottom(line_boxes[i - 1])));
  }
  *out_interval = gaps.empty() ? 0 : MedianInt(gaps);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::ZnHmean(
    const Zone& zone,
    int* out_hmean) {
  if (out_hmean == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  std::vector<int> heights;
  for (const Line& line : zone.lines) {
    for (const Word& word : line.words) {
      for (const Blob& blob : word.blobs) {
        if (blob.bbox.height > 0) {
          heights.push_back(blob.bbox.height);
        }
      }
    }
  }
  *out_hmean = heights.empty() ? std::max(0, zone.bbox.height) : MedianInt(heights);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::ZnLineHmean(
    const RecognitionResult& result,
    int line_index,
    int* out_hmean) {
  return SgLineHmean(result, line_index, out_hmean);
}

StatusCode Drs15Recognizer::ZnUnderline(
    const Zone& zone,
    int* out_underlined_words) {
  if (out_underlined_words == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  int underlined = 0;
  for (const Line& line : zone.lines) {
    for (const Word& word : line.words) {
      bool mark = false;
      for (const Blob& blob : word.blobs) {
        for (const TextAlternative& alt : blob.alternatives) {
          if (alt.text == kSgUnderlineMarker) {
            mark = true;
            break;
          }
        }
        if (mark) {
          break;
        }
      }
      if (mark) {
        ++underlined;
      }
    }
  }
  *out_underlined_words = underlined;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::ZnReversed(
    const BinarizeResult& preprocessed,
    const Zone& zone,
    int* out_reversed) {
  return ZnIsZoneInverted(preprocessed, zone, out_reversed);
}

StatusCode Drs15Recognizer::ZnCheckOcr(
    const Zone& zone,
    int* out_valid_words,
    int* out_suspect_words) {
  if (out_valid_words == nullptr || out_suspect_words == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  int valid = 0;
  int suspect = 0;
  for (const Line& line : zone.lines) {
    for (const Word& word : line.words) {
      std::string text = NormalizeSpaces(word.text);
      if (text.empty()) {
        text = BuildWordTextFromBlobs(word.blobs);
      }
      const bool has_alnum = CountAsciiAlphaNum(text) > 0;
      const bool placeholder = SgHasPlaceholderToken(text);
      if (has_alnum && !placeholder && ClampConfidence(word.confidence) >= 0.30f) {
        ++valid;
      } else {
        ++suspect;
      }
    }
  }
  *out_valid_words = valid;
  *out_suspect_words = suspect;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::ZnCheckOcrLines(
    const Zone& zone,
    int* out_valid_lines,
    int* out_suspect_lines) {
  if (out_valid_lines == nullptr || out_suspect_lines == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  int valid = 0;
  int suspect = 0;
  for (const Line& line : zone.lines) {
    int valid_words = 0;
    int suspect_words = 0;
    Zone probe;
    probe.lines.push_back(line);
    StatusCode st = ZnCheckOcr(probe, &valid_words, &suspect_words);
    if (st != StatusCode::kOk) {
      return st;
    }
    if (valid_words > 0 && valid_words >= suspect_words) {
      ++valid;
    } else {
      ++suspect;
    }
  }
  *out_valid_lines = valid;
  *out_suspect_lines = suspect;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::ZnExtractZone(
    const RecognitionResult& result,
    int zone_index,
    RecognitionResult* out_result) {
  if (out_result == nullptr || zone_index < 0 ||
      zone_index >= static_cast<int>(result.zones.size())) {
    return StatusCode::kInvalidArgument;
  }
  out_result->zones.clear();
  out_result->zones.push_back(result.zones[static_cast<size_t>(zone_index)]);
  out_result->zones[0].zone_order = 0;
  RecomputeCounters(out_result);
  BuildResultText(out_result);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::ZnExtractOne(
    const RecognitionResult& result,
    int zone_index,
    RecognitionResult* out_result) {
  return ZnExtractZone(result, zone_index, out_result);
}

StatusCode Drs15Recognizer::ZnMergeTextZones(
    RecognitionResult* io_result,
    int lhs_zone_index,
    int rhs_zone_index,
    int* out_zone_index) {
  if (io_result == nullptr || lhs_zone_index < 0 || rhs_zone_index < 0 ||
      lhs_zone_index >= static_cast<int>(io_result->zones.size()) ||
      rhs_zone_index >= static_cast<int>(io_result->zones.size()) ||
      lhs_zone_index == rhs_zone_index) {
    return StatusCode::kInvalidArgument;
  }
  if (rhs_zone_index < lhs_zone_index) {
    std::swap(lhs_zone_index, rhs_zone_index);
  }
  Zone& lhs = io_result->zones[static_cast<size_t>(lhs_zone_index)];
  Zone& rhs = io_result->zones[static_cast<size_t>(rhs_zone_index)];
  lhs.lines.insert(lhs.lines.end(), rhs.lines.begin(), rhs.lines.end());
  lhs.bbox = UnionRect(lhs.bbox, rhs.bbox);
  SortLinesInZone(&lhs);
  FillZoneText(&lhs, nullptr);
  io_result->zones.erase(io_result->zones.begin() + rhs_zone_index);
  const RecognitionOptions default_options;
  ZnOrderZones(io_result, default_options);
  if (out_zone_index != nullptr) {
    *out_zone_index = std::max(0, lhs_zone_index);
  }
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::ZnZonesNoChildren(
    const RecognitionResult& result,
    int* out_zone_count) {
  if (out_zone_count == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_zone_count = static_cast<int>(result.zones.size());
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::ZnCopyZones(
    const RecognitionResult& result,
    RecognitionResult* out_result) {
  if (out_result == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_result = result;
  RecomputeCounters(out_result);
  BuildResultText(out_result);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::ZnDeleteBlob(
    RecognitionResult* io_result,
    int blob_index) {
  return SgFreeBox(io_result, blob_index);
}

StatusCode Drs15Recognizer::ZnDeleteWord(
    RecognitionResult* io_result,
    int word_index) {
  if (io_result == nullptr || word_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  WordLocator locator;
  if (!FindWordLocator(*io_result, word_index, &locator)) {
    return StatusCode::kInvalidArgument;
  }
  Zone& zone = io_result->zones[static_cast<size_t>(locator.zone_index)];
  if (locator.line_index < 0 || locator.line_index >= static_cast<int>(zone.lines.size())) {
    return StatusCode::kInvalidArgument;
  }
  Line& line = zone.lines[static_cast<size_t>(locator.line_index)];
  if (locator.word_index < 0 || locator.word_index >= static_cast<int>(line.words.size())) {
    return StatusCode::kInvalidArgument;
  }
  line.words.erase(line.words.begin() + locator.word_index);
  if (line.words.empty()) {
    zone.lines.erase(zone.lines.begin() + locator.line_index);
  }
  if (zone.lines.empty()) {
    io_result->zones.erase(io_result->zones.begin() + locator.zone_index);
  }
  RefreshResultGeometryAndText(io_result);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::ZnCopyBoxesInLine(
    const RecognitionResult& result,
    int line_index,
    std::vector<Blob>* out_blobs) {
  if (out_blobs == nullptr || line_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  out_blobs->clear();
  LineLocator locator;
  if (!FindLineLocator(result, line_index, &locator)) {
    return StatusCode::kInvalidArgument;
  }
  const Line* line = GetLineByLocator(result, locator);
  if (line == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  for (const Word& word : line->words) {
    out_blobs->insert(out_blobs->end(), word.blobs.begin(), word.blobs.end());
  }
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::drs_zn_order_zones(
    RecognitionResult* io_result,
    const RecognitionOptions& options) {
  return ZnOrderZones(io_result, options);
}

StatusCode Drs15Recognizer::drs_zn_zones_sort(
    RecognitionResult* io_result,
    const RecognitionOptions& options) {
  return ZnZonesSort(io_result, options);
}

StatusCode Drs15Recognizer::drs_zn_zones_sort_order(
    RecognitionResult* io_result) {
  return ZnZonesSortOrder(io_result);
}

StatusCode Drs15Recognizer::drs_zn_zones_sort_yx(
    RecognitionResult* io_result) {
  return ZnZonesSortYx(io_result);
}

StatusCode Drs15Recognizer::drs_zn_zone_set_order(
    RecognitionResult* io_result,
    int zone_index,
    int zone_order) {
  return ZnZoneSetOrder(io_result, zone_index, zone_order);
}

StatusCode Drs15Recognizer::drs_zn_zone_set_typeocr(
    RecognitionResult* io_result,
    int zone_index,
    ZoneType zone_type) {
  return ZnZoneSetTypeocr(io_result, zone_index, zone_type);
}

StatusCode Drs15Recognizer::drs_zn_zones_mirror_x(
    RecognitionResult* io_result,
    int page_width,
    int page_height) {
  return ZnZonesMirrorX(io_result, page_width, page_height);
}

StatusCode Drs15Recognizer::drs_zn_zones_rotate(
    RecognitionResult* io_result,
    int quarter_turns,
    int page_width,
    int page_height) {
  return ZnZonesRotate(io_result, quarter_turns, page_width, page_height);
}

StatusCode Drs15Recognizer::drs_zn_zones_rotate_090(
    RecognitionResult* io_result,
    int page_width,
    int page_height) {
  return ZnZonesRotate090(io_result, page_width, page_height);
}

StatusCode Drs15Recognizer::drs_zn_zones_rotate_180(
    RecognitionResult* io_result,
    int page_width,
    int page_height) {
  return ZnZonesRotate180(io_result, page_width, page_height);
}

StatusCode Drs15Recognizer::drs_zn_zones_rotate_270(
    RecognitionResult* io_result,
    int page_width,
    int page_height) {
  return ZnZonesRotate270(io_result, page_width, page_height);
}

StatusCode Drs15Recognizer::drs_zn_lines(
    const Zone& zone,
    int* out_line_count) {
  return ZnLines(zone, out_line_count);
}

StatusCode Drs15Recognizer::drs_zn_texts(
    const Zone& zone,
    int* out_text_char_count,
    int* out_nonempty_lines) {
  return ZnTexts(zone, out_text_char_count, out_nonempty_lines);
}

StatusCode Drs15Recognizer::drs_zn_texts_zone(
    const RecognitionResult& result,
    int zone_index,
    std::string* out_text) {
  return ZnTextsZone(result, zone_index, out_text);
}

StatusCode Drs15Recognizer::drs_zn_texts_order(
    RecognitionResult* io_result,
    const RecognitionOptions& options) {
  return ZnTextsOrder(io_result, options);
}

StatusCode Drs15Recognizer::drs_zn_tables(
    const RecognitionResult& result,
    int* out_table_zone_count,
    int* out_estimated_cells) {
  return ZnTables(result, out_table_zone_count, out_estimated_cells);
}

StatusCode Drs15Recognizer::drs_zn_tables_sort(
    RecognitionResult* io_result) {
  return ZnTablesSort(io_result);
}

StatusCode Drs15Recognizer::drs_zn_cells(
    const Zone& zone,
    int* out_cell_count) {
  return ZnCells(zone, out_cell_count);
}

StatusCode Drs15Recognizer::drs_zn_cells_grid(
    const Zone& zone,
    int* out_cols,
    int* out_rows) {
  return ZnCellsGrid(zone, out_cols, out_rows);
}

StatusCode Drs15Recognizer::drs_zn_pitch(
    const RecognitionResult& result,
    int line_index,
    int* out_pitch) {
  return ZnPitch(result, line_index, out_pitch);
}

StatusCode Drs15Recognizer::drs_zn_line_interval(
    const RecognitionResult& result,
    int line_index,
    int* out_interval) {
  return ZnLineInterval(result, line_index, out_interval);
}

StatusCode Drs15Recognizer::drs_zn_hmean(
    const Zone& zone,
    int* out_hmean) {
  return ZnHmean(zone, out_hmean);
}

StatusCode Drs15Recognizer::drs_zn_line_hmean(
    const RecognitionResult& result,
    int line_index,
    int* out_hmean) {
  return ZnLineHmean(result, line_index, out_hmean);
}

StatusCode Drs15Recognizer::drs_zn_underline(
    const Zone& zone,
    int* out_underlined_words) {
  return ZnUnderline(zone, out_underlined_words);
}

StatusCode Drs15Recognizer::drs_zn_reversed(
    const BinarizeResult& preprocessed,
    const Zone& zone,
    int* out_reversed) {
  return ZnReversed(preprocessed, zone, out_reversed);
}

StatusCode Drs15Recognizer::drs_zn_check_ocr(
    const Zone& zone,
    int* out_valid_words,
    int* out_suspect_words) {
  return ZnCheckOcr(zone, out_valid_words, out_suspect_words);
}

StatusCode Drs15Recognizer::drs_zn_check_ocr_lines(
    const Zone& zone,
    int* out_valid_lines,
    int* out_suspect_lines) {
  return ZnCheckOcrLines(zone, out_valid_lines, out_suspect_lines);
}

StatusCode Drs15Recognizer::drs_zn_extract_zone(
    const RecognitionResult& result,
    int zone_index,
    RecognitionResult* out_result) {
  return ZnExtractZone(result, zone_index, out_result);
}

StatusCode Drs15Recognizer::drs_zn_extract_one(
    const RecognitionResult& result,
    int zone_index,
    RecognitionResult* out_result) {
  return ZnExtractOne(result, zone_index, out_result);
}

StatusCode Drs15Recognizer::drs_zn_merge_text_zones(
    RecognitionResult* io_result,
    int lhs_zone_index,
    int rhs_zone_index,
    int* out_zone_index) {
  return ZnMergeTextZones(io_result, lhs_zone_index, rhs_zone_index, out_zone_index);
}

StatusCode Drs15Recognizer::drs_zn_zones_no_children(
    const RecognitionResult& result,
    int* out_zone_count) {
  return ZnZonesNoChildren(result, out_zone_count);
}

StatusCode Drs15Recognizer::drs_zn_copy_zones(
    const RecognitionResult& result,
    RecognitionResult* out_result) {
  return ZnCopyZones(result, out_result);
}

StatusCode Drs15Recognizer::drs_zn_delete_blob(
    RecognitionResult* io_result,
    int blob_index) {
  return ZnDeleteBlob(io_result, blob_index);
}

StatusCode Drs15Recognizer::drs_zn_delete_word(
    RecognitionResult* io_result,
    int word_index) {
  return ZnDeleteWord(io_result, word_index);
}

StatusCode Drs15Recognizer::drs_zn_copy_boxes_in_line(
    const RecognitionResult& result,
    int line_index,
    std::vector<Blob>* out_blobs) {
  return ZnCopyBoxesInLine(result, line_index, out_blobs);
}

StatusCode Drs15Recognizer::ZnBlocks(
    const Zone& zone,
    int* out_block_count) {
  return ZnBlocksOne(zone, out_block_count);
}

StatusCode Drs15Recognizer::ZnBlocksLines(
    const Zone& zone,
    int* out_line_groups) {
  if (out_line_groups == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  return ZnBlocksOne(zone, out_line_groups);
}

StatusCode Drs15Recognizer::ZnBlocksOneline(
    const Zone& zone,
    int* out_is_one_line) {
  if (out_is_one_line == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_is_one_line = (zone.lines.size() <= 1u) ? 1 : 0;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::ZnBlocksSort(
    RecognitionResult* io_result) {
  if (io_result == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  std::stable_sort(io_result->zones.begin(), io_result->zones.end(), [](const Zone& lhs, const Zone& rhs) {
    if (lhs.lines.size() != rhs.lines.size()) {
      return lhs.lines.size() > rhs.lines.size();
    }
    if (lhs.bbox.y != rhs.bbox.y) {
      return lhs.bbox.y < rhs.bbox.y;
    }
    return lhs.bbox.x < rhs.bbox.x;
  });
  for (size_t zi = 0; zi < io_result->zones.size(); ++zi) {
    io_result->zones[zi].zone_order = static_cast<int>(zi);
  }
  RecomputeCounters(io_result);
  BuildResultText(io_result);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::ZnBlocksVerify(
    const Zone& zone,
    int* out_verified) {
  if (out_verified == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  int blocks = 0;
  StatusCode st = ZnBlocks(zone, &blocks);
  if (st != StatusCode::kOk) {
    return st;
  }
  int boxes = 0;
  st = ZnBoxes(zone, &boxes);
  if (st != StatusCode::kOk) {
    return st;
  }
  *out_verified = (blocks >= 1 && boxes >= 1) ? 1 : 0;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::ZnBlocksCluster(
    const Zone& zone,
    int* out_cluster_count) {
  if (out_cluster_count == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  std::vector<Rect> line_boxes;
  line_boxes.reserve(zone.lines.size());
  for (const Line& line : zone.lines) {
    if (IsValidRect(line.bbox)) {
      line_boxes.push_back(line.bbox);
    }
  }
  if (line_boxes.empty()) {
    *out_cluster_count = 0;
    return StatusCode::kOk;
  }
  std::sort(line_boxes.begin(), line_boxes.end(), [](const Rect& lhs, const Rect& rhs) {
    return lhs.y < rhs.y;
  });
  std::vector<int> heights;
  for (const Rect& rect : line_boxes) {
    heights.push_back(std::max(1, rect.height));
  }
  const int gap_threshold = std::max(2, MedianInt(heights) / 2);
  int clusters = 1;
  int prev_bottom = RectBottom(line_boxes.front());
  for (size_t i = 1; i < line_boxes.size(); ++i) {
    if (line_boxes[i].y - prev_bottom > gap_threshold) {
      ++clusters;
    }
    prev_bottom = std::max(prev_bottom, RectBottom(line_boxes[i]));
  }
  *out_cluster_count = clusters;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::ZnBlocksDeleteOne(
    RecognitionResult* io_result,
    int zone_index) {
  if (io_result == nullptr || zone_index < 0 ||
      zone_index >= static_cast<int>(io_result->zones.size())) {
    return StatusCode::kInvalidArgument;
  }
  io_result->zones.erase(io_result->zones.begin() + zone_index);
  const RecognitionOptions default_options;
  return ZnOrderZones(io_result, default_options);
}

StatusCode Drs15Recognizer::ZnBlocksInone(
    RecognitionResult* io_result,
    int dst_zone_index,
    int src_zone_index,
    int* out_zone_index) {
  return ZnMergeTextZones(io_result, dst_zone_index, src_zone_index, out_zone_index);
}

StatusCode Drs15Recognizer::ZnBlocksBlocks(
    const RecognitionResult& result,
    int* out_block_zones) {
  if (out_block_zones == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  int count = 0;
  for (const Zone& zone : result.zones) {
    int blocks = 0;
    if (ZnBlocks(zone, &blocks) == StatusCode::kOk && blocks > 0) {
      ++count;
    }
  }
  *out_block_zones = count;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::ZnBlocksBoxes(
    const Zone& zone,
    int* out_box_count) {
  return ZnBoxes(zone, out_box_count);
}

StatusCode Drs15Recognizer::ZnBoxes(
    const Zone& zone,
    int* out_box_count) {
  if (out_box_count == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  int count = 0;
  for (const Line& line : zone.lines) {
    for (const Word& word : line.words) {
      count += static_cast<int>(word.blobs.size());
    }
  }
  *out_box_count = count;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::ZnBoxesRect(
    const Zone& zone,
    Rect* out_bbox) {
  if (out_bbox == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  Rect merged;
  for (const Line& line : zone.lines) {
    for (const Word& word : line.words) {
      for (const Blob& blob : word.blobs) {
        merged = UnionRect(merged, blob.bbox);
      }
    }
  }
  if (!IsValidRect(merged)) {
    merged = zone.bbox;
  }
  *out_bbox = merged;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::ZnBoxesMerge(
    RecognitionResult* io_result,
    int zone_index,
    int line_index,
    int lhs_word_index,
    int rhs_word_index) {
  if (io_result == nullptr || zone_index < 0 || line_index < 0 ||
      zone_index >= static_cast<int>(io_result->zones.size()) ||
      lhs_word_index < 0 || rhs_word_index < 0 || lhs_word_index == rhs_word_index) {
    return StatusCode::kInvalidArgument;
  }
  Zone& zone = io_result->zones[static_cast<size_t>(zone_index)];
  if (line_index >= static_cast<int>(zone.lines.size())) {
    return StatusCode::kInvalidArgument;
  }
  Line& line = zone.lines[static_cast<size_t>(line_index)];
  if (lhs_word_index >= static_cast<int>(line.words.size()) ||
      rhs_word_index >= static_cast<int>(line.words.size())) {
    return StatusCode::kInvalidArgument;
  }
  if (rhs_word_index < lhs_word_index) {
    std::swap(lhs_word_index, rhs_word_index);
  }
  Word& lhs = line.words[static_cast<size_t>(lhs_word_index)];
  Word& rhs = line.words[static_cast<size_t>(rhs_word_index)];
  lhs.blobs.insert(lhs.blobs.end(), rhs.blobs.begin(), rhs.blobs.end());
  lhs.text = NormalizeSpaces(lhs.text + rhs.text);
  lhs.bbox = UnionRect(lhs.bbox, rhs.bbox);
  lhs.confidence = ClampConfidence((lhs.confidence + rhs.confidence) * 0.5f);
  line.words.erase(line.words.begin() + rhs_word_index);
  SortWordsLeftToRight(&line);
  RecomputeLineGeometryAndText(&line);
  RefreshZoneGeometryAndText(&zone);
  RecomputeCounters(io_result);
  BuildResultText(io_result);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::ZnBoxesSortY1(
    Zone* io_zone) {
  if (io_zone == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  for (Line& line : io_zone->lines) {
    for (Word& word : line.words) {
      std::stable_sort(word.blobs.begin(), word.blobs.end(), [](const Blob& lhs, const Blob& rhs) {
        if (lhs.bbox.y != rhs.bbox.y) {
          return lhs.bbox.y < rhs.bbox.y;
        }
        return lhs.bbox.x < rhs.bbox.x;
      });
      RecomputeWordGeometryAndText(&word);
    }
    RecomputeLineGeometryAndText(&line);
  }
  RefreshZoneGeometryAndText(io_zone);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::ZnBoxesFilter(
    Zone* io_zone,
    int min_blob_area,
    float min_confidence) {
  if (io_zone == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  const int area_threshold = std::max(0, min_blob_area);
  const float conf_threshold = ClampConfidence(min_confidence);
  for (Line& line : io_zone->lines) {
    for (Word& word : line.words) {
      word.blobs.erase(
          std::remove_if(word.blobs.begin(), word.blobs.end(), [&](const Blob& blob) {
            const int area = std::max(0, blob.area > 0 ? blob.area : blob.bbox.width * blob.bbox.height);
            return area < area_threshold || ClampConfidence(blob.confidence) < conf_threshold;
          }),
          word.blobs.end());
      if (!word.blobs.empty()) {
        RecomputeWordGeometryAndText(&word);
      }
    }
    line.words.erase(
        std::remove_if(line.words.begin(), line.words.end(), [](const Word& word) {
          return word.blobs.empty();
        }),
        line.words.end());
    RecomputeLineGeometryAndText(&line);
  }
  io_zone->lines.erase(
      std::remove_if(io_zone->lines.begin(), io_zone->lines.end(), [](const Line& line) {
        return line.words.empty();
      }),
      io_zone->lines.end());
  RefreshZoneGeometryAndText(io_zone);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::ZnBoxesBorder(
    const Zone& zone,
    int* out_border_touches) {
  if (out_border_touches == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  int touches = 0;
  const Rect bbox = zone.bbox;
  for (const Line& line : zone.lines) {
    for (const Word& word : line.words) {
      for (const Blob& blob : word.blobs) {
        if (!IsValidRect(blob.bbox) || !IsValidRect(bbox)) {
          continue;
        }
        const bool touch = (blob.bbox.x <= bbox.x) ||
            (blob.bbox.y <= bbox.y) ||
            (RectRight(blob.bbox) >= RectRight(bbox)) ||
            (RectBottom(blob.bbox) >= RectBottom(bbox));
        if (touch) {
          ++touches;
        }
      }
    }
  }
  *out_border_touches = touches;
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::drs_zn_blocks(
    const Zone& zone,
    int* out_block_count) {
  return ZnBlocks(zone, out_block_count);
}

StatusCode Drs15Recognizer::drs_zn_blocks_lines(
    const Zone& zone,
    int* out_line_groups) {
  return ZnBlocksLines(zone, out_line_groups);
}

StatusCode Drs15Recognizer::drs_zn_blocks_oneline(
    const Zone& zone,
    int* out_is_one_line) {
  return ZnBlocksOneline(zone, out_is_one_line);
}

StatusCode Drs15Recognizer::drs_zn_blocks_sort(
    RecognitionResult* io_result) {
  return ZnBlocksSort(io_result);
}

StatusCode Drs15Recognizer::drs_zn_blocks_verify(
    const Zone& zone,
    int* out_verified) {
  return ZnBlocksVerify(zone, out_verified);
}

StatusCode Drs15Recognizer::drs_zn_blocks_cluster(
    const Zone& zone,
    int* out_cluster_count) {
  return ZnBlocksCluster(zone, out_cluster_count);
}

StatusCode Drs15Recognizer::drs_zn_blocks_delete_one(
    RecognitionResult* io_result,
    int zone_index) {
  return ZnBlocksDeleteOne(io_result, zone_index);
}

StatusCode Drs15Recognizer::drs_zn_blocks_inone(
    RecognitionResult* io_result,
    int dst_zone_index,
    int src_zone_index,
    int* out_zone_index) {
  return ZnBlocksInone(io_result, dst_zone_index, src_zone_index, out_zone_index);
}

StatusCode Drs15Recognizer::drs_zn_blocks_blocks(
    const RecognitionResult& result,
    int* out_block_zones) {
  return ZnBlocksBlocks(result, out_block_zones);
}

StatusCode Drs15Recognizer::drs_zn_blocks_boxes(
    const Zone& zone,
    int* out_box_count) {
  return ZnBlocksBoxes(zone, out_box_count);
}

StatusCode Drs15Recognizer::drs_zn_boxes(
    const Zone& zone,
    int* out_box_count) {
  return ZnBoxes(zone, out_box_count);
}

StatusCode Drs15Recognizer::drs_zn_boxes_rect(
    const Zone& zone,
    Rect* out_bbox) {
  return ZnBoxesRect(zone, out_bbox);
}

StatusCode Drs15Recognizer::drs_zn_boxes_merge(
    RecognitionResult* io_result,
    int zone_index,
    int line_index,
    int lhs_word_index,
    int rhs_word_index) {
  return ZnBoxesMerge(io_result, zone_index, line_index, lhs_word_index, rhs_word_index);
}

StatusCode Drs15Recognizer::drs_zn_boxes_sort_y1(
    Zone* io_zone) {
  return ZnBoxesSortY1(io_zone);
}

StatusCode Drs15Recognizer::drs_zn_boxes_filter(
    Zone* io_zone,
    int min_blob_area,
    float min_confidence) {
  return ZnBoxesFilter(io_zone, min_blob_area, min_confidence);
}

StatusCode Drs15Recognizer::drs_zn_boxes_border(
    const Zone& zone,
    int* out_border_touches) {
  return ZnBoxesBorder(zone, out_border_touches);
}

StatusCode Drs15Recognizer::drs_zn_boxes_border_w(
    const Zone& zone,
    int* out_border_touches) {
  return ZnBoxesBorder(zone, out_border_touches);
}

StatusCode Drs15Recognizer::drs_zn_boxes_c(
    const Zone& zone,
    int* out_box_count) {
  return ZnBoxes(zone, out_box_count);
}

StatusCode Drs15Recognizer::SgAutolangStoreLines(
    const RecognitionResult& result,
    std::vector<std::string>* out_lines) {
  if (out_lines == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  out_lines->clear();
  for (const Zone& zone : result.zones) {
    for (const Line& line : zone.lines) {
      out_lines->push_back(NormalizeSpaces(line.text));
    }
  }
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgAutolangReadBlobWithSimpleDecision(
    const RecognitionResult& result,
    int blob_index,
    int* out_language_hint) {
  if (out_language_hint == nullptr || blob_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  BlobLocator locator;
  if (!FindBlobLocator(result, blob_index, &locator)) {
    return StatusCode::kInvalidArgument;
  }
  const Blob* blob = GetBlobByLocator(result, locator);
  if (blob == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  *out_language_hint = InferLanguageHintFromText(blob->text);
  return StatusCode::kOk;
}

StatusCode Drs15Recognizer::SgAutolangReadBlobForChineseAmbiguity(
    const RecognitionResult& result,
    int blob_index,
    int* out_ambiguous) {
  if (out_ambiguous == nullptr || blob_index < 0) {
    return StatusCode::kInvalidArgument;
  }
  BlobLocator locator;
  if (!FindBlobLocator(result, blob_index, &locator)) {
    return StatusCode::kInvalidArgument;
  }
  const Blob* blob = GetBlobByLocator(result, locator);
  if (blob == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  bool has_asian = false;
  bool has_ascii = false;
  for (unsigned char c : blob->text) {
    if (IsLikelyAsianLeadByte(c)) {
      has_asian = true;
    }
    if (IsAsciiAlpha(static_cast<char>(c)) || IsAsciiDigit(static_cast<char>(c))) {
      has_ascii = true;
    }
  }
  *out_ambiguous = (has_asian && has_ascii) ? 1 : 0;
  return StatusCode::kOk;
}

float Drs15Recognizer::ReadZoneSignification(const Zone& zone) {
  return ClampConfidence(zone.zone_signification);
}

float Drs15Recognizer::ReadTableZoneSig(const Zone& zone) {
  if (!zone.is_table_candidate && zone.zone_type != ZoneType::kTable) {
    return 0.0f;
  }
  return ClampConfidence(zone.zone_signification);
}

std::string Drs15Recognizer::ExportZoneText(const Zone& zone) {
  return BuildZoneText(zone);
}

void Drs15Recognizer::ZoneOrdering(RecognitionResult* io_result) {
  if (io_result == nullptr) {
    return;
  }
  const RecognitionOptions default_options;
  for (Zone& zone : io_result->zones) {
    SortLinesInZone(&zone);
  }
  if (io_result->zones.size() > 1) {
    SortZonesInReadingOrder(&io_result->zones, default_options);
  }
  ApplyZoneSignificationAndType(io_result, default_options);
}

}  // namespace ocr::core::recognition
