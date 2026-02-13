#include "ocr/core/recognition/drs15_recognition.h"

#include <algorithm>
#include <cctype>
#include <cmath>
#include <deque>
#include <iterator>
#include <limits>
#include <numeric>
#include <sstream>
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
  zone.table_cols = EstimateTableColumns(zone);
  zone.zone_signification =
      options.enable_zone_signification ? ComputeZoneSignification(zone, zone.table_cols) : 0.0f;
  zone.is_table_candidate = false;

  if (zone.lines.empty()) {
    zone.zone_type = ZoneType::kImage;
    return;
  }

  const int min_lines = std::max(1, options.table_zone_min_lines);
  const int min_cols = std::max(1, options.table_zone_min_columns);
  const float min_numeric = ClampConfidence(options.table_zone_min_numeric_ratio);
  const float min_signification = ClampConfidence(options.table_zone_min_signification);
  const float numeric_ratio = ZoneNumericWordRatio(zone);
  const bool meets_geometry = zone.table_rows >= min_lines && zone.table_cols >= min_cols;
  const bool meets_signal =
      numeric_ratio >= min_numeric || zone.zone_signification >= min_signification;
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
