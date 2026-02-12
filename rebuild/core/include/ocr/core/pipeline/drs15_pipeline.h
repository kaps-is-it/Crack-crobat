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
