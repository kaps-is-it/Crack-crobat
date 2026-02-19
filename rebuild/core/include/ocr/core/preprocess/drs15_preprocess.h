#pragma once

#include <cstdint>
#include <functional>
#include <vector>

namespace ocr::core::preprocess {

enum class PixelFormat {
  kGray8 = 0,
  kRgb24 = 1,
  kBgr24 = 2,
};

struct ImageView {
  const uint8_t* data = nullptr;
  int width = 0;
  int height = 0;
  int stride_bytes = 0;
  PixelFormat format = PixelFormat::kGray8;
};

struct GrayImage {
  int width = 0;
  int height = 0;
  std::vector<uint8_t> pixels;

  const uint8_t* Row(int y) const;
  uint8_t* Row(int y);
};

struct BitImage {
  int width = 0;
  int height = 0;
  int stride_bytes = 0;
  std::vector<uint8_t> bits;

  static BitImage Create(int width, int height);
  bool Get(int x, int y) const;
  void Set(int x, int y, bool value);
};

enum class ForegroundPolarity {
  kAuto = 0,
  kDarkText = 1,
  kLightText = 2,
};

using DropoutPredicate = std::function<bool(int x, int y, uint8_t r, uint8_t g, uint8_t b)>;

struct Smooth2Options {
  int radius = 1;
  bool preserve_edges = true;
};

struct DeskewOptions {
  bool enabled = true;
  double max_abs_angle_degrees = 8.0;
  double min_abs_angle_degrees = 0.05;
  uint8_t fill_gray = 255;
};

struct DeskewResult {
  GrayImage gray;
  double estimated_angle_degrees = 0.0;
  bool applied = false;
};

struct GrPreproOptions {
  bool apply_bar_h = false;
  bool apply_bar_v = false;
  bool apply_zone = false;
  int bar_h_half_window = 8;
  int bar_h_lift = 18;
  int bar_v_half_window = 8;
  int bar_v_lift = 18;
  int zone_tile_size = 24;
  uint8_t zone_low_contrast_floor = 8;
};

struct BinarizeOptions {
  bool use_adaptive_threshold = true;
  bool use_cut_threshold = false;
  uint8_t global_threshold = 127;
  int local_tile_size = 24;
  uint8_t low_contrast_floor = 12;
  bool fill_unknown_thresholds = true;
  bool apply_gr_smooth2 = false;
  bool apply_gr_deskew = false;
  bool apply_tuv_prepro = false;
  bool apply_gr_prepro_bar_h = false;
  bool apply_gr_prepro_bar_v = false;
  bool apply_gr_prepro_zone = false;
  bool process_binary_image = false;
  int gr_prepro_bar_h_half_window = 8;
  int gr_prepro_bar_h_lift = 18;
  int gr_prepro_bar_v_half_window = 8;
  int gr_prepro_bar_v_lift = 18;
  int gr_prepro_zone_tile_size = 24;
  uint8_t gr_prepro_zone_low_contrast_floor = 8;
  bool despeckle = false;
  int despeckle_min_component_area = 2;
  bool fill_small_holes = false;
  Smooth2Options smooth2_options;
  DeskewOptions deskew_options;
  ForegroundPolarity foreground = ForegroundPolarity::kAuto;
  DropoutPredicate dropout_predicate;
};

struct BinarizeResult {
  GrayImage gray;
  BitImage binary;
  int threshold_used = -1;
  bool dark_foreground = true;
};

enum class StatusCode {
  kOk = 0,
  kInvalidArgument = -1,
  kOutOfMemory = -2,
};

class Drs15Preprocessor {
 public:
  static StatusCode BinarizeApi(
      const ImageView& input,
      const BinarizeOptions& options,
      BinarizeResult* out_result);

  static StatusCode Binarize(
      const ImageView& input,
      const BinarizeOptions& options,
      BinarizeResult* out_result);

