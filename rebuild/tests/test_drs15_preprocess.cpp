#include "ocr/core/preprocess/drs15_preprocess.h"

#include <cmath>
#include <cstdint>
#include <iostream>
#include <vector>

namespace {

using ocr::core::preprocess::BinarizeOptions;
using ocr::core::preprocess::BinarizeResult;
using ocr::core::preprocess::BitImage;
using ocr::core::preprocess::DeskewOptions;
using ocr::core::preprocess::DeskewResult;
using ocr::core::preprocess::Drs15Preprocessor;
using ocr::core::preprocess::ForegroundPolarity;
using ocr::core::preprocess::GrPreproOptions;
using ocr::core::preprocess::GrayImage;
using ocr::core::preprocess::ImageView;
using ocr::core::preprocess::PixelFormat;
using ocr::core::preprocess::Smooth2Options;
using ocr::core::preprocess::StatusCode;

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
      std::cerr << "EXPECT_EQ failed at line " << __LINE__ << ": " << lhs_value << " vs "        \
                << rhs_value << "\n";                                                              \
      return false;                                                                                \
    }                                                                                              \
  } while (false)

int CountForeground(const BitImage& image, int x0, int y0, int x1, int y1) {
  int count = 0;
  for (int y = y0; y < y1; ++y) {
    for (int x = x0; x < x1; ++x) {
      if (image.Get(x, y)) {
        ++count;
      }
    }
  }
  return count;
}

bool TestBitPacking() {
  BitImage image = BitImage::Create(33, 1);
  EXPECT_EQ(image.stride_bytes, 8);
  image.Set(0, 0, true);
  image.Set(32, 0, true);
  EXPECT_TRUE(image.Get(0, 0));
  EXPECT_TRUE(image.Get(32, 0));
  EXPECT_TRUE(!image.Get(31, 0));
  image.Set(0, 0, false);
  EXPECT_TRUE(!image.Get(0, 0));
  return true;
}

