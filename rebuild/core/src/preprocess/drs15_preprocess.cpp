#include "ocr/core/preprocess/drs15_preprocess.h"

#include <algorithm>
#include <array>
#include <cmath>
#include <deque>
#include <limits>
#include <new>

namespace ocr::core::preprocess {

namespace {

constexpr std::array<uint8_t, 8> kBitMask = {0x80, 0x40, 0x20, 0x10, 0x08, 0x04, 0x02, 0x01};

int BytesPerPixel(PixelFormat format) {
  switch (format) {
    case PixelFormat::kGray8:
      return 1;
    case PixelFormat::kRgb24:
    case PixelFormat::kBgr24:
      return 3;
  }
  return 0;
}

bool ValidateImageView(const ImageView& input) {
  if (input.data == nullptr || input.width <= 0 || input.height <= 0) {
    return false;
  }
  const int bytes_per_pixel = BytesPerPixel(input.format);
  if (bytes_per_pixel <= 0) {
    return false;
  }
  if (input.stride_bytes < input.width * bytes_per_pixel) {
    return false;
  }
  return true;
}

void ExtractRgb(const ImageView& image, int x, int y, uint8_t* r, uint8_t* g, uint8_t* b) {
  const uint8_t* row = image.data + static_cast<long long>(y) * image.stride_bytes;
  switch (image.format) {
    case PixelFormat::kGray8: {
      const uint8_t v = row[x];
      *r = v;
      *g = v;
      *b = v;
      return;
    }
    case PixelFormat::kRgb24: {
      const long long offset = static_cast<long long>(x) * 3;
      *r = row[offset + 0];
      *g = row[offset + 1];
      *b = row[offset + 2];
      return;
    }
    case PixelFormat::kBgr24: {
      const long long offset = static_cast<long long>(x) * 3;
      *r = row[offset + 2];
      *g = row[offset + 1];
      *b = row[offset + 0];
      return;
    }
  }
}

GrayImage ConvertToGray(const ImageView& input) {
  GrayImage gray;
  gray.width = input.width;
  gray.height = input.height;
  gray.pixels.resize(static_cast<size_t>(input.width) * input.height);

  for (int y = 0; y < input.height; ++y) {
    const uint8_t* src_row = input.data + static_cast<long long>(y) * input.stride_bytes;
    uint8_t* dst_row = gray.Row(y);
    if (input.format == PixelFormat::kGray8) {
      std::copy(src_row, src_row + input.width, dst_row);
      continue;
    }
    for (int x = 0; x < input.width; ++x) {
      const long long offset = static_cast<long long>(x) * 3;
      uint8_t r = 0;
      uint8_t g = 0;
      uint8_t b = 0;
      if (input.format == PixelFormat::kRgb24) {
        r = src_row[offset + 0];
        g = src_row[offset + 1];
        b = src_row[offset + 2];
      } else {
        r = src_row[offset + 2];
        g = src_row[offset + 1];
        b = src_row[offset + 0];
      }
      const int weighted =
          (299 * static_cast<int>(r) + 587 * static_cast<int>(g) + 114 * static_cast<int>(b) + 500) /
          1000;
      dst_row[x] = static_cast<uint8_t>(std::clamp(weighted, 0, 255));
    }
  }
  return gray;
}

bool ValidateGrayImage(const GrayImage& gray) {
  if (gray.width <= 0 || gray.height <= 0) {
    return false;
  }
  return gray.pixels.size() == static_cast<size_t>(gray.width) * static_cast<size_t>(gray.height);
}

bool ValidateBitImage(const BitImage& image) {
  if (image.width <= 0 || image.height <= 0 || image.stride_bytes <= 0) {
    return false;
  }
  if (image.stride_bytes < ((image.width + 7) >> 3)) {
    return false;
  }
  return image.bits.size() == static_cast<size_t>(image.stride_bytes) * static_cast<size_t>(image.height);
}

bool ValidateBitImagePair(const BitImage& lhs, const BitImage& rhs) {
  return ValidateBitImage(lhs) && ValidateBitImage(rhs) &&
      lhs.width == rhs.width && lhs.height == rhs.height;
}

bool IsValidRectInBitImage(
    const BitImage& image,
    int x,
    int y,
    int width,
    int height) {
  return ValidateBitImage(image) && width > 0 && height > 0 &&
      x >= 0 && y >= 0 &&
      x + width <= image.width &&
      y + height <= image.height;
}

BitImage MorphDilateKernel(const BitImage& input, int radius_x, int radius_y) {
  BitImage out = BitImage::Create(input.width, input.height);
  if (!ValidateBitImage(input) || !ValidateBitImage(out)) {
    return out;
  }
  const int rx = std::max(0, radius_x);
  const int ry = std::max(0, radius_y);
  for (int y = 0; y < input.height; ++y) {
    for (int x = 0; x < input.width; ++x) {
      bool fg = false;
      for (int dy = -ry; dy <= ry && !fg; ++dy) {
        for (int dx = -rx; dx <= rx; ++dx) {
          if (input.Get(x + dx, y + dy)) {
            fg = true;
            break;
          }
        }
      }
      out.Set(x, y, fg);
    }
  }
  return out;
}

BitImage MorphErodeKernel(const BitImage& input, int radius_x, int radius_y) {
  BitImage out = BitImage::Create(input.width, input.height);
  if (!ValidateBitImage(input) || !ValidateBitImage(out)) {
    return out;
  }
  const int rx = std::max(0, radius_x);
  const int ry = std::max(0, radius_y);
  for (int y = 0; y < input.height; ++y) {
    for (int x = 0; x < input.width; ++x) {
      bool fg = true;
      for (int dy = -ry; dy <= ry && fg; ++dy) {
        for (int dx = -rx; dx <= rx; ++dx) {
          if (!input.Get(x + dx, y + dy)) {
            fg = false;
            break;
          }
        }
      }
      out.Set(x, y, fg);
    }
  }
  return out;
}

BitImage MorphOpeningKernel(const BitImage& input, int radius_x, int radius_y) {
  BitImage eroded = MorphErodeKernel(input, radius_x, radius_y);
  return MorphDilateKernel(eroded, radius_x, radius_y);
}

BitImage MorphClosingKernel(const BitImage& input, int radius_x, int radius_y) {
  BitImage dilated = MorphDilateKernel(input, radius_x, radius_y);
  return MorphErodeKernel(dilated, radius_x, radius_y);
}

GrayImage BoxBlur(const GrayImage& input, int radius) {
  GrayImage out;
  out.width = input.width;
  out.height = input.height;
  out.pixels.assign(static_cast<size_t>(out.width) * static_cast<size_t>(out.height), 0);
  if (!ValidateGrayImage(input)) {
    return out;
  }

  const int w = input.width;
  const int h = input.height;
  const int r = std::max(1, radius);

  std::vector<int> integral(static_cast<size_t>(w + 1) * static_cast<size_t>(h + 1), 0);
  for (int y = 0; y < h; ++y) {
    int row_sum = 0;
    for (int x = 0; x < w; ++x) {
      row_sum += input.Row(y)[x];
      const size_t idx = static_cast<size_t>(y + 1) * static_cast<size_t>(w + 1) + static_cast<size_t>(x + 1);
      integral[idx] = integral[idx - static_cast<size_t>(w + 1)] + row_sum;
    }
  }

  auto integral_at = [&](int x, int y) -> int {
    return integral[static_cast<size_t>(y) * static_cast<size_t>(w + 1) + static_cast<size_t>(x)];
  };

  for (int y = 0; y < h; ++y) {
    for (int x = 0; x < w; ++x) {
      const int x0 = std::max(0, x - r);
      const int y0 = std::max(0, y - r);
      const int x1 = std::min(w - 1, x + r);
      const int y1 = std::min(h - 1, y + r);

      const int sum = integral_at(x1 + 1, y1 + 1) - integral_at(x0, y1 + 1) - integral_at(x1 + 1, y0) +
          integral_at(x0, y0);
      const int count = (x1 - x0 + 1) * (y1 - y0 + 1);
      out.Row(y)[x] = static_cast<uint8_t>(std::clamp((sum + count / 2) / count, 0, 255));
    }
  }
  return out;
}

double NormalizeSkewDegrees(double angle_degrees) {
  while (angle_degrees > 45.0) {
    angle_degrees -= 90.0;
  }
  while (angle_degrees < -45.0) {
    angle_degrees += 90.0;
  }
  return angle_degrees;
}

double EstimateSkewDegrees(const GrayImage& gray) {
  if (!ValidateGrayImage(gray)) {
    return 0.0;
  }
  const int threshold = Drs15Preprocessor::ComputeOtsuThreshold(gray);
  const bool dark_foreground = Drs15Preprocessor::InferDarkForeground(gray, threshold);

  double weight_sum = 0.0;
  double x_sum = 0.0;
  double y_sum = 0.0;
  for (int y = 0; y < gray.height; ++y) {
    const uint8_t* row = gray.Row(y);
    for (int x = 0; x < gray.width; ++x) {
      const int p = row[x];
      const int signed_delta = dark_foreground ? (threshold - p) : (p - threshold);
      if (signed_delta <= 0) {
        continue;
      }
      const double w = static_cast<double>(signed_delta);
      weight_sum += w;
      x_sum += w * static_cast<double>(x);
      y_sum += w * static_cast<double>(y);
    }
  }
  if (weight_sum <= std::numeric_limits<double>::epsilon()) {
    return 0.0;
  }

  const double cx = x_sum / weight_sum;
  const double cy = y_sum / weight_sum;
  double cxx = 0.0;
  double cyy = 0.0;
  double cxy = 0.0;

  for (int y = 0; y < gray.height; ++y) {
    const uint8_t* row = gray.Row(y);
    for (int x = 0; x < gray.width; ++x) {
      const int p = row[x];
      const int signed_delta = dark_foreground ? (threshold - p) : (p - threshold);
      if (signed_delta <= 0) {
        continue;
      }
      const double w = static_cast<double>(signed_delta);
      const double dx = static_cast<double>(x) - cx;
      const double dy = static_cast<double>(y) - cy;
      cxx += w * dx * dx;
      cyy += w * dy * dy;
      cxy += w * dx * dy;
    }
  }
  if (std::abs(cxy) <= std::numeric_limits<double>::epsilon() &&
      std::abs(cxx - cyy) <= std::numeric_limits<double>::epsilon()) {
    return 0.0;
  }

  constexpr double kRadToDeg = 57.295779513082320876798154814105;
  const double radians = 0.5 * std::atan2(2.0 * cxy, cxx - cyy);
  return NormalizeSkewDegrees(radians * kRadToDeg);
}

GrayImage RotateGrayNearest(const GrayImage& input, double radians, uint8_t fill_gray) {
  GrayImage out;
  out.width = input.width;
  out.height = input.height;
  out.pixels.assign(static_cast<size_t>(out.width) * static_cast<size_t>(out.height), fill_gray);
  if (!ValidateGrayImage(input)) {
    return out;
  }

  const double cos_a = std::cos(radians);
  const double sin_a = std::sin(radians);
  const double cx = (static_cast<double>(input.width) - 1.0) * 0.5;
  const double cy = (static_cast<double>(input.height) - 1.0) * 0.5;

  for (int y = 0; y < out.height; ++y) {
    uint8_t* out_row = out.Row(y);
    for (int x = 0; x < out.width; ++x) {
      const double dx = static_cast<double>(x) - cx;
      const double dy = static_cast<double>(y) - cy;
      const double src_x_f = cos_a * dx + sin_a * dy + cx;
      const double src_y_f = -sin_a * dx + cos_a * dy + cy;
      const int sx = static_cast<int>(std::lround(src_x_f));
      const int sy = static_cast<int>(std::lround(src_y_f));
      if (sx < 0 || sy < 0 || sx >= input.width || sy >= input.height) {
        continue;
      }
      out_row[x] = input.Row(sy)[sx];
    }
  }
  return out;
}

uint8_t HistogramQuantile(const std::array<long long, 256>& histogram, long long total, double q) {
  if (total <= 0) {
    return 0;
  }
  const long long target = static_cast<long long>(std::clamp(q, 0.0, 1.0) * static_cast<double>(total - 1));
  long long cumulative = 0;
  for (int i = 0; i < 256; ++i) {
    cumulative += histogram[i];
    if (cumulative > target) {
      return static_cast<uint8_t>(i);
    }
  }
  return 255;
}

GrayImage ContrastNormalize(const GrayImage& input, uint8_t lo, uint8_t hi) {
  GrayImage out;
  out.width = input.width;
  out.height = input.height;
  out.pixels.assign(static_cast<size_t>(out.width) * static_cast<size_t>(out.height), 0);
  if (!ValidateGrayImage(input)) {
    return out;
  }

  if (hi <= lo) {
    out = input;
    return out;
  }
  const int denom = std::max(1, static_cast<int>(hi) - static_cast<int>(lo));
  for (size_t i = 0; i < input.pixels.size(); ++i) {
    const int v = static_cast<int>(input.pixels[i]);
    const int scaled = ((v - static_cast<int>(lo)) * 255 + denom / 2) / denom;
    out.pixels[i] = static_cast<uint8_t>(std::clamp(scaled, 0, 255));
  }
  return out;
}

void FillSmallHolesInBinary(BitImage* io_binary) {
  if (io_binary == nullptr || io_binary->width <= 2 || io_binary->height <= 2) {
    return;
  }
  BitImage original = *io_binary;
  for (int y = 1; y + 1 < io_binary->height; ++y) {
    for (int x = 1; x + 1 < io_binary->width; ++x) {
      if (original.Get(x, y)) {
        continue;
      }
      int fg_neighbors = 0;
      for (int dy = -1; dy <= 1; ++dy) {
        for (int dx = -1; dx <= 1; ++dx) {
          if (dx == 0 && dy == 0) {
            continue;
          }
          if (original.Get(x + dx, y + dy)) {
            ++fg_neighbors;
          }
        }
      }
      if (fg_neighbors >= 7) {
        io_binary->Set(x, y, true);
      }
    }
  }
}

void RemoveSmallForegroundComponents(BitImage* io_binary, int min_component_area) {
  if (io_binary == nullptr || min_component_area <= 1 || io_binary->width <= 0 || io_binary->height <= 0) {
    return;
  }
  const int w = io_binary->width;
  const int h = io_binary->height;
  std::vector<uint8_t> visited(static_cast<size_t>(w) * static_cast<size_t>(h), 0);
  auto idx = [w](int x, int y) -> size_t {
    return static_cast<size_t>(y) * static_cast<size_t>(w) + static_cast<size_t>(x);
  };

  const int kDx[8] = {-1, 0, 1, -1, 1, -1, 0, 1};
  const int kDy[8] = {-1, -1, -1, 0, 0, 1, 1, 1};

  for (int y = 0; y < h; ++y) {
    for (int x = 0; x < w; ++x) {
      if (!io_binary->Get(x, y)) {
        continue;
      }
      const size_t seed = idx(x, y);
      if (visited[seed] != 0) {
        continue;
      }
      std::deque<std::pair<int, int>> q;
      std::vector<std::pair<int, int>> component;
      q.push_back({x, y});
      visited[seed] = 1;
      while (!q.empty()) {
        const auto [cx, cy] = q.front();
        q.pop_front();
        component.push_back({cx, cy});
        for (int k = 0; k < 8; ++k) {
          const int nx = cx + kDx[k];
          const int ny = cy + kDy[k];
          if (nx < 0 || ny < 0 || nx >= w || ny >= h) {
            continue;
          }
          if (!io_binary->Get(nx, ny)) {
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
      if (static_cast<int>(component.size()) < min_component_area) {
        for (const auto& p : component) {
          io_binary->Set(p.first, p.second, false);
        }
      }
    }
  }
}

void BuildLocalThresholdMap(
    const GrayImage& gray,
    int tile_size,
    uint8_t low_contrast_floor,
    std::vector<uint8_t>* out_threshold_map) {
  out_threshold_map->assign(static_cast<size_t>(gray.width) * gray.height, 0);
  const int tile = std::max(tile_size, 4);

  for (int y0 = 0; y0 < gray.height; y0 += tile) {
    const int y1 = std::min(y0 + tile, gray.height);
    for (int x0 = 0; x0 < gray.width; x0 += tile) {
      const int x1 = std::min(x0 + tile, gray.width);
      uint8_t min_v = 255;
      uint8_t max_v = 0;
      for (int y = y0; y < y1; ++y) {
        const uint8_t* row = gray.Row(y);
        for (int x = x0; x < x1; ++x) {
          min_v = std::min(min_v, row[x]);
          max_v = std::max(max_v, row[x]);
        }
      }
      uint8_t tile_threshold = 0;
      if (static_cast<int>(max_v) - static_cast<int>(min_v) >= low_contrast_floor) {
        tile_threshold = static_cast<uint8_t>((static_cast<int>(max_v) + static_cast<int>(min_v)) / 2);
      }
      for (int y = y0; y < y1; ++y) {
        uint8_t* dst_row = out_threshold_map->data() + static_cast<long long>(y) * gray.width;
        for (int x = x0; x < x1; ++x) {
          dst_row[x] = tile_threshold;
        }
      }
    }
  }
}

void ThresholdByMap(
    const GrayImage& gray,
    const std::vector<uint8_t>& threshold_map,
    int fallback_threshold,
    bool dark_foreground,
    BitImage* out_binary) {
  for (int y = 0; y < gray.height; ++y) {
    const uint8_t* src_row = gray.Row(y);
    for (int x = 0; x < gray.width; ++x) {
      const size_t idx = static_cast<size_t>(y) * gray.width + x;
      int threshold = threshold_map[idx];
      if (threshold <= 0) {
        threshold = fallback_threshold;
      }
      const int pixel = src_row[x];
      const bool is_foreground =
          dark_foreground ? (pixel < threshold) : (pixel >= threshold);
      out_binary->Set(x, y, is_foreground);
    }
  }
}

void ThresholdGlobal(
    const GrayImage& gray,
    int threshold,
    bool dark_foreground,
    BitImage* out_binary) {
  for (int y = 0; y < gray.height; ++y) {
    const uint8_t* src_row = gray.Row(y);
    for (int x = 0; x < gray.width; ++x) {
      const int pixel = src_row[x];
      const bool is_foreground =
          dark_foreground ? (pixel < threshold) : (pixel >= threshold);
      out_binary->Set(x, y, is_foreground);
    }
  }
}

void ApplyDropout(
    const ImageView& input,
    const DropoutPredicate& predicate,
    BitImage* binary) {
  if (!predicate) {
    return;
  }
  for (int y = 0; y < binary->height; ++y) {
    for (int x = 0; x < binary->width; ++x) {
      if (!binary->Get(x, y)) {
        continue;
      }
      uint8_t r = 0;
      uint8_t g = 0;
      uint8_t b = 0;
      ExtractRgb(input, x, y, &r, &g, &b);
      if (predicate(x, y, r, g, b)) {
        binary->Set(x, y, false);
      }
    }
  }
}

GrPreproOptions BuildGrPreproOptions(const BinarizeOptions& options) {
  GrPreproOptions prepro;
  prepro.apply_bar_h = options.apply_gr_prepro_bar_h;
  prepro.apply_bar_v = options.apply_gr_prepro_bar_v;
  prepro.apply_zone = options.apply_gr_prepro_zone;
  prepro.bar_h_half_window = options.gr_prepro_bar_h_half_window;
  prepro.bar_h_lift = options.gr_prepro_bar_h_lift;
  prepro.bar_v_half_window = options.gr_prepro_bar_v_half_window;
  prepro.bar_v_lift = options.gr_prepro_bar_v_lift;
  prepro.zone_tile_size = options.gr_prepro_zone_tile_size;
  prepro.zone_low_contrast_floor = options.gr_prepro_zone_low_contrast_floor;
  return prepro;
}

}  // namespace

StatusCode Drs15Preprocessor::BinarizeApi(
    const ImageView& input,
    const BinarizeOptions& options,
    BinarizeResult* out_result) {
  return Binarize(input, options, out_result);
}

StatusCode Drs15Preprocessor::GrSmooth2(
    const GrayImage& input,
    const Smooth2Options& options,
    GrayImage* out_gray) {
  if (out_gray == nullptr || !ValidateGrayImage(input)) {
    return StatusCode::kInvalidArgument;
  }

  try {
    GrayImage filtered = BoxBlur(input, std::clamp(options.radius, 1, 6));
    if (options.preserve_edges) {
      for (size_t i = 0; i < filtered.pixels.size(); ++i) {
        const int src = input.pixels[i];
        const int dst = filtered.pixels[i];
        const int delta = std::abs(src - dst);
        if (delta > 28) {
          filtered.pixels[i] = static_cast<uint8_t>(std::clamp((src * 2 + dst + 1) / 3, 0, 255));
        }
      }
    }
    *out_gray = std::move(filtered);
    return StatusCode::kOk;
  } catch (const std::bad_alloc&) {
    return StatusCode::kOutOfMemory;
  }
}

StatusCode Drs15Preprocessor::GrDeskew(
    const GrayImage& input,
    const DeskewOptions& options,
    DeskewResult* out_result) {
  if (out_result == nullptr || !ValidateGrayImage(input)) {
    return StatusCode::kInvalidArgument;
  }

  try {
    DeskewResult result;
    result.gray = input;
    if (!options.enabled) {
      *out_result = std::move(result);
      return StatusCode::kOk;
    }

    double angle = EstimateSkewDegrees(input);
    const double max_abs = std::max(0.0, options.max_abs_angle_degrees);
    if (max_abs > 0.0) {
      angle = std::clamp(angle, -max_abs, max_abs);
    }
    result.estimated_angle_degrees = angle;

    const double min_abs = std::max(0.0, options.min_abs_angle_degrees);
    if (std::abs(angle) >= min_abs) {
      constexpr double kDegToRad = 0.017453292519943295769236907684886;
      const double correction = -angle * kDegToRad;
      result.gray = RotateGrayNearest(input, correction, options.fill_gray);
      result.applied = true;
    }
    *out_result = std::move(result);
    return StatusCode::kOk;
  } catch (const std::bad_alloc&) {
    return StatusCode::kOutOfMemory;
  }
}

int Drs15Preprocessor::ComputeCutThreshold(const GrayImage& gray) {
  if (!ValidateGrayImage(gray)) {
    return 127;
  }
  std::array<long long, 256> histogram{};
  for (uint8_t p : gray.pixels) {
    ++histogram[p];
  }

  const long long total = static_cast<long long>(gray.width) * static_cast<long long>(gray.height);
  if (total <= 0) {
    return 127;
  }

  const uint8_t p10 = HistogramQuantile(histogram, total, 0.10);
  const uint8_t p90 = HistogramQuantile(histogram, total, 0.90);
  if (p90 <= p10 + 4) {
    return ComputeOtsuThreshold(gray);
  }

  const int mid = (static_cast<int>(p10) + static_cast<int>(p90)) / 2;
  int best_cut = mid;
  long long best_count = std::numeric_limits<long long>::max();
  int best_distance = std::numeric_limits<int>::max();
  for (int t = static_cast<int>(p10) + 1; t < static_cast<int>(p90); ++t) {
    const long long count = histogram[static_cast<size_t>(t)];
    const int distance = std::abs(t - mid);
    if (count < best_count || (count == best_count && distance < best_distance)) {
      best_count = count;
      best_cut = t;
      best_distance = distance;
    }
  }
  return std::clamp(best_cut, 0, 255);
}

StatusCode Drs15Preprocessor::TuvPrepro(const GrayImage& input, GrayImage* out_gray) {
  if (out_gray == nullptr || !ValidateGrayImage(input)) {
    return StatusCode::kInvalidArgument;
  }
  try {
    std::array<long long, 256> histogram{};
    for (uint8_t p : input.pixels) {
      ++histogram[p];
    }
    const long long total = static_cast<long long>(input.width) * static_cast<long long>(input.height);
    const uint8_t p05 = HistogramQuantile(histogram, total, 0.05);
    const uint8_t p95 = HistogramQuantile(histogram, total, 0.95);
    *out_gray = ContrastNormalize(input, p05, p95);
    return StatusCode::kOk;
  } catch (const std::bad_alloc&) {
    return StatusCode::kOutOfMemory;
  }
}

StatusCode Drs15Preprocessor::GrPreproBarH(
    const GrayImage& input,
    int half_window,
    int lift,
    GrayImage* out_gray) {
  if (out_gray == nullptr || !ValidateGrayImage(input) || half_window < 1 || lift < 0) {
    return StatusCode::kInvalidArgument;
  }
  try {
    GrayImage out = input;
    const int w = input.width;
    const int h = input.height;
    const int hw = std::clamp(half_window, 1, 64);
    const int gain = std::clamp(lift, 0, 64);

    for (int y = 1; y + 1 < h; ++y) {
      for (int x = 0; x < w; ++x) {
        int x0 = std::max(0, x - hw);
        int x1 = std::min(w - 1, x + hw);
        int sum_h = 0;
        for (int xx = x0; xx <= x1; ++xx) {
          sum_h += static_cast<int>(input.Row(y)[xx]);
        }
        const int mean_h = sum_h / (x1 - x0 + 1);
        const int mean_v = (static_cast<int>(input.Row(y - 1)[x]) + static_cast<int>(input.Row(y + 1)[x])) / 2;
        const int cur = static_cast<int>(input.Row(y)[x]);
        const bool dark_horizontal_bar = (mean_h + 10 < mean_v) && (cur + 8 < mean_v);
        if (dark_horizontal_bar) {
          out.Row(y)[x] = static_cast<uint8_t>(std::clamp(cur + gain, 0, 255));
        }
      }
    }
    *out_gray = std::move(out);
    return StatusCode::kOk;
  } catch (const std::bad_alloc&) {
    return StatusCode::kOutOfMemory;
  }
}

StatusCode Drs15Preprocessor::GrPreproBarV(
    const GrayImage& input,
    int half_window,
    int lift,
    GrayImage* out_gray) {
  if (out_gray == nullptr || !ValidateGrayImage(input) || half_window < 1 || lift < 0) {
    return StatusCode::kInvalidArgument;
  }
  try {
    GrayImage out = input;
    const int w = input.width;
    const int h = input.height;
    const int hw = std::clamp(half_window, 1, 64);
    const int gain = std::clamp(lift, 0, 64);

    for (int y = 0; y < h; ++y) {
      for (int x = 1; x + 1 < w; ++x) {
        const int y0 = std::max(0, y - hw);
        const int y1 = std::min(h - 1, y + hw);
        int sum_v = 0;
        for (int yy = y0; yy <= y1; ++yy) {
          sum_v += static_cast<int>(input.Row(yy)[x]);
        }
        const int mean_v = sum_v / (y1 - y0 + 1);
        const int mean_h = (static_cast<int>(input.Row(y)[x - 1]) + static_cast<int>(input.Row(y)[x + 1])) / 2;
        const int cur = static_cast<int>(input.Row(y)[x]);
        const bool dark_vertical_bar = (mean_v + 10 < mean_h) && (cur + 8 < mean_h);
        if (dark_vertical_bar) {
          out.Row(y)[x] = static_cast<uint8_t>(std::clamp(cur + gain, 0, 255));
        }
      }
    }
    *out_gray = std::move(out);
    return StatusCode::kOk;
  } catch (const std::bad_alloc&) {
    return StatusCode::kOutOfMemory;
  }
}

StatusCode Drs15Preprocessor::GrPreproZone(
    const GrayImage& input,
    int tile_size,
    uint8_t low_contrast_floor,
    GrayImage* out_gray) {
  if (out_gray == nullptr || !ValidateGrayImage(input) || tile_size < 4) {
    return StatusCode::kInvalidArgument;
  }
  try {
    GrayImage out = input;
    const int tile = std::clamp(tile_size, 4, 256);
    for (int y0 = 0; y0 < input.height; y0 += tile) {
      const int y1 = std::min(input.height, y0 + tile);
      for (int x0 = 0; x0 < input.width; x0 += tile) {
        const int x1 = std::min(input.width, x0 + tile);

        uint8_t min_v = 255;
        uint8_t max_v = 0;
        for (int y = y0; y < y1; ++y) {
          const uint8_t* row = input.Row(y);
          for (int x = x0; x < x1; ++x) {
            min_v = std::min(min_v, row[x]);
            max_v = std::max(max_v, row[x]);
          }
        }
        const int contrast = static_cast<int>(max_v) - static_cast<int>(min_v);
        if (contrast < static_cast<int>(low_contrast_floor)) {
          continue;
        }

        const int shrink = std::max(1, contrast / 8);
        const int lo = std::clamp(static_cast<int>(min_v) + shrink, 0, 255);
        const int hi = std::clamp(static_cast<int>(max_v) - shrink, 0, 255);
        const int denom = std::max(1, hi - lo);
        for (int y = y0; y < y1; ++y) {
          uint8_t* row = out.Row(y);
          for (int x = x0; x < x1; ++x) {
            const int v = static_cast<int>(input.Row(y)[x]);
            const int scaled = ((v - lo) * 255 + denom / 2) / denom;
            const int blended = (scaled + v + 1) / 2;
            row[x] = static_cast<uint8_t>(std::clamp(blended, 0, 255));
          }
        }
      }
    }
    *out_gray = std::move(out);
    return StatusCode::kOk;
  } catch (const std::bad_alloc&) {
    return StatusCode::kOutOfMemory;
  }
}

StatusCode Drs15Preprocessor::GrPrepro(
    const GrayImage& input,
    const GrPreproOptions& options,
    GrayImage* out_gray) {
  if (out_gray == nullptr || !ValidateGrayImage(input)) {
    return StatusCode::kInvalidArgument;
  }
  try {
    GrayImage work = input;
    if (options.apply_bar_h) {
      GrayImage next;
      const StatusCode status =
          GrPreproBarH(work, options.bar_h_half_window, options.bar_h_lift, &next);
      if (status != StatusCode::kOk) {
        return status;
      }
      work = std::move(next);
    }
    if (options.apply_bar_v) {
      GrayImage next;
      const StatusCode status =
          GrPreproBarV(work, options.bar_v_half_window, options.bar_v_lift, &next);
      if (status != StatusCode::kOk) {
        return status;
      }
      work = std::move(next);
    }
    if (options.apply_zone) {
      GrayImage next;
      const StatusCode status =
          GrPreproZone(work, options.zone_tile_size, options.zone_low_contrast_floor, &next);
      if (status != StatusCode::kOk) {
        return status;
      }
      work = std::move(next);
    }
    *out_gray = std::move(work);
    return StatusCode::kOk;
  } catch (const std::bad_alloc&) {
    return StatusCode::kOutOfMemory;
  }
}

StatusCode Drs15Preprocessor::ProcessBinaryImage(
    BitImage* io_binary,
    bool fill_small_holes,
    int despeckle_min_component_area) {
  if (io_binary == nullptr || io_binary->width <= 0 || io_binary->height <= 0) {
    return StatusCode::kInvalidArgument;
  }
  if (fill_small_holes) {
    FillSmallHolesInBinary(io_binary);
  }
  if (despeckle_min_component_area > 1) {
    RemoveSmallForegroundComponents(io_binary, despeckle_min_component_area);
  }
  return StatusCode::kOk;
}

StatusCode Drs15Preprocessor::Despeckle(BitImage* io_binary, int min_component_area) {
  return ProcessBinaryImage(io_binary, false, min_component_area);
}

StatusCode Drs15Preprocessor::GrInvert(const BitImage& input, BitImage* out_binary) {
  if (out_binary == nullptr || !ValidateBitImage(input)) {
    return StatusCode::kInvalidArgument;
  }
  try {
    *out_binary = BitImage::Create(input.width, input.height);
    if (!ValidateBitImage(*out_binary)) {
      return StatusCode::kOutOfMemory;
    }
    for (int y = 0; y < input.height; ++y) {
      for (int x = 0; x < input.width; ++x) {
        out_binary->Set(x, y, !input.Get(x, y));
      }
    }
    return StatusCode::kOk;
  } catch (const std::bad_alloc&) {
    return StatusCode::kOutOfMemory;
  }
}

StatusCode Drs15Preprocessor::GrAnd(
    const BitImage& lhs,
    const BitImage& rhs,
    BitImage* out_binary) {
  if (out_binary == nullptr || !ValidateBitImagePair(lhs, rhs)) {
    return StatusCode::kInvalidArgument;
  }
  try {
    *out_binary = BitImage::Create(lhs.width, lhs.height);
    if (!ValidateBitImage(*out_binary)) {
      return StatusCode::kOutOfMemory;
    }
    for (int y = 0; y < lhs.height; ++y) {
      for (int x = 0; x < lhs.width; ++x) {
        out_binary->Set(x, y, lhs.Get(x, y) && rhs.Get(x, y));
      }
    }
    return StatusCode::kOk;
  } catch (const std::bad_alloc&) {
    return StatusCode::kOutOfMemory;
  }
}

StatusCode Drs15Preprocessor::GrAndNot(
    const BitImage& lhs,
    const BitImage& rhs,
    BitImage* out_binary) {
  if (out_binary == nullptr || !ValidateBitImagePair(lhs, rhs)) {
    return StatusCode::kInvalidArgument;
  }
  try {
    *out_binary = BitImage::Create(lhs.width, lhs.height);
    if (!ValidateBitImage(*out_binary)) {
      return StatusCode::kOutOfMemory;
    }
    for (int y = 0; y < lhs.height; ++y) {
      for (int x = 0; x < lhs.width; ++x) {
        out_binary->Set(x, y, lhs.Get(x, y) && !rhs.Get(x, y));
      }
    }
    return StatusCode::kOk;
  } catch (const std::bad_alloc&) {
    return StatusCode::kOutOfMemory;
  }
}

StatusCode Drs15Preprocessor::GrOr(
    const BitImage& lhs,
    const BitImage& rhs,
    BitImage* out_binary) {
  if (out_binary == nullptr || !ValidateBitImagePair(lhs, rhs)) {
    return StatusCode::kInvalidArgument;
  }
  try {
    *out_binary = BitImage::Create(lhs.width, lhs.height);
    if (!ValidateBitImage(*out_binary)) {
      return StatusCode::kOutOfMemory;
    }
    for (int y = 0; y < lhs.height; ++y) {
      for (int x = 0; x < lhs.width; ++x) {
        out_binary->Set(x, y, lhs.Get(x, y) || rhs.Get(x, y));
      }
    }
    return StatusCode::kOk;
  } catch (const std::bad_alloc&) {
    return StatusCode::kOutOfMemory;
  }
}

StatusCode Drs15Preprocessor::GrXor(
    const BitImage& lhs,
    const BitImage& rhs,
    BitImage* out_binary) {
  if (out_binary == nullptr || !ValidateBitImagePair(lhs, rhs)) {
    return StatusCode::kInvalidArgument;
  }
  try {
    *out_binary = BitImage::Create(lhs.width, lhs.height);
    if (!ValidateBitImage(*out_binary)) {
      return StatusCode::kOutOfMemory;
    }
    for (int y = 0; y < lhs.height; ++y) {
      for (int x = 0; x < lhs.width; ++x) {
        out_binary->Set(x, y, lhs.Get(x, y) != rhs.Get(x, y));
      }
    }
    return StatusCode::kOk;
  } catch (const std::bad_alloc&) {
    return StatusCode::kOutOfMemory;
  }
}

StatusCode Drs15Preprocessor::GrEdge(
    const BitImage& lhs,
    const BitImage& rhs,
    BitImage* out_binary) {
  // drs_gr_edge parity bridge: expose symmetric edge-delta map between two bitmaps.
  return GrXor(lhs, rhs, out_binary);
}

StatusCode Drs15Preprocessor::GrNbBlack(
    const BitImage& input,
    int* out_count) {
  if (out_count == nullptr || !ValidateBitImage(input)) {
    return StatusCode::kInvalidArgument;
  }
  int count = 0;
  for (int y = 0; y < input.height; ++y) {
    for (int x = 0; x < input.width; ++x) {
      if (input.Get(x, y)) {
        ++count;
      }
    }
  }
  *out_count = count;
  return StatusCode::kOk;
}

StatusCode Drs15Preprocessor::GrNbBlackRect(
    const BitImage& input,
    int x,
    int y,
    int width,
    int height,
    int* out_count) {
  if (out_count == nullptr || !IsValidRectInBitImage(input, x, y, width, height)) {
    return StatusCode::kInvalidArgument;
  }
  int count = 0;
  for (int yy = y; yy < y + height; ++yy) {
    for (int xx = x; xx < x + width; ++xx) {
      if (input.Get(xx, yy)) {
        ++count;
      }
    }
  }
  *out_count = count;
  return StatusCode::kOk;
}

StatusCode Drs15Preprocessor::GrOrRect(
    const BitImage& src,
    BitImage* io_dst,
    int dst_x,
    int dst_y) {
  if (io_dst == nullptr || !ValidateBitImage(src) || !ValidateBitImage(*io_dst) ||
      dst_x < 0 || dst_y < 0 ||
      dst_x + src.width > io_dst->width || dst_y + src.height > io_dst->height) {
    return StatusCode::kInvalidArgument;
  }
  for (int y = 0; y < src.height; ++y) {
    for (int x = 0; x < src.width; ++x) {
      if (src.Get(x, y)) {
        io_dst->Set(dst_x + x, dst_y + y, true);
      }
    }
  }
  return StatusCode::kOk;
}

StatusCode Drs15Preprocessor::GrOrRect2(
    const BitImage& src,
    int src_x,
    int src_y,
    int width,
    int height,
    BitImage* io_dst,
    int dst_x,
    int dst_y) {
  if (io_dst == nullptr || !ValidateBitImage(src) || !ValidateBitImage(*io_dst) ||
      width <= 0 || height <= 0 ||
      src_x < 0 || src_y < 0 || src_x + width > src.width || src_y + height > src.height ||
      dst_x < 0 || dst_y < 0 || dst_x + width > io_dst->width || dst_y + height > io_dst->height) {
    return StatusCode::kInvalidArgument;
  }
  for (int y = 0; y < height; ++y) {
    for (int x = 0; x < width; ++x) {
      if (src.Get(src_x + x, src_y + y)) {
        io_dst->Set(dst_x + x, dst_y + y, true);
      }
    }
  }
  return StatusCode::kOk;
}

StatusCode Drs15Preprocessor::GrResize(
    const BitImage& input,
    int out_width,
    int out_height,
    BitImage* out_binary) {
  if (out_binary == nullptr || !ValidateBitImage(input) || out_width <= 0 || out_height <= 0) {
    return StatusCode::kInvalidArgument;
  }
  try {
    *out_binary = BitImage::Create(out_width, out_height);
    if (!ValidateBitImage(*out_binary)) {
      return StatusCode::kOutOfMemory;
    }
    for (int y = 0; y < out_height; ++y) {
      const int src_y = std::clamp((y * input.height + out_height / 2) / out_height, 0, input.height - 1);
      for (int x = 0; x < out_width; ++x) {
        const int src_x = std::clamp((x * input.width + out_width / 2) / out_width, 0, input.width - 1);
        out_binary->Set(x, y, input.Get(src_x, src_y));
      }
    }
    return StatusCode::kOk;
  } catch (const std::bad_alloc&) {
    return StatusCode::kOutOfMemory;
  }
}

StatusCode Drs15Preprocessor::GrSwapBitmap(
    const BitImage& input,
    BitImage* out_binary) {
  if (out_binary == nullptr || !ValidateBitImage(input)) {
    return StatusCode::kInvalidArgument;
  }
  try {
    *out_binary = BitImage::Create(input.height, input.width);
    if (!ValidateBitImage(*out_binary)) {
      return StatusCode::kOutOfMemory;
    }
    for (int y = 0; y < input.height; ++y) {
      for (int x = 0; x < input.width; ++x) {
        out_binary->Set(y, x, input.Get(x, y));
      }
    }
    return StatusCode::kOk;
  } catch (const std::bad_alloc&) {
    return StatusCode::kOutOfMemory;
  }
}

StatusCode Drs15Preprocessor::GrDespeckle(
    const BitImage& input,
    int min_component_area,
    BitImage* out_binary) {
  if (out_binary == nullptr || !ValidateBitImage(input) || min_component_area < 1) {
    return StatusCode::kInvalidArgument;
  }
  try {
    *out_binary = input;
    return Despeckle(out_binary, min_component_area);
  } catch (const std::bad_alloc&) {
    return StatusCode::kOutOfMemory;
  }
}

StatusCode Drs15Preprocessor::GrDilate(
    const BitImage& input,
    BitImage* out_binary) {
  if (out_binary == nullptr || !ValidateBitImage(input)) {
    return StatusCode::kInvalidArgument;
  }
  try {
    *out_binary = MorphDilateKernel(input, 1, 1);
    return ValidateBitImage(*out_binary) ? StatusCode::kOk : StatusCode::kOutOfMemory;
  } catch (const std::bad_alloc&) {
    return StatusCode::kOutOfMemory;
  }
}

StatusCode Drs15Preprocessor::GrDilateX(
    const BitImage& input,
    int radius,
    BitImage* out_binary) {
  if (out_binary == nullptr || !ValidateBitImage(input) || radius < 1) {
    return StatusCode::kInvalidArgument;
  }
  try {
    *out_binary = MorphDilateKernel(input, radius, 0);
    return ValidateBitImage(*out_binary) ? StatusCode::kOk : StatusCode::kOutOfMemory;
  } catch (const std::bad_alloc&) {
    return StatusCode::kOutOfMemory;
  }
}

StatusCode Drs15Preprocessor::GrDilateY(
    const BitImage& input,
    int radius,
    BitImage* out_binary) {
  if (out_binary == nullptr || !ValidateBitImage(input) || radius < 1) {
    return StatusCode::kInvalidArgument;
  }
  try {
    *out_binary = MorphDilateKernel(input, 0, radius);
    return ValidateBitImage(*out_binary) ? StatusCode::kOk : StatusCode::kOutOfMemory;
  } catch (const std::bad_alloc&) {
    return StatusCode::kOutOfMemory;
  }
}

StatusCode Drs15Preprocessor::GrErode(
    const BitImage& input,
    BitImage* out_binary) {
  if (out_binary == nullptr || !ValidateBitImage(input)) {
    return StatusCode::kInvalidArgument;
  }
  try {
    *out_binary = MorphErodeKernel(input, 1, 1);
    return ValidateBitImage(*out_binary) ? StatusCode::kOk : StatusCode::kOutOfMemory;
  } catch (const std::bad_alloc&) {
    return StatusCode::kOutOfMemory;
  }
}

StatusCode Drs15Preprocessor::GrErodeX(
    const BitImage& input,
    int radius,
    BitImage* out_binary) {
  if (out_binary == nullptr || !ValidateBitImage(input) || radius < 1) {
    return StatusCode::kInvalidArgument;
  }
  try {
    *out_binary = MorphErodeKernel(input, radius, 0);
    return ValidateBitImage(*out_binary) ? StatusCode::kOk : StatusCode::kOutOfMemory;
  } catch (const std::bad_alloc&) {
    return StatusCode::kOutOfMemory;
  }
}

StatusCode Drs15Preprocessor::GrErodeY(
    const BitImage& input,
    int radius,
    BitImage* out_binary) {
  if (out_binary == nullptr || !ValidateBitImage(input) || radius < 1) {
    return StatusCode::kInvalidArgument;
  }
  try {
    *out_binary = MorphErodeKernel(input, 0, radius);
    return ValidateBitImage(*out_binary) ? StatusCode::kOk : StatusCode::kOutOfMemory;
  } catch (const std::bad_alloc&) {
    return StatusCode::kOutOfMemory;
  }
}

StatusCode Drs15Preprocessor::GrOpeningX(
    const BitImage& input,
    int radius,
    BitImage* out_binary) {
  if (out_binary == nullptr || !ValidateBitImage(input) || radius < 1) {
    return StatusCode::kInvalidArgument;
  }
  try {
    *out_binary = MorphOpeningKernel(input, radius, 0);
    return ValidateBitImage(*out_binary) ? StatusCode::kOk : StatusCode::kOutOfMemory;
  } catch (const std::bad_alloc&) {
    return StatusCode::kOutOfMemory;
  }
}

StatusCode Drs15Preprocessor::GrOpeningY(
    const BitImage& input,
    int radius,
    BitImage* out_binary) {
  if (out_binary == nullptr || !ValidateBitImage(input) || radius < 1) {
    return StatusCode::kInvalidArgument;
  }
  try {
    *out_binary = MorphOpeningKernel(input, 0, radius);
    return ValidateBitImage(*out_binary) ? StatusCode::kOk : StatusCode::kOutOfMemory;
  } catch (const std::bad_alloc&) {
    return StatusCode::kOutOfMemory;
  }
}

StatusCode Drs15Preprocessor::GrClosingX(
    const BitImage& input,
    int radius,
    BitImage* out_binary) {
  if (out_binary == nullptr || !ValidateBitImage(input) || radius < 1) {
    return StatusCode::kInvalidArgument;
  }
  try {
    *out_binary = MorphClosingKernel(input, radius, 0);
    return ValidateBitImage(*out_binary) ? StatusCode::kOk : StatusCode::kOutOfMemory;
  } catch (const std::bad_alloc&) {
    return StatusCode::kOutOfMemory;
  }
}

StatusCode Drs15Preprocessor::GrClosingY(
    const BitImage& input,
    int radius,
    BitImage* out_binary) {
  if (out_binary == nullptr || !ValidateBitImage(input) || radius < 1) {
    return StatusCode::kInvalidArgument;
  }
  try {
    *out_binary = MorphClosingKernel(input, 0, radius);
    return ValidateBitImage(*out_binary) ? StatusCode::kOk : StatusCode::kOutOfMemory;
  } catch (const std::bad_alloc&) {
    return StatusCode::kOutOfMemory;
  }
}

StatusCode Drs15Preprocessor::GrOpeningXY(
    const BitImage& input,
    int radius_x,
    int radius_y,
    BitImage* out_binary) {
  if (out_binary == nullptr || !ValidateBitImage(input) || radius_x < 1 || radius_y < 1) {
    return StatusCode::kInvalidArgument;
  }
  try {
    BitImage stage = MorphOpeningKernel(input, radius_x, 0);
    *out_binary = MorphOpeningKernel(stage, 0, radius_y);
    return ValidateBitImage(*out_binary) ? StatusCode::kOk : StatusCode::kOutOfMemory;
  } catch (const std::bad_alloc&) {
    return StatusCode::kOutOfMemory;
  }
}

StatusCode Drs15Preprocessor::GrOpeningYX(
    const BitImage& input,
    int radius_x,
    int radius_y,
    BitImage* out_binary) {
  if (out_binary == nullptr || !ValidateBitImage(input) || radius_x < 1 || radius_y < 1) {
    return StatusCode::kInvalidArgument;
  }
  try {
    BitImage stage = MorphOpeningKernel(input, 0, radius_y);
    *out_binary = MorphOpeningKernel(stage, radius_x, 0);
    return ValidateBitImage(*out_binary) ? StatusCode::kOk : StatusCode::kOutOfMemory;
  } catch (const std::bad_alloc&) {
    return StatusCode::kOutOfMemory;
  }
}

StatusCode Drs15Preprocessor::GrClosingXY(
    const BitImage& input,
    int radius_x,
    int radius_y,
    BitImage* out_binary) {
  if (out_binary == nullptr || !ValidateBitImage(input) || radius_x < 1 || radius_y < 1) {
    return StatusCode::kInvalidArgument;
  }
  try {
    BitImage stage = MorphClosingKernel(input, radius_x, 0);
    *out_binary = MorphClosingKernel(stage, 0, radius_y);
    return ValidateBitImage(*out_binary) ? StatusCode::kOk : StatusCode::kOutOfMemory;
  } catch (const std::bad_alloc&) {
    return StatusCode::kOutOfMemory;
  }
}

StatusCode Drs15Preprocessor::GrClosingYX(
    const BitImage& input,
    int radius_x,
    int radius_y,
    BitImage* out_binary) {
  if (out_binary == nullptr || !ValidateBitImage(input) || radius_x < 1 || radius_y < 1) {
    return StatusCode::kInvalidArgument;
  }
  try {
    BitImage stage = MorphClosingKernel(input, 0, radius_y);
    *out_binary = MorphClosingKernel(stage, radius_x, 0);
    return ValidateBitImage(*out_binary) ? StatusCode::kOk : StatusCode::kOutOfMemory;
  } catch (const std::bad_alloc&) {
    return StatusCode::kOutOfMemory;
  }
}

StatusCode Drs15Preprocessor::GrOpen8Y(
    const BitImage& input,
    int radius,
    BitImage* out_binary) {
  const int r = std::max(1, radius);
  return GrOpeningY(input, r, out_binary);
}

StatusCode Drs15Preprocessor::GrClose8Y(
    const BitImage& input,
    int radius,
    BitImage* out_binary) {
  const int r = std::max(1, radius);
  return GrClosingY(input, r, out_binary);
}

StatusCode Drs15Preprocessor::GrRemove8Y(
    const BitImage& input,
    int radius,
    BitImage* out_binary) {
  if (out_binary == nullptr || !ValidateBitImage(input) || radius < 1) {
    return StatusCode::kInvalidArgument;
  }
  try {
    BitImage opened = MorphOpeningKernel(input, 0, radius);
    *out_binary = BitImage::Create(input.width, input.height);
    if (!ValidateBitImage(*out_binary)) {
      return StatusCode::kOutOfMemory;
    }
    for (int y = 0; y < input.height; ++y) {
      for (int x = 0; x < input.width; ++x) {
        out_binary->Set(x, y, input.Get(x, y) && !opened.Get(x, y));
      }
    }
    return StatusCode::kOk;
  } catch (const std::bad_alloc&) {
    return StatusCode::kOutOfMemory;
  }
}

StatusCode Drs15Preprocessor::GrOr2(
    const BitImage& lhs,
    const BitImage& rhs,
    BitImage* out_binary) {
  return GrOr(lhs, rhs, out_binary);
}

StatusCode Drs15Preprocessor::GrClosex(
    const BitImage& input,
    BitImage* out_binary) {
  return GrClosingX(input, 1, out_binary);
}

StatusCode Drs15Preprocessor::GrClosex4(
    const BitImage& input,
    BitImage* out_binary) {
  return GrClosingX(input, 4, out_binary);
}

StatusCode Drs15Preprocessor::GrClosey(
    const BitImage& input,
    BitImage* out_binary) {
  return GrClosingY(input, 1, out_binary);
}

StatusCode Drs15Preprocessor::GrClosey0(
    const BitImage& input,
    BitImage* out_binary) {
  if (out_binary == nullptr || !ValidateBitImage(input)) {
    return StatusCode::kInvalidArgument;
  }
  try {
    *out_binary = input;
    return StatusCode::kOk;
  } catch (const std::bad_alloc&) {
    return StatusCode::kOutOfMemory;
  }
}

StatusCode Drs15Preprocessor::GrClose_bar(
    const BitImage& input,
    BitImage* out_binary) {
  if (out_binary == nullptr || !ValidateBitImage(input)) {
    return StatusCode::kInvalidArgument;
  }
  BitImage stage;
  StatusCode st = GrClosingX(input, 1, &stage);
  if (st != StatusCode::kOk) {
    return st;
  }
  return GrClosingY(stage, 1, out_binary);
}

StatusCode Drs15Preprocessor::GrDilatingX(
    const BitImage& input,
    int radius,
    BitImage* out_binary) {
  return GrDilateX(input, radius, out_binary);
}

StatusCode Drs15Preprocessor::GrDilatingY(
    const BitImage& input,
    int radius,
    BitImage* out_binary) {
  return GrDilateY(input, radius, out_binary);
}

StatusCode Drs15Preprocessor::GrDilating1X(
    const BitImage& input,
    BitImage* out_binary) {
  return GrDilateX(input, 1, out_binary);
}

StatusCode Drs15Preprocessor::GrDilating1Y(
    const BitImage& input,
    BitImage* out_binary) {
  return GrDilateY(input, 1, out_binary);
}

StatusCode Drs15Preprocessor::GrErodingX(
    const BitImage& input,
    int radius,
    BitImage* out_binary) {
  return GrErodeX(input, radius, out_binary);
}

StatusCode Drs15Preprocessor::GrErodingY(
    const BitImage& input,
    int radius,
    BitImage* out_binary) {
  return GrErodeY(input, radius, out_binary);
}

StatusCode Drs15Preprocessor::GrRemovingX(
    const BitImage& input,
    int radius,
    BitImage* out_binary) {
  if (out_binary == nullptr || !ValidateBitImage(input) || radius < 1) {
    return StatusCode::kInvalidArgument;
  }
  BitImage opened;
  StatusCode st = GrOpeningX(input, radius, &opened);
  if (st != StatusCode::kOk) {
    return st;
  }
  return GrAndNot(input, opened, out_binary);
}

StatusCode Drs15Preprocessor::GrRemovingY(
    const BitImage& input,
    int radius,
    BitImage* out_binary) {
  if (out_binary == nullptr || !ValidateBitImage(input) || radius < 1) {
    return StatusCode::kInvalidArgument;
  }
  BitImage opened;
  StatusCode st = GrOpeningY(input, radius, &opened);
  if (st != StatusCode::kOk) {
    return st;
  }
  return GrAndNot(input, opened, out_binary);
}

StatusCode Drs15Preprocessor::GrDilate_8y(
    const BitImage& input,
    int radius,
    BitImage* out_binary) {
  const int r = std::max(1, radius);
  return GrDilateY(input, r, out_binary);
}

StatusCode Drs15Preprocessor::GrErode_8y(
    const BitImage& input,
    int radius,
    BitImage* out_binary) {
  const int r = std::max(1, radius);
  return GrErodeY(input, r, out_binary);
}

StatusCode Drs15Preprocessor::GrOpen_8y(
    const BitImage& input,
    int radius,
    BitImage* out_binary) {
  return GrOpen8Y(input, radius, out_binary);
}

StatusCode Drs15Preprocessor::GrClose_8y(
    const BitImage& input,
    int radius,
    BitImage* out_binary) {
  return GrClose8Y(input, radius, out_binary);
}

StatusCode Drs15Preprocessor::GrRemove_8y(
    const BitImage& input,
    int radius,
    BitImage* out_binary) {
  return GrRemove8Y(input, radius, out_binary);
}

StatusCode Drs15Preprocessor::GrClosing_xy_s(
    const BitImage& input,
    int radius_x,
    int radius_y,
    BitImage* out_binary) {
  return GrClosingXY(input, radius_x, radius_y, out_binary);
}

StatusCode Drs15Preprocessor::GrClosing_yx_s(
    const BitImage& input,
    int radius_x,
    int radius_y,
    BitImage* out_binary) {
  return GrClosingYX(input, radius_x, radius_y, out_binary);
}

StatusCode Drs15Preprocessor::GrDespeckle_8(
    const BitImage& input,
    int min_component_area,
    BitImage* out_binary) {
  return GrDespeckle(input, min_component_area, out_binary);
}

StatusCode Drs15Preprocessor::GrDespeckle_32(
    const BitImage& input,
    int min_component_area,
    BitImage* out_binary) {
  return GrDespeckle(input, min_component_area, out_binary);
}

const uint8_t* GrayImage::Row(int y) const {
  return pixels.data() + static_cast<long long>(y) * width;
}

uint8_t* GrayImage::Row(int y) {
  return pixels.data() + static_cast<long long>(y) * width;
}

BitImage BitImage::Create(int width_value, int height_value) {
  BitImage image;
  if (width_value <= 0 || height_value <= 0) {
    return image;
  }
  image.width = width_value;
  image.height = height_value;
  image.stride_bytes = ((width_value + 31) / 32) * 4;
  image.bits.assign(static_cast<size_t>(image.stride_bytes) * image.height, 0);
  return image;
}

bool BitImage::Get(int x, int y) const {
  if (x < 0 || y < 0 || x >= width || y >= height) {
    return false;
  }
  const size_t byte_index = static_cast<size_t>(y) * stride_bytes + (x >> 3);
  return (bits[byte_index] & kBitMask[x & 7]) != 0;
}

void BitImage::Set(int x, int y, bool value) {
  if (x < 0 || y < 0 || x >= width || y >= height) {
    return;
  }
  const size_t byte_index = static_cast<size_t>(y) * stride_bytes + (x >> 3);
  if (value) {
    bits[byte_index] = static_cast<uint8_t>(bits[byte_index] | kBitMask[x & 7]);
  } else {
    bits[byte_index] = static_cast<uint8_t>(bits[byte_index] & static_cast<uint8_t>(~kBitMask[x & 7]));
  }
}

int Drs15Preprocessor::ComputeOtsuThreshold(const GrayImage& gray) {
  if (gray.width <= 0 || gray.height <= 0 || gray.pixels.empty()) {
    return 127;
  }

  std::array<long long, 256> histogram{};
  for (uint8_t p : gray.pixels) {
    ++histogram[p];
  }

  const long long total = static_cast<long long>(gray.width) * gray.height;
  if (total <= 0) {
    return 127;
  }

  long long weighted_sum = 0;
  for (int i = 0; i < 256; ++i) {
    weighted_sum += static_cast<long long>(i) * histogram[i];
  }

  long long class_a_count = 0;
  long long class_a_sum = 0;
  double best_var = -1.0;
  int best_start = 0;
  int best_end = 0;

  for (int threshold = 0; threshold < 256; ++threshold) {
    class_a_count += histogram[threshold];
    if (class_a_count == 0) {
      continue;
    }
    const long long class_b_count = total - class_a_count;
    if (class_b_count == 0) {
      break;
    }
    class_a_sum += static_cast<long long>(threshold) * histogram[threshold];

    const double mean_a = static_cast<double>(class_a_sum) / class_a_count;
    const double mean_b = static_cast<double>(weighted_sum - class_a_sum) / class_b_count;
    const double delta = mean_a - mean_b;
    const double between = static_cast<double>(class_a_count) * class_b_count * delta * delta;

    if (between > best_var + 1e-12) {
      best_var = between;
      best_start = threshold;
      best_end = threshold;
    } else if (std::fabs(between - best_var) <= 1e-12) {
      best_end = threshold;
    }
  }

  return (best_start + best_end) / 2;
}

bool Drs15Preprocessor::InferDarkForeground(const GrayImage& gray, int threshold) {
  if (gray.width <= 0 || gray.height <= 0 || gray.pixels.empty()) {
    return true;
  }
  const int t = std::clamp(threshold, 0, 255);
  long long below = 0;
  const long long total = static_cast<long long>(gray.width) * gray.height;
  for (uint8_t p : gray.pixels) {
    if (static_cast<int>(p) < t) {
      ++below;
    }
  }
  return (below * 2) <= total;
}

void Drs15Preprocessor::FillUnknownThresholdMap(
    std::vector<uint8_t>* threshold_map,
    int width,
    int height) {
  if (threshold_map == nullptr || width <= 0 || height <= 0 ||
      threshold_map->size() != static_cast<size_t>(width) * height) {
    return;
  }

  std::vector<uint8_t>& map = *threshold_map;
  const std::vector<uint8_t> original = map;

  bool has_known = false;
  for (uint8_t v : map) {
    if (v != 0) {
      has_known = true;
      break;
    }
  }
  if (!has_known) {
    return;
  }

  const int max_passes = std::max(8, std::min(width + height, 256));
  for (int pass = 0; pass < max_passes; ++pass) {
    bool changed = false;
    for (int y = 0; y < height; ++y) {
      for (int x = 0; x < width; ++x) {
        const size_t idx = static_cast<size_t>(y) * width + x;
        if (map[idx] != 0) {
          continue;
        }
        uint8_t best = 0;
        for (int dy = -1; dy <= 1; ++dy) {
          const int ny = y + dy;
          if (ny < 0 || ny >= height) {
            continue;
          }
          for (int dx = -1; dx <= 1; ++dx) {
            const int nx = x + dx;
            if (nx < 0 || nx >= width) {
              continue;
            }
            if (dx == 0 && dy == 0) {
              continue;
            }
            best = std::max(best, map[static_cast<size_t>(ny) * width + nx]);
          }
        }
        if (best != 0) {
          map[idx] = best;
          changed = true;
        }
      }
    }
    if (!changed) {
      break;
    }
  }

  for (uint8_t& v : map) {
    if (v == 0) {
      v = 255;
    }
  }

  // Keep unknown-origin points conservative by blending with known neighbors.
  for (int y = 0; y < height; ++y) {
    for (int x = 0; x < width; ++x) {
      const size_t idx = static_cast<size_t>(y) * width + x;
      if (original[idx] != 0) {
        continue;
      }
      uint8_t v = map[idx];
      if (x > 0) {
        v = std::min(v, map[idx - 1]);
      }
      if (y > 0) {
        v = std::min(v, map[idx - width]);
      }
      map[idx] = v;
    }
  }
  for (int y = height - 1; y >= 0; --y) {
    for (int x = width - 1; x >= 0; --x) {
      const size_t idx = static_cast<size_t>(y) * width + x;
      if (original[idx] != 0) {
        continue;
      }
      uint8_t v = map[idx];
      if (x + 1 < width) {
        v = std::min(v, map[idx + 1]);
      }
      if (y + 1 < height) {
        v = std::min(v, map[idx + width]);
      }
      map[idx] = v;
    }
  }
}

StatusCode Drs15Preprocessor::Binarize(
    const ImageView& input,
    const BinarizeOptions& options,
    BinarizeResult* out_result) {
  if (out_result == nullptr || !ValidateImageView(input)) {
    return StatusCode::kInvalidArgument;
  }

  try {
    BinarizeResult result;
    result.gray = ConvertToGray(input);
    if (options.apply_tuv_prepro) {
      GrayImage tuv_prepro;
      const StatusCode tuv_status = TuvPrepro(result.gray, &tuv_prepro);
      if (tuv_status != StatusCode::kOk) {
        return tuv_status;
      }
      result.gray = std::move(tuv_prepro);
    }
    const GrPreproOptions gr_prepro_options = BuildGrPreproOptions(options);
    if (gr_prepro_options.apply_bar_h || gr_prepro_options.apply_bar_v || gr_prepro_options.apply_zone) {
      GrayImage preprocessed;
      const StatusCode prepro_status = GrPrepro(result.gray, gr_prepro_options, &preprocessed);
      if (prepro_status != StatusCode::kOk) {
        return prepro_status;
      }
      result.gray = std::move(preprocessed);
    }
    if (options.apply_gr_smooth2) {
      GrayImage smoothed;
      const StatusCode smooth_status = GrSmooth2(result.gray, options.smooth2_options, &smoothed);
      if (smooth_status != StatusCode::kOk) {
        return smooth_status;
      }
      result.gray = std::move(smoothed);
    }
    if (options.apply_gr_deskew) {
      DeskewResult deskewed;
      const StatusCode deskew_status = GrDeskew(result.gray, options.deskew_options, &deskewed);
      if (deskew_status != StatusCode::kOk) {
        return deskew_status;
      }
      result.gray = std::move(deskewed.gray);
    }
    result.binary = BitImage::Create(result.gray.width, result.gray.height);
    if (result.binary.bits.empty()) {
      return StatusCode::kOutOfMemory;
    }

    if (options.use_adaptive_threshold) {
      std::vector<uint8_t> threshold_map;
      BuildLocalThresholdMap(
          result.gray,
          options.local_tile_size,
          options.low_contrast_floor,
          &threshold_map);
      if (options.fill_unknown_thresholds) {
        FillUnknownThresholdMap(&threshold_map, result.gray.width, result.gray.height);
      }

      const int fallback_threshold = options.use_cut_threshold
          ? ComputeCutThreshold(result.gray)
          : ComputeOtsuThreshold(result.gray);
      for (uint8_t& v : threshold_map) {
        if (v == 0) {
          v = static_cast<uint8_t>(std::clamp(fallback_threshold, 0, 255));
        }
      }

      const bool dark_foreground = (options.foreground == ForegroundPolarity::kAuto)
          ? InferDarkForeground(result.gray, fallback_threshold)
          : (options.foreground == ForegroundPolarity::kDarkText);

      ThresholdByMap(
          result.gray,
          threshold_map,
          fallback_threshold,
          dark_foreground,
          &result.binary);
      result.threshold_used = fallback_threshold;
      result.dark_foreground = dark_foreground;
    } else {
      const int threshold = options.use_cut_threshold
          ? ComputeCutThreshold(result.gray)
          : static_cast<int>(options.global_threshold);
      const bool dark_foreground = (options.foreground == ForegroundPolarity::kAuto)
          ? InferDarkForeground(result.gray, threshold)
          : (options.foreground == ForegroundPolarity::kDarkText);
      ThresholdGlobal(result.gray, threshold, dark_foreground, &result.binary);
      result.threshold_used = threshold;
      result.dark_foreground = dark_foreground;
    }

    ApplyDropout(input, options.dropout_predicate, &result.binary);
    if (options.process_binary_image || options.despeckle) {
      const int despeckle_area = options.despeckle ? options.despeckle_min_component_area : 1;
      const StatusCode process_status = ProcessBinaryImage(
          &result.binary, options.fill_small_holes, despeckle_area);
      if (process_status != StatusCode::kOk) {
        return process_status;
      }
    }
    *out_result = std::move(result);
    return StatusCode::kOk;
  } catch (const std::bad_alloc&) {
    return StatusCode::kOutOfMemory;
  }
}

}  // namespace ocr::core::preprocess