  static StatusCode GrSmooth2(
      const GrayImage& input,
      const Smooth2Options& options,
      GrayImage* out_gray);

  static StatusCode GrDeskew(
      const GrayImage& input,
      const DeskewOptions& options,
      DeskewResult* out_result);

  static int ComputeCutThreshold(const GrayImage& gray);
  static StatusCode TuvPrepro(const GrayImage& input, GrayImage* out_gray);
  static StatusCode GrPreproBarH(
      const GrayImage& input,
      int half_window,
      int lift,
      GrayImage* out_gray);
  static StatusCode GrPreproBarV(
      const GrayImage& input,
      int half_window,
      int lift,
      GrayImage* out_gray);
  static StatusCode GrPreproZone(
      const GrayImage& input,
      int tile_size,
      uint8_t low_contrast_floor,
      GrayImage* out_gray);
  static StatusCode GrPrepro(
      const GrayImage& input,
      const GrPreproOptions& options,
      GrayImage* out_gray);
  static StatusCode ProcessBinaryImage(
      BitImage* io_binary,
      bool fill_small_holes,
      int despeckle_min_component_area);
  static StatusCode Despeckle(BitImage* io_binary, int min_component_area);

  // drs_gr_* bitmap logic/geometry parity APIs.
  static StatusCode GrInvert(const BitImage& input, BitImage* out_binary);
  static StatusCode GrAnd(
      const BitImage& lhs,
      const BitImage& rhs,
      BitImage* out_binary);
  static StatusCode GrAndNot(
      const BitImage& lhs,
      const BitImage& rhs,
      BitImage* out_binary);
  static StatusCode GrOr(
      const BitImage& lhs,
      const BitImage& rhs,
      BitImage* out_binary);
  static StatusCode GrXor(
      const BitImage& lhs,
      const BitImage& rhs,
      BitImage* out_binary);
  static StatusCode GrEdge(
      const BitImage& lhs,
      const BitImage& rhs,
      BitImage* out_binary);
  static StatusCode GrNbBlack(const BitImage& input, int* out_count);
  static StatusCode GrNbBlackRect(
      const BitImage& input,
      int x,
      int y,
      int width,
      int height,
      int* out_count);
  static StatusCode GrOrRect(
      const BitImage& src,
      BitImage* io_dst,
      int dst_x,
      int dst_y);
  static StatusCode GrOrRect2(
      const BitImage& src,
      int src_x,
      int src_y,
      int width,
      int height,
      BitImage* io_dst,
      int dst_x,
      int dst_y);
  static StatusCode GrResize(
      const BitImage& input,
      int out_width,
      int out_height,
      BitImage* out_binary);
  static StatusCode GrSwapBitmap(const BitImage& input, BitImage* out_binary);
  static StatusCode GrDespeckle(
      const BitImage& input,
      int min_component_area,
      BitImage* out_binary);

  // drs_gr_* morphology parity APIs.
  static StatusCode GrDilate(const BitImage& input, BitImage* out_binary);
  static StatusCode GrDilateX(
      const BitImage& input,
      int radius,
      BitImage* out_binary);
  static StatusCode GrDilateY(
      const BitImage& input,
      int radius,
      BitImage* out_binary);
  static StatusCode GrErode(const BitImage& input, BitImage* out_binary);
  static StatusCode GrErodeX(
      const BitImage& input,
      int radius,
      BitImage* out_binary);
  static StatusCode GrErodeY(
      const BitImage& input,
      int radius,
      BitImage* out_binary);
  static StatusCode GrOpeningX(
      const BitImage& input,
      int radius,
      BitImage* out_binary);
  static StatusCode GrOpeningY(
      const BitImage& input,
      int radius,
      BitImage* out_binary);
  static StatusCode GrClosingX(
      const BitImage& input,
      int radius,
      BitImage* out_binary);
  static StatusCode GrClosingY(
      const BitImage& input,
      int radius,
      BitImage* out_binary);
  static StatusCode GrOpeningXY(
      const BitImage& input,
      int radius_x,
      int radius_y,
      BitImage* out_binary);
  static StatusCode GrOpeningYX(
      const BitImage& input,
      int radius_x,
      int radius_y,
      BitImage* out_binary);
  static StatusCode GrClosingXY(
      const BitImage& input,
      int radius_x,
      int radius_y,
      BitImage* out_binary);
  static StatusCode GrClosingYX(
      const BitImage& input,
      int radius_x,
      int radius_y,
      BitImage* out_binary);
  static StatusCode GrOpen8Y(
      const BitImage& input,
      int radius,
      BitImage* out_binary);
  static StatusCode GrClose8Y(
      const BitImage& input,
      int radius,
      BitImage* out_binary);
  static StatusCode GrRemove8Y(
      const BitImage& input,
      int radius,
      BitImage* out_binary);

