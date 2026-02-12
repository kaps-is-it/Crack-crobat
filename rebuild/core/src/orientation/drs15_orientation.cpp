#include "ocr/core/orientation/drs15_orientation.h"

#include <algorithm>
#include <cmath>
#include <deque>
#include <limits>
#include <numeric>
#include <vector>

namespace ocr::core::orientation {

using ocr::core::preprocess::BinarizeResult;
using ocr::core::preprocess::Drs15Preprocessor;
using ocr::core::preprocess::StatusCode;

namespace {

struct ComponentStats {
  int area = 0;
  int width = 0;
  int height = 0;
};

struct RotatedBitView {
  const preprocess::BitImage* src = nullptr;
  RotationCw rotation = RotationCw::k0;
  int width = 0;
  int height = 0;

  bool Get(int x, int y) const {
    const int w = src->width;
    const int h = src->height;
    switch (rotation) {
      case RotationCw::k0:
        return src->Get(x, y);
      case RotationCw::k90:
        return src->Get(y, h - 1 - x);
      case RotationCw::k180:
        return src->Get(w - 1 - x, h - 1 - y);
      case RotationCw::k270:
        return src->Get(w - 1 - y, x);
    }
    return false;
  }
};

float Clamp01(float v) {
  if (v < 0.0f) {
    return 0.0f;
  }
  if (v > 1.0f) {
    return 1.0f;
  }
  return v;
}

RotatedBitView MakeRotatedView(const preprocess::BitImage& image, RotationCw rotation) {
  RotatedBitView view;
  view.src = &image;
  view.rotation = rotation;
  if (rotation == RotationCw::k90 || rotation == RotationCw::k270) {
    view.width = image.height;
    view.height = image.width;
  } else {
    view.width = image.width;
    view.height = image.height;
  }
  return view;
}

std::vector<int> RowForegroundCounts(const RotatedBitView& view) {
  std::vector<int> counts(view.height, 0);
  for (int y = 0; y < view.height; ++y) {
    int count = 0;
    for (int x = 0; x < view.width; ++x) {
      if (view.Get(x, y)) {
        ++count;
      }
    }
    counts[y] = count;
  }
  return counts;
}

float OrientationTextScore(const RotatedBitView& view) {
  if (view.width <= 0 || view.height <= 0) {
    return 0.0f;
  }
  const std::vector<int> rows = RowForegroundCounts(view);
  if (rows.empty()) {
    return 0.0f;
  }

  const float mean =
      static_cast<float>(std::accumulate(rows.begin(), rows.end(), 0.0)) / rows.size();
  float var = 0.0f;
  int blank_rows = 0;
  float transitions = 0.0f;

  const float blank_threshold = view.width * 0.02f;
  for (size_t i = 0; i < rows.size(); ++i) {
    const float diff = rows[i] - mean;
    var += diff * diff;
    if (rows[i] <= blank_threshold) {
      ++blank_rows;
    }
    if (i > 0) {
      transitions += std::abs(rows[i] - rows[i - 1]);
    }
  }

  var /= rows.size();
  const float variance_norm = Clamp01(var / (view.width * view.width * 0.15f + 1.0f));
  const float blank_frac = static_cast<float>(blank_rows) / rows.size();
  const float transitions_norm =
      Clamp01(transitions / (rows.size() * std::max(1, view.width / 3)));

  return 0.45f * blank_frac + 0.35f * variance_norm + 0.20f * transitions_norm;
}

std::vector<ComponentStats> ExtractComponents(
    const RotatedBitView& view,
    int min_area,
    int min_height) {
  std::vector<ComponentStats> out;
  if (view.width <= 0 || view.height <= 0) {
    return out;
  }
  std::vector<uint8_t> visited(static_cast<size_t>(view.width) * view.height, 0);
  auto idx = [&view](int x, int y) -> size_t { return static_cast<size_t>(y) * view.width + x; };

  const int kDx[8] = {-1, 0, 1, -1, 1, -1, 0, 1};
  const int kDy[8] = {-1, -1, -1, 0, 0, 1, 1, 1};

  for (int y = 0; y < view.height; ++y) {
    for (int x = 0; x < view.width; ++x) {
      if (!view.Get(x, y)) {
        continue;
      }
      const size_t seed = idx(x, y);
      if (visited[seed] != 0) {
        continue;
      }
      visited[seed] = 1;
      std::deque<std::pair<int, int>> q;
      q.push_back({x, y});

      int min_x = x;
      int max_x = x;
      int min_y = y;
      int max_y = y;
      int area = 0;
      while (!q.empty()) {
        const auto [cx, cy] = q.front();
        q.pop_front();
        ++area;
        min_x = std::min(min_x, cx);
        max_x = std::max(max_x, cx);
        min_y = std::min(min_y, cy);
        max_y = std::max(max_y, cy);
        for (int k = 0; k < 8; ++k) {
          const int nx = cx + kDx[k];
          const int ny = cy + kDy[k];
          if (nx < 0 || nx >= view.width || ny < 0 || ny >= view.height) {
            continue;
          }
          if (!view.Get(nx, ny)) {
            continue;
          }
          const size_t n = idx(nx, ny);
          if (visited[n] != 0) {
            continue;
          }
          visited[n] = 1;
          q.push_back({nx, ny});
        }
      }

      const int w = max_x - min_x + 1;
      const int h = max_y - min_y + 1;
      if (area >= min_area && h >= min_height) {
        out.push_back(ComponentStats{area, w, h});
      }
    }
  }
  return out;
}

ScriptFamily BestScriptFromComponents(
    const std::vector<ComponentStats>& components,
    float* latin_score,
    float* arabic_score,
    float* asian_score) {
  if (components.empty()) {
    *latin_score = 0.2f;
    *arabic_score = 0.2f;
    *asian_score = 0.2f;
    return ScriptFamily::kUnknown;
  }

  float square_fraction = 0.0f;
  float wide_fraction = 0.0f;
  float narrow_fraction = 0.0f;
  float aspect_sum = 0.0f;
  for (const ComponentStats& c : components) {
    const float aspect = static_cast<float>(c.width) / std::max(1, c.height);
    aspect_sum += aspect;
    if (aspect > 1.8f) {
      wide_fraction += 1.0f;
    }
    if (aspect < 0.60f) {
      narrow_fraction += 1.0f;
    }
    if (aspect >= 0.75f && aspect <= 1.35f) {
      square_fraction += 1.0f;
    }
  }

  const float n = static_cast<float>(components.size());
  const float avg_aspect = aspect_sum / n;
  square_fraction /= n;
  wide_fraction /= n;
  narrow_fraction /= n;
  const float count_norm = Clamp01(n / 140.0f);
  const float aspect_to_one = Clamp01(1.0f - std::abs(avg_aspect - 1.0f));

  *latin_score = Clamp01(0.42f * narrow_fraction + 0.28f * count_norm + 0.30f * (1.0f - wide_fraction));
  *arabic_score = Clamp01(0.52f * wide_fraction + 0.28f * (1.0f - narrow_fraction) + 0.20f * (1.0f - square_fraction));
  *asian_score = Clamp01(0.60f * square_fraction + 0.20f * aspect_to_one + 0.20f * count_norm);

  if (*asian_score >= *latin_score && *asian_score >= *arabic_score) {
    return ScriptFamily::kAsian;
  }
  if (*arabic_score >= *latin_score) {
    return ScriptFamily::kArabic;
  }
  return ScriptFamily::kLatin;
}

int RotationPreferenceRank(RotationCw r, bool prefer_zero) {
  if (prefer_zero) {
    switch (r) {
      case RotationCw::k0:
        return 0;
      case RotationCw::k90:
        return 1;
      case RotationCw::k270:
        return 2;
      case RotationCw::k180:
        return 3;
    }
  }
  switch (r) {
    case RotationCw::k0:
      return 0;
    case RotationCw::k90:
      return 1;
    case RotationCw::k180:
      return 2;
    case RotationCw::k270:
      return 3;
  }
  return 4;
}

}  // namespace

StatusCode Drs15ScriptOrientationDetector::Recognize(
    const preprocess::ImageView& input,
    const preprocess::BinarizeOptions& preprocess_options,
    const ScriptOrientationOptions& options,
    ScriptOrientationResult* out_result) {
  if (out_result == nullptr) {
    return StatusCode::kInvalidArgument;
  }
  BinarizeResult preprocessed;
  const StatusCode st = Drs15Preprocessor::Binarize(input, preprocess_options, &preprocessed);
  if (st != StatusCode::kOk) {
    return st;
  }
  return RecognizeFromBinarized(preprocessed, options, out_result);
}

StatusCode Drs15ScriptOrientationDetector::RecognizeFromBinarized(
    const BinarizeResult& preprocessed,
    const ScriptOrientationOptions& options,
    ScriptOrientationResult* out_result) {
  if (out_result == nullptr ||
      preprocessed.binary.width <= 0 || preprocessed.binary.height <= 0) {
    return StatusCode::kInvalidArgument;
  }

  const RotationCw kCandidates[4] = {
      RotationCw::k0, RotationCw::k90, RotationCw::k180, RotationCw::k270};

  std::vector<ScriptOrientationCandidate> scored;
  scored.reserve(4);
  for (RotationCw rotation : kCandidates) {
    const RotatedBitView view = MakeRotatedView(preprocessed.binary, rotation);
    const float orientation_score = OrientationTextScore(view);

    const std::vector<ComponentStats> comps =
        ExtractComponents(view, std::max(1, options.min_blob_area), std::max(1, options.min_blob_height));
    float latin = 0.0f;
    float arabic = 0.0f;
    float asian = 0.0f;
    const ScriptFamily script = BestScriptFromComponents(comps, &latin, &arabic, &asian);

    float script_score = 0.0f;
    switch (script) {
      case ScriptFamily::kLatin:
        script_score = latin;
        break;
      case ScriptFamily::kArabic:
        script_score = arabic;
        break;
      case ScriptFamily::kAsian:
        script_score = asian;
        break;
      case ScriptFamily::kUnknown:
        script_score = 0.2f;
        break;
    }
    const float combined = Clamp01(0.65f * orientation_score + 0.35f * script_score);
    scored.push_back(ScriptOrientationCandidate{script, rotation, combined});
  }

  const float tie_eps = options.prefer_rotation_zero_on_tie ? 0.08f : 1e-6f;
  std::sort(scored.begin(), scored.end(), [&options, tie_eps](const ScriptOrientationCandidate& a, const ScriptOrientationCandidate& b) {
    if (std::fabs(a.score - b.score) > tie_eps) {
      return a.score > b.score;
    }
    return RotationPreferenceRank(a.rotate_cw_to_upright, options.prefer_rotation_zero_on_tie) <
           RotationPreferenceRank(b.rotate_cw_to_upright, options.prefer_rotation_zero_on_tie);
  });

  ScriptOrientationResult result;
  result.script = scored[0].script;
  result.rotate_cw_to_upright = scored[0].rotate_cw_to_upright;
  result.confidence = scored[0].score;

  const int limit = std::max(1, options.max_candidates);
  for (int i = 0; i < static_cast<int>(scored.size()) && i < limit; ++i) {
    result.top_candidates.push_back(scored[i]);
  }
  *out_result = std::move(result);
  return StatusCode::kOk;
}

}  // namespace ocr::core::orientation
