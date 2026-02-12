#include "ocr/core/image/cximage_compat.h"

#include <algorithm>
#include <cstring>
#include <limits>

namespace ocr::core::image {

uint32_t CxImageCompat::ComputeEffWidth(uint32_t width, uint32_t bpp) {
  if (width == 0 || bpp == 0) {
    return 0;
  }
  const uint64_t raw_bits = static_cast<uint64_t>(width) * static_cast<uint64_t>(bpp);
  const uint64_t aligned_bits = (raw_bits + 31ULL) & ~31ULL;
  const uint64_t bytes = aligned_bits / 8ULL;
  if (bytes > static_cast<uint64_t>(std::numeric_limits<uint32_t>::max())) {
    return 0;
  }
  return static_cast<uint32_t>(bytes);
}

uint8_t CxImageCompat::PackedMaskForBpp(uint32_t bpp) {
  return static_cast<uint8_t>((1U << bpp) - 1U);
}

bool CxImageCompat::Create(uint32_t width, uint32_t height, uint32_t bpp, uint32_t image_type) {
  if (width == 0 || height == 0) {
    return false;
  }
  if (!(bpp == 1 || bpp == 2 || bpp == 4 || bpp == 8 || bpp == 24)) {
    return false;
  }

  const uint32_t eff_width = ComputeEffWidth(width, bpp);
  if (eff_width == 0) {
    return false;
  }
  const uint64_t image_bytes = static_cast<uint64_t>(eff_width) * static_cast<uint64_t>(height);
  if (image_bytes > static_cast<uint64_t>(std::numeric_limits<size_t>::max())) {
    return false;
  }

  Destroy();
  type_ = image_type;
  width_ = width;
  height_ = height;
  bpp_ = bpp;
  eff_width_ = eff_width;
  trans_index_ = -1;
  clr_important_ = 0;

  bits_.assign(static_cast<size_t>(image_bytes), 0);

  if (bpp_ <= 8) {
    const uint32_t num_colors = 1U << bpp_;
    palette_.assign(num_colors, RgbQuad{});
    for (uint32_t i = 0; i < num_colors; ++i) {
      const uint8_t value = num_colors > 1
          ? static_cast<uint8_t>((static_cast<uint64_t>(i) * 255ULL) / (num_colors - 1ULL))
          : 0;
      palette_[i].blue = value;
      palette_[i].green = value;
      palette_[i].red = value;
      palette_[i].reserved = 0;
    }
  } else {
    palette_.clear();
  }

  valid_ = true;
  return true;
}

void CxImageCompat::Destroy() {
  valid_ = false;
  width_ = 0;
  height_ = 0;
  bpp_ = 0;
  eff_width_ = 0;
  dpi_x_ = 0;
  dpi_y_ = 0;
  trans_index_ = -1;
  clr_important_ = 0;
  bits_.clear();
  alpha_.clear();
  palette_.clear();
}

uint8_t* CxImageCompat::GetBits(uint32_t row) {
  if (!valid_ || row >= height_) {
    return nullptr;
  }
  return bits_.data() + static_cast<size_t>(row) * eff_width_;
}

const uint8_t* CxImageCompat::GetBits(uint32_t row) const {
  if (!valid_ || row >= height_) {
    return nullptr;
  }
  return bits_.data() + static_cast<size_t>(row) * eff_width_;
}

RgbQuad* CxImageCompat::GetPalette() {
  return palette_.empty() ? nullptr : palette_.data();
}

const RgbQuad* CxImageCompat::GetPalette() const {
  return palette_.empty() ? nullptr : palette_.data();
}

uint32_t CxImageCompat::GetPaletteSize() const {
  return static_cast<uint32_t>(palette_.size() * sizeof(RgbQuad));
}

uint32_t CxImageCompat::GetNumColors() const {
  return static_cast<uint32_t>(palette_.size());
}

void CxImageCompat::SetXDpi(int dpi) {
  dpi_x_ = dpi;
}

void CxImageCompat::SetYDpi(int dpi) {
  dpi_y_ = dpi;
}

void CxImageCompat::SetTransIndex(long index) {
  trans_index_ = index;
}

void CxImageCompat::SetClrImportant(uint32_t clr_important) {
  clr_important_ = clr_important;
}

bool CxImageCompat::AlphaCreate() {
  if (!valid_ || width_ == 0 || height_ == 0) {
    return false;
  }
  const uint64_t alpha_bytes = static_cast<uint64_t>(width_) * static_cast<uint64_t>(height_);
  if (alpha_bytes > static_cast<uint64_t>(std::numeric_limits<size_t>::max())) {
    return false;
  }
  alpha_.assign(static_cast<size_t>(alpha_bytes), 0xff);
  return true;
}

void CxImageCompat::AlphaDelete() {
  alpha_.clear();
}

bool CxImageCompat::AlphaIsValid() const {
  if (!valid_) {
    return false;
  }
  return alpha_.size() == static_cast<size_t>(width_) * height_ && !alpha_.empty();
}

uint8_t* CxImageCompat::AlphaGetPointer(long x, long y) {
  if (!AlphaIsValid()) {
    return nullptr;
  }
  if (x < 0 || y < 0) {
    return nullptr;
  }
  const uint32_t ux = static_cast<uint32_t>(x);
  const uint32_t uy = static_cast<uint32_t>(y);
  if (ux >= width_ || uy >= height_) {
    return nullptr;
  }
  return alpha_.data() + static_cast<size_t>(uy) * width_ + ux;
}

const uint8_t* CxImageCompat::AlphaGetPointer(long x, long y) const {
  if (!AlphaIsValid()) {
    return nullptr;
  }
  if (x < 0 || y < 0) {
    return nullptr;
  }
  const uint32_t ux = static_cast<uint32_t>(x);
  const uint32_t uy = static_cast<uint32_t>(y);
  if (ux >= width_ || uy >= height_) {
    return nullptr;
  }
  return alpha_.data() + static_cast<size_t>(uy) * width_ + ux;
}

void CxImageCompat::AlphaSet(uint8_t value) {
  if (!AlphaIsValid() && !AlphaCreate()) {
    return;
  }
  std::fill(alpha_.begin(), alpha_.end(), value);
}

void CxImageCompat::Clear(uint8_t value) {
  std::fill(bits_.begin(), bits_.end(), value);
}

bool CxImageCompat::Flip() {
  if (!valid_ || height_ < 2) {
    return valid_;
  }

  for (uint32_t y = 0; y < height_ / 2; ++y) {
    uint8_t* top = GetBits(y);
    uint8_t* bottom = GetBits(height_ - 1 - y);
    if (top == nullptr || bottom == nullptr) {
      return false;
    }
    for (uint32_t x = 0; x < eff_width_; ++x) {
      std::swap(top[x], bottom[x]);
    }

    if (AlphaIsValid()) {
      uint8_t* alpha_top = alpha_.data() + static_cast<size_t>(y) * width_;
      uint8_t* alpha_bottom = alpha_.data() + static_cast<size_t>(height_ - 1 - y) * width_;
      for (uint32_t x = 0; x < width_; ++x) {
        std::swap(alpha_top[x], alpha_bottom[x]);
      }
    }
  }
  return true;
}

bool CxImageCompat::Rotate180(CxImageCompat* out) const {
  if (out == nullptr || !valid_) {
    return false;
  }
  if (!out->Create(width_, height_, bpp_, type_)) {
    return false;
  }

  out->SetXDpi(dpi_x_);
  out->SetYDpi(dpi_y_);
  out->SetTransIndex(trans_index_);
  out->SetClrImportant(clr_important_);
  out->palette_ = palette_;

  for (uint32_t y = 0; y < height_; ++y) {
    for (uint32_t x = 0; x < width_; ++x) {
      const uint32_t dst_x = width_ - 1 - x;
      const uint32_t dst_y = height_ - 1 - y;
      if (bpp_ == 24) {
        const uint8_t* src_row = GetBits(y);
        uint8_t* dst_row = out->GetBits(dst_y);
        const size_t src_off = static_cast<size_t>(x) * 3U;
        const size_t dst_off = static_cast<size_t>(dst_x) * 3U;
        dst_row[dst_off + 0] = src_row[src_off + 0];
        dst_row[dst_off + 1] = src_row[src_off + 1];
        dst_row[dst_off + 2] = src_row[src_off + 2];
      } else {
        out->SetIndexedPixel(
            static_cast<long>(dst_x),
            static_cast<long>(dst_y),
            GetIndexedPixel(static_cast<long>(x), static_cast<long>(y)));
      }
    }
  }

  if (AlphaIsValid()) {
    if (!out->AlphaCreate()) {
      return false;
    }
    for (uint32_t y = 0; y < height_; ++y) {
      for (uint32_t x = 0; x < width_; ++x) {
        const uint8_t alpha = alpha_[static_cast<size_t>(y) * width_ + x];
        out->alpha_[static_cast<size_t>(height_ - 1 - y) * width_ + (width_ - 1 - x)] = alpha;
      }
    }
  }

  return true;
}

bool CxImageCompat::Copy(
    const CxImageCompat& source,
    bool copy_selection,
    bool copy_alpha,
    bool copy_pixels) {
  (void)copy_selection;
  if (!source.IsValid()) {
    return false;
  }
  if (!Create(source.width_, source.height_, source.bpp_, source.type_)) {
    return false;
  }

  dpi_x_ = source.dpi_x_;
  dpi_y_ = source.dpi_y_;
  trans_index_ = source.trans_index_;
  clr_important_ = source.clr_important_;
  palette_ = source.palette_;

  if (copy_pixels) {
    bits_ = source.bits_;
  } else {
    std::fill(bits_.begin(), bits_.end(), 0);
  }

  if (copy_alpha && source.AlphaIsValid()) {
    alpha_ = source.alpha_;
  } else {
    alpha_.clear();
  }
  return true;
}

bool CxImageCompat::CreateFromArray(
    const uint8_t* bits,
    uint32_t width,
    uint32_t height,
    uint32_t bpp,
    uint32_t eff_width,
    bool flip_vertical) {
  if (bits == nullptr || width == 0 || height == 0) {
    return false;
  }

  const uint32_t required_eff_width = ComputeEffWidth(width, bpp);
  if (required_eff_width == 0) {
    return false;
  }
  if (eff_width == 0) {
    eff_width = required_eff_width;
  }
  if (eff_width < required_eff_width) {
    return false;
  }

  if (!Create(width, height, bpp, type_)) {
    return false;
  }

  const uint32_t row_copy = std::min(eff_width_, eff_width);
  for (uint32_t y = 0; y < height; ++y) {
    const uint32_t src_y = flip_vertical ? (height - 1U - y) : y;
    const uint8_t* src_row = bits + static_cast<size_t>(src_y) * eff_width;
    uint8_t* dst_row = GetBits(y);
    std::memcpy(dst_row, src_row, row_copy);
    if (row_copy < eff_width_) {
      std::fill(dst_row + row_copy, dst_row + eff_width_, 0);
    }
  }
  return true;
}

uint8_t CxImageCompat::GetIndexedPixel(long x, long y) const {
  if (!valid_ || bpp_ > 8 || x < 0 || y < 0) {
    return 0;
  }
  const uint32_t ux = static_cast<uint32_t>(x);
  const uint32_t uy = static_cast<uint32_t>(y);
  if (ux >= width_ || uy >= height_) {
    return 0;
  }

  const uint8_t* row = GetBits(uy);
  if (bpp_ == 8) {
    return row[ux];
  }

  const uint32_t pixels_per_byte = 8U / bpp_;
  const uint32_t byte_index = ux / pixels_per_byte;
  const uint32_t pixel_in_byte = ux % pixels_per_byte;
  const uint32_t shift = (pixels_per_byte - 1U - pixel_in_byte) * bpp_;
  return static_cast<uint8_t>((row[byte_index] >> shift) & PackedMaskForBpp(bpp_));
}

void CxImageCompat::SetIndexedPixel(long x, long y, uint8_t value) {
  if (!valid_ || bpp_ > 8 || x < 0 || y < 0) {
    return;
  }
  const uint32_t ux = static_cast<uint32_t>(x);
  const uint32_t uy = static_cast<uint32_t>(y);
  if (ux >= width_ || uy >= height_) {
    return;
  }

  uint8_t* row = GetBits(uy);
  if (bpp_ == 8) {
    row[ux] = value;
    return;
  }

  const uint32_t pixels_per_byte = 8U / bpp_;
  const uint32_t byte_index = ux / pixels_per_byte;
  const uint32_t pixel_in_byte = ux % pixels_per_byte;
  const uint32_t shift = (pixels_per_byte - 1U - pixel_in_byte) * bpp_;
  const uint8_t mask = static_cast<uint8_t>(PackedMaskForBpp(bpp_) << shift);
  row[byte_index] = static_cast<uint8_t>((row[byte_index] & ~mask) | ((value << shift) & mask));
}

uint8_t CxImageCompat::GetPixelColor(long x, long y, bool from_alpha) const {
  if (!valid_ || x < 0 || y < 0) {
    return 0;
  }
  const uint32_t ux = static_cast<uint32_t>(x);
  const uint32_t uy = static_cast<uint32_t>(y);
  if (ux >= width_ || uy >= height_) {
    return 0;
  }

  if (from_alpha && AlphaIsValid()) {
    return alpha_[static_cast<size_t>(uy) * width_ + ux];
  }

  if (bpp_ == 24) {
    const uint8_t* row = GetBits(uy);
    return row[static_cast<size_t>(ux) * 3U];
  }
  if (bpp_ <= 8) {
    return GetIndexedPixel(x, y);
  }
  return 0;
}

void CxImageCompat::SetPixelColor(long x, long y, RgbQuad color, bool set_alpha) {
  if (!valid_ || x < 0 || y < 0) {
    return;
  }
  const uint32_t ux = static_cast<uint32_t>(x);
  const uint32_t uy = static_cast<uint32_t>(y);
  if (ux >= width_ || uy >= height_) {
    return;
  }

  if (bpp_ == 24) {
    uint8_t* row = GetBits(uy);
    const size_t off = static_cast<size_t>(ux) * 3U;
    row[off + 0] = color.blue;
    row[off + 1] = color.green;
    row[off + 2] = color.red;
  } else if (bpp_ <= 8) {
    SetIndexedPixel(x, y, static_cast<uint8_t>(color.red & PackedMaskForBpp(bpp_)));
  }

  if (set_alpha) {
    if (!AlphaIsValid() && !AlphaCreate()) {
      return;
    }
    alpha_[static_cast<size_t>(uy) * width_ + ux] = color.reserved;
  }
}

void CxImageCompat::SetPixelColor(long x, long y, unsigned int rgb) {
  RgbQuad color;
  color.red = static_cast<uint8_t>((rgb >> 16) & 0xffU);
  color.green = static_cast<uint8_t>((rgb >> 8) & 0xffU);
  color.blue = static_cast<uint8_t>(rgb & 0xffU);
  color.reserved = 0xff;
  SetPixelColor(x, y, color, false);
}

bool CxImageCompat::DrawLine(int x1, int y1, int x2, int y2, RgbQuad color, bool set_alpha) {
  if (!valid_) {
    return false;
  }

  int dx = std::abs(x2 - x1);
  int sx = x1 < x2 ? 1 : -1;
  int dy = -std::abs(y2 - y1);
  int sy = y1 < y2 ? 1 : -1;
  int err = dx + dy;

  int x = x1;
  int y = y1;
  while (true) {
    SetPixelColor(x, y, color, set_alpha);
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
  return true;
}

}  // namespace ocr::core::image
