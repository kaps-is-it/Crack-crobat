#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

namespace ocr::core::image {

struct RgbQuad {
  uint8_t blue = 0;
  uint8_t green = 0;
  uint8_t red = 0;
  uint8_t reserved = 0;
};

class CxImageCompat {
 public:
  CxImageCompat() = default;
  explicit CxImageCompat(uint32_t image_type) : type_(image_type) {}

  bool Create(uint32_t width, uint32_t height, uint32_t bpp, uint32_t image_type = 0);
  void Destroy();

  bool IsValid() const { return valid_; }
  uint32_t GetType() const { return type_; }
  uint32_t GetWidth() const { return width_; }
  uint32_t GetHeight() const { return height_; }
  uint32_t GetBpp() const { return bpp_; }
  uint32_t GetEffWidth() const { return eff_width_; }
  const uint8_t* GetDib() const { return bits_.empty() ? nullptr : bits_.data(); }
  size_t GetSize() const { return bits_.size(); }

  uint8_t* GetBits(uint32_t row = 0);
  const uint8_t* GetBits(uint32_t row = 0) const;

  RgbQuad* GetPalette();
  const RgbQuad* GetPalette() const;
  uint32_t GetPaletteSize() const;
  uint32_t GetNumColors() const;

  void SetXDpi(int dpi);
  void SetYDpi(int dpi);
  int GetXDpi() const { return dpi_x_; }
  int GetYDpi() const { return dpi_y_; }

  void SetTransIndex(long index);
  long GetTransIndex() const { return trans_index_; }

  void SetClrImportant(uint32_t clr_important);
  uint32_t GetClrImportant() const { return clr_important_; }

  bool AlphaCreate();
  void AlphaDelete();
  bool AlphaIsValid() const;
  uint8_t* AlphaGetPointer(long x, long y);
  const uint8_t* AlphaGetPointer(long x, long y) const;
  void AlphaSet(uint8_t value);

  void Clear(uint8_t value);
  bool Flip();
  bool Rotate180(CxImageCompat* out) const;
  bool Copy(const CxImageCompat& source, bool copy_selection, bool copy_alpha, bool copy_pixels);
  bool CreateFromArray(
      const uint8_t* bits,
      uint32_t width,
      uint32_t height,
      uint32_t bpp,
      uint32_t eff_width,
      bool flip_vertical);

  uint8_t GetPixelColor(long x, long y, bool from_alpha) const;
  void SetPixelColor(long x, long y, RgbQuad color, bool set_alpha = false);
  void SetPixelColor(long x, long y, unsigned int rgb);
  bool DrawLine(int x1, int y1, int x2, int y2, RgbQuad color, bool set_alpha = false);

 private:
  static uint32_t ComputeEffWidth(uint32_t width, uint32_t bpp);
  static uint8_t PackedMaskForBpp(uint32_t bpp);

  uint8_t GetIndexedPixel(long x, long y) const;
  void SetIndexedPixel(long x, long y, uint8_t value);

  bool valid_ = false;
  uint32_t type_ = 0;
  uint32_t width_ = 0;
  uint32_t height_ = 0;
  uint32_t bpp_ = 0;
  uint32_t eff_width_ = 0;
  int dpi_x_ = 0;
  int dpi_y_ = 0;
  long trans_index_ = -1;
  uint32_t clr_important_ = 0;

  std::vector<uint8_t> bits_;
  std::vector<uint8_t> alpha_;
  std::vector<RgbQuad> palette_;
};

}  // namespace ocr::core::image