  // Legacy-name bridges for decompiled drs_gr_* variants.
  static StatusCode GrOr2(
      const BitImage& lhs,
      const BitImage& rhs,
      BitImage* out_binary);
  static StatusCode GrClosex(const BitImage& input, BitImage* out_binary);
  static StatusCode GrClosex4(const BitImage& input, BitImage* out_binary);
  static StatusCode GrClosey(const BitImage& input, BitImage* out_binary);
  static StatusCode GrClosey0(const BitImage& input, BitImage* out_binary);
  static StatusCode GrClose_bar(const BitImage& input, BitImage* out_binary);
  static StatusCode GrDilatingX(
      const BitImage& input,
      int radius,
      BitImage* out_binary);
  static StatusCode GrDilatingY(
      const BitImage& input,
      int radius,
      BitImage* out_binary);
  static StatusCode GrDilating1X(const BitImage& input, BitImage* out_binary);
  static StatusCode GrDilating1Y(const BitImage& input, BitImage* out_binary);
  static StatusCode GrDilating1_X(const BitImage& input, BitImage* out_binary);
  static StatusCode GrDilating1_Y(const BitImage& input, BitImage* out_binary);
  static StatusCode GrErodingX(
      const BitImage& input,
      int radius,
      BitImage* out_binary);
  static StatusCode GrErodingY(
      const BitImage& input,
      int radius,
      BitImage* out_binary);
  static StatusCode GrRemovingX(
      const BitImage& input,
      int radius,
      BitImage* out_binary);
  static StatusCode GrRemovingY(
      const BitImage& input,
      int radius,
      BitImage* out_binary);
  static StatusCode GrDilate_8y(
      const BitImage& input,
      int radius,
      BitImage* out_binary);
  static StatusCode GrErode_8y(
      const BitImage& input,
      int radius,
      BitImage* out_binary);
  static StatusCode GrOpen_8y(
      const BitImage& input,
      int radius,
      BitImage* out_binary);
  static StatusCode GrClose_8y(
      const BitImage& input,
      int radius,
      BitImage* out_binary);
  static StatusCode GrRemove_8y(
      const BitImage& input,
      int radius,
      BitImage* out_binary);
  static StatusCode GrClosing_xy_s(
      const BitImage& input,
      int radius_x,
      int radius_y,
      BitImage* out_binary);
  static StatusCode GrClosing_yx_s(
      const BitImage& input,
      int radius_x,
      int radius_y,
      BitImage* out_binary);
  static StatusCode GrDespeckle_8(
      const BitImage& input,
      int min_component_area,
      BitImage* out_binary);
  static StatusCode GrDespeckle_32(
      const BitImage& input,
      int min_component_area,
      BitImage* out_binary);

