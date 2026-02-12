#include "ocr/core/image/ocr_image_bridge.h"
#include "ocr/core/image/cxdraw_image_compat.h"

#include <algorithm>
#include <cmath>
#include <cstring>
#include <new>

namespace ocr::core::image {
namespace {

constexpr int kChannelsByImageDataType[9] = {
    1,  // type 0
    1,  // type 1
    1,  // type 2
    0,  // type 3 (unsupported)
    1,  // type 4
    3,  // type 5
    3,  // type 6
    4,  // type 7
    4,  // type 8 (explicitly unsupported in conversion)
};

bool ValidateBaseImage(const OcrImageBaseImpl& source) {
  if (source.GetWidth() <= 0 || source.GetHeight() <= 0 || source.GetByteWidth() <= 0) {
    return false;
  }
  if (source.GetData() == nullptr) {
    return false;
  }
  return true;
}

void CopyRows(
    const uint8_t* src,
    int src_stride,
    uint8_t* dst,
    int dst_stride,
    int rows,
    int row_bytes) {
  for (int y = 0; y < rows; ++y) {
    std::memcpy(
        dst + static_cast<long long>(y) * dst_stride,
        src + static_cast<long long>(y) * src_stride,
        static_cast<size_t>(row_bytes));
  }
}

uint8_t PackedMaskForBpp(int bpp) {
  return static_cast<uint8_t>((1U << static_cast<unsigned>(bpp)) - 1U);
}

uint8_t GetPackedPixel(const uint8_t* row, int pixel_index, int bpp) {
  const int pixels_per_byte = 8 / bpp;
  const int byte_index = pixel_index / pixels_per_byte;
  const int pixel_in_byte = pixel_index % pixels_per_byte;
  const int shift = (pixels_per_byte - 1 - pixel_in_byte) * bpp;
  return static_cast<uint8_t>((row[byte_index] >> shift) & PackedMaskForBpp(bpp));
}

void SetPackedPixel(uint8_t* row, int pixel_index, int bpp, uint8_t value) {
  const int pixels_per_byte = 8 / bpp;
  const int byte_index = pixel_index / pixels_per_byte;
  const int pixel_in_byte = pixel_index % pixels_per_byte;
  const int shift = (pixels_per_byte - 1 - pixel_in_byte) * bpp;
  const uint8_t mask = static_cast<uint8_t>(PackedMaskForBpp(bpp) << shift);
  row[byte_index] = static_cast<uint8_t>((row[byte_index] & ~mask) | ((value << shift) & mask));
}

void CopyPackedPixels(
    const uint8_t* src_row,
    int bpp,
    int src_start_pixel,
    uint8_t* dst_row,
    int dst_width_pixels) {
  for (int x = 0; x < dst_width_pixels; ++x) {
    const uint8_t value = GetPackedPixel(src_row, src_start_pixel + x, bpp);
    SetPackedPixel(dst_row, x, bpp, value);
  }
}

}  // namespace

void OcrImage::SetTransparentIndex(int index) {
  transparent_index_ = index;
}

void OcrImage::Clear() {
  data_.clear();
  data_.shrink_to_fit();
  palette_.clear();
  palette_.shrink_to_fit();
}

void OcrImage::CreateEmptyPalette(size_t color_count) {
  // Decompiled behavior reserves one extra palette slot and pre-fills with 0xff.
  const size_t entries = color_count + 1;
  const size_t bytes = entries * 4;
  if (bytes < entries) {
    throw std::bad_alloc();
  }
  palette_.assign(bytes, 0xff);
}

void OcrResultsImageRegion::SetPolygon(std::vector<OcrPoint> polygon) {
  polygon_ = std::move(polygon);
}

OcrPoint OcrResultsImageRegion::GetPoint(int index) const {
  if (polygon_.empty()) {
    return OcrPoint{};
  }
  if (index < 0) {
    index = 0;
  }
  const size_t idx = static_cast<size_t>(index) % polygon_.size();
  return polygon_[idx];
}

std::unique_ptr<OcrImage> OcrImageAdapter::CreateOcrImage(const CxImageSurface& source) {
  if (!source.valid || source.width <= 0 || source.height <= 0 || source.eff_width <= 0) {
    return nullptr;
  }

  std::unique_ptr<OcrImage> image = std::make_unique<OcrImage>();
  image->dpi_ = source.dpi_x;
  image->width_ = source.width;
  image->height_ = source.height;
  image->byte_width_ = source.eff_width;
  image->transparent_index_ = -1;

  switch (source.bpp) {
    case 1:
      image->image_data_type_ = 0;
      image->bpc_ = 1;
      break;
    case 2:
      image->image_data_type_ = 1;
      image->bpc_ = 2;
      break;
    case 4:
      image->image_data_type_ = 2;
      image->bpc_ = 4;
      break;
    case 8:
      image->image_data_type_ = 4;
      image->bpc_ = 8;
      break;
    case 24:
      image->image_data_type_ = 6;
      image->bpc_ = 8;
      break;
    default:
      return nullptr;
  }

  if (source.palette_rgba.empty()) {
    if (source.bpp < 9) {
      const uint32_t color_count = static_cast<uint32_t>(2U) << source.bpp;
      image->CreateEmptyPalette(color_count);
      if (source.bpp < 31) {
        const uint32_t denom = color_count > 0 ? color_count - 1 : 0;
        uint32_t loop_count = color_count;
        if (color_count == 0 || denom == 0) {
          loop_count = 1;
        }
        uint8_t* palette = image->MutablePalette();
        for (uint32_t i = 0; i < loop_count; ++i) {
          const uint8_t value = denom == 0
              ? 0
              : static_cast<uint8_t>((static_cast<double>(i) * 255.0) / static_cast<double>(denom));
          const size_t base = static_cast<size_t>(i) * 4;
          palette[base + 0] = value;
          palette[base + 1] = value;
          palette[base + 2] = value;
        }
      }
    }
  } else {
    image->CreateEmptyPalette(source.NumColors());
    uint8_t* palette = image->MutablePalette();
    const size_t copy_bytes = source.palette_rgba.size();
    std::memcpy(palette, source.palette_rgba.data(), copy_bytes);

    if (source.transparent_index >= 0 &&
        static_cast<size_t>(source.transparent_index) < source.NumColors()) {
      const size_t base = static_cast<size_t>(source.transparent_index) * 4;
      palette[base + 0] = 0xff;
      palette[base + 1] = 0xff;
      palette[base + 2] = 0xff;
      palette[base + 3] = 0xff;
    }
  }

  const size_t required_bytes = static_cast<size_t>(source.eff_width) * source.height;
  if (source.bits.size() < required_bytes) {
    return nullptr;
  }

  image->data_.assign(required_bytes, 0);

  switch (source.bpp) {
    case 1:
    case 2:
    case 4:
    case 8:
      CopyRows(
          source.bits.data(),
          source.eff_width,
          image->data_.data(),
          image->byte_width_,
          source.height,
          image->byte_width_);
      break;
    case 24:
      if (source.width * 3 == source.eff_width) {
        std::memcpy(image->data_.data(), source.bits.data(), required_bytes);
      } else {
        CopyRows(
            source.bits.data(),
            source.eff_width,
            image->data_.data(),
            image->byte_width_,
            source.height,
            image->byte_width_);
      }
      break;
    default:
      return nullptr;
  }

  return image;
}

bool OcrImageAdapter::OcrImageBaseToCxImage(
    const OcrImageBaseImpl& source,
    bool flip_vertical,
    CxImageSurface* out_image) {
  if (out_image == nullptr) {
    return false;
  }
  if (!ValidateBaseImage(source)) {
    return false;
  }

  const int type = source.GetImageDataType();
  if (type == 8) {
    return false;
  }

  CxImageSurface out;
  out.valid = true;
  out.width = source.GetWidth();
  out.height = source.GetHeight();
  out.dpi_x = source.GetDpi();
  out.dpi_y = source.GetDpi();

  const uint8_t* src_data = source.GetData();
  const int src_stride = source.GetByteWidth();

  if (type == 7) {
    out.bpp = 24;
    out.eff_width = out.width * 3;
    out.bits.assign(static_cast<size_t>(out.eff_width) * out.height, 0);
    out.alpha.assign(static_cast<size_t>(out.width) * out.height, 255);

    bool has_non_opaque_alpha = false;
    for (int y = 0; y < out.height; ++y) {
      const int src_y = flip_vertical ? (out.height - 1 - y) : y;
      const uint8_t* src_row = src_data + static_cast<long long>(src_y) * src_stride;
      uint8_t* dst_row = out.bits.data() + static_cast<long long>(y) * out.eff_width;
      uint8_t* alpha_row = out.alpha.data() + static_cast<long long>(y) * out.width;
      for (int x = 0; x < out.width; ++x) {
        const long long src_off = static_cast<long long>(x) * 4;
        const long long dst_off = static_cast<long long>(x) * 3;
        dst_row[dst_off + 0] = src_row[src_off + 0];
        dst_row[dst_off + 1] = src_row[src_off + 1];
        dst_row[dst_off + 2] = src_row[src_off + 2];

        const uint8_t alpha = src_row[src_off + 3];
        alpha_row[x] = alpha;
        if (alpha != 0xff) {
          has_non_opaque_alpha = true;
        }
      }
    }

    if (!has_non_opaque_alpha) {
      out.alpha.clear();
    }

    *out_image = std::move(out);
    return true;
  }

  if (type < 0 || type > 8) {
    return false;
  }

  const int channels = kChannelsByImageDataType[type];
  const int bpp = channels * source.GetBpc();

  if (type == 1) {
    out.bpp = 4;
    out.eff_width = src_stride * 2;
    out.bits.assign(static_cast<size_t>(out.eff_width) * out.height, 0);

    for (int y = 0; y < out.height; ++y) {
      const uint8_t* src_row = src_data + static_cast<long long>(y) * src_stride;
      uint8_t* dst_row = out.bits.data() + static_cast<long long>(y) * out.eff_width;

      const uint8_t* src_byte = src_row;
      uint8_t* dst_byte = dst_row;
      for (int x = 0; x < out.width; ++x) {
        switch (x & 3) {
          case 0:
            *dst_byte = static_cast<uint8_t>((*src_byte >> 2) & 0x30U);
            break;
          case 1:
            *dst_byte = static_cast<uint8_t>((*dst_byte) | ((*src_byte >> 4) & 0x03U));
            ++dst_byte;
            break;
          case 2:
            *dst_byte = static_cast<uint8_t>((*src_byte << 2) & 0x30U);
            break;
          case 3:
            *dst_byte = static_cast<uint8_t>((*dst_byte) | (*src_byte & 0x03U));
            ++src_byte;
            ++dst_byte;
            break;
        }
      }
    }

    out.clr_important = static_cast<uint32_t>(out.NumColors());
    *out_image = std::move(out);
    return true;
  }

  if (bpp <= 0) {
    return false;
  }

  out.bpp = bpp;
  out.eff_width = src_stride;
  const size_t image_bytes = static_cast<size_t>(src_stride) * out.height;
  out.bits.assign(image_bytes, 0);
  std::memcpy(out.bits.data(), src_data, image_bytes);

  if (type == 5) {
    for (int y = 0; y < out.height; ++y) {
      uint8_t* row = out.bits.data() + static_cast<long long>(y) * out.eff_width;
      for (int x = 0; x < out.width; ++x) {
        const long long off = static_cast<long long>(x) * 3;
        std::swap(row[off + 0], row[off + 2]);
      }
    }
  }

  const uint8_t* palette = source.GetPalette();
  if (palette != nullptr && out.bpp > 0 && out.bpp <= 8) {
    const size_t palette_entries = static_cast<size_t>(1U) << static_cast<unsigned>(out.bpp);
    out.palette_rgba.assign(palette, palette + palette_entries * 4);

    const int trans_index = source.GetTransparentIndex();
    if (trans_index != -1 && static_cast<size_t>(trans_index) < palette_entries) {
      out.transparent_index = trans_index;
    }
  }

  *out_image = std::move(out);
  return true;
}

bool OcrImageAdapter::MakeCxImage(
    const OcrResultsImageRegion& region,
    const OcrImageBaseImpl& source,
    CxImageSurface* out_image,
    bool flip_vertical) {
  if (out_image == nullptr) {
    return false;
  }

  if (region.GetImage() != nullptr) {
    return OcrImageAdapter::OcrImageBaseToCxImage(*region.GetImage(), flip_vertical, out_image);
  }

  if (!ValidateBaseImage(source)) {
    return false;
  }

  const OcrRect* rect = region.GetRect();
  if (rect == nullptr) {
    return false;
  }

  const int source_height = source.GetHeight();
  const int source_width = source.GetWidth();
  const int left = rect->left;
  const int top = rect->top;
  const int right = rect->right;
  const int bottom = rect->bottom;

  if (left < 0 || top < 0 || right < 0 || bottom < 0) {
    return false;
  }

  const int bounded_right = std::min(right, source_width);
  const int bounded_bottom = std::min(bottom, source_height);
  const int crop_width = std::abs(bounded_right - left);
  const int crop_height = std::abs(bounded_bottom - top);
  if (crop_width <= 0 || crop_height <= 0) {
    return false;
  }

  const int source_type = source.GetImageDataType();
  if (source_type < 0 || source_type > 8) {
    return false;
  }
  const int source_channels = kChannelsByImageDataType[source_type];
  const int bits_per_component = source.GetBpc();
  const int output_bpp = source_channels * bits_per_component;
  if (!(output_bpp == 1 || output_bpp == 2 || output_bpp == 4 || output_bpp == 8 ||
        output_bpp == 24)) {
    return false;
  }

  CxImageSurface out;
  out.valid = true;
  out.width = crop_width;
  out.height = crop_height;
  out.bpp = output_bpp;
  out.dpi_x = source.GetDpi();
  out.dpi_y = source.GetDpi();
  out.transparent_index = -1;

  if (output_bpp == 24) {
    out.eff_width = crop_width * 3;
  } else if (output_bpp == 8) {
    out.eff_width = crop_width;
  } else {
    out.eff_width = (crop_width * output_bpp + 7) / 8;
  }

  out.bits.assign(static_cast<size_t>(out.eff_width) * out.height, 0);

  if (output_bpp == 1) {
    out.palette_rgba.assign(2 * 4, 0);
    const uint8_t* src_palette = source.GetPalette();
    if (src_palette == nullptr) {
      // Decompiled fallback: white then black.
      out.palette_rgba[0] = 0xff;
      out.palette_rgba[1] = 0xff;
      out.palette_rgba[2] = 0xff;
      out.palette_rgba[3] = 0xff;
    } else {
      std::memcpy(out.palette_rgba.data(), src_palette, out.palette_rgba.size());
    }
  } else if (output_bpp == 2 || output_bpp == 4 || output_bpp == 8) {
    const size_t palette_entries = static_cast<size_t>(1U) << static_cast<unsigned>(output_bpp);
    out.palette_rgba.assign(palette_entries * 4, 0);
    const uint8_t* src_palette = source.GetPalette();
    if (src_palette == nullptr) {
      for (size_t i = 0; i < palette_entries; ++i) {
        const uint8_t value = static_cast<uint8_t>(i & 0xff);
        const size_t base = i * 4;
        out.palette_rgba[base + 0] = value;
        out.palette_rgba[base + 1] = value;
        out.palette_rgba[base + 2] = value;
      }
    } else {
      std::memcpy(out.palette_rgba.data(), src_palette, out.palette_rgba.size());
    }
    const int trans_index = source.GetTransparentIndex();
    if (trans_index >= 0 && static_cast<size_t>(trans_index) < palette_entries) {
      out.transparent_index = trans_index;
    }
  }

  const uint8_t* src_data = source.GetData();
  const int src_stride = source.GetByteWidth();

  for (int y = 0; y < crop_height; ++y) {
    int src_y = 0;
    if (flip_vertical) {
      src_y = (source_height - top - 1) - y;
    } else {
      src_y = (source_height - bottom) + y;
    }

    if (src_y < 0 || src_y >= source_height) {
      continue;
    }

    const uint8_t* src_row = src_data + static_cast<long long>(src_y) * src_stride;
    uint8_t* dst_row = out.bits.data() + static_cast<long long>(y) * out.eff_width;

    if (output_bpp == 24) {
      const int src_offset = source_channels * left;
      const int copy_bytes = crop_width * 3;
      if (src_offset < 0 || src_offset + copy_bytes > src_stride) {
        continue;
      }
      const uint8_t* src_ptr = src_row + src_offset;
      if (source_type == 5) {
        for (int x = 0; x < crop_width; ++x) {
          const long long off = static_cast<long long>(x) * 3;
          dst_row[off + 0] = src_ptr[off + 2];
          dst_row[off + 1] = src_ptr[off + 1];
          dst_row[off + 2] = src_ptr[off + 0];
        }
      } else {
        std::memcpy(dst_row, src_ptr, static_cast<size_t>(copy_bytes));
      }
      continue;
    }

    if (output_bpp == 8) {
      const int src_offset = source_channels * left;
      if (src_offset < 0 || src_offset + crop_width > src_stride) {
        continue;
      }
      std::memcpy(dst_row, src_row + src_offset, static_cast<size_t>(crop_width));
      continue;
    }

    const int pixels_per_byte = 8 / output_bpp;
    const int last_source_pixel = left + crop_width - 1;
    const int last_source_byte = last_source_pixel / pixels_per_byte;
    if (last_source_byte >= src_stride || left < 0) {
      continue;
    }
    CopyPackedPixels(src_row, output_bpp, left, dst_row, crop_width);
  }

  const int region_points = region.GetPointCount();
  const bool apply_mask = region_points >= 3 && region_points != 4;
  if (apply_mask) {
    std::vector<CxDrawPoint> polygon;
    polygon.reserve(static_cast<size_t>(region_points + 1));
    for (int i = 0; i <= region_points; ++i) {
      const int idx = (i == region_points) ? 0 : i;
      const OcrPoint p = region.GetPoint(idx);
      polygon.push_back(CxDrawPoint{p.x - left, p.y - top});
    }

    CxDrawImageCompat mask;
    if (!mask.CreateTransparentImage(crop_width, crop_height, 0)) {
      return false;
    }
    if (!mask.AlphaSet(0xff)) {
      return false;
    }
    mask.SetDrawColor(0x00ffffff);
    int point_count = region_points + 1;
    mask.FillPolyPolygon(polygon.data(), &point_count, 1, 1, true);
    if (!mask.Flip()) {
      return false;
    }

    for (int y = 0; y < out.height; ++y) {
      uint8_t* dst_row = out.bits.data() + static_cast<long long>(y) * out.eff_width;
      for (int x = 0; x < out.width; ++x) {
        if (mask.GetColor(x, y) != 0) {
          continue;
        }

        if (output_bpp == 24) {
          const long long off = static_cast<long long>(x) * 3;
          dst_row[off + 0] = 0;
          dst_row[off + 1] = 0;
          dst_row[off + 2] = 0;
        } else if (output_bpp == 8) {
          dst_row[x] = 0;
        } else {
          SetPackedPixel(dst_row, x, output_bpp, 0);
        }
      }
    }
  }

  *out_image = std::move(out);
  return true;
}

}  // namespace ocr::core::image
