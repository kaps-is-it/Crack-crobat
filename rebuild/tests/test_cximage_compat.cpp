#include "ocr/core/image/cximage_compat.h"

#include <iostream>

namespace {

using ocr::core::image::CxImageCompat;
using ocr::core::image::RgbQuad;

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

RgbQuad Bgr(uint8_t b, uint8_t g, uint8_t r, uint8_t a = 0) {
  RgbQuad color;
  color.blue = b;
  color.green = g;
  color.red = r;
  color.reserved = a;
  return color;
}

bool TestCreateMetadataAndPalette() {
  CxImageCompat image;
  EXPECT_TRUE(image.Create(4, 2, 8));
  EXPECT_TRUE(image.IsValid());
  EXPECT_EQ(image.GetWidth(), static_cast<uint32_t>(4));
  EXPECT_EQ(image.GetHeight(), static_cast<uint32_t>(2));
  EXPECT_EQ(image.GetBpp(), static_cast<uint32_t>(8));
  EXPECT_EQ(image.GetEffWidth(), static_cast<uint32_t>(4));
  EXPECT_EQ(image.GetNumColors(), static_cast<uint32_t>(256));
  EXPECT_EQ(image.GetPaletteSize(), static_cast<uint32_t>(256 * 4));

  image.SetXDpi(300);
  image.SetYDpi(301);
  image.SetTransIndex(4);
  image.SetClrImportant(6);
  EXPECT_EQ(image.GetXDpi(), 300);
  EXPECT_EQ(image.GetYDpi(), 301);
  EXPECT_EQ(image.GetTransIndex(), 4L);
  EXPECT_EQ(image.GetClrImportant(), static_cast<uint32_t>(6));

  image.Clear(0x7f);
  EXPECT_EQ(image.GetPixelColor(1, 1, false), static_cast<uint8_t>(0x7f));
  return true;
}

bool TestIndexedSetAndGet() {
  CxImageCompat mono;
  EXPECT_TRUE(mono.Create(8, 1, 1));
  const uint8_t pattern[8] = {1, 0, 1, 0, 0, 1, 1, 0};
  for (long x = 0; x < 8; ++x) {
    mono.SetPixelColor(x, 0, Bgr(0, 0, pattern[x]));
  }
  for (long x = 0; x < 8; ++x) {
    EXPECT_EQ(mono.GetPixelColor(x, 0, false), pattern[x]);
  }
  const uint8_t* mono_row = mono.GetBits(0);
  EXPECT_TRUE(mono_row != nullptr);
  EXPECT_EQ(mono_row[0], static_cast<uint8_t>(0b10100110));

  CxImageCompat nibble;
  EXPECT_TRUE(nibble.Create(3, 1, 4));
  nibble.SetPixelColor(0, 0, Bgr(0, 0, 0x2));
  nibble.SetPixelColor(1, 0, Bgr(0, 0, 0x3));
  nibble.SetPixelColor(2, 0, Bgr(0, 0, 0xa));
  EXPECT_EQ(nibble.GetPixelColor(0, 0, false), static_cast<uint8_t>(0x2));
  EXPECT_EQ(nibble.GetPixelColor(1, 0, false), static_cast<uint8_t>(0x3));
  EXPECT_EQ(nibble.GetPixelColor(2, 0, false), static_cast<uint8_t>(0xa));
  const uint8_t* nibble_row = nibble.GetBits(0);
  EXPECT_TRUE(nibble_row != nullptr);
  EXPECT_EQ(nibble_row[0], static_cast<uint8_t>(0x23));
  EXPECT_EQ(nibble_row[1], static_cast<uint8_t>(0xa0));
  return true;
}

bool TestAlphaLifecycle() {
  CxImageCompat image;
  EXPECT_TRUE(image.Create(3, 2, 24));
  EXPECT_TRUE(!image.AlphaIsValid());
  EXPECT_TRUE(image.AlphaCreate());
  EXPECT_TRUE(image.AlphaIsValid());
  image.AlphaSet(12);
  const uint8_t* p = image.AlphaGetPointer(1, 1);
  EXPECT_TRUE(p != nullptr);
  EXPECT_EQ(*p, static_cast<uint8_t>(12));

  image.SetPixelColor(1, 1, Bgr(9, 8, 7, 77), true);
  p = image.AlphaGetPointer(1, 1);
  EXPECT_TRUE(p != nullptr);
  EXPECT_EQ(*p, static_cast<uint8_t>(77));

  image.AlphaDelete();
  EXPECT_TRUE(!image.AlphaIsValid());
  return true;
}

bool TestCreateFromArrayAndFlip() {
  const uint8_t src[16] = {
      1, 2, 3, 4, 5, 6, 0, 0,
      7, 8, 9, 10, 11, 12, 0, 0,
  };

  CxImageCompat image;
  EXPECT_TRUE(image.CreateFromArray(src, 2, 2, 24, 8, false));
  EXPECT_EQ(image.GetEffWidth(), static_cast<uint32_t>(8));
  const uint8_t* row0 = image.GetBits(0);
  const uint8_t* row1 = image.GetBits(1);
  EXPECT_TRUE(row0 != nullptr);
  EXPECT_TRUE(row1 != nullptr);
  EXPECT_EQ(row0[0], static_cast<uint8_t>(1));
  EXPECT_EQ(row1[0], static_cast<uint8_t>(7));

  CxImageCompat flipped;
  EXPECT_TRUE(flipped.CreateFromArray(src, 2, 2, 24, 8, true));
  row0 = flipped.GetBits(0);
  row1 = flipped.GetBits(1);
  EXPECT_TRUE(row0 != nullptr);
  EXPECT_TRUE(row1 != nullptr);
  EXPECT_EQ(row0[0], static_cast<uint8_t>(7));
  EXPECT_EQ(row1[0], static_cast<uint8_t>(1));
  return true;
}

bool TestFlipAndRotate180() {
  CxImageCompat image;
  EXPECT_TRUE(image.Create(2, 2, 24));
  image.SetPixelColor(0, 0, Bgr(1, 0, 0));
  image.SetPixelColor(1, 0, Bgr(2, 0, 0));
  image.SetPixelColor(0, 1, Bgr(3, 0, 0));
  image.SetPixelColor(1, 1, Bgr(4, 0, 0));

  EXPECT_TRUE(image.Flip());
  EXPECT_EQ(image.GetPixelColor(0, 0, false), static_cast<uint8_t>(3));
  EXPECT_EQ(image.GetPixelColor(1, 0, false), static_cast<uint8_t>(4));
  EXPECT_EQ(image.GetPixelColor(0, 1, false), static_cast<uint8_t>(1));
  EXPECT_EQ(image.GetPixelColor(1, 1, false), static_cast<uint8_t>(2));

  CxImageCompat rotated;
  EXPECT_TRUE(image.Rotate180(&rotated));
  EXPECT_EQ(rotated.GetPixelColor(0, 0, false), static_cast<uint8_t>(2));
  EXPECT_EQ(rotated.GetPixelColor(1, 0, false), static_cast<uint8_t>(1));
  EXPECT_EQ(rotated.GetPixelColor(0, 1, false), static_cast<uint8_t>(4));
  EXPECT_EQ(rotated.GetPixelColor(1, 1, false), static_cast<uint8_t>(3));
  return true;
}

bool TestDrawLineAndCopy() {
  CxImageCompat image;
  EXPECT_TRUE(image.Create(4, 4, 8));
  EXPECT_TRUE(image.DrawLine(0, 0, 3, 3, Bgr(0, 0, 9)));
  EXPECT_EQ(image.GetPixelColor(0, 0, false), static_cast<uint8_t>(9));
  EXPECT_EQ(image.GetPixelColor(1, 1, false), static_cast<uint8_t>(9));
  EXPECT_EQ(image.GetPixelColor(2, 2, false), static_cast<uint8_t>(9));
  EXPECT_EQ(image.GetPixelColor(3, 3, false), static_cast<uint8_t>(9));

  CxImageCompat src;
  EXPECT_TRUE(src.Create(2, 1, 24));
  src.SetPixelColor(0, 0, Bgr(11, 12, 13));
  src.SetPixelColor(1, 0, Bgr(21, 22, 23));
  EXPECT_TRUE(src.AlphaCreate());
  src.AlphaSet(8);

  CxImageCompat copied;
  EXPECT_TRUE(copied.Copy(src, false, true, true));
  EXPECT_EQ(copied.GetPixelColor(0, 0, false), static_cast<uint8_t>(11));
  EXPECT_EQ(copied.GetPixelColor(1, 0, false), static_cast<uint8_t>(21));
  EXPECT_TRUE(copied.AlphaIsValid());
  EXPECT_EQ(copied.GetPixelColor(1, 0, true), static_cast<uint8_t>(8));

  CxImageCompat header_only;
  EXPECT_TRUE(header_only.Copy(src, false, false, false));
  EXPECT_EQ(header_only.GetPixelColor(0, 0, false), static_cast<uint8_t>(0));
  EXPECT_TRUE(!header_only.AlphaIsValid());
  return true;
}

}  // namespace

int main() {
  if (!TestCreateMetadataAndPalette()) {
    return 1;
  }
  if (!TestIndexedSetAndGet()) {
    return 1;
  }
  if (!TestAlphaLifecycle()) {
    return 1;
  }
  if (!TestCreateFromArrayAndFlip()) {
    return 1;
  }
  if (!TestFlipAndRotate180()) {
    return 1;
  }
  if (!TestDrawLineAndCopy()) {
    return 1;
  }

  std::cout << "All CxImage compat tests passed.\n";
  return 0;
}
