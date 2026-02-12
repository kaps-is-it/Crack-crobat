#include "ocr/core/image/cxdraw_image_compat.h"

#include <algorithm>
#include <cmath>
#include <cstring>
#include <vector>

namespace ocr::core::image {
namespace {

struct DecodedColor {
  uint8_t b = 0;
  uint8_t g = 0;
  uint8_t r = 0;
  uint8_t a = 0xff;
};

DecodedColor DecodeCompatColor(uint32_t color) {
  const uint32_t converted =
      ((color & 0xff000000U) | (color & 0x0000ff00U) | ((color & 0x000000ffU) << 16) |
       ((color >> 16) & 0x000000ffU)) ^
      0xff000000U;
  DecodedColor out;
  out.b = static_cast<uint8_t>(converted & 0xffU);
  out.g = static_cast<uint8_t>((converted >> 8) & 0xffU);
  out.r = static_cast<uint8_t>((converted >> 16) & 0xffU);
  out.a = static_cast<uint8_t>((converted >> 24) & 0xffU);
  return out;
}

uint32_t EncodeCompatColor(uint8_t b, uint8_t g, uint8_t r, uint8_t a) {
  const uint32_t raw = (static_cast<uint32_t>(a) << 24) | (static_cast<uint32_t>(r) << 16) |
      (static_cast<uint32_t>(g) << 8) | static_cast<uint32_t>(b);
  return ((raw & 0xff000000U) | (raw & 0x0000ff00U) | ((raw & 0x000000ffU) << 16) |
          ((raw >> 16) & 0x000000ffU)) ^
      0xff000000U;
}

double TriangleArea2(double x1, double y1, double x2, double y2, double x3, double y3) {
  return (x2 - x1) * (y3 - y1) - (y2 - y1) * (x3 - x1);
}

}  // namespace

bool CxDrawImageCompat::CreateTransparentImage(int width, int height, uint8_t clear_value) {
  if (width <= 0 || height <= 0) {
    return false;
  }

  if (!image_.Create(static_cast<uint32_t>(width), static_cast<uint32_t>(height), 24)) {
    return false;
  }
  image_.Clear(clear_value);

  width_ = width;
  height_ = height;
  coverage_.assign(static_cast<size_t>(width_) * static_cast<size_t>(height_), 0);

  mirror_x_ = false;
  preserve_y_ = false;
  pen_size_ = 0;
  write_alpha_ = true;
  SetDrawColor(0);
  return true;
}

void CxDrawImageCompat::Reset() {
  if (image_.IsValid()) {
    image_.Clear(0);
  }
  std::fill(coverage_.begin(), coverage_.end(), 0);
  SetDrawColor(0);
  mirror_x_ = false;
  preserve_y_ = false;
  pen_size_ = 0;
  write_alpha_ = true;
}

void CxDrawImageCompat::SetDrawColor(uint32_t color) {
  const DecodedColor decoded = DecodeCompatColor(color);
  draw_b_ = decoded.b;
  draw_g_ = decoded.g;
  draw_r_ = decoded.r;
  draw_alpha_ = decoded.a;
  draw_is_gray_ = (draw_b_ == draw_g_) && (draw_b_ == draw_r_);
}

bool CxDrawImageCompat::AlphaSet(uint8_t value) {
  if (!image_.IsValid()) {
    return false;
  }
  if (!image_.AlphaCreate()) {
    return false;
  }
  image_.AlphaSet(value);
  return true;
}

void CxDrawImageCompat::SetPenSize(int pen_size) {
  pen_size_ = pen_size;
}

void CxDrawImageCompat::SetMirrorX(bool mirror_x) {
  mirror_x_ = mirror_x;
}

void CxDrawImageCompat::SetPreserveY(bool preserve_y) {
  preserve_y_ = preserve_y;
}

void CxDrawImageCompat::SetWriteAlpha(bool write_alpha) {
  write_alpha_ = write_alpha;
}

int CxDrawImageCompat::MapX(int x) const {
  return mirror_x_ ? ((width_ - 1) - x) : x;
}

int CxDrawImageCompat::MapY(int y) const {
  return preserve_y_ ? y : ((height_ - 1) - y);
}

void CxDrawImageCompat::SetColor(int x, int y, const RgbQuad& color) {
  if (!image_.IsValid()) {
    return;
  }
  const int mapped_x = MapX(x);
  const int mapped_y = MapY(y);
  if (mapped_x < 0 || mapped_x >= width_ || mapped_y < 0 || mapped_y >= height_) {
    return;
  }
  image_.SetPixelColor(mapped_x, mapped_y, color, true);
  if (!coverage_.empty()) {
    coverage_[static_cast<size_t>(mapped_y) * static_cast<size_t>(width_) +
              static_cast<size_t>(mapped_x)] = color.reserved;
  }
}

void CxDrawImageCompat::SetColor(int x, int y, uint32_t color) {
  const DecodedColor converted = DecodeCompatColor(color);
  RgbQuad quad;
  quad.blue = converted.b;
  quad.green = converted.g;
  quad.red = converted.r;
  quad.reserved = converted.a;
  SetColor(x, y, quad);
}

uint32_t CxDrawImageCompat::GetColorRgba(int x, int y) const {
  if (!image_.IsValid()) {
    return 0;
  }
  const int mapped_x = MapX(x);
  const int mapped_y = MapY(y);
  if (mapped_x < 0 || mapped_x >= width_ || mapped_y < 0 || mapped_y >= height_) {
    return 0;
  }

  const uint8_t* row = image_.GetBits(static_cast<uint32_t>(mapped_y));
  if (row == nullptr) {
    return 0;
  }
  const size_t off = static_cast<size_t>(mapped_x) * 3U;
  const uint8_t blue = row[off + 0];
  const uint8_t green = row[off + 1];
  const uint8_t red = row[off + 2];
  uint8_t alpha = 0xff;
  if (!coverage_.empty()) {
    alpha = coverage_[static_cast<size_t>(mapped_y) * static_cast<size_t>(width_) +
                      static_cast<size_t>(mapped_x)];
  }

  return EncodeCompatColor(blue, green, red, alpha);
}

void CxDrawImageCompat::DrawPixel(int x, int y) {
  if (!image_.IsValid()) {
    return;
  }

  int radius = pen_size_;
  if (radius < 0) {
    radius += 1;
  }
  radius >>= 1;

  RgbQuad color;
  color.blue = draw_b_;
  color.green = draw_g_;
  color.red = draw_r_;
  color.reserved = draw_alpha_;

  const int y_start = y - radius;
  const int y_end = y + radius;
  const int x_start = x - radius;
  const int x_end = x + radius;
  for (int yy = y_start; yy <= y_end; ++yy) {
    const int mapped_y = MapY(yy);
    if (mapped_y < 0 || mapped_y >= height_) {
      continue;
    }
    for (int xx = x_start; xx <= x_end; ++xx) {
      const int mapped_x = MapX(xx);
      if (mapped_x < 0 || mapped_x >= width_) {
        continue;
      }

      image_.SetPixelColor(mapped_x, mapped_y, color, write_alpha_);
      if (write_alpha_ && !coverage_.empty()) {
        coverage_[static_cast<size_t>(mapped_y) * static_cast<size_t>(width_) +
                  static_cast<size_t>(mapped_x)] = draw_alpha_;
      }
    }
  }
}

void CxDrawImageCompat::DrawLine(int x1, int y1, int x2, int y2) {
  if (!image_.IsValid()) {
    return;
  }

  if (y1 == y2 && write_alpha_) {
    const int run_start = std::min(x1, x2);
    const int run_len = std::abs(x2 - x1) + 1;
    DrawRun(run_start, y1, run_len);
    return;
  }

  const int dx = std::abs(x2 - x1);
  const int sx = x1 < x2 ? 1 : -1;
  const int dy = -std::abs(y2 - y1);
  const int sy = y1 < y2 ? 1 : -1;
  int err = dx + dy;

  int x = x1;
  int y = y1;
  while (true) {
    DrawPixel(x, y);
    if (x == x2 && y == y2) {
      break;
    }
    const int e2 = 2 * err;
    if (e2 >= dy) {
      err += dy;
      x += sx;
    }
    if (e2 <= dx) {
      err += dx;
      y += sy;
    }
  }
}

void CxDrawImageCompat::DrawCircle(int cx, int cy, int radius) {
  if (!image_.IsValid() || radius < 0) {
    return;
  }

  DrawPixel(cx, cy - 1 + radius);
  DrawPixel(cx, cy - radius);
  DrawPixel(cx - 1 + radius, cy);
  DrawPixel(cx - radius, cy);

  if (radius <= 0) {
    return;
  }

  int decision = 1 - radius;
  int span = 3;
  int left = -1;
  int delta = -2 * radius;
  int x = 0;
  do {
    const bool non_negative = decision >= 0;
    int next_delta = delta + 2;
    if (decision < 0) {
      next_delta = delta;
    }
    const int next_x = x + 1;
    decision = span + (non_negative ? (delta + 2) : 0) + decision;
    radius += non_negative ? -1 : 0;

    const int y_top = cy - 1 + radius;
    const int y_bottom = cy - radius;
    DrawPixel(cx + x, y_top);
    DrawPixel(cx + left, y_top);
    DrawPixel(cx + x, y_bottom);
    DrawPixel(cx + left, y_bottom);

    const int x_right = cx - 1 + radius;
    const int x_left = cx - radius;
    DrawPixel(x_right, cy + x);
    DrawPixel(x_left, cy + x);
    DrawPixel(x_right, cy + left);
    DrawPixel(x_left, cy + left);

    left -= 1;
    span += 2;
    delta = next_delta;
    x = next_x;
  } while (x < radius);
}

void CxDrawImageCompat::FillCircle(int cx, int cy, int radius) {
  if (!image_.IsValid() || radius < 0) {
    return;
  }

  DrawLine(cx, cy - radius, cx, cy + radius);
  DrawRun(cx - radius, cy, (radius << 1) | 1);

  if (radius <= 0) {
    return;
  }

  int decision = 1 - radius;
  int span = 3;
  int left = -1;
  int delta = -2 * radius;
  int x = 0;
  do {
    const bool non_negative = decision >= 0;
    int next_delta = delta + 2;
    if (decision < 0) {
      next_delta = delta;
    }
    const int next_x = x + 1;
    decision = span + (non_negative ? (delta + 2) : 0) + decision;
    radius += non_negative ? -1 : 0;

    DrawRun(cx + left, radius + cy, span);
    const int width = (radius * 2) | 1;
    DrawRun(cx - radius, cy + x + 1, width);
    DrawRun(cx + left, cy - radius, span);
    DrawRun(cx - radius, cy + left, width);

    span += 2;
    left -= 1;
    delta = next_delta;
    x = next_x;
  } while (x < radius);
}

void CxDrawImageCompat::FillCircleExterior(int cx, int cy, int radius) {
  if (!image_.IsValid() || radius < 0) {
    return;
  }

  FillRectangle(0, 0, width_, cy - radius);
  FillRectangle(0, cy + radius - 1, width_, height_);

  DrawRun(0, cy, (cx - radius) + 1);
  DrawRun(cx + radius, cy, ((width_ - 1) - (cx + radius)) + 1);

  if (radius <= 0) {
    return;
  }

  int left_bias = 0;
  int step = 1;
  int decision = 1 - radius;
  int delta = -2 * radius;
  int radial_step = 0;
  do {
    const bool non_negative = decision >= 0;
    int next_delta = delta + 2;
    if (decision < 0) {
      next_delta = delta;
    }

    const int next_radial_step = radial_step + 1;
    step += 2;
    decision = step + decision + (non_negative ? (delta + 2) : 0);
    radius += non_negative ? -1 : 0;

    DrawRun(0, radius + cy, cx + left_bias);
    const int right_len = (width_ - cx) + left_bias;
    DrawRun(cx + radial_step, radius + cy, right_len);

    const int y_inner_upper = cy + radial_step + 1;
    const int left_len = (cx - radius) + 1;
    DrawRun(0, y_inner_upper, left_len);
    const int right_x = cx - 1 + radius;
    const int right_outer_len = ((width_ - 1) - right_x) + 1;
    DrawRun(right_x, y_inner_upper, right_outer_len);

    DrawRun(0, cy - radius, cx + left_bias);
    DrawRun(cx + radial_step, cy - radius, right_len);

    const int y_inner_lower = cy - 1 + left_bias;
    DrawRun(0, y_inner_lower, left_len);
    DrawRun(right_x, y_inner_lower, right_outer_len);

    left_bias -= 1;
    delta = next_delta;
    radial_step = next_radial_step;
  } while (radial_step < radius);
}

void CxDrawImageCompat::FillRectangle(int left, int top, int right, int bottom) {
  if (!image_.IsValid()) {
    return;
  }

  const int run_length = right >= left ? (right - left + 1) : (right - left - 1);
  if (run_length == 0) {
    return;
  }
  const int y_step = bottom >= top ? 1 : -1;
  const int y_count = std::abs(bottom - top) + 1;
  int y = top;
  for (int i = 0; i < y_count; ++i) {
    DrawRun(left, y, run_length);
    y += y_step;
  }
}

void CxDrawImageCompat::InterpolateRun(
    int x,
    int y,
    int length,
    uint8_t r1,
    uint8_t g1,
    uint8_t b1,
    uint8_t r2,
    uint8_t g2,
    uint8_t b2) {
  if (!image_.IsValid() || length == 0) {
    return;
  }

  int run_start = x;
  int run_pixels = length;
  uint8_t start_r = r1;
  uint8_t start_g = g1;
  uint8_t start_b = b1;
  uint8_t end_r = r2;
  uint8_t end_g = g2;
  uint8_t end_b = b2;

  if (run_pixels < 0) {
    run_start += run_pixels;
    run_pixels = -run_pixels;
    std::swap(start_r, end_r);
    std::swap(start_g, end_g);
    std::swap(start_b, end_b);
  }
  if (run_pixels <= 0) {
    return;
  }

  for (int i = 0; i < run_pixels; ++i) {
    const double t = run_pixels == 1 ? 0.0 : static_cast<double>(i) / static_cast<double>(run_pixels - 1);
    const uint8_t rr = static_cast<uint8_t>(
        std::clamp(std::lround((1.0 - t) * start_r + t * end_r), 0L, 255L));
    const uint8_t gg = static_cast<uint8_t>(
        std::clamp(std::lround((1.0 - t) * start_g + t * end_g), 0L, 255L));
    const uint8_t bb = static_cast<uint8_t>(
        std::clamp(std::lround((1.0 - t) * start_b + t * end_b), 0L, 255L));

    RgbQuad color;
    color.red = rr;
    color.green = gg;
    color.blue = bb;
    color.reserved = 0xff;
    SetColor(run_start + i, y, color);
  }
}

void CxDrawImageCompat::FillTriangle(int x1, int y1, int x2, int y2, int x3, int y3) {
  const CxDrawPoint points[3] = {{x1, y1}, {x2, y2}, {x3, y3}};
  int count = 3;
  FillPolyPolygon(points, &count, 1, 1, false);
}

void CxDrawImageCompat::FillTriangleGradient(
    int x1,
    int y1,
    int x2,
    int y2,
    int x3,
    int y3,
    uint32_t c1,
    uint32_t c2,
    uint32_t c3) {
  if (!image_.IsValid()) {
    return;
  }

  const DecodedColor col1 = DecodeCompatColor(c1);
  const DecodedColor col2 = DecodeCompatColor(c2);
  const DecodedColor col3 = DecodeCompatColor(c3);

  struct Vtx {
    double x = 0.0;
    double y = 0.0;
    uint8_t r = 0;
    uint8_t g = 0;
    uint8_t b = 0;
  };
  const Vtx v[3] = {
      {static_cast<double>(x1), static_cast<double>(y1), col1.r, col1.g, col1.b},
      {static_cast<double>(x2), static_cast<double>(y2), col2.r, col2.g, col2.b},
      {static_cast<double>(x3), static_cast<double>(y3), col3.r, col3.g, col3.b},
  };

  const double area2 = TriangleArea2(v[0].x, v[0].y, v[1].x, v[1].y, v[2].x, v[2].y);
  if (std::abs(area2) < 1e-9) {
    FillTriangle(x1, y1, x2, y2, x3, y3);
    return;
  }

  const int min_y = static_cast<int>(std::floor(std::min({v[0].y, v[1].y, v[2].y})));
  const int max_y = static_cast<int>(std::ceil(std::max({v[0].y, v[1].y, v[2].y})));

  struct Intersect {
    double x = 0.0;
    double r = 0.0;
    double g = 0.0;
    double b = 0.0;
  };

  for (int y = min_y; y <= max_y; ++y) {
    const double scan_y = static_cast<double>(y) + 0.5;
    std::vector<Intersect> intersections;
    intersections.reserve(3);

    for (int i = 0; i < 3; ++i) {
      const Vtx a = v[i];
      const Vtx b = v[(i + 1) % 3];
      if (std::abs(a.y - b.y) < 1e-9) {
        continue;
      }
      const double min_edge_y = std::min(a.y, b.y);
      const double max_edge_y = std::max(a.y, b.y);
      if (!(scan_y >= min_edge_y && scan_y < max_edge_y)) {
        continue;
      }

      const double t = (scan_y - a.y) / (b.y - a.y);
      Intersect isect;
      isect.x = a.x + (b.x - a.x) * t;
      isect.r = static_cast<double>(a.r) + (static_cast<double>(b.r) - static_cast<double>(a.r)) * t;
      isect.g = static_cast<double>(a.g) + (static_cast<double>(b.g) - static_cast<double>(a.g)) * t;
      isect.b = static_cast<double>(a.b) + (static_cast<double>(b.b) - static_cast<double>(a.b)) * t;
      intersections.push_back(isect);
    }

    if (intersections.size() < 2) {
      continue;
    }

    std::sort(intersections.begin(), intersections.end(), [](const Intersect& lhs, const Intersect& rhs) {
      return lhs.x < rhs.x;
    });

    const Intersect& left = intersections.front();
    const Intersect& right = intersections.back();
    const int start_x = static_cast<int>(std::ceil(left.x - 1e-9));
    const int end_x = static_cast<int>(std::floor(right.x - 1e-9));
    if (end_x < start_x) {
      continue;
    }

    const uint8_t r_start = static_cast<uint8_t>(std::clamp(std::lround(left.r), 0L, 255L));
    const uint8_t g_start = static_cast<uint8_t>(std::clamp(std::lround(left.g), 0L, 255L));
    const uint8_t b_start = static_cast<uint8_t>(std::clamp(std::lround(left.b), 0L, 255L));
    const uint8_t r_end = static_cast<uint8_t>(std::clamp(std::lround(right.r), 0L, 255L));
    const uint8_t g_end = static_cast<uint8_t>(std::clamp(std::lround(right.g), 0L, 255L));
    const uint8_t b_end = static_cast<uint8_t>(std::clamp(std::lround(right.b), 0L, 255L));
    InterpolateRun(start_x, y, (end_x - start_x) + 1, r_start, g_start, b_start, r_end, g_end, b_end);
  }
}

void CxDrawImageCompat::FillGradient(
    const CxTriVertex* vertices,
    int vertex_count,
    const CxGradientTriangle* triangles,
    int triangle_count) {
  if (!image_.IsValid() || vertices == nullptr || triangles == nullptr || vertex_count <= 0 ||
      triangle_count <= 0) {
    return;
  }

  const int saved_pen_size = pen_size_;
  pen_size_ = 2;

  for (int i = 0; i < triangle_count; ++i) {
    const int i1 = triangles[i].v1;
    const int i2 = triangles[i].v2;
    const int i3 = triangles[i].v3;
    if (i1 < 0 || i1 >= vertex_count || i2 < 0 || i2 >= vertex_count || i3 < 0 ||
        i3 >= vertex_count) {
      continue;
    }

    const CxTriVertex& v1 = vertices[i1];
    const CxTriVertex& v2 = vertices[i2];
    const CxTriVertex& v3 = vertices[i3];

    const auto pack_vertex_color = [](const CxTriVertex& v) -> uint32_t {
      const uint32_t a = static_cast<uint32_t>((0xffU - ((v.alpha >> 8) & 0xffU)) & 0xffU) << 24;
      const uint32_t r = static_cast<uint32_t>((v.red >> 8) & 0xffU) << 16;
      const uint32_t g = static_cast<uint32_t>((v.green >> 8) & 0xffU) << 8;
      const uint32_t b = static_cast<uint32_t>((v.blue >> 8) & 0xffU);
      return a | r | g | b;
    };

    FillTriangleGradient(
        v1.x,
        v1.y,
        v2.x,
        v2.y,
        v3.x,
        v3.y,
        pack_vertex_color(v1),
        pack_vertex_color(v2),
        pack_vertex_color(v3));
  }

  pen_size_ = saved_pen_size;
}

bool CxDrawImageCompat::SrcCopy(
    int dst_x,
    int dst_y,
    int width,
    int height,
    const CxDrawImageCompat& source,
    int src_x,
    int src_y) {
  bool copied = SrcCopy2(dst_x, dst_y, width, height, source.image_, src_x, src_y);
  if (!copied) {
    return false;
  }

  if (!coverage_.empty() && !source.coverage_.empty()) {
    for (int row = 0; row < height; ++row) {
      const int dy = dst_y + row;
      const int sy = src_y + row;
      if (dy < 0 || sy < 0 || dy >= height_ || sy >= source.height_) {
        continue;
      }
      for (int col = 0; col < width; ++col) {
        const int dx = dst_x + col;
        const int sx = src_x + col;
        if (dx < 0 || sx < 0 || dx >= width_ || sx >= source.width_) {
          continue;
        }
        coverage_[static_cast<size_t>(dy) * static_cast<size_t>(width_) + static_cast<size_t>(dx)] =
            source.coverage_[static_cast<size_t>(sy) * static_cast<size_t>(source.width_) +
                             static_cast<size_t>(sx)];
      }
    }
  }
  return true;
}

bool CxDrawImageCompat::SrcCopy2(
    int dst_x,
    int dst_y,
    int width,
    int height,
    const CxImageCompat& source,
    int src_x,
    int src_y) {
  if (!image_.IsValid() || !source.IsValid() || width <= 0 || height <= 0) {
    return false;
  }
  if (image_.GetBpp() != 24 || source.GetBpp() != 24) {
    return false;
  }
  if (!image_.AlphaIsValid() || !source.AlphaIsValid()) {
    return false;
  }

  for (int row = 0; row < height; ++row) {
    const int dy = dst_y + row;
    const int sy = src_y + row;
    if (dy < 0 || sy < 0 || dy >= height_ || sy >= static_cast<int>(source.GetHeight())) {
      continue;
    }

    const uint8_t* src_row = source.GetBits(static_cast<uint32_t>(sy));
    uint8_t* dst_row = image_.GetBits(static_cast<uint32_t>(dy));
    if (src_row == nullptr || dst_row == nullptr) {
      continue;
    }
    const uint8_t* src_alpha = source.AlphaGetPointer(0, sy);
    uint8_t* dst_alpha = image_.AlphaGetPointer(0, dy);
    if (src_alpha == nullptr || dst_alpha == nullptr) {
      continue;
    }

    for (int col = 0; col < width; ++col) {
      const int dx = dst_x + col;
      const int sx = src_x + col;
      if (dx < 0 || sx < 0 || dx >= width_ || sx >= static_cast<int>(source.GetWidth())) {
        continue;
      }

      const size_t src_off = static_cast<size_t>(sx) * 3U;
      const size_t dst_off = static_cast<size_t>(dx) * 3U;
      dst_row[dst_off + 0] = src_row[src_off + 0];
      dst_row[dst_off + 1] = src_row[src_off + 1];
      dst_row[dst_off + 2] = src_row[src_off + 2];
      dst_alpha[dx] = src_alpha[sx];
      if (!coverage_.empty()) {
        coverage_[static_cast<size_t>(dy) * static_cast<size_t>(width_) + static_cast<size_t>(dx)] =
            src_alpha[sx];
      }
    }
  }

  return true;
}

bool CxDrawImageCompat::RotateInPlace(double radians, CxDrawImageCompat* out) const {
  if (out == nullptr || !image_.IsValid()) {
    return false;
  }
  if (!out->CreateTransparentImage(width_, height_, 0xff)) {
    return false;
  }
  if (image_.AlphaIsValid()) {
    if (!out->image_.AlphaCreate()) {
      return false;
    }
    out->image_.AlphaSet(0);
    if (!out->coverage_.empty()) {
      std::fill(out->coverage_.begin(), out->coverage_.end(), 0);
    }
  }

  constexpr double kPi = 3.14159265358979323846;
  double degrees = std::fmod((radians / kPi) * 180.0, 360.0);
  while (degrees < 0.0) {
    degrees += 360.0;
  }

  auto copy_pixel = [&](int sx, int sy, int dx, int dy) {
    if (sx < 0 || sy < 0 || sx >= width_ || sy >= height_ || dx < 0 || dy < 0 || dx >= width_ ||
        dy >= height_) {
      return;
    }
    const uint8_t* src_row = image_.GetBits(static_cast<uint32_t>(sy));
    uint8_t* dst_row = out->image_.GetBits(static_cast<uint32_t>(dy));
    if (src_row == nullptr || dst_row == nullptr) {
      return;
    }
    const size_t so = static_cast<size_t>(sx) * 3U;
    const size_t doff = static_cast<size_t>(dx) * 3U;
    dst_row[doff + 0] = src_row[so + 0];
    dst_row[doff + 1] = src_row[so + 1];
    dst_row[doff + 2] = src_row[so + 2];
    if (image_.AlphaIsValid() && out->image_.AlphaIsValid()) {
      const uint8_t* src_alpha = image_.AlphaGetPointer(0, sy);
      uint8_t* dst_alpha = out->image_.AlphaGetPointer(0, dy);
      if (src_alpha != nullptr && dst_alpha != nullptr) {
        dst_alpha[dx] = src_alpha[sx];
        if (!out->coverage_.empty()) {
          out->coverage_[static_cast<size_t>(dy) * static_cast<size_t>(width_) + static_cast<size_t>(dx)] =
              src_alpha[sx];
        }
      }
    }
  };

  if (std::abs(degrees) <= 0.01) {
    for (int y = 0; y < height_; ++y) {
      for (int x = 0; x < width_; ++x) {
        copy_pixel(x, y, x, y);
      }
    }
    return true;
  }

  if (std::abs(180.0 - degrees) <= 0.01) {
    for (int y = 0; y < height_; ++y) {
      for (int x = 0; x < width_; ++x) {
        copy_pixel(x, y, width_ - 1 - x, height_ - 1 - y);
      }
    }
    return true;
  }

  const double cos_a = std::cos(radians);
  const double sin_a = std::sin(radians);
  const double cx = static_cast<double>(width_) * 0.5;
  const double cy = static_cast<double>(height_) * 0.5;
  for (int y = 0; y < height_; ++y) {
    for (int x = 0; x < width_; ++x) {
      const double dx = static_cast<double>(x) + 0.5 - cx;
      const double dy = static_cast<double>(y) + 0.5 - cy;
      const double sx_f = cos_a * dx + sin_a * dy + cx - 0.5;
      const double sy_f = -sin_a * dx + cos_a * dy + cy - 0.5;
      const int sx = static_cast<int>(std::lround(sx_f));
      const int sy = static_cast<int>(std::lround(sy_f));
      copy_pixel(sx, sy, x, y);
    }
  }
  return true;
}

void CxDrawImageCompat::DrawRun(int x, int y, int length) {
  if (!image_.IsValid() || length == 0) {
    return;
  }

  const int mapped_y = MapY(y);
  if (mapped_y < 0 || mapped_y >= height_) {
    return;
  }

  const int step = length < 0 ? -1 : 1;
  const int x2 = x + length - step;

  int run_start = std::min(x, x2);
  int run_end = std::max(x, x2);

  if (mirror_x_) {
    const int mx_start = MapX(run_end);
    const int mx_end = MapX(run_start);
    run_start = std::min(mx_start, mx_end);
    run_end = std::max(mx_start, mx_end);
  }

  run_start = std::max(run_start, 0);
  run_end = std::min(run_end, width_ - 1);
  if (run_start > run_end) {
    return;
  }

  uint8_t* row = image_.GetBits(static_cast<uint32_t>(mapped_y));
  if (row == nullptr) {
    return;
  }
  uint8_t* coverage_row = coverage_.empty()
      ? nullptr
      : coverage_.data() + static_cast<size_t>(mapped_y) * static_cast<size_t>(width_);

  const int run_pixels = run_end - run_start + 1;
  if (draw_is_gray_) {
    std::memset(row + static_cast<size_t>(run_start) * 3U, draw_b_, static_cast<size_t>(run_pixels) * 3U);
    if (coverage_row != nullptr && write_alpha_) {
      std::memset(coverage_row + run_start, draw_alpha_, static_cast<size_t>(run_pixels));
    }
    return;
  }

  for (int px = run_start; px <= run_end; ++px) {
    const size_t off = static_cast<size_t>(px) * 3U;
    row[off + 0] = draw_b_;
    row[off + 1] = draw_g_;
    row[off + 2] = draw_r_;
    if (coverage_row != nullptr && write_alpha_) {
      coverage_row[px] = draw_alpha_;
    }
  }
}

void CxDrawImageCompat::FillPolyPolygon(
    const CxDrawPoint* points,
    const int* point_counts,
    int polygon_count,
    int winding_mode,
    bool y_bias) {
  (void)winding_mode;
  if (!image_.IsValid() || points == nullptr || point_counts == nullptr || polygon_count <= 0) {
    return;
  }

  int point_offset = 0;
  for (int poly_index = 0; poly_index < polygon_count; ++poly_index) {
    const int count = point_counts[poly_index];
    if (count < 3) {
      point_offset += std::max(count, 0);
      continue;
    }

    std::vector<CxDrawPoint> polygon;
    polygon.reserve(static_cast<size_t>(count));
    for (int i = 0; i < count; ++i) {
      CxDrawPoint p = points[point_offset + i];
      if (y_bias) {
        p.y += 1;
      }
      polygon.push_back(p);
    }
    point_offset += count;

    for (int y = 0; y < height_; ++y) {
      const double scan_y = static_cast<double>(y) + 0.5;
      std::vector<double> intersections;
      intersections.reserve(static_cast<size_t>(count));

      for (int i = 0; i < count; ++i) {
        const CxDrawPoint a = polygon[i];
        const CxDrawPoint b = polygon[(i + 1) % count];
        if (a.y == b.y) {
          continue;
        }

        const double y1 = static_cast<double>(a.y);
        const double y2 = static_cast<double>(b.y);
        const double min_y = std::min(y1, y2);
        const double max_y = std::max(y1, y2);
        if (!(scan_y >= min_y && scan_y < max_y)) {
          continue;
        }

        const double x1 = static_cast<double>(a.x);
        const double x2 = static_cast<double>(b.x);
        const double x = x1 + (scan_y - y1) * (x2 - x1) / (y2 - y1);
        intersections.push_back(x);
      }

      if (intersections.size() < 2) {
        continue;
      }

      std::sort(intersections.begin(), intersections.end());
      for (size_t i = 0; i + 1 < intersections.size(); i += 2) {
        const int start_x = static_cast<int>(std::ceil(intersections[i] - 1e-9));
        const int end_x = static_cast<int>(std::floor(intersections[i + 1] - 1e-9));
        if (end_x < start_x) {
          continue;
        }
        DrawRun(start_x, y, (end_x - start_x) + 1);
      }
    }
  }
}

bool CxDrawImageCompat::Flip() {
  if (!image_.IsValid()) {
    return false;
  }
  if (!image_.Flip()) {
    return false;
  }
  if (coverage_.empty()) {
    return true;
  }

  for (int y = 0; y < height_ / 2; ++y) {
    uint8_t* top = coverage_.data() + static_cast<size_t>(y) * static_cast<size_t>(width_);
    uint8_t* bottom = coverage_.data() +
        static_cast<size_t>(height_ - 1 - y) * static_cast<size_t>(width_);
    for (int x = 0; x < width_; ++x) {
      std::swap(top[x], bottom[x]);
    }
  }
  return true;
}

uint8_t CxDrawImageCompat::GetColor(int x, int y) const {
  if (!image_.IsValid() || x < 0 || y < 0 || x >= width_ || y >= height_) {
    return 0;
  }
  if (!coverage_.empty()) {
    return coverage_[static_cast<size_t>(y) * static_cast<size_t>(width_) + static_cast<size_t>(x)];
  }
  return image_.GetPixelColor(x, y, false);
}

}  // namespace ocr::core::image
