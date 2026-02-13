#pragma once

#include <string>

#include "ocr/core/init/drs15_init.h"
#include "ocr/core/orientation/drs15_orientation.h"
#include "ocr/core/output/drs15_output.h"
#include "ocr/core/postprocess/drs15_postprocess.h"
#include "ocr/core/preprocess/drs15_preprocess.h"
#include "ocr/core/recognition/drs15_recognition.h"

namespace ocr::core::pipeline {

struct PipelineOptions {
  preprocess::BinarizeOptions preprocess_options;
  orientation::ScriptOrientationOptions orientation_options;
  recognition::RecognitionOptions recognition_options;
  output::OutputOptions output_options;
  postprocess::PostprocessOptions postprocess_options;

  init::Drs15EngineSession* engine_session = nullptr;
  bool use_engine_session = true;
  bool reset_engine_entries_on_run = true;
  bool record_engine_entries_after_run = true;

  bool run_orientation_and_script = true;
  bool auto_dispatch_recognition_mode = true;
  bool run_autolang_partial_ocr = true;
  bool enable_script_branch_fallback_compare = true;
  float branch_fallback_min_quality_gain = 0.02f;
  bool branch_fallback_prefer_longer_text_on_tie = true;
  bool enable_branch_line_vote_reconcile = true;
  float branch_line_vote_min_confidence_gain = 0.01f;
  float branch_line_vote_min_quality_gain = 0.008f;
  int branch_line_vote_max_lines = 256;
  bool enable_zone_aware_line_reconcile = true;
  float zone_reconcile_min_zone_iou = 0.08f;
  float zone_reconcile_min_zone_vertical_overlap = 0.35f;
  float zone_reconcile_min_line_iou = 0.06f;
  float zone_reconcile_min_line_vertical_overlap = 0.45f;
  bool zone_reconcile_allow_global_fallback = true;
  int zone_reconcile_max_zone_pairs = 24;
  bool run_postprocess = true;
  bool run_postprocess_only_for_hqocr_mode = true;
};

struct PipelineResult {
  bool used_engine_session = false;
  uint64_t engine_reset_generation = 0;
  int engine_retained_blob_count = 0;
  int engine_retained_line_count = 0;

  bool has_orientation = false;
  orientation::ScriptOrientationResult orientation;
  bool used_script_branch_fallback = false;
  bool used_branch_line_reconcile = false;
  bool used_zone_aware_reconcile = false;
  int reconciled_line_count = 0;
  int reconciled_zone_pairs = 0;
  int reconcile_conflict_count = 0;
  float primary_branch_quality = 0.0f;
  float fallback_branch_quality = 0.0f;
  float reconciled_branch_quality = 0.0f;

  bool has_postprocess_stats = false;
  postprocess::PostprocessStats postprocess_stats;

  recognition::RecognitionMode effective_recognition_mode = recognition::RecognitionMode::kStandard;
  recognition::RecognitionResult recognition;

  std::string plain_text;
  std::string json;
};

class Drs15Pipeline {
 public:
  static preprocess::StatusCode Run(
      const preprocess::ImageView& input,
      const PipelineOptions& options,
      PipelineResult* out_result);
};

}  // namespace ocr::core::pipeline
