#include "ocr/core/init/drs15_init.h"
#include "ocr/core/pipeline/drs15_pipeline.h"

#include <cstdio>
#include <iostream>
#include <string>
#include <vector>

namespace {

using ocr::core::pipeline::Drs15Pipeline;
using ocr::core::pipeline::PipelineOptions;
using ocr::core::pipeline::PipelineAuditBundle;
using ocr::core::pipeline::PipelineAuditBundleCompareReport;
using ocr::core::pipeline::PipelineAuditBundleValidationReport;
using ocr::core::pipeline::PipelineResult;
using ocr::core::pipeline::PipelineResultSnapshot;
using ocr::core::pipeline::PipelineSnapshotDiff;
using ocr::core::pipeline::PipelineSnapshotValidationReport;
using ocr::core::init::Drs15EngineSession;
using ocr::core::init::ResourceInitOptions;
using ocr::core::init::SegmentationParams;
using ocr::core::preprocess::ForegroundPolarity;
using ocr::core::preprocess::ImageView;
using ocr::core::preprocess::PixelFormat;
using ocr::core::preprocess::StatusCode;
using ocr::core::recognition::RecognitionMode;
using ocr::core::output::OutputProfile;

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
  options.recognition_options.enable_sg_blob_quality_analysis = false;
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

bool TestPipelineTracePropagation() {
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
  options.include_pipeline_trace = true;
  options.include_pipeline_stage_counters = true;
  options.include_pipeline_branch_trace = true;
  options.max_pipeline_trace_events = 16;
  options.output_options.pretty_json = false;

  PipelineResult out;
  const StatusCode st = Drs15Pipeline::Run(MakeView(px, w, h), options, &out);
  EXPECT_EQ(static_cast<int>(st), static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(out.has_pipeline_trace);
  EXPECT_TRUE(!out.pipeline_trace.empty());
  EXPECT_TRUE(out.pipeline_route.find("preprocess") != std::string::npos);
  EXPECT_TRUE(out.pipeline_route.find("output") != std::string::npos);
  EXPECT_TRUE(out.used_autolang_partial_ocr);
  EXPECT_TRUE(out.json.find("\"pipeline_trace\":{") != std::string::npos);
  EXPECT_TRUE(out.json.find("\"stage_events\":[") != std::string::npos);
  EXPECT_TRUE(out.json.find("\"used_autolang_partial_ocr\":true") != std::string::npos);
  return true;
}

bool TestPipelineTraceIncludesZoneTypeCounters() {
  const int w = 128;
  const int h = 52;
  std::vector<uint8_t> px(w * h, 250);
  for (int row = 0; row < 3; ++row) {
    const int y0 = 8 + row * 14;
    for (int y = y0; y < y0 + 8; ++y) {
      for (int x = 8; x < 14; ++x) {
        px[static_cast<size_t>(y) * w + x] = 0;
      }
      for (int x = 44; x < 50; ++x) {
        px[static_cast<size_t>(y) * w + x] = 0;
      }
      for (int x = 84; x < 90; ++x) {
        px[static_cast<size_t>(y) * w + x] = 0;
      }
    }
  }

  PipelineOptions options = BaseOptions();
  options.run_orientation_and_script = false;
  options.include_pipeline_trace = true;
  options.include_pipeline_stage_counters = true;
  options.output_options.pretty_json = false;
  options.recognition_options.max_word_gap_px = 8;
  options.recognition_options.table_zone_min_lines = 2;
  options.recognition_options.table_zone_min_columns = 2;
  options.recognition_options.table_zone_min_numeric_ratio = 0.0f;
  options.recognition_options.table_zone_min_signification = 0.0f;
  options.recognition_options.force_table_zone_type_on_detection = true;
  options.recognition_options.blob_recognizer = [](const auto&, const auto&) {
    return std::string("12");
  };

  PipelineResult out;
  const StatusCode st = Drs15Pipeline::Run(MakeView(px, w, h), options, &out);
  EXPECT_EQ(static_cast<int>(st), static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(out.has_pipeline_trace);
  EXPECT_TRUE(!out.pipeline_trace.empty());
  EXPECT_TRUE(out.json.find("\"table_zones\":") != std::string::npos);
  EXPECT_TRUE(out.json.find("\"table_candidates\":") != std::string::npos);
  EXPECT_TRUE(!out.recognition.zones.empty());
  EXPECT_EQ(
      static_cast<int>(out.recognition.zones[0].zone_type),
      static_cast<int>(ocr::core::recognition::ZoneType::kTable));
  return true;
}

bool TestPipelineSnapshotExportReadRoundtrip() {
  const int w = 76;
  const int h = 30;
  std::vector<uint8_t> px(w * h, 248);
  for (int y = 8; y < 18; ++y) {
    for (int x = 8; x < 14; ++x) {
      px[static_cast<size_t>(y) * w + x] = 0;
    }
    for (int x = 20; x < 26; ++x) {
      px[static_cast<size_t>(y) * w + x] = 0;
    }
  }

  PipelineOptions options = BaseOptions();
  options.run_orientation_and_script = false;
  options.include_pipeline_trace = true;
  options.output_options.pretty_json = false;

  PipelineResult out;
  const StatusCode st = Drs15Pipeline::Run(MakeView(px, w, h), options, &out);
  EXPECT_EQ(static_cast<int>(st), static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(out.recognition.total_lines > 0);

  PipelineResultSnapshot snapshot;
  EXPECT_EQ(
      static_cast<int>(Drs15Pipeline::ExportSnapshot(out, &snapshot)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(!snapshot.recognition_zones.empty());
  EXPECT_TRUE(snapshot.recognition_total_lines > 0);
  EXPECT_TRUE(snapshot.recognition_total_words > 0);
  EXPECT_TRUE(!snapshot.recognition_text.empty());

  PipelineResult restored;
  EXPECT_EQ(
      static_cast<int>(Drs15Pipeline::ReadSnapshot(snapshot, &restored)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(restored.recognition.total_lines, out.recognition.total_lines);
  EXPECT_EQ(restored.recognition.total_words, out.recognition.total_words);
  EXPECT_TRUE(restored.plain_text == out.plain_text);
  EXPECT_TRUE(restored.json.find("\"zones\"") != std::string::npos);
  return true;
}

bool TestPipelineSnapshotValidateNormalizesMalformedSnapshot() {
  PipelineResultSnapshot snapshot;
  snapshot.reconciled_line_count = -4;
  snapshot.reconciled_zone_pairs = -3;
  snapshot.reconcile_conflict_count = -2;
  snapshot.primary_branch_quality = 1.4f;
  snapshot.fallback_branch_quality = -0.5f;
  snapshot.reconciled_branch_quality = 1.8f;
  snapshot.recognition_total_lines = -3;
  snapshot.recognition_total_words = -2;
  snapshot.recognition_total_blobs = -1;

  ocr::core::pipeline::PipelineStageTrace malformed_event;
  malformed_event.stage = "";
  malformed_event.status = static_cast<StatusCode>(77);
  malformed_event.zones = -1;
  malformed_event.text_zones = -1;
  malformed_event.table_zones = -1;
  malformed_event.image_zones = -1;
  malformed_event.table_candidates = -1;
  malformed_event.lines = -1;
  malformed_event.words = -1;
  malformed_event.blobs = -1;
  malformed_event.quality = -0.4f;
  snapshot.pipeline_trace.push_back(malformed_event);

  ocr::core::recognition::BridgeZoneRecord malformed_zone;
  malformed_zone.bbox = ocr::core::recognition::Rect{40, 18, -20, -10};
  ocr::core::recognition::BridgeLineRecord line;
  line.bbox = ocr::core::recognition::Rect{42, 20, -16, -8};
  line.line_id = -5;
  line.confidence = 1.4f;
  ocr::core::recognition::BridgeWordRecord word;
  word.bbox = ocr::core::recognition::Rect{44, 21, -8, -8};
  word.confidence = -0.4f;
  ocr::core::recognition::BridgeBlobRecord blob;
  blob.bbox = ocr::core::recognition::Rect{45, 22, -6, -8};
  blob.area = -6;
  blob.text = "";
  blob.confidence = 1.3f;
  word.blobs.push_back(blob);
  line.words.push_back(word);
  malformed_zone.lines.push_back(line);
  snapshot.recognition_zones.push_back(malformed_zone);

  PipelineSnapshotValidationReport report;
  EXPECT_EQ(
      static_cast<int>(Drs15Pipeline::ValidateSnapshot(&snapshot, &report)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(report.ok);
  EXPECT_TRUE(report.fixed_stage_events > 0);
  EXPECT_TRUE(snapshot.reconciled_line_count >= 0);
  EXPECT_TRUE(snapshot.reconciled_zone_pairs >= 0);
  EXPECT_TRUE(snapshot.reconcile_conflict_count >= 0);
  EXPECT_TRUE(snapshot.primary_branch_quality >= 0.0f);
  EXPECT_TRUE(snapshot.primary_branch_quality <= 1.0f);
  EXPECT_TRUE(snapshot.recognition_total_lines > 0);
  EXPECT_TRUE(snapshot.recognition_total_words > 0);
  EXPECT_TRUE(snapshot.recognition_total_blobs > 0);

  PipelineResult restored;
  EXPECT_EQ(
      static_cast<int>(Drs15Pipeline::ReadSnapshot(snapshot, &restored)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(restored.recognition.total_lines > 0);
  EXPECT_TRUE(restored.recognition.total_words > 0);
  EXPECT_TRUE(restored.recognition.total_blobs > 0);
  return true;
}

bool TestPipelineSnapshotCompareAndReplayApis() {
  const int w = 72;
  const int h = 28;
  std::vector<uint8_t> px(w * h, 250);
  for (int y = 8; y < 18; ++y) {
    for (int x = 10; x < 16; ++x) {
      px[static_cast<size_t>(y) * w + x] = 0;
    }
    for (int x = 22; x < 28; ++x) {
      px[static_cast<size_t>(y) * w + x] = 0;
    }
  }

  PipelineOptions options = BaseOptions();
  options.run_orientation_and_script = false;
  options.include_pipeline_trace = true;
  options.output_options.pretty_json = false;

  PipelineResult result;
  EXPECT_EQ(
      static_cast<int>(Drs15Pipeline::Run(MakeView(px, w, h), options, &result)),
      static_cast<int>(StatusCode::kOk));

  PipelineResultSnapshot snapshot;
  EXPECT_EQ(
      static_cast<int>(Drs15Pipeline::ExportSnapshot(result, &snapshot)),
      static_cast<int>(StatusCode::kOk));

  PipelineSnapshotDiff diff;
  EXPECT_EQ(
      static_cast<int>(Drs15Pipeline::CompareSnapshotToResult(snapshot, result, &diff)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(diff.equivalent);
  EXPECT_EQ(diff.field_mismatches, 0);
  EXPECT_TRUE(diff.summary.find("mismatches=0") != std::string::npos);
  EXPECT_TRUE(diff.recognition_equivalent);
  EXPECT_EQ(diff.recognition_field_mismatches, 0);

  PipelineResult replayed;
  PipelineSnapshotDiff replay_diff;
  EXPECT_EQ(
      static_cast<int>(Drs15Pipeline::ReplaySnapshot(snapshot, &replayed, &replay_diff)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(replayed.recognition.total_lines > 0);
  EXPECT_TRUE(replayed.plain_text == result.plain_text);
  EXPECT_TRUE(replay_diff.equivalent);

  snapshot.recognition_text += " drift";
  snapshot.recognition_total_lines += 1;
  if (!snapshot.recognition_zones.empty() &&
      !snapshot.recognition_zones[0].lines.empty() &&
      !snapshot.recognition_zones[0].lines[0].words.empty()) {
    snapshot.recognition_zones[0].lines[0].words[0].text = "drifted";
  }
  EXPECT_EQ(
      static_cast<int>(Drs15Pipeline::CompareSnapshotToResult(snapshot, result, &diff)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(!diff.equivalent);
  EXPECT_TRUE(diff.field_mismatches > 0);
  EXPECT_TRUE(diff.line_count_delta != 0);
  EXPECT_TRUE(diff.text_length_delta != 0);
  EXPECT_TRUE(!diff.recognition_equivalent);
  EXPECT_TRUE(diff.recognition_field_mismatches > 0);
  EXPECT_TRUE(!diff.recognition_summary.empty());
  return true;
}

bool TestPipelineAuditBundleExportApis() {
  const int w = 72;
  const int h = 30;
  std::vector<uint8_t> px(w * h, 250);
  for (int y = 8; y < 18; ++y) {
    for (int x = 10; x < 16; ++x) {
      px[static_cast<size_t>(y) * w + x] = 0;
    }
    for (int x = 22; x < 28; ++x) {
      px[static_cast<size_t>(y) * w + x] = 0;
    }
  }

  PipelineOptions options = BaseOptions();
  options.run_orientation_and_script = false;
  options.include_pipeline_trace = true;
  options.include_pipeline_postprocess_provenance = true;
  options.output_options.pretty_json = false;

  PipelineResult result;
  EXPECT_EQ(
      static_cast<int>(Drs15Pipeline::Run(MakeView(px, w, h), options, &result)),
      static_cast<int>(StatusCode::kOk));

  PipelineAuditBundle bundle;
  EXPECT_EQ(
      static_cast<int>(Drs15Pipeline::ExportAuditBundle(
          result,
          OutputProfile::kDebug,
          &bundle,
          &options.output_options,
          false,
          true,
          false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(bundle.has_pipeline_context);
  EXPECT_TRUE(bundle.output_artifacts.has_pipeline_context);
  EXPECT_TRUE(bundle.has_replay_diff);
  EXPECT_TRUE(bundle.output_artifacts.has_replay_diff);
  EXPECT_TRUE(bundle.output_artifacts.pipeline_context_json.find("\"route\"") != std::string::npos);
  EXPECT_TRUE(bundle.output_artifacts.replay_diff_json.find("\"available\":true") != std::string::npos);
  EXPECT_TRUE(!bundle.bundle_json.empty());
  EXPECT_TRUE(bundle.bundle_json.find("\"pipeline_context\"") != std::string::npos);

  PipelineAuditBundleValidationReport report;
  EXPECT_EQ(
      static_cast<int>(Drs15Pipeline::ValidateAuditBundle(&bundle, &report)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(report.ok);
  EXPECT_TRUE(!bundle.bundle_json.empty());

  ocr::core::output::OutputPipelineContext context;
  EXPECT_EQ(
      static_cast<int>(Drs15Pipeline::BuildOutputPipelineContext(result, &context)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(!context.route.empty());
  EXPECT_TRUE(!context.stage_events.empty());

  PipelineResultSnapshot snapshot;
  EXPECT_EQ(
      static_cast<int>(Drs15Pipeline::ExportSnapshot(result, &snapshot)),
      static_cast<int>(StatusCode::kOk));
  PipelineSnapshotDiff diff;
  EXPECT_EQ(
      static_cast<int>(Drs15Pipeline::CompareSnapshotToResult(snapshot, result, &diff)),
      static_cast<int>(StatusCode::kOk));
  ocr::core::output::OutputReplayDiffContext replay_context;
  EXPECT_EQ(
      static_cast<int>(Drs15Pipeline::BuildReplayDiffContext(diff, &replay_context)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(replay_context.available);
  EXPECT_TRUE(replay_context.equivalent);

  EXPECT_EQ(
      static_cast<int>(Drs15Pipeline::ExportAuditBundle(
          result,
          OutputProfile::kDebug,
          nullptr)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(Drs15Pipeline::BuildOutputPipelineContext(result, nullptr)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(Drs15Pipeline::BuildReplayDiffContext(diff, nullptr)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(Drs15Pipeline::ValidateAuditBundle(nullptr, &report)),
      static_cast<int>(StatusCode::kInvalidArgument));
  return true;
}

bool TestPipelineAuditBundleFromSnapshotApis() {
  const int w = 72;
  const int h = 30;
  std::vector<uint8_t> px(w * h, 250);
  for (int y = 8; y < 18; ++y) {
    for (int x = 10; x < 16; ++x) {
      px[static_cast<size_t>(y) * w + x] = 0;
    }
    for (int x = 22; x < 28; ++x) {
      px[static_cast<size_t>(y) * w + x] = 0;
    }
  }

  PipelineOptions options = BaseOptions();
  options.run_orientation_and_script = false;
  options.include_pipeline_trace = true;
  options.output_options.pretty_json = false;

  PipelineResult result;
  EXPECT_EQ(
      static_cast<int>(Drs15Pipeline::Run(MakeView(px, w, h), options, &result)),
      static_cast<int>(StatusCode::kOk));

  PipelineResultSnapshot snapshot;
  EXPECT_EQ(
      static_cast<int>(Drs15Pipeline::ExportSnapshot(result, &snapshot)),
      static_cast<int>(StatusCode::kOk));

  snapshot.recognition_text += " drift";
  snapshot.recognition_total_words += 1;
  if (!snapshot.recognition_zones.empty() &&
      !snapshot.recognition_zones[0].lines.empty() &&
      !snapshot.recognition_zones[0].lines[0].words.empty()) {
    snapshot.recognition_zones[0].lines[0].words[0].text = "drifted";
  }

  PipelineAuditBundle bundle;
  EXPECT_EQ(
      static_cast<int>(Drs15Pipeline::ExportAuditBundleFromSnapshot(
          snapshot,
          OutputProfile::kDebug,
          &bundle,
          &options.output_options,
          false,
          false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(bundle.has_pipeline_context);
  EXPECT_TRUE(bundle.has_replay_diff);
  EXPECT_TRUE(bundle.replay_diff.available);
  EXPECT_TRUE(bundle.replay_diff.equivalent);
  EXPECT_EQ(bundle.replay_diff.field_mismatches, 0);
  EXPECT_TRUE(bundle.output_artifacts.has_replay_diff);
  EXPECT_EQ(bundle.output_artifacts.replay_field_mismatches, 0);
  EXPECT_TRUE(bundle.output_artifacts.replay_diff_summary.find("mismatches=") != std::string::npos);
  EXPECT_TRUE(bundle.bundle_json.find("\"replay_diff\"") != std::string::npos);

  EXPECT_EQ(
      static_cast<int>(Drs15Pipeline::ExportAuditBundleFromSnapshot(
          snapshot,
          OutputProfile::kDebug,
          nullptr)),
      static_cast<int>(StatusCode::kInvalidArgument));
  return true;
}

bool TestPipelineAuditBundlePersistenceApis() {
  const int w = 72;
  const int h = 30;
  std::vector<uint8_t> px(w * h, 250);
  for (int y = 8; y < 18; ++y) {
    for (int x = 10; x < 16; ++x) {
      px[static_cast<size_t>(y) * w + x] = 0;
    }
    for (int x = 22; x < 28; ++x) {
      px[static_cast<size_t>(y) * w + x] = 0;
    }
  }

  PipelineOptions options = BaseOptions();
  options.run_orientation_and_script = false;
  options.include_pipeline_trace = true;
  options.output_options.pretty_json = false;

  PipelineResult result;
  EXPECT_EQ(
      static_cast<int>(Drs15Pipeline::Run(MakeView(px, w, h), options, &result)),
      static_cast<int>(StatusCode::kOk));

  PipelineAuditBundle bundle;
  EXPECT_EQ(
      static_cast<int>(Drs15Pipeline::ExportAuditBundle(
          result,
          OutputProfile::kDebug,
          &bundle,
          &options.output_options,
          false,
          true,
          false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(!bundle.bundle_json.empty());

  std::string payload;
  EXPECT_EQ(
      static_cast<int>(Drs15Pipeline::SerializeAuditBundle(bundle, &payload)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(payload.find("OCR_PIPELINE_AUDIT_BUNDLE_V1") != std::string::npos);

  PipelineAuditBundle restored;
  PipelineAuditBundleValidationReport validate_report;
  EXPECT_EQ(
      static_cast<int>(Drs15Pipeline::DeserializeAuditBundle(
          payload, &restored, &validate_report)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(validate_report.ok);
  EXPECT_TRUE(restored.has_pipeline_context);
  EXPECT_TRUE(restored.output_artifacts.has_pipeline_context);
  EXPECT_TRUE(!restored.output_artifacts.unified_audit_json.empty());

  PipelineAuditBundleCompareReport compare_report;
  EXPECT_EQ(
      static_cast<int>(Drs15Pipeline::CompareAuditBundles(
          bundle, restored, &compare_report)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(compare_report.equivalent);
  EXPECT_EQ(compare_report.mismatches, 0);

  const std::string file_path = "/tmp/ocr_pipeline_audit_bundle_test.txt";
  EXPECT_EQ(
      static_cast<int>(Drs15Pipeline::SaveAuditBundleToFile(bundle, file_path)),
      static_cast<int>(StatusCode::kOk));
  PipelineAuditBundle loaded;
  EXPECT_EQ(
      static_cast<int>(Drs15Pipeline::LoadAuditBundleFromFile(
          file_path, &loaded, &validate_report)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(validate_report.ok);
  EXPECT_EQ(
      static_cast<int>(Drs15Pipeline::CompareAuditBundles(
          bundle, loaded, &compare_report)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(compare_report.equivalent);
  std::remove(file_path.c_str());

  loaded.output_artifacts.plain_text += " drift";
  EXPECT_EQ(
      static_cast<int>(Drs15Pipeline::CompareAuditBundles(
          bundle, loaded, &compare_report)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(!compare_report.equivalent);
  EXPECT_TRUE(compare_report.mismatches > 0);

  EXPECT_EQ(
      static_cast<int>(Drs15Pipeline::SerializeAuditBundle(bundle, nullptr)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(Drs15Pipeline::DeserializeAuditBundle(payload, nullptr, &validate_report)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(Drs15Pipeline::SaveAuditBundleToFile(bundle, "")),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(Drs15Pipeline::LoadAuditBundleFromFile(
          "", &loaded, &validate_report)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(Drs15Pipeline::CompareAuditBundles(bundle, loaded, nullptr)),
      static_cast<int>(StatusCode::kInvalidArgument));
  return true;
}

bool TestPipelineTraceIncludesPostprocessProvenance() {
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
  options.include_pipeline_trace = true;
  options.include_pipeline_postprocess_provenance = true;
  options.output_options.pretty_json = false;

  PipelineResult out;
  const StatusCode st = Drs15Pipeline::Run(MakeView(px, w, h), options, &out);
  EXPECT_EQ(static_cast<int>(st), static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(out.has_postprocess_stats);
  EXPECT_TRUE(out.postprocess_applied);
  EXPECT_TRUE(out.has_postprocess_provenance);
  EXPECT_TRUE(out.postprocess_provenance_json.find("\"total_updates\":") != std::string::npos);
  EXPECT_TRUE(out.json.find("\"postprocess_provenance\":{") != std::string::npos);
  EXPECT_TRUE(out.json.find("\"updates_by_source\":{") != std::string::npos);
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
  if (!TestPipelineTracePropagation()) {
    return 1;
  }
  if (!TestPipelineTraceIncludesZoneTypeCounters()) {
    return 1;
  }
  if (!TestPipelineSnapshotExportReadRoundtrip()) {
    return 1;
  }
  if (!TestPipelineSnapshotValidateNormalizesMalformedSnapshot()) {
    return 1;
  }
  if (!TestPipelineSnapshotCompareAndReplayApis()) {
    return 1;
  }
  if (!TestPipelineAuditBundleExportApis()) {
    return 1;
  }
  if (!TestPipelineAuditBundleFromSnapshotApis()) {
    return 1;
  }
  if (!TestPipelineAuditBundlePersistenceApis()) {
    return 1;
  }
  if (!TestPipelineTraceIncludesPostprocessProvenance()) {
    return 1;
  }
  std::cout << "All DRS15 pipeline tests passed.\n";
  return 0;
}