  // Extended legacy drs_gr_* bridge APIs.
  static StatusCode GrCreate(
      int width,
      int height,
      BitImage* out_binary);
  static StatusCode GrCopy(
      const BitImage& input,
      BitImage* out_binary);
  static StatusCode GrFill(
      BitImage* io_binary,
      int value);
  static StatusCode GrFillRect(
      BitImage* io_binary,
      int x,
      int y,
      int width,
      int height,
      int value);
  static StatusCode GrSmooth(
      const BitImage& input,
      BitImage* out_binary);
  static StatusCode GrFillOne(
      BitImage* io_binary,
      int x,
      int y,
      int value);
  static StatusCode GrFillOneRect(
      BitImage* io_binary,
      int x,
      int y,
      int width,
      int height,
      int value);
  static StatusCode GrClearRect(
      BitImage* io_binary,
      int x,
      int y,
      int width,
      int height);
  static StatusCode GrArea(
      const BitImage& input,
      int* out_area);
  static StatusCode GrAreaBlack(
      const BitImage& input,
      int* out_area_black);
  static StatusCode GrAreaSpeckle(
      const BitImage& input,
      int* out_speckle);
  static StatusCode GrNpixels(
      const BitImage& input,
      int* out_pixels);
  static StatusCode GrNpixelsScale(
      const BitImage& input,
      int numer,
      int denom,
      int* out_pixels_scaled);
  static StatusCode GrZoneNbPixels(
      const BitImage& input,
      int x,
      int y,
      int width,
      int height,
      int* out_pixels);
  static StatusCode GrRotate(
      const BitImage& input,
      int quarter_turns,
      BitImage* out_binary);
  static StatusCode GrRotate_090(
      const BitImage& input,
      BitImage* out_binary);
  static StatusCode GrRotate_180(
      const BitImage& input,
      BitImage* out_binary);
  static StatusCode GrRotate_270(
      const BitImage& input,
      BitImage* out_binary);
  static StatusCode GrDoScale(
      const BitImage& input,
      int out_width,
      int out_height,
      BitImage* out_binary);
  static StatusCode GrDoScale2(
      const BitImage& input,
      int out_width,
      int out_height,
      BitImage* out_binary);
  static StatusCode GrDoUnscale(
      const BitImage& input,
      int target_width,
      int target_height,
      BitImage* out_binary);
  static StatusCode GrScale0(
      const BitImage& input,
      int numer,
      int denom,
      BitImage* out_binary);
  static StatusCode GrSkew(
      const BitImage& input,
      int skew_num,
      int skew_den,
      BitImage* out_binary);
  static StatusCode GrSkew0(
      const BitImage& input,
      int skew_num,
      int skew_den,
      BitImage* out_binary);
  static StatusCode GrReskew(
      const BitImage& input,
      int skew_num,
      int skew_den,
      BitImage* out_binary);
  static StatusCode GrBarH(
      const BitImage& input,
      int min_run,
      BitImage* out_binary);
  static StatusCode GrBarV(
      const BitImage& input,
      int min_run,
      BitImage* out_binary);
  static StatusCode GrUnderline(
      const BitImage& input,
      int min_run,
      BitImage* out_binary);
  static StatusCode GrUnderlineDetect(
      const BitImage& input,
      int min_run,
      int* out_lines);
  static StatusCode GrExtractUnderline(
      const BitImage& input,
      int min_run,
      BitImage* out_binary);
  static StatusCode GrFilter(
      const BitImage& input,
      BitImage* out_binary);
  static StatusCode GrFilterClose(
      const BitImage& input,
      BitImage* out_binary);
  static StatusCode GrFilterDropcap(
      const BitImage& input,
      BitImage* out_binary);
  static StatusCode GrFilterOcr(
      const BitImage& input,
      BitImage* out_binary);
  static StatusCode GrFilterZones(
      const BitImage& input,
      BitImage* out_binary);
  static StatusCode GrDither(
      const BitImage& input,
      BitImage* out_binary);
  static StatusCode GrDitherBoxes(
      const BitImage& input,
      BitImage* out_binary);
  static StatusCode GrSegment(
      const BitImage& input,
      BitImage* out_binary);
  static StatusCode GrSegment3(
      const BitImage& input,
      BitImage* out_binary);
  static StatusCode GrSegmentDither(
      const BitImage& input,
      BitImage* out_binary);
  static StatusCode GrSegmentRemoveBars(
      const BitImage& input,
      BitImage* out_binary);
  static StatusCode GrGraphicSides(
      const BitImage& input,
      int* out_vertical,
      int* out_horizontal);
  static StatusCode GrGshapesSides(
      const BitImage& input,
      int* out_vertical,
      int* out_horizontal);
  static StatusCode GrHside(
      const BitImage& input,
      int y,
      int* out_count);
  static StatusCode GrSides2runs(
      const BitImage& input,
      int* out_runs);
  static StatusCode GrSidesT(
      const BitImage& input,
      int* out_tscore);
  static StatusCode GrTableCols(
      const BitImage& input,
      int* out_cols);
  static StatusCode GrTableRows(
      const BitImage& input,
      int* out_rows);
  static StatusCode GrTables(
      const BitImage& input,
      int* out_is_table);
  static StatusCode GrTablesSides(
      const BitImage& input,
      int* out_vertical,
      int* out_horizontal);
  static StatusCode GrTablesClearTbars(
      const BitImage& input,
      BitImage* out_binary);
  static StatusCode GrTablesUndo(
      const BitImage& input,
      BitImage* out_binary);
  static StatusCode GrTbarsMerge(
      const BitImage& input,
      BitImage* out_binary);
  static StatusCode GrTbarsSort(
      const BitImage& input,
      BitImage* out_binary);
  static StatusCode GrImageFence(
      const BitImage& input,
      int x0,
      int y0,
      int x1,
      int y1,
      int* out_score);
  static StatusCode GrImageText(
      const BitImage& input,
      float* out_density);
  static StatusCode GrInclude(
      const BitImage& input,
      int x,
      int y,
      int* out_inside);
  static StatusCode GrInsertBoxes(
      const BitImage& boxes,
      BitImage* io_dst,
      int dst_x,
      int dst_y);
  static StatusCode GrMaskBoxes(
      const BitImage& input,
      const BitImage& mask,
      BitImage* out_binary);
  static StatusCode GrBoxesFilter(
      const BitImage& input,
      BitImage* out_binary);
  static StatusCode GrHalftoneBoxes(
      const BitImage& input,
      BitImage* out_binary);
  static StatusCode GrHalftoneClose(
      const BitImage& input,
      BitImage* out_binary);
  static StatusCode GrNontext(
      const BitImage& input,
      float* out_ratio);
  static StatusCode GrTestColor(
      const BitImage& input,
      int* out_is_binary);
  static StatusCode GrCheckCrossing(
      const BitImage& input,
      int x,
      int y,
      int* out_crossing);
  static StatusCode GrFramhHmean(
      const BitImage& input,
      int* out_mean);
  static StatusCode GrFramvHmean(
      const BitImage& input,
      int* out_mean);
  static StatusCode GrReversDetect(
      const BitImage& input,
      int* out_is_reversed);
  static StatusCode GrReversDetectBox(
      const BitImage& input,
      int x,
      int y,
      int width,
      int height,
      int* out_is_reversed);
  static StatusCode GrReversAdd(
      const BitImage& input,
      BitImage* out_binary);
  static StatusCode GrReversBlock(
      const BitImage& input,
      BitImage* out_binary);
  static StatusCode GrBlocksNewOne(
      const BitImage& input,
      BitImage* out_block);
  static StatusCode GrFreeBlock(
      BitImage* io_block);
  static StatusCode GrAddUlink(
      BitImage* io_binary,
      int x0,
      int y0,
      int x1,
      int y1);

  static int ComputeOtsuThreshold(const GrayImage& gray);
  static bool InferDarkForeground(const GrayImage& gray, int threshold);
  static void FillUnknownThresholdMap(std::vector<uint8_t>* threshold_map, int width, int height);
};

}  // namespace ocr::core::preprocess
