#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>
#include <vector>

namespace ocr::core::image {

struct CxImageSurface {
  bool valid = false;
  int width = 0;
  int height = 0;
  int bpp = 0;
  int eff_width = 0;
  int dpi_x = 0;
  int dpi_y = 0;
  int transparent_index = -1;
  uint32_t clr_important = 0;

  std::vector<uint8_t> bits;
  std::vector<uint8_t> alpha;
  std::vector<uint8_t> palette_rgba;

  size_t NumColors() const { return palette_rgba.size() / 4; }
};

struct OcrPoint {
  int x = 0;
  int y = 0;
};

struct OcrRect {
  int left = 0;
  int top = 0;
  int right = 0;
  int bottom = 0;
};

class OcrImageBaseImpl {
 public:
  virtual ~OcrImageBaseImpl() = default;

  int GetDpi() const { return dpi_; }
  int GetWidth() const { return width_; }
  int GetHeight() const { return height_; }
  int GetImageDataType() const { return image_data_type_; }
  int GetBpc() const { return bpc_; }
  int GetByteWidth() const { return byte_width_; }
  const uint8_t* GetData() const { return data_.empty() ? nullptr : data_.data(); }
  const uint8_t* GetPalette() const { return palette_.empty() ? nullptr : palette_.data(); }
  int GetTransparentIndex() const { return transparent_index_; }

 protected:
  friend class OcrImageAdapter;

  int dpi_ = 72;
  int width_ = 0;
  int height_ = 0;
  int image_data_type_ = 0;
  int bpc_ = 1;
  int byte_width_ = 1;
  int transparent_index_ = -1;

  std::vector<uint8_t> data_;
  std::vector<uint8_t> palette_;
};

class OcrImage final : public OcrImageBaseImpl {
 public:
  void SetTransparentIndex(int index);
  void Clear();
  void CreateEmptyPalette(size_t color_count);

  uint8_t* MutableData() { return data_.empty() ? nullptr : data_.data(); }
  uint8_t* MutablePalette() { return palette_.empty() ? nullptr : palette_.data(); }
};

class OcrImageAdapter {
 public:
  static std::unique_ptr<OcrImage> CreateOcrImage(const CxImageSurface& source);
  static bool OcrImageBaseToCxImage(
      const OcrImageBaseImpl& source,
      bool flip_vertical,
      CxImageSurface* out_image);
  static bool MakeCxImage(
      const class OcrResultsImageRegion& region,
      const OcrImageBaseImpl& source,
      CxImageSurface* out_image,
      bool flip_vertical);
};

class OcrResultsImageRegion {
 public:
  void SetImage(const OcrImageBaseImpl* image) { image_ = image; }
  const OcrImageBaseImpl* GetImage() const { return image_; }

  void SetRect(const OcrRect& rect) { rect_ = rect; }
  const OcrRect* GetRect() const { return &rect_; }

  void SetPolygon(std::vector<OcrPoint> polygon);
  int GetPointCount() const { return static_cast<int>(polygon_.size()); }
  OcrPoint GetPoint(int index) const;

 private:
  const OcrImageBaseImpl* image_ = nullptr;
  OcrRect rect_;
  std::vector<OcrPoint> polygon_;
};

}  // namespace ocr::core::image