bool TestRgbToGray() {
  const std::vector<uint8_t> rgb = {
      255, 0, 0,    // red
      0, 255, 0,    // green
      0, 0, 255,    // blue
  };
  const ImageView input{
      rgb.data(),
      3,
      1,
      9,
      PixelFormat::kRgb24,
  };

  BinarizeOptions options;
  options.use_adaptive_threshold = false;
  options.global_threshold = 128;
  options.foreground = ForegroundPolarity::kDarkText;

  BinarizeResult out;
  EXPECT_EQ(static_cast<int>(Drs15Preprocessor::Binarize(input, options, &out)), static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(out.gray.width, 3);
  EXPECT_EQ(out.gray.height, 1);
  EXPECT_TRUE(std::abs(static_cast<int>(out.gray.pixels[0]) - 76) <= 1);
  EXPECT_TRUE(std::abs(static_cast<int>(out.gray.pixels[1]) - 150) <= 1);
  EXPECT_TRUE(std::abs(static_cast<int>(out.gray.pixels[2]) - 29) <= 1);
  return true;
}

bool TestOtsuAndForegroundHeuristic() {
  GrayImage gray;
  gray.width = 200;
  gray.height = 1;
  gray.pixels.resize(200, 0);
  for (int i = 0; i < 100; ++i) {
    gray.pixels[i] = 30;
  }
  for (int i = 100; i < 200; ++i) {
    gray.pixels[i] = 210;
  }

  const int threshold = Drs15Preprocessor::ComputeOtsuThreshold(gray);
  EXPECT_TRUE(threshold >= 30);
  EXPECT_TRUE(threshold <= 210);

  // DRS heuristic: dark foreground if low-intensity class is not majority.
  EXPECT_TRUE(Drs15Preprocessor::InferDarkForeground(gray, 40));
  EXPECT_TRUE(!Drs15Preprocessor::InferDarkForeground(gray, 220));
  return true;
}

bool TestFillUnknownThresholdMap() {
  const int width = 7;
  const int height = 5;
  std::vector<uint8_t> map(width * height, 0);
  for (int x = 0; x < width; ++x) {
    map[x] = 90;
    map[(height - 1) * width + x] = 140;
  }
  map[2 * width + 3] = 110;

  Drs15Preprocessor::FillUnknownThresholdMap(&map, width, height);
  for (uint8_t v : map) {
    EXPECT_TRUE(v != 0);
  }
  EXPECT_TRUE(map[2 * width + 3] <= 140);
  return true;
}

bool TestAdaptiveBinarizeDarkText() {
  const int width = 48;
  const int height = 24;
  std::vector<uint8_t> pixels(width * height, 240);
  for (int y = 8; y < 16; ++y) {
    for (int x = 12; x < 36; ++x) {
      pixels[static_cast<size_t>(y) * width + x] = 20;
    }
  }

  const ImageView input{
      pixels.data(),
      width,
      height,
      width,
      PixelFormat::kGray8,
  };
  BinarizeOptions options;
  options.use_adaptive_threshold = true;
  options.local_tile_size = 12;
  options.low_contrast_floor = 8;
  options.foreground = ForegroundPolarity::kAuto;

  BinarizeResult out;
  EXPECT_EQ(static_cast<int>(Drs15Preprocessor::Binarize(input, options, &out)), static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(out.dark_foreground);

  const int fg_text = CountForeground(out.binary, 12, 8, 36, 16);
  const int fg_bg = CountForeground(out.binary, 0, 0, 12, 8);
  EXPECT_TRUE(fg_text > 150);
  EXPECT_TRUE(fg_bg < 20);
  return true;
}

bool TestAdaptiveBinarizeLightText() {
  const int width = 48;
  const int height = 24;
  std::vector<uint8_t> pixels(width * height, 20);
  for (int y = 8; y < 16; ++y) {
    for (int x = 12; x < 36; ++x) {
      pixels[static_cast<size_t>(y) * width + x] = 235;
    }
  }

  const ImageView input{
      pixels.data(),
      width,
      height,
      width,
      PixelFormat::kGray8,
  };
  BinarizeOptions options;
  options.use_adaptive_threshold = true;
  options.local_tile_size = 12;
  options.low_contrast_floor = 8;
  options.foreground = ForegroundPolarity::kAuto;

  BinarizeResult out;
  EXPECT_EQ(static_cast<int>(Drs15Preprocessor::Binarize(input, options, &out)), static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(!out.dark_foreground);

  const int fg_text = CountForeground(out.binary, 12, 8, 36, 16);
  const int fg_bg = CountForeground(out.binary, 0, 0, 12, 8);
  EXPECT_TRUE(fg_text > 150);
  EXPECT_TRUE(fg_bg < 20);
  return true;
}

bool TestDropout() {
  const std::vector<uint8_t> rgb = {
      0, 0, 0,        // should stay
      255, 0, 0,      // should be dropped by predicate
      0, 0, 0,        // should stay
      255, 255, 255,  // background
  };
  const ImageView input{
      rgb.data(),
      4,
      1,
      12,
      PixelFormat::kRgb24,
  };

  BinarizeOptions options;
  options.use_adaptive_threshold = false;
  options.global_threshold = 200;
  options.foreground = ForegroundPolarity::kDarkText;
  options.dropout_predicate = [](int, int, uint8_t r, uint8_t g, uint8_t b) {
    return r > 200 && g < 50 && b < 50;
  };

  BinarizeResult out;
  EXPECT_EQ(static_cast<int>(Drs15Preprocessor::Binarize(input, options, &out)), static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(out.binary.Get(0, 0));
  EXPECT_TRUE(!out.binary.Get(1, 0));
  EXPECT_TRUE(out.binary.Get(2, 0));
  EXPECT_TRUE(!out.binary.Get(3, 0));
  return true;
}

bool TestGrSmooth2() {
  GrayImage gray;
  gray.width = 9;
  gray.height = 5;
  gray.pixels.assign(static_cast<size_t>(gray.width) * gray.height, 200);
  gray.pixels[static_cast<size_t>(2) * gray.width + 4] = 0;

  Smooth2Options opts;
  opts.radius = 1;
  opts.preserve_edges = false;
  GrayImage out;
  EXPECT_EQ(
      static_cast<int>(Drs15Preprocessor::GrSmooth2(gray, opts, &out)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(out.width, gray.width);
  EXPECT_EQ(out.height, gray.height);
  EXPECT_TRUE(out.pixels[static_cast<size_t>(2) * gray.width + 4] > 0);
  EXPECT_TRUE(out.pixels[static_cast<size_t>(2) * gray.width + 4] < 200);
  return true;
}

bool TestGrDeskewAndBinarizeApi() {
  GrayImage gray;
  gray.width = 40;
  gray.height = 20;
  gray.pixels.assign(static_cast<size_t>(gray.width) * gray.height, 255);
  for (int x = 4; x < 34; ++x) {
    const int y = 4 + (x / 5);
    if (y >= 0 && y < gray.height) {
      gray.Row(y)[x] = 10;
    }
  }

  DeskewOptions deskew_options;
  deskew_options.enabled = true;
  deskew_options.max_abs_angle_degrees = 12.0;
  deskew_options.min_abs_angle_degrees = 0.01;
  DeskewResult deskewed;
  EXPECT_EQ(
      static_cast<int>(Drs15Preprocessor::GrDeskew(gray, deskew_options, &deskewed)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(deskewed.gray.width, gray.width);
  EXPECT_EQ(deskewed.gray.height, gray.height);
  EXPECT_TRUE(std::abs(deskewed.estimated_angle_degrees) > 0.01);

  std::vector<uint8_t> pixels = gray.pixels;
  const ImageView input{
      pixels.data(),
      gray.width,
      gray.height,
      gray.width,
      PixelFormat::kGray8,
  };
  BinarizeOptions options;
  options.use_adaptive_threshold = false;
  options.global_threshold = 120;
  options.foreground = ForegroundPolarity::kDarkText;
  options.apply_gr_smooth2 = true;
  options.smooth2_options.radius = 1;
  options.apply_gr_deskew = true;
  options.deskew_options = deskew_options;

  BinarizeResult out;
  EXPECT_EQ(
      static_cast<int>(Drs15Preprocessor::BinarizeApi(input, options, &out)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(out.gray.width, gray.width);
  EXPECT_EQ(out.gray.height, gray.height);
  EXPECT_TRUE(CountForeground(out.binary, 0, 0, out.binary.width, out.binary.height) > 15);
  return true;
}

bool TestComputeCutThreshold() {
  GrayImage gray;
  gray.width = 256;
  gray.height = 1;
  gray.pixels.resize(256, 0);
  for (int i = 0; i < 110; ++i) {
    gray.pixels[static_cast<size_t>(i)] = 30;
  }
  for (int i = 110; i < 146; ++i) {
    gray.pixels[static_cast<size_t>(i)] = 120;
  }
  for (int i = 146; i < 256; ++i) {
    gray.pixels[static_cast<size_t>(i)] = 220;
  }
  const int cut = Drs15Preprocessor::ComputeCutThreshold(gray);
  EXPECT_TRUE(cut >= 80);
  EXPECT_TRUE(cut <= 170);
  return true;
}

bool TestTuvPreproAndBarH() {
  GrayImage gray;
  gray.width = 40;
  gray.height = 16;
  gray.pixels.assign(static_cast<size_t>(gray.width) * gray.height, 128);
  for (int y = 6; y <= 7; ++y) {
    for (int x = 4; x < 36; ++x) {
      gray.Row(y)[x] = 96;
    }
  }

  GrayImage normalized;
  EXPECT_EQ(
      static_cast<int>(Drs15Preprocessor::TuvPrepro(gray, &normalized)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(normalized.Row(0)[0] > normalized.Row(6)[10]);

  GrayImage bar_h;
  EXPECT_EQ(
      static_cast<int>(Drs15Preprocessor::GrPreproBarH(normalized, 6, 24, &bar_h)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(bar_h.Row(6)[10] > normalized.Row(6)[10]);
  return true;
}

bool TestBarVZoneAndGrPrepro() {
  GrayImage gray;
  gray.width = 36;
  gray.height = 24;
  gray.pixels.assign(static_cast<size_t>(gray.width) * gray.height, 140);
  for (int y = 2; y < 22; ++y) {
    gray.Row(y)[18] = 92;
  }
  for (int y = 8; y < 16; ++y) {
    for (int x = 4; x < 14; ++x) {
      gray.Row(y)[x] = 122;
    }
  }

  GrayImage bar_v;
  EXPECT_EQ(
      static_cast<int>(Drs15Preprocessor::GrPreproBarV(gray, 4, 22, &bar_v)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(bar_v.Row(12)[18] > gray.Row(12)[18]);

  GrayImage zone;
  EXPECT_EQ(
      static_cast<int>(Drs15Preprocessor::GrPreproZone(gray, 8, 6, &zone)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(zone.Row(10)[6] != gray.Row(10)[6]);

  GrPreproOptions options;
  options.apply_bar_h = true;
  options.apply_bar_v = true;
  options.apply_zone = true;
  options.bar_h_half_window = 5;
  options.bar_h_lift = 16;
  options.bar_v_half_window = 4;
  options.bar_v_lift = 22;
  options.zone_tile_size = 8;
  options.zone_low_contrast_floor = 6;
  GrayImage combined;
  EXPECT_EQ(
      static_cast<int>(Drs15Preprocessor::GrPrepro(gray, options, &combined)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(std::abs(static_cast<int>(combined.Row(12)[18]) - static_cast<int>(gray.Row(12)[18])) >= 1);
  return true;
}

bool TestDespeckleAndProcessBinaryImage() {
  BitImage binary = BitImage::Create(16, 8);
  // main component (area=4)
  binary.Set(2, 2, true);
  binary.Set(3, 2, true);
  binary.Set(2, 3, true);
  binary.Set(3, 3, true);
  // noise
  binary.Set(10, 2, true);
  binary.Set(12, 5, true);

  EXPECT_EQ(
      static_cast<int>(Drs15Preprocessor::Despeckle(&binary, 3)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(binary.Get(2, 2));
  EXPECT_TRUE(!binary.Get(10, 2));
  EXPECT_TRUE(!binary.Get(12, 5));

  // Create ring around a hole and let process-binary fill it.
  binary.Set(7, 4, true);
  binary.Set(8, 4, true);
  binary.Set(9, 4, true);
  binary.Set(7, 5, true);
  binary.Set(9, 5, true);
  binary.Set(7, 6, true);
  binary.Set(8, 6, true);
  binary.Set(9, 6, true);
  EXPECT_TRUE(!binary.Get(8, 5));

  EXPECT_EQ(
      static_cast<int>(Drs15Preprocessor::ProcessBinaryImage(&binary, true, 1)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(binary.Get(8, 5));
  return true;
}

bool TestBinarizeAdvancedPreprocessFlags() {
  const int width = 64;
  const int height = 24;
  std::vector<uint8_t> pixels(width * height, 122);
  for (int y = 9; y < 15; ++y) {
    for (int x = 8; x < 56; ++x) {
      pixels[static_cast<size_t>(y) * width + x] = 96;
    }
  }
  pixels[5 * width + 5] = 0;   // noise pixel
  pixels[18 * width + 40] = 0; // noise pixel

  const ImageView input{
      pixels.data(),
      width,
      height,
      width,
      PixelFormat::kGray8,
  };
  BinarizeOptions options;
  options.use_adaptive_threshold = false;
  options.use_cut_threshold = true;
  options.apply_tuv_prepro = true;
  options.apply_gr_prepro_bar_h = true;
  options.apply_gr_prepro_bar_v = true;
  options.apply_gr_prepro_zone = true;
  options.gr_prepro_bar_h_half_window = 8;
  options.gr_prepro_bar_h_lift = 20;
  options.gr_prepro_bar_v_half_window = 6;
  options.gr_prepro_bar_v_lift = 18;
  options.gr_prepro_zone_tile_size = 12;
  options.gr_prepro_zone_low_contrast_floor = 6;
  options.process_binary_image = true;
  options.despeckle = true;
  options.despeckle_min_component_area = 3;
  options.fill_small_holes = true;
  options.foreground = ForegroundPolarity::kDarkText;

  BinarizeResult out;
  EXPECT_EQ(
      static_cast<int>(Drs15Preprocessor::BinarizeApi(input, options, &out)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(out.threshold_used >= 0 && out.threshold_used <= 255);
  EXPECT_TRUE(CountForeground(out.binary, 8, 9, 56, 15) > 80);
  EXPECT_TRUE(!out.binary.Get(5, 5));
  return true;
}

bool TestGrBitmapLogicApis() {
  BitImage a = BitImage::Create(12, 8);
  BitImage b = BitImage::Create(12, 8);
  for (int y = 1; y < 7; ++y) {
    a.Set(3, y, true);
    a.Set(4, y, true);
  }
  for (int x = 2; x < 9; ++x) {
    b.Set(x, 4, true);
    b.Set(x, 5, true);
  }

  BitImage out;
  EXPECT_EQ(
      static_cast<int>(Drs15Preprocessor::GrAnd(a, b, &out)),
      static_cast<int>(StatusCode::kOk));
  int and_count = 0;
  EXPECT_EQ(
      static_cast<int>(Drs15Preprocessor::GrNbBlack(out, &and_count)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(and_count > 0);

  EXPECT_EQ(
      static_cast<int>(Drs15Preprocessor::GrOr(a, b, &out)),
      static_cast<int>(StatusCode::kOk));
  int or_count = 0;
  EXPECT_EQ(
      static_cast<int>(Drs15Preprocessor::GrNbBlack(out, &or_count)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(or_count >= and_count);

  EXPECT_EQ(
      static_cast<int>(Drs15Preprocessor::GrXor(a, b, &out)),
      static_cast<int>(StatusCode::kOk));
  int xor_count = 0;
  EXPECT_EQ(
      static_cast<int>(Drs15Preprocessor::GrNbBlack(out, &xor_count)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(xor_count + and_count == or_count);

  EXPECT_EQ(
      static_cast<int>(Drs15Preprocessor::GrAndNot(a, b, &out)),
      static_cast<int>(StatusCode::kOk));
  int and_not_count = 0;
  EXPECT_EQ(
      static_cast<int>(Drs15Preprocessor::GrNbBlack(out, &and_not_count)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(and_not_count + and_count <= or_count);

  EXPECT_EQ(
      static_cast<int>(Drs15Preprocessor::GrInvert(a, &out)),
      static_cast<int>(StatusCode::kOk));
  int inv_count = 0;
  EXPECT_EQ(
      static_cast<int>(Drs15Preprocessor::GrNbBlack(out, &inv_count)),
      static_cast<int>(StatusCode::kOk));
  int a_count = 0;
  EXPECT_EQ(
      static_cast<int>(Drs15Preprocessor::GrNbBlack(a, &a_count)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(inv_count + a_count, a.width * a.height);

  EXPECT_EQ(
      static_cast<int>(Drs15Preprocessor::GrEdge(a, b, &out)),
      static_cast<int>(StatusCode::kOk));
  int edge_count = 0;
  EXPECT_EQ(
      static_cast<int>(Drs15Preprocessor::GrNbBlack(out, &edge_count)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(edge_count, xor_count);

  int rect_count = 0;
  EXPECT_EQ(
      static_cast<int>(Drs15Preprocessor::GrNbBlackRect(out, 2, 3, 6, 3, &rect_count)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(rect_count >= 0);

  BitImage canvas = BitImage::Create(16, 12);
  EXPECT_EQ(
      static_cast<int>(Drs15Preprocessor::GrOrRect(a, &canvas, 1, 2)),
      static_cast<int>(StatusCode::kOk));
  int canvas_count_after_or_rect = 0;
  EXPECT_EQ(
      static_cast<int>(Drs15Preprocessor::GrNbBlack(canvas, &canvas_count_after_or_rect)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(canvas_count_after_or_rect >= a_count);

  EXPECT_EQ(
      static_cast<int>(Drs15Preprocessor::GrOrRect2(b, 2, 3, 5, 3, &canvas, 6, 1)),
      static_cast<int>(StatusCode::kOk));
  int canvas_count_after_or_rect2 = 0;
  EXPECT_EQ(
      static_cast<int>(Drs15Preprocessor::GrNbBlack(canvas, &canvas_count_after_or_rect2)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(canvas_count_after_or_rect2 >= canvas_count_after_or_rect);

  BitImage resized;
  EXPECT_EQ(
      static_cast<int>(Drs15Preprocessor::GrResize(canvas, 8, 6, &resized)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(resized.width, 8);
  EXPECT_EQ(resized.height, 6);

  BitImage swapped;
  EXPECT_EQ(
      static_cast<int>(Drs15Preprocessor::GrSwapBitmap(canvas, &swapped)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(swapped.width, canvas.height);
  EXPECT_EQ(swapped.height, canvas.width);

  BitImage noisy = BitImage::Create(10, 6);
  noisy.Set(1, 1, true);
  noisy.Set(2, 1, true);
  noisy.Set(1, 2, true);
  noisy.Set(2, 2, true);  // area 4
  noisy.Set(8, 4, true);  // noise 1
  noisy.Set(5, 0, true);  // noise 1
  BitImage despeckled;
  EXPECT_EQ(
      static_cast<int>(Drs15Preprocessor::GrDespeckle(noisy, 3, &despeckled)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(despeckled.Get(1, 1));
  EXPECT_TRUE(!despeckled.Get(8, 4));
  EXPECT_TRUE(!despeckled.Get(5, 0));
  return true;
}

bool TestGrMorphologyApis() {
  BitImage src = BitImage::Create(18, 12);
  for (int y = 2; y < 10; ++y) {
    src.Set(8, y, true);
  }
  for (int x = 3; x < 15; ++x) {
    src.Set(x, 6, true);
  }
  src.Set(2, 2, true);   // tiny noise
  src.Set(15, 9, true);  // tiny noise

  int src_count = 0;
  EXPECT_EQ(
      static_cast<int>(Drs15Preprocessor::GrNbBlack(src, &src_count)),
      static_cast<int>(StatusCode::kOk));

  BitImage dilated;
  EXPECT_EQ(
      static_cast<int>(Drs15Preprocessor::GrDilate(src, &dilated)),
      static_cast<int>(StatusCode::kOk));
  int dilated_count = 0;
  EXPECT_EQ(
      static_cast<int>(Drs15Preprocessor::GrNbBlack(dilated, &dilated_count)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(dilated_count >= src_count);

  BitImage eroded;
  EXPECT_EQ(
      static_cast<int>(Drs15Preprocessor::GrErode(src, &eroded)),
      static_cast<int>(StatusCode::kOk));
  int eroded_count = 0;
  EXPECT_EQ(
      static_cast<int>(Drs15Preprocessor::GrNbBlack(eroded, &eroded_count)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(eroded_count <= src_count);

  BitImage dx;
  BitImage dy;
  BitImage ex;
  BitImage ey;
  EXPECT_EQ(
      static_cast<int>(Drs15Preprocessor::GrDilateX(src, 2, &dx)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Preprocessor::GrDilateY(src, 2, &dy)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Preprocessor::GrErodeX(src, 2, &ex)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Preprocessor::GrErodeY(src, 2, &ey)),
      static_cast<int>(StatusCode::kOk));

  BitImage open_x;
  BitImage open_y;
  BitImage close_x;
  BitImage close_y;
  EXPECT_EQ(
      static_cast<int>(Drs15Preprocessor::GrOpeningX(src, 1, &open_x)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Preprocessor::GrOpeningY(src, 1, &open_y)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Preprocessor::GrClosingX(src, 1, &close_x)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Preprocessor::GrClosingY(src, 1, &close_y)),
      static_cast<int>(StatusCode::kOk));

  int open_x_count = 0;
  int close_x_count = 0;
  EXPECT_EQ(
      static_cast<int>(Drs15Preprocessor::GrNbBlack(open_x, &open_x_count)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Preprocessor::GrNbBlack(close_x, &close_x_count)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(open_x_count <= src_count);
  EXPECT_TRUE(close_x_count >= src_count);

  BitImage open_xy;
  BitImage open_yx;
  BitImage close_xy;
  BitImage close_yx;
  EXPECT_EQ(
      static_cast<int>(Drs15Preprocessor::GrOpeningXY(src, 1, 2, &open_xy)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Preprocessor::GrOpeningYX(src, 1, 2, &open_yx)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Preprocessor::GrClosingXY(src, 1, 2, &close_xy)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Preprocessor::GrClosingYX(src, 1, 2, &close_yx)),
      static_cast<int>(StatusCode::kOk));

  BitImage open8y;
  BitImage close8y;
  BitImage remove8y;
  EXPECT_EQ(
      static_cast<int>(Drs15Preprocessor::GrOpen8Y(src, 2, &open8y)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Preprocessor::GrClose8Y(src, 2, &close8y)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Preprocessor::GrRemove8Y(src, 2, &remove8y)),
      static_cast<int>(StatusCode::kOk));
  int remove_count = 0;
  EXPECT_EQ(
      static_cast<int>(Drs15Preprocessor::GrNbBlack(remove8y, &remove_count)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(remove_count <= src_count);

  BitImage alias;
  EXPECT_EQ(
      static_cast<int>(Drs15Preprocessor::GrDilatingX(src, 2, &alias)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Preprocessor::GrDilatingY(src, 2, &alias)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Preprocessor::GrDilating1X(src, &alias)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Preprocessor::GrDilating1Y(src, &alias)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Preprocessor::GrErodingX(src, 2, &alias)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Preprocessor::GrErodingY(src, 2, &alias)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Preprocessor::GrRemovingX(src, 2, &alias)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Preprocessor::GrRemovingY(src, 2, &alias)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Preprocessor::GrDilate_8y(src, 2, &alias)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Preprocessor::GrErode_8y(src, 2, &alias)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Preprocessor::GrOpen_8y(src, 2, &alias)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Preprocessor::GrClose_8y(src, 2, &alias)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Preprocessor::GrRemove_8y(src, 2, &alias)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Preprocessor::GrClosex(src, &alias)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Preprocessor::GrClosex4(src, &alias)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Preprocessor::GrClosey(src, &alias)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Preprocessor::GrClosey0(src, &alias)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Preprocessor::GrClose_bar(src, &alias)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Preprocessor::GrClosing_xy_s(src, 1, 2, &alias)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Preprocessor::GrClosing_yx_s(src, 1, 2, &alias)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Preprocessor::GrDespeckle_8(src, 2, &alias)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Preprocessor::GrDespeckle_32(src, 2, &alias)),
      static_cast<int>(StatusCode::kOk));

  BitImage alias_or2;
  EXPECT_EQ(
      static_cast<int>(Drs15Preprocessor::GrOr2(src, dilated, &alias_or2)),
      static_cast<int>(StatusCode::kOk));
  int alias_or2_count = 0;
  EXPECT_EQ(
      static_cast<int>(Drs15Preprocessor::GrNbBlack(alias_or2, &alias_or2_count)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(alias_or2_count >= src_count);

  return true;
}

}  // namespace

int main() {
  if (!TestBitPacking()) {
    return 1;
  }
  if (!TestRgbToGray()) {
    return 1;
  }
  if (!TestOtsuAndForegroundHeuristic()) {
    return 1;
  }
  if (!TestFillUnknownThresholdMap()) {
    return 1;
  }
  if (!TestAdaptiveBinarizeDarkText()) {
    return 1;
  }
  if (!TestAdaptiveBinarizeLightText()) {
    return 1;
  }
  if (!TestDropout()) {
    return 1;
  }
  if (!TestGrSmooth2()) {
    return 1;
  }
  if (!TestGrDeskewAndBinarizeApi()) {
    return 1;
  }
  if (!TestComputeCutThreshold()) {
    return 1;
  }
  if (!TestTuvPreproAndBarH()) {
    return 1;
  }
  if (!TestBarVZoneAndGrPrepro()) {
    return 1;
  }
  if (!TestDespeckleAndProcessBinaryImage()) {
    return 1;
  }
  if (!TestBinarizeAdvancedPreprocessFlags()) {
    return 1;
  }
  if (!TestGrBitmapLogicApis()) {
    return 1;
  }
  if (!TestGrMorphologyApis()) {
    return 1;
  }

  std::cout << "All DRS15 preprocess tests passed.\n";
  return 0;
}
