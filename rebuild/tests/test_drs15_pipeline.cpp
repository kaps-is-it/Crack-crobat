#include "ocr/core/init/drs15_init.h"
#include "ocr/core/pipeline/drs15_pipeline.h"

#include <iostream>
#include <string>
#include <vector>

namespace {

using ocr::core::pipeline::Drs15Pipeline;
using ocr::core::pipeline::PipelineOptions;
using ocr::core::pipeline::PipelineResult;
using ocr::core::init::Drs15EngineSession;
using ocr::core::init::ResourceInitOptions;
using ocr::core::init::SegmentationParams;
using ocr::core::preprocess::ForegroundPolarity;
using ocr::core::preprocess::ImageView;
using ocr::core::preprocess::PixelFormat;
using ocr::core::preprocess::StatusCode;
using ocr::core::recognition::RecognitionMode;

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

ImageView MakeView(const std::vector<uint8_t>& pixels, int w, int h) {
  return ImageView{
      pixels.data(),
      w,
      h,
      w,
      PixelFormat::kGray8,
  };
}

PipelineOptions BaseOptions() {
  PipelineOptions options;
  options.preprocess_options.use_adaptive_threshold = false;
  options.preprocess_options.global_threshold = 120;
  options.preprocess_options.foreground = ForegroundPolarity::kDarkText;
  return options;
}

bool TestPipelineStandardNoOrientation() {
  const int w = 64;
  const int h = 24;
  std::vector<uint8_t> px(w * h, 250);
  for (int y = 8; y < 16; ++y) {
    for (int x = 8; x < 14; ++x) {
      px[static_cast<size_t>(y) * w + x] = 0;
    }
    for (int x = 18; x < 24; ++x) {
      px[static_cast<size_t>(y) * w + x] = 0;
    }
  }

  PipelineOptions options = BaseOptions();
  options.run_orientation_and_script = false;

  PipelineResult out;
  const StatusCode st = Drs15Pipeline::Run(MakeView(px, w, h), options, &out);
  EXPECT_EQ(static_cast<int>(st), static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(!out.has_orientation);
  EXPECT_TRUE(!out.has_postprocess_stats);
  EXPECT_EQ(static_cast<int>(out.effective_recognition_mode), static_cast<int>(RecognitionMode::kStandard));
  EXPECT_TRUE(!out.plain_text.empty());
  EXPECT_TRUE(out.json.find("\"zones\"") != std::string::npos);
  return true;
}

bool TestPipelineDispatchArabic() {
  const int w = 96;
  const int h = 40;
  std::vector<uint8_t> px(w * h, 250);
  for (int y = 10; y < 16; ++y) {
    for (int x = 8; x < 40; ++x) {
      px[static_cast<size_t>(y) * w + x] = 0;
    }
  }
  for (int y = 18; y < 24; ++y) {
    for (int x = 24; x < 62; ++x) {
      px[static_cast<size_t>(y) * w + x] = 0;
    }
  }
  for (int y = 26; y < 32; ++y) {
    for (int x = 44; x < 88; ++x) {
      px[static_cast<size_t>(y) * w + x] = 0;
    }
  }

  PipelineOptions options = BaseOptions();
  options.run_orientation_and_script = true;
  options.auto_dispatch_recognition_mode = true;

  PipelineResult out;
  const StatusCode st = Drs15Pipeline::Run(MakeView(px, w, h), options, &out);
  EXPECT_EQ(static_cast<int>(st), static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(out.has_orientation);
  EXPECT_EQ(static_cast<int>(out.orientation.script), 2);
  EXPECT_TRUE(!out.has_postprocess_stats);
  EXPECT_EQ(static_cast<int>(out.effective_recognition_mode), static_cast<int>(RecognitionMode::kBestAccuracy));
  EXPECT_TRUE(out.primary_branch_quality > 0.0f);
  return true;
}

bool TestPipelineDispatchAsian() {
  const int w = 72;
  const int h = 48;
  std::vector<uint8_t> px(w * h, 255);
  for (int row = 0; row < 3; ++row) {
    for (int col = 0; col < 6; ++col) {
      const int x0 = 4 + col * 11;
      const int y0 = 4 + row * 14;
      for (int y = y0; y < y0 + 7; ++y) {
        for (int x = x0; x < x0 + 7; ++x) {
          if ((x == x0 || x == x0 + 6 || y == y0 || y == y0 + 6) || ((x + y) % 3 == 0)) {
            px[static_cast<size_t>(y) * w + x] = 0;
          }
        }
      }
    }
  }

  PipelineOptions options = BaseOptions();
  options.run_orientation_and_script = true;
  options.auto_dispatch_recognition_mode = true;

  PipelineResult out;
  const StatusCode st = Drs15Pipeline::Run(MakeView(px, w, h), options, &out);
  EXPECT_EQ(static_cast<int>(st), static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(out.has_orientation);
  EXPECT_EQ(static_cast<int>(out.orientation.script), 3);
  EXPECT_EQ(static_cast<int>(out.effective_recognition_mode), static_cast<int>(RecognitionMode::kHqOcrPostprocess));
  EXPECT_TRUE(out.has_postprocess_stats);
  EXPECT_TRUE(out.postprocess_stats.total_lines_scanned > 0);
  EXPECT_TRUE(out.primary_branch_quality > 0.0f);
  return true;
}

bool TestPipelineBranchFallbackToggle() {
  const int w = 96;
  const int h = 40;
  std::vector<uint8_t> px(w * h, 250);
  for (int y = 10; y < 16; ++y) {
    for (int x = 8; x < 40; ++x) {
      px[static_cast<size_t>(y) * w + x] = 0;
    }
  }
  for (int y = 18; y < 24; ++y) {
    for (int x = 24; x < 62; ++x) {
      px[static_cast<size_t>(y) * w + x] = 0;
    }
  }
  for (int y = 26; y < 32; ++y) {
    for (int x = 44; x < 88; ++x) {
      px[static_cast<size_t>(y) * w + x] = 0;
    }
  }

  PipelineOptions options = BaseOptions();
  options.run_orientation_and_script = true;
  options.auto_dispatch_recognition_mode = true;
  options.enable_script_branch_fallback_compare = false;

  PipelineResult out;
  const StatusCode st = Drs15Pipeline::Run(MakeView(px, w, h), options, &out);
  EXPECT_EQ(static_cast<int>(st), static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(out.has_orientation);
  EXPECT_EQ(static_cast<int>(out.orientation.script), 2);
  EXPECT_TRUE(!out.used_script_branch_fallback);
  EXPECT_TRUE(!out.used_branch_line_reconcile);
  EXPECT_TRUE(!out.used_zone_aware_reconcile);
  EXPECT_EQ(out.reconciled_line_count, 0);
  EXPECT_EQ(out.reconciled_zone_pairs, 0);
  EXPECT_EQ(out.reconcile_conflict_count, 0);
  EXPECT_EQ(out.fallback_branch_quality, 0.0f);
  EXPECT_EQ(out.reconciled_branch_quality, 0.0f);
  return true;
}

bool TestPipelineBranchLineVoteReconcile() {
  const int w = 96;
  const int h = 40;
  std::vector<uint8_t> px(w * h, 250);
  for (int y = 10; y < 16; ++y) {
    for (int x = 8; x < 40; ++x) {
      px[static_cast<size_t>(y) * w + x] = 0;
    }
  }
  for (int y = 18; y < 24; ++y) {
    for (int x = 24; x < 62; ++x) {
      px[static_cast<size_t>(y) * w + x] = 0;
    }
  }
  for (int y = 26; y < 32; ++y) {
    for (int x = 44; x < 88; ++x) {
      px[static_cast<size_t>(y) * w + x] = 0;
    }
  }

  PipelineOptions options = BaseOptions();
  options.run_orientation_and_script = true;
  options.auto_dispatch_recognition_mode = true;
  options.enable_script_branch_fallback_compare = true;
  options.branch_fallback_min_quality_gain = 0.99f;
  options.branch_fallback_prefer_longer_text_on_tie = false;
  options.enable_branch_line_vote_reconcile = true;
  options.branch_line_vote_min_confidence_gain = -1.0f;
  options.branch_line_vote_min_quality_gain = -1.0f;
  options.branch_line_vote_max_lines = 64;

  PipelineResult out;
  const StatusCode st = Drs15Pipeline::Run(MakeView(px, w, h), options, &out);
  EXPECT_EQ(static_cast<int>(st), static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(out.has_orientation);
  EXPECT_EQ(static_cast<int>(out.orientation.script), 2);
  EXPECT_TRUE(!out.used_script_branch_fallback);
  EXPECT_TRUE(out.used_branch_line_reconcile);
  EXPECT_TRUE(out.used_zone_aware_reconcile);
  EXPECT_TRUE(out.reconciled_line_count > 0);
  EXPECT_TRUE(out.reconciled_zone_pairs > 0);
  EXPECT_TRUE(out.reconcile_conflict_count >= 0);
  EXPECT_TRUE(out.reconciled_branch_quality > 0.0f);
  return true;
}

bool TestPipelineBranchLineVoteReconcileGlobalFallbackMode() {
  const int w = 96;
  const int h = 40;
  std::vector<uint8_t> px(w * h, 250);
  for (int y = 10; y < 16; ++y) {
    for (int x = 8; x < 40; ++x) {
      px[static_cast<size_t>(y) * w + x] = 0;
    }
  }
  for (int y = 18; y < 24; ++y) {
    for (int x = 24; x < 62; ++x) {
      px[static_cast<size_t>(y) * w + x] = 0;
    }
  }
  for (int y = 26; y < 32; ++y) {
    for (int x = 44; x < 88; ++x) {
      px[static_cast<size_t>(y) * w + x] = 0;
    }
  }

  PipelineOptions options = BaseOptions();
  options.run_orientation_and_script = true;
  options.auto_dispatch_recognition_mode = true;
  options.enable_script_branch_fallback_compare = true;
  options.branch_fallback_min_quality_gain = 0.99f;
  options.branch_fallback_prefer_longer_text_on_tie = false;
  options.enable_branch_line_vote_reconcile = true;
  options.branch_line_vote_min_confidence_gain = -1.0f;
  options.branch_line_vote_min_quality_gain = -1.0f;
  options.branch_line_vote_max_lines = 64;
  options.enable_zone_aware_line_reconcile = false;

  PipelineResult out;
  const StatusCode st = Drs15Pipeline::Run(MakeView(px, w, h), options, &out);
  EXPECT_EQ(static_cast<int>(st), static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(out.has_orientation);
  EXPECT_EQ(static_cast<int>(out.orientation.script), 2);
  EXPECT_TRUE(!out.used_script_branch_fallback);
  EXPECT_TRUE(out.used_branch_line_reconcile);
  EXPECT_TRUE(!out.used_zone_aware_reconcile);
  EXPECT_TRUE(out.reconciled_line_count > 0);
  EXPECT_EQ(out.reconciled_zone_pairs, 0);
  EXPECT_TRUE(out.reconcile_conflict_count >= 0);
  EXPECT_TRUE(out.reconciled_branch_quality > 0.0f);
  return true;
}

bool TestPipelineWithEngineSession() {
  const int w = 64;
  const int h = 24;
  std::vector<uint8_t> px(w * h, 250);
  for (int y = 8; y < 16; ++y) {
    for (int x = 8; x < 14; ++x) {
      px[static_cast<size_t>(y) * w + x] = 0;
    }
    for (int x = 18; x < 24; ++x) {
      px[static_cast<size_t>(y) * w + x] = 0;
    }
  }

  Drs15EngineSession session;
  ResourceInitOptions init_options;
  init_options.resource_root = "/tmp/drs_resources";
  EXPECT_EQ(static_cast<int>(session.InitDrs(init_options)), static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(static_cast<int>(session.SetLanguages({25})), static_cast<int>(StatusCode::kOk));

  SegmentationParams seg;
  seg.min_blob_area = 4;
  seg.min_blob_height = 2;
  seg.max_line_gap_px = 12;
  seg.max_word_gap_px = 20;
  EXPECT_EQ(static_cast<int>(session.SetSegmentationParams(seg)), static_cast<int>(StatusCode::kOk));

  PipelineOptions options = BaseOptions();
  options.run_orientation_and_script = false;
  options.engine_session = &session;
  options.use_engine_session = true;

  PipelineResult out;
  const StatusCode st = Drs15Pipeline::Run(MakeView(px, w, h), options, &out);
  EXPECT_EQ(static_cast<int>(st), static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(out.used_engine_session);
  EXPECT_TRUE(!out.has_postprocess_stats);
  EXPECT_EQ(static_cast<int>(out.effective_recognition_mode), static_cast<int>(RecognitionMode::kBestAccuracy));
  EXPECT_TRUE(out.engine_reset_generation > 0);
  EXPECT_TRUE(out.engine_retained_blob_count > 0);
  EXPECT_TRUE(out.engine_retained_line_count > 0);

  PipelineResult out2;
  const StatusCode st2 = Drs15Pipeline::Run(MakeView(px, w, h), options, &out2);
  EXPECT_EQ(static_cast<int>(st2), static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(out2.engine_reset_generation > out.engine_reset_generation);
  return true;
}

bool TestPipelineAutolangPartialOcrPath() {
  const int w = 68;
  const int h = 28;
  std::vector<uint8_t> px(w * h, 250);
  for (int y = 8; y < 18; ++y) {
    for (int x = 10; x < 16; ++x) {
      px[static_cast<size_t>(y) * w + x] = 0;
    }
  }

  bool best_hook_called = false;
  PipelineOptions options = BaseOptions();
  options.run_orientation_and_script = true;
  options.auto_dispatch_recognition_mode = false;
  options.run_autolang_partial_ocr = true;
  options.recognition_options.enable_autolang_partial_ocr = true;
  options.recognition_options.autolang_partial_min_line_confidence = 0.99f;
  options.recognition_options.blob_recognizer = [](const auto&, const auto&) { return std::string("a"); };
  options.recognition_options.best_accuracy_hook = [&best_hook_called](auto* io_result) {
    best_hook_called = true;
    if (io_result == nullptr || io_result->zones.empty() || io_result->zones[0].lines.empty() ||
        io_result->zones[0].lines[0].words.empty()) {
      return;
    }
    io_result->zones[0].lines[0].words[0].text = "lifted";
  };

  PipelineResult out;
  const StatusCode st = Drs15Pipeline::Run(MakeView(px, w, h), options, &out);
  EXPECT_EQ(static_cast<int>(st), static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(out.has_orientation);
  EXPECT_EQ(static_cast<int>(out.effective_recognition_mode), static_cast<int>(RecognitionMode::kStandard));
  EXPECT_TRUE(best_hook_called);
  EXPECT_TRUE(out.plain_text.find("lifted") != std::string::npos);
  return true;
}

}  // namespace

int main() {
  if (!TestPipelineStandardNoOrientation()) {
    return 1;
  }
  if (!TestPipelineDispatchArabic()) {
    return 1;
  }
  if (!TestPipelineDispatchAsian()) {
    return 1;
  }
  if (!TestPipelineWithEngineSession()) {
    return 1;
  }
  if (!TestPipelineAutolangPartialOcrPath()) {
    return 1;
  }
  if (!TestPipelineBranchFallbackToggle()) {
    return 1;
  }
  if (!TestPipelineBranchLineVoteReconcile()) {
    return 1;
  }
  if (!TestPipelineBranchLineVoteReconcileGlobalFallbackMode()) {
    return 1;
  }
  std::cout << "All DRS15 pipeline tests passed.\n";
  return 0;
}
