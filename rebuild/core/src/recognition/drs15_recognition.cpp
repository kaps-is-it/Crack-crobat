#include "ocr/core/recognition/drs15_recognition.h"

#include <algorithm>
#include <cctype>
#include <cmath>
#include <deque>
#include <iterator>
#include <limits>
#include <numeric>
#include <string>
#include <utility>
#include <vector>

namespace ocr::core::recognition {

using ocr::core::preprocess::BinarizeResult;
using ocr::core::preprocess::Drs15Preprocessor;
using ocr::core::preprocess::GrayImage;
using ocr::core::preprocess::ImageView;
using ocr::core::preprocess::StatusCode;

namespace {

struct LabelledComponent {
  Rect bbox;
  int area = 0;
};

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

bool ZonesShareReadingRow(const Zone& a, const Zone& b) {
  if (!IsValidRect(a.bbox) || !IsValidRect(b.bbox)) {
    return false;
  }
  const int overlap_y = std::min(RectBottom(a.bbox), RectBottom(b.bbox)) - std::max(a.bbox.y, b.bbox.y);
  const int min_height = std::max(1, std::min(a.bbox.height, b.bbox.height));
  return overlap_y >= min_height / 3;
}

void SortZonesInReadingOrder(std::vector<Zone>* zones) {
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
    zones.push_back(std::move(zone));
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

void DivideWideBlobsInWord(Word* word, const RecognitionOptions& options) {
  if (word == nullptr || !options.enable_divide_pass || word->blobs.empty()) {
    return;
  }

  std::vector<Blob> divided;
  divided.reserve(word->blobs.size() * 2);
  for (const Blob& blob : word->blobs) {
    const int h = std::max(1, blob.bbox.height);
    const float aspect = static_cast<float>(blob.bbox.width) / static_cast<float>(h);
    const bool should_divide = aspect >= options.divide_aspect_threshold && blob.bbox.width >= 8;
    if (!should_divide) {
      divided.push_back(blob);
      continue;
    }

    int parts = static_cast<int>(std::lround(aspect));
    parts = std::clamp(parts, 2, 4);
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
      part.confidence = ClampConfidence(blob.confidence * (0.96f - 0.01f * static_cast<float>(i)));
      if (!blob.text.empty()) {
        if (blob.text.size() >= static_cast<size_t>(parts)) {
          part.text.assign(1, blob.text[static_cast<size_t>(i)]);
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
    if (overlap <= 1) {
      continue;
    }

    const int shift = (overlap + 1) / 2;
    const int new_left_width = std::max(1, left.bbox.width - shift);
    const int new_right_x = right.bbox.x + shift;
    const int new_right_width = std::max(1, (right.bbox.x + right.bbox.width) - new_right_x);

    left.bbox.width = new_left_width;
    right.bbox.x = new_right_x;
    right.bbox.width = new_right_width;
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

  std::vector<Blob> kept;
  kept.reserve(word->blobs.size());
  for (Blob& blob : word->blobs) {
    const bool tiny = blob.area < min_area || blob.bbox.height <= 1 || blob.bbox.width <= 1;
    const bool low_conf = blob.confidence < min_conf;
    const bool mostly_symbolic =
        blob.text.size() == 1 && std::ispunct(static_cast<unsigned char>(blob.text[0])) != 0;
    if (tiny && low_conf && mostly_symbolic) {
      continue;
    }
    kept.push_back(std::move(blob));
  }

  if (!kept.empty()) {
    word->blobs = std::move(kept);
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
  if (options.order_zones_reading_order) {
    ZoneOrdering(&result);
  }

  RecomputeCounters(&result);
  InitializeResultMetadata(&result);
  BuildResultText(&result);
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
  *out_result = std::move(result);
  return StatusCode::kOk;
}

void Drs15Recognizer::ZoneOrdering(RecognitionResult* io_result) {
  if (io_result == nullptr || io_result->zones.size() <= 1) {
    return;
  }
  for (Zone& zone : io_result->zones) {
    SortLinesInZone(&zone);
  }
  SortZonesInReadingOrder(&io_result->zones);
}

}  // namespace ocr::core::recognition
