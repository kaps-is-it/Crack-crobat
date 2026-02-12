#include "ocr/core/image/ocr_image_bridge.h"

#include <iostream>
#include <vector>

namespace {

using ocr::core::image::CxImageSurface;
using ocr::core::image::OcrImage;
using ocr::core::image::OcrImageAdapter;
using ocr::core::image::OcrImageBaseImpl;
using ocr::core::image::OcrPoint;
using ocr::core::image::OcrRect;
using ocr::core::image::OcrResultsImageRegion;

class MutableOcrImageBase final : public OcrImageBaseImpl {
 public:
  void SetMeta(int dpi, int width, int height, int data_type, int bpc, int byte_width, int trans_index) {
    dpi_ = dpi;
    width_ = width;
    height_ = height;
    image_data_type_ = data_type;
    bpc_ = bpc;
    byte_width_ = byte_width;
    transparent_index_ = trans_index;
  }

  void SetData(std::vector<uint8_t> data) { data_ = std::move(data); }
  void SetPalette(std::vector<uint8_t> palette) { palette_ = std::move(palette); }
};

#define EXPECT_TRUE(cond)                                                                          \
  do {                                                                                             \
    if (!(cond)) {                                                                                 \
      std::cerr << "EXPECT_TRUE failed at line " << __LINE__ << ": " #cond "\n";                 \
      return false;                                                                                \
    }                                                                                              \
  } while (false)

#define EXPECT_EQ(lhs, rhs)                                                                        \
  do {                                                                                             \
    const auto lhs_value = (lhs);                                                                  \
    const auto rhs_value = (rhs);                                                                  \
    if (!(lhs_value == rhs_value)) {                                                               \
      std::cerr << "EXPECT_EQ failed at line " << __LINE__ << ": " #lhs " vs " #rhs "\n";      \
      return false;                                                                                \
    }                                                                                              \
  } while (false)

bool TestCreateOcrImageInvalid() {
  CxImageSurface source;
  source.valid = false;
  EXPECT_TRUE(OcrImageAdapter::CreateOcrImage(source) == nullptr);
  return true;
}

bool TestCreateOcrImageDefaultPaletteAndData() {
  CxImageSurface source;
  source.valid = true;
  source.width = 4;
  source.height = 2;
  source.bpp = 8;
  source.eff_width = 4;
  source.dpi_x = 300;
  source.bits = {
      1, 2, 3, 4,
      5, 6, 7, 8,
  };

  std::unique_ptr<OcrImage> image = OcrImageAdapter::CreateOcrImage(source);
  EXPECT_TRUE(image != nullptr);
  EXPECT_EQ(image->GetDpi(), 300);
  EXPECT_EQ(image->GetImageDataType(), 4);
  EXPECT_EQ(image->GetBpc(), 8);
  EXPECT_EQ(image->GetByteWidth(), 4);

  const uint8_t* data = image->GetData();
  EXPECT_TRUE(data != nullptr);
  EXPECT_EQ(data[0], 1);
  EXPECT_EQ(data[7], 8);

  const uint8_t* palette = image->GetPalette();
  EXPECT_TRUE(palette != nullptr);
  // Decompiled logic allocates (2<<bpp)+1 palette entries.
  EXPECT_EQ(image->GetTransparentIndex(), -1);
  EXPECT_EQ(palette[0], 0);
  EXPECT_EQ(palette[1], 0);
  EXPECT_EQ(palette[2], 0);
  EXPECT_EQ(palette[511 * 4 + 0], 255);
  EXPECT_EQ(palette[511 * 4 + 1], 255);
  EXPECT_EQ(palette[511 * 4 + 2], 255);
  return true;
}

bool TestCreateOcrImagePaletteAndTransparentIndex() {
  CxImageSurface source;
  source.valid = true;
  source.width = 2;
  source.height = 1;
  source.bpp = 4;
  source.eff_width = 1;
  source.dpi_x = 200;
  source.transparent_index = 2;
  source.bits = {0x10};
  source.palette_rgba = {
      0, 1, 2, 3,
      10, 11, 12, 13,
      20, 21, 22, 23,
      30, 31, 32, 33,
  };

  std::unique_ptr<OcrImage> image = OcrImageAdapter::CreateOcrImage(source);
  EXPECT_TRUE(image != nullptr);
  const uint8_t* palette = image->GetPalette();
  EXPECT_TRUE(palette != nullptr);
  EXPECT_EQ(palette[0], 0);
  EXPECT_EQ(palette[4], 10);
  EXPECT_EQ(palette[8], 255);
  EXPECT_EQ(palette[9], 255);
  EXPECT_EQ(palette[10], 255);
  EXPECT_EQ(palette[11], 255);
  return true;
}

bool TestOcrImageBaseToCxImageType7RgbaFlip() {
  MutableOcrImageBase base;
  base.SetMeta(254, 2, 2, 7, 8, 8, -1);
  base.SetData({
      1, 2, 3, 255, 4, 5, 6, 255,
      7, 8, 9, 128, 10, 11, 12, 255,
  });

  CxImageSurface out;
  EXPECT_TRUE(OcrImageAdapter::OcrImageBaseToCxImage(base, true, &out));
  EXPECT_TRUE(out.valid);
  EXPECT_EQ(out.bpp, 24);
  EXPECT_EQ(out.width, 2);
  EXPECT_EQ(out.height, 2);
  EXPECT_EQ(out.dpi_x, 254);
  EXPECT_EQ(out.dpi_y, 254);
  EXPECT_EQ(out.bits.size(), static_cast<size_t>(12));
  EXPECT_EQ(out.bits[0], 7);
  EXPECT_EQ(out.bits[1], 8);
  EXPECT_EQ(out.bits[2], 9);
  EXPECT_EQ(out.bits[3], 10);
  EXPECT_EQ(out.bits[4], 11);
  EXPECT_EQ(out.bits[5], 12);
  EXPECT_EQ(out.bits[6], 1);
  EXPECT_EQ(out.bits[7], 2);
  EXPECT_EQ(out.bits[8], 3);
  EXPECT_EQ(out.alpha.size(), static_cast<size_t>(4));
  EXPECT_EQ(out.alpha[0], 128);
  EXPECT_EQ(out.alpha[1], 255);
  EXPECT_EQ(out.alpha[2], 255);
  EXPECT_EQ(out.alpha[3], 255);
  return true;
}

bool TestOcrImageBaseToCxImageType1Packed() {
  MutableOcrImageBase base;
  base.SetMeta(72, 4, 1, 1, 2, 1, -1);
  base.SetData({0xd2});

  CxImageSurface out;
  EXPECT_TRUE(OcrImageAdapter::OcrImageBaseToCxImage(base, false, &out));
  EXPECT_EQ(out.bpp, 4);
  EXPECT_EQ(out.eff_width, 2);
  EXPECT_EQ(out.bits.size(), static_cast<size_t>(2));
  EXPECT_EQ(out.bits[0], static_cast<uint8_t>(0x31));
  EXPECT_EQ(out.bits[1], static_cast<uint8_t>(0x02));
  return true;
}

bool TestOcrImageBaseToCxImageType5SwapAndPalette() {
  MutableOcrImageBase base;
  base.SetMeta(400, 2, 1, 5, 8, 6, 1);
  base.SetData({10, 20, 30, 40, 50, 60});

  CxImageSurface out;
  EXPECT_TRUE(OcrImageAdapter::OcrImageBaseToCxImage(base, false, &out));
  EXPECT_EQ(out.bpp, 24);
  EXPECT_EQ(out.eff_width, 6);
  EXPECT_EQ(out.bits[0], 30);
  EXPECT_EQ(out.bits[1], 20);
  EXPECT_EQ(out.bits[2], 10);
  EXPECT_EQ(out.bits[3], 60);
  EXPECT_EQ(out.bits[4], 50);
  EXPECT_EQ(out.bits[5], 40);
  EXPECT_EQ(out.transparent_index, -1);
  EXPECT_TRUE(out.palette_rgba.empty());
  return true;
}

bool TestRoundtripCreateAndConvert() {
  CxImageSurface source;
  source.valid = true;
  source.width = 2;
  source.height = 1;
  source.bpp = 24;
  source.eff_width = 6;
  source.dpi_x = 222;
  source.bits = {1, 2, 3, 4, 5, 6};

  std::unique_ptr<OcrImage> image = OcrImageAdapter::CreateOcrImage(source);
  EXPECT_TRUE(image != nullptr);

  CxImageSurface out;
  EXPECT_TRUE(OcrImageAdapter::OcrImageBaseToCxImage(*image, false, &out));
  EXPECT_EQ(out.bpp, 24);
  EXPECT_EQ(out.width, 2);
  EXPECT_EQ(out.height, 1);
  EXPECT_EQ(out.bits.size(), static_cast<size_t>(6));
  EXPECT_EQ(out.bits[0], 1);
  EXPECT_EQ(out.bits[5], 6);

  image->SetTransparentIndex(9);
  EXPECT_EQ(image->GetTransparentIndex(), 9);
  image->Clear();
  EXPECT_TRUE(image->GetData() == nullptr);
  EXPECT_TRUE(image->GetPalette() == nullptr);
  return true;
}

bool TestUnsupportedType8Fails() {
  MutableOcrImageBase base;
  base.SetMeta(72, 2, 2, 8, 8, 8, -1);
  base.SetData(std::vector<uint8_t>(16, 0));

  CxImageSurface out;
  EXPECT_TRUE(!OcrImageAdapter::OcrImageBaseToCxImage(base, false, &out));
  return true;
}

std::vector<OcrPoint> RectPolygon(int left, int top, int right, int bottom) {
  return {{left, top}, {right, top}, {right, bottom}, {left, bottom}};
}

bool TestMakeCxImageEmbeddedPath() {
  MutableOcrImageBase embedded;
  embedded.SetMeta(200, 2, 1, 6, 8, 6, -1);
  embedded.SetData({7, 8, 9, 10, 11, 12});

  OcrResultsImageRegion region;
  region.SetImage(&embedded);

  CxImageSurface out;
  EXPECT_TRUE(OcrImageAdapter::MakeCxImage(region, embedded, &out, false));
  EXPECT_EQ(out.width, 2);
  EXPECT_EQ(out.height, 1);
  EXPECT_EQ(out.bpp, 24);
  EXPECT_EQ(out.bits[0], 7);
  EXPECT_EQ(out.bits[5], 12);
  return true;
}

bool TestMakeCxImageCrop24NoMask() {
  MutableOcrImageBase base;
  base.SetMeta(300, 4, 4, 6, 8, 12, -1);
  base.SetData({
      1, 2, 3, 11, 12, 13, 21, 22, 23, 31, 32, 33,
      41, 42, 43, 51, 52, 53, 61, 62, 63, 71, 72, 73,
      81, 82, 83, 91, 92, 93, 101, 102, 103, 111, 112, 113,
      121, 122, 123, 131, 132, 133, 141, 142, 143, 151, 152, 153,
  });

  OcrResultsImageRegion region;
  region.SetRect(OcrRect{1, 1, 3, 3});
  region.SetPolygon(RectPolygon(1, 1, 3, 3));

  CxImageSurface out;
  EXPECT_TRUE(OcrImageAdapter::MakeCxImage(region, base, &out, false));
  EXPECT_EQ(out.width, 2);
  EXPECT_EQ(out.height, 2);
  EXPECT_EQ(out.bpp, 24);
  EXPECT_EQ(out.bits.size(), static_cast<size_t>(12));
  EXPECT_EQ(out.bits[0], 51);
  EXPECT_EQ(out.bits[1], 52);
  EXPECT_EQ(out.bits[2], 53);
  EXPECT_EQ(out.bits[3], 61);
  EXPECT_EQ(out.bits[4], 62);
  EXPECT_EQ(out.bits[5], 63);
  EXPECT_EQ(out.bits[6], 91);
  EXPECT_EQ(out.bits[7], 92);
  EXPECT_EQ(out.bits[8], 93);
  return true;
}

bool TestMakeCxImageMaskAppliedForTriangle() {
  MutableOcrImageBase base;
  base.SetMeta(150, 2, 2, 6, 8, 6, -1);
  base.SetData({
      10, 11, 12, 20, 21, 22,
      30, 31, 32, 40, 41, 42,
  });

  OcrResultsImageRegion region;
  region.SetRect(OcrRect{0, 0, 2, 2});
  region.SetPolygon({{0, 0}, {0, 2}, {2, 0}});

  CxImageSurface out;
  EXPECT_TRUE(OcrImageAdapter::MakeCxImage(region, base, &out, false));
  EXPECT_EQ(out.width, 2);
  EXPECT_EQ(out.height, 2);
  EXPECT_EQ(out.bpp, 24);
  bool has_zero = false;
  bool has_non_zero = false;
  for (uint8_t value : out.bits) {
    if (value == 0) {
      has_zero = true;
    } else {
      has_non_zero = true;
    }
  }
  EXPECT_TRUE(has_zero);
  EXPECT_TRUE(has_non_zero);
  return true;
}

bool TestMakeCxImagePacked1And4() {
  MutableOcrImageBase mono;
  mono.SetMeta(72, 10, 1, 0, 1, 2, -1);
  mono.SetData({0b10101010, 0b11000000});

  OcrResultsImageRegion mono_region;
  mono_region.SetRect(OcrRect{3, 0, 9, 1});
  mono_region.SetPolygon(RectPolygon(3, 0, 9, 1));

  CxImageSurface mono_out;
  EXPECT_TRUE(OcrImageAdapter::MakeCxImage(mono_region, mono, &mono_out, false));
  EXPECT_EQ(mono_out.bpp, 1);
  EXPECT_EQ(mono_out.eff_width, 1);
  EXPECT_EQ(mono_out.bits[0], static_cast<uint8_t>(0x54));

  MutableOcrImageBase nibble;
  nibble.SetMeta(72, 4, 1, 2, 4, 2, -1);
  nibble.SetData({0x12, 0x34});

  OcrResultsImageRegion nibble_region;
  nibble_region.SetRect(OcrRect{1, 0, 4, 1});
  nibble_region.SetPolygon(RectPolygon(1, 0, 4, 1));

  CxImageSurface nibble_out;
  EXPECT_TRUE(OcrImageAdapter::MakeCxImage(nibble_region, nibble, &nibble_out, false));
  EXPECT_EQ(nibble_out.bpp, 4);
  EXPECT_EQ(nibble_out.eff_width, 2);
  EXPECT_EQ(nibble_out.bits[0], static_cast<uint8_t>(0x23));
  EXPECT_EQ(nibble_out.bits[1], static_cast<uint8_t>(0x40));
  return true;
}

bool TestMakeCxImageUnsupportedBppFails() {
  MutableOcrImageBase unsupported;
  unsupported.SetMeta(72, 2, 2, 7, 8, 8, -1);
  unsupported.SetData(std::vector<uint8_t>(16, 0));

  OcrResultsImageRegion region;
  region.SetRect(OcrRect{0, 0, 2, 2});
  region.SetPolygon(RectPolygon(0, 0, 2, 2));

  CxImageSurface out;
  EXPECT_TRUE(!OcrImageAdapter::MakeCxImage(region, unsupported, &out, false));
  return true;
}

}  // namespace

int main() {
  if (!TestCreateOcrImageInvalid()) {
    return 1;
  }
  if (!TestCreateOcrImageDefaultPaletteAndData()) {
    return 1;
  }
  if (!TestCreateOcrImagePaletteAndTransparentIndex()) {
    return 1;
  }
  if (!TestOcrImageBaseToCxImageType7RgbaFlip()) {
    return 1;
  }
  if (!TestOcrImageBaseToCxImageType1Packed()) {
    return 1;
  }
  if (!TestOcrImageBaseToCxImageType5SwapAndPalette()) {
    return 1;
  }
  if (!TestRoundtripCreateAndConvert()) {
    return 1;
  }
  if (!TestUnsupportedType8Fails()) {
    return 1;
  }
  if (!TestMakeCxImageEmbeddedPath()) {
    return 1;
  }
  if (!TestMakeCxImageCrop24NoMask()) {
    return 1;
  }
  if (!TestMakeCxImageMaskAppliedForTriangle()) {
    return 1;
  }
  if (!TestMakeCxImagePacked1And4()) {
    return 1;
  }
  if (!TestMakeCxImageUnsupportedBppFails()) {
    return 1;
  }

  std::cout << "All OCR image bridge tests passed.\n";
  return 0;
}
