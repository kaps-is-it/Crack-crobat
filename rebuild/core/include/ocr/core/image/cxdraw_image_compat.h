#pragma once

#include <cstdint>
#include <vector>

#include "ocr/core/image/cximage_compat.h"

namespace ocr::core::image {

struct CxDrawPoint {
  int x = 0;
  int y = 0;
};

struct CxTriVertex {
  int x = 0;
  int y = 0;
  uint16_t red = 0;
  uint16_t green = 0;
  uint16_t blue = 0;
  uint16_t alpha = 0;
};

struct CxGradientTriangle {
  int v1 = 0;
  int v2 = 0;
  int v3 = 0;
};

class CxDrawImageCompat {
 public:
  CxDrawImageCompat() = default;

  bool CreateTransparentImage(int width, int height, uint8_t clear_value);
  void Reset();

  void SetDrawColor(uint32_t color);
  bool AlphaSet(uint8_t value);
  void SetPenSize(int pen_size);
  void SetMirrorX(bool mirror_x);
  void SetPreserveY(bool preserve_y);
  void SetWriteAlpha(bool write_alpha);

  void DrawPixel(int x, int y);
  void DrawLine(int x1, int y1, int x2, int y2);
  void DrawCircle(int cx, int cy, int radius);
  void FillCircle(int cx, int cy, int radius);
  void FillCircleExterior(int cx, int cy, int radius);
  void FillRectangle(int left, int top, int right, int bottom);
  void FillTriangle(int x1, int y1, int x2, int y2, int x3, int y3);
  void FillTriangleGradient(
      int x1,
      int y1,
      int x2,
      int y2,
      int x3,
      int y3,
      uint32_t c1,
      uint32_t c2,
      uint32_t c3);
  void FillGradient(
      const CxTriVertex* vertices,
      int vertex_count,
      const CxGradientTriangle* triangles,
      int triangle_count);

  void SetColor(int x, int y, const RgbQuad& color);
  void SetColor(int x, int y, uint32_t color);
  uint32_t GetColorRgba(int x, int y) const;

  bool SrcCopy(
      int dst_x,
      int dst_y,
      int width,
      int height,
      const CxDrawImageCompat& source,
      int src_x,
      int src_y);
  bool SrcCopy2(
      int dst_x,
      int dst_y,
      int width,
      int height,
      const CxImageCompat& source,
      int src_x,
      int src_y);
  bool RotateInPlace(double radians, CxDrawImageCompat* out) const;

  void FillPolyPolygon(
      const CxDrawPoint* points,
      const int* point_counts,
      int polygon_count,
      int winding_mode,
      bool y_bias);

  bool Flip();
  uint8_t GetColor(int x, int y) const;

  int GetWidth() const { return width_; }
  int GetHeight() const { return height_; }
  const CxImageCompat& image() const { return image_; }

 private:
  void DrawRun(int x, int y, int length);
  void InterpolateRun(
      int x,
      int y,
      int length,
      uint8_t r1,
      uint8_t g1,
      uint8_t b1,
      uint8_t r2,
      uint8_t g2,
      uint8_t b2);
  int MapX(int x) const;
  int MapY(int y) const;

  CxImageCompat image_;
  std::vector<uint8_t> coverage_;

  int width_ = 0;
  int height_ = 0;

  uint8_t draw_b_ = 0;
  uint8_t draw_g_ = 0;
  uint8_t draw_r_ = 0;
  uint8_t draw_alpha_ = 0xff;
  bool draw_is_gray_ = true;
  int pen_size_ = 0;
  bool write_alpha_ = true;

  // Decompiled defaults: X not mirrored, Y inverted while drawing.
  bool mirror_x_ = false;
  bool preserve_y_ = false;
};

}  // namespace ocr::core::image
