#include "ocr/core/image/cxdraw_image_compat.h"

#include <iostream>
#include <vector>

namespace {

using ocr::core::image::CxDrawImageCompat;
using ocr::core::image::CxGradientTriangle;
using ocr::core::image::CxDrawPoint;
using ocr::core::image::CxTriVertex;

#define EXPECT_TRUE(cond)                                                                          \
  do {                                                                                             \
    if (!(cond)) {                                                                                 \
      std::cerr << "EXPECT_TRUE failed at line " << __LINE__ << ": " #cond "\n";                \
      return false;                                                                                \
    }                                                                                              \
  } while (false)

#define EXPECT_EQ(lhs, rhs)                                                                        \
  do {                                                                                             \
    const auto lhs_value = (lhs);                                                                  \
    const auto rhs_value = (rhs);                                                                  \
    if (!(lhs_value == rhs_value)) {                                                               \
      std::cerr << "EXPECT_EQ failed at line " << __LINE__ << ": " #lhs " vs " #rhs "\n";       \
      return false;                                                                                \
    }                                                                                              \
  } while (false)

bool TestCreateAndReset() {
  CxDrawImageCompat draw;
  EXPECT_TRUE(draw.CreateTransparentImage(3, 2, 7));
  EXPECT_EQ(draw.GetWidth(), 3);
  EXPECT_EQ(draw.GetHeight(), 2);
  EXPECT_TRUE(draw.image().IsValid());

  const uint8_t* row = draw.image().GetBits(0);
  EXPECT_TRUE(row != nullptr);
  EXPECT_EQ(row[0], static_cast<uint8_t>(7));
  EXPECT_EQ(row[8], static_cast<uint8_t>(7));

  draw.Reset();
  row = draw.image().GetBits(0);
  EXPECT_TRUE(row != nullptr);
  EXPECT_EQ(row[0], static_cast<uint8_t>(0));
  EXPECT_EQ(draw.GetColor(0, 0), static_cast<uint8_t>(0));
  return true;
}

bool TestFillPolyPolygonAndFlip() {
  CxDrawImageCompat draw;
  EXPECT_TRUE(draw.CreateTransparentImage(4, 4, 0));
  EXPECT_TRUE(draw.AlphaSet(0xff));
  draw.SetDrawColor(0x00ffffff);

  std::vector<CxDrawPoint> points = {
      {0, 0},
      {0, 3},
      {3, 0},
      {0, 0},
  };
  int point_count = static_cast<int>(points.size());
  draw.FillPolyPolygon(points.data(), &point_count, 1, 1, true);
  EXPECT_TRUE(draw.Flip());

  bool saw_covered = false;
  bool saw_empty = false;
  for (int y = 0; y < draw.GetHeight(); ++y) {
    for (int x = 0; x < draw.GetWidth(); ++x) {
      const uint8_t color = draw.GetColor(x, y);
      if (color != 0) {
        saw_covered = true;
      } else {
        saw_empty = true;
      }
    }
  }
  EXPECT_TRUE(saw_covered);
  EXPECT_TRUE(saw_empty);
  return true;
}

bool TestDrawColorMapping() {
  CxDrawImageCompat draw;
  EXPECT_TRUE(draw.CreateTransparentImage(2, 2, 0));
  EXPECT_TRUE(draw.AlphaSet(0xff));
  draw.SetDrawColor(0x00ff0000);

  std::vector<CxDrawPoint> points = {
      {0, 0},
      {2, 0},
      {2, 2},
      {0, 2},
      {0, 0},
  };
  int point_count = static_cast<int>(points.size());
  draw.FillPolyPolygon(points.data(), &point_count, 1, 1, true);
  EXPECT_TRUE(draw.Flip());

  bool saw_non_zero_payload = false;
  for (int y = 0; y < draw.GetHeight(); ++y) {
    const uint8_t* row = draw.image().GetBits(static_cast<uint32_t>(y));
    EXPECT_TRUE(row != nullptr);
    for (int x = 0; x < draw.GetWidth() * 3; ++x) {
      if (row[x] != 0) {
        saw_non_zero_payload = true;
        break;
      }
    }
    if (saw_non_zero_payload) {
      break;
    }
  }
  EXPECT_TRUE(saw_non_zero_payload);
  EXPECT_EQ(draw.GetColor(1, 1), static_cast<uint8_t>(0xff));
  return true;
}

bool TestDrawPixelPenAndLine() {
  CxDrawImageCompat draw;
  EXPECT_TRUE(draw.CreateTransparentImage(6, 6, 0));
  EXPECT_TRUE(draw.AlphaSet(0xff));
  draw.SetPreserveY(true);
  draw.SetDrawColor(0x00ffffff);
  draw.SetPenSize(2);
  draw.DrawPixel(3, 3);

  for (int y = 2; y <= 4; ++y) {
    for (int x = 2; x <= 4; ++x) {
      EXPECT_EQ(draw.GetColor(x, y), static_cast<uint8_t>(0xff));
    }
  }
  EXPECT_EQ(draw.GetColor(1, 1), static_cast<uint8_t>(0));

  draw.SetPenSize(0);
  draw.DrawLine(1, 1, 4, 1);
  EXPECT_EQ(draw.GetColor(1, 1), static_cast<uint8_t>(0xff));
  EXPECT_EQ(draw.GetColor(2, 1), static_cast<uint8_t>(0xff));
  EXPECT_EQ(draw.GetColor(3, 1), static_cast<uint8_t>(0xff));
  EXPECT_EQ(draw.GetColor(4, 1), static_cast<uint8_t>(0xff));
  return true;
}

bool TestFillRectangle() {
  CxDrawImageCompat draw;
  EXPECT_TRUE(draw.CreateTransparentImage(6, 5, 0));
  EXPECT_TRUE(draw.AlphaSet(0xff));
  draw.SetPreserveY(true);
  draw.SetDrawColor(0x00ffffff);

  draw.FillRectangle(1, 1, 3, 2);

  for (int y = 0; y < 5; ++y) {
    for (int x = 0; x < 6; ++x) {
      const bool in_rect = (x >= 1 && x <= 3 && y >= 1 && y <= 2);
      const uint8_t expected = in_rect ? 0xff : 0;
      EXPECT_EQ(draw.GetColor(x, y), expected);
    }
  }
  return true;
}

bool TestDrawAndFillCircle() {
  CxDrawImageCompat draw;
  EXPECT_TRUE(draw.CreateTransparentImage(11, 11, 0));
  EXPECT_TRUE(draw.AlphaSet(0xff));
  draw.SetPreserveY(true);
  draw.SetDrawColor(0x00ffffff);

  draw.DrawCircle(5, 5, 3);
  bool has_ring = false;
  for (int y = 0; y < 11; ++y) {
    for (int x = 0; x < 11; ++x) {
      if (draw.GetColor(x, y) != 0) {
        has_ring = true;
      }
    }
  }
  EXPECT_TRUE(has_ring);

  CxDrawImageCompat filled;
  EXPECT_TRUE(filled.CreateTransparentImage(11, 11, 0));
  EXPECT_TRUE(filled.AlphaSet(0xff));
  filled.SetPreserveY(true);
  filled.SetDrawColor(0x00ffffff);
  filled.FillCircle(5, 5, 3);

  EXPECT_EQ(filled.GetColor(5, 5), static_cast<uint8_t>(0xff));
  EXPECT_EQ(filled.GetColor(5, 4), static_cast<uint8_t>(0xff));
  EXPECT_EQ(filled.GetColor(5, 6), static_cast<uint8_t>(0xff));
  return true;
}

bool TestFillCircleExteriorAndColorSetGet() {
  CxDrawImageCompat draw;
  EXPECT_TRUE(draw.CreateTransparentImage(9, 9, 0));
  EXPECT_TRUE(draw.AlphaSet(0xff));
  draw.SetPreserveY(true);
  draw.SetDrawColor(0x00ffffff);
  draw.FillCircleExterior(4, 4, 2);

  EXPECT_EQ(draw.GetColor(0, 0), static_cast<uint8_t>(0xff));
  EXPECT_EQ(draw.GetColor(8, 8), static_cast<uint8_t>(0xff));
  EXPECT_EQ(draw.GetColor(4, 4), static_cast<uint8_t>(0));

  draw.SetColor(2, 2, 0x7f3366aaU);
  EXPECT_EQ(draw.GetColorRgba(2, 2), static_cast<uint32_t>(0x7f3366aaU));
  return true;
}

bool TestFillTriangleAndGradient() {
  CxDrawImageCompat flat;
  EXPECT_TRUE(flat.CreateTransparentImage(12, 10, 0));
  EXPECT_TRUE(flat.AlphaSet(0xff));
  flat.SetPreserveY(true);
  flat.SetDrawColor(0x00ffffff);
  flat.FillTriangle(1, 1, 10, 1, 4, 8);

  EXPECT_EQ(flat.GetColor(4, 3), static_cast<uint8_t>(0xff));
  EXPECT_EQ(flat.GetColor(0, 0), static_cast<uint8_t>(0));

  CxDrawImageCompat grad;
  EXPECT_TRUE(grad.CreateTransparentImage(12, 10, 0));
  EXPECT_TRUE(grad.AlphaSet(0xff));
  grad.SetPreserveY(true);
  grad.FillTriangleGradient(
      1,
      1,
      10,
      1,
      4,
      8,
      0xff0000ffU,  // red
      0xff00ff00U,  // green
      0xffff0000U); // blue

  const uint32_t c_top_left = grad.GetColorRgba(2, 2);
  const uint32_t c_top_right = grad.GetColorRgba(8, 2);
  const uint32_t c_bottom = grad.GetColorRgba(4, 6);
  EXPECT_TRUE(c_top_left != 0);
  EXPECT_TRUE(c_top_right != 0);
  EXPECT_TRUE(c_bottom != 0);
  EXPECT_TRUE(c_top_left != c_top_right);
  return true;
}

bool TestFillGradientMesh() {
  CxDrawImageCompat draw;
  EXPECT_TRUE(draw.CreateTransparentImage(8, 8, 0));
  EXPECT_TRUE(draw.AlphaSet(0xff));
  draw.SetPreserveY(true);

  const CxTriVertex vertices[3] = {
      {1, 1, 0xffff, 0x0000, 0x0000, 0x0000},
      {6, 1, 0x0000, 0xffff, 0x0000, 0x0000},
      {3, 6, 0x0000, 0x0000, 0xffff, 0x0000},
  };
  const CxGradientTriangle triangles[1] = {
      {0, 1, 2},
  };
  draw.FillGradient(vertices, 3, triangles, 1);

  EXPECT_TRUE(draw.GetColor(3, 3) != 0);
  EXPECT_TRUE(draw.GetColorRgba(2, 2) != draw.GetColorRgba(5, 2));
  return true;
}

bool TestSrcCopyAndRotateInPlace() {
  CxDrawImageCompat source;
  EXPECT_TRUE(source.CreateTransparentImage(4, 3, 0));
  EXPECT_TRUE(source.AlphaSet(0xff));
  source.SetPreserveY(true);
  source.SetDrawColor(0x00ffffff);
  source.FillRectangle(0, 0, 1, 2);
  source.SetColor(3, 2, 0x7f112233U);

  CxDrawImageCompat dst;
  EXPECT_TRUE(dst.CreateTransparentImage(6, 5, 0));
  EXPECT_TRUE(dst.AlphaSet(0xff));
  dst.SetPreserveY(true);
  EXPECT_TRUE(dst.SrcCopy(1, 1, 4, 3, source, 0, 0));
  EXPECT_EQ(dst.GetColor(1, 1), static_cast<uint8_t>(0xff));
  EXPECT_EQ(dst.GetColorRgba(4, 3), static_cast<uint32_t>(0x7f112233U));

  CxDrawImageCompat rot180;
  EXPECT_TRUE(source.RotateInPlace(3.14159265358979323846, &rot180));
  rot180.SetPreserveY(true);
  EXPECT_EQ(rot180.GetColorRgba(0, 0), source.GetColorRgba(3, 2));
  EXPECT_EQ(rot180.GetColorRgba(3, 2), source.GetColorRgba(0, 0));
  return true;
}

}  // namespace

int main() {
  if (!TestCreateAndReset()) {
    return 1;
  }
  if (!TestFillPolyPolygonAndFlip()) {
    return 1;
  }
  if (!TestDrawColorMapping()) {
    return 1;
  }
  if (!TestDrawPixelPenAndLine()) {
    return 1;
  }
  if (!TestFillRectangle()) {
    return 1;
  }
  if (!TestDrawAndFillCircle()) {
    return 1;
  }
  if (!TestFillCircleExteriorAndColorSetGet()) {
    return 1;
  }
  if (!TestFillTriangleAndGradient()) {
    return 1;
  }
  if (!TestFillGradientMesh()) {
    return 1;
  }
  if (!TestSrcCopyAndRotateInPlace()) {
    return 1;
  }

  std::cout << "All CxDrawImage compat tests passed.\n";
  return 0;
}
