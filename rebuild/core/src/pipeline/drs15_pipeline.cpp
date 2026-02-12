#include "ocr/core/pipeline/drs15_pipeline.h"

namespace ocr::core::pipeline {

namespace {

recognition::RecognitionMode DispatchModeFromScript(orientation::ScriptFamily script) {
  switch (script) {
    case orientation::ScriptFamily::kArabic:
      return recognition::RecognitionMode::kBestAccuracy;
    case orientation::ScriptFamily::kAsian:
      return recognition::RecognitionMode::kHqOcrPostprocess;
    case orientation::ScriptFamily::kLatin:
    case orientation::ScriptFamily::kUnknown:
      return recognition::RecognitionMode::kStandard;
  }
  return recognition::RecognitionMode::kStandard;
}

}  // namespace

preprocess::StatusCode Drs15Pipeline::Run(
    const preprocess::ImageView& input,
    const PipelineOptions& options,
    PipelineResult* out_result) {
  if (out_result == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  preprocess::BinarizeResult preprocessed;
  const preprocess::StatusCode pre_status =
      preprocess::Drs15Preprocessor::Binarize(input, options.preprocess_options, &preprocessed);
  if (pre_status != preprocess::StatusCode::kOk) {
    return pre_status;
  }

  PipelineResult result;
  recognition::RecognitionOptions recognition_options = options.recognition_options;
  result.effective_recognition_mode = recognition_options.mode;

  if (options.use_engine_session && options.engine_session != nullptr) {
    if (!options.engine_session->initialized()) {
      return preprocess::StatusCode::kInvalidArgument;
    }
    if (options.reset_engine_entries_on_run) {
      options.engine_session->ResetEntries();
    }
    recognition_options = options.engine_session->ApplyToRecognitionOptions(recognition_options);
    result.effective_recognition_mode = recognition_options.mode;
    result.used_engine_session = true;
    result.engine_reset_generation = options.engine_session->reset_generation();
  }

  if (options.run_orientation_and_script) {
    orientation::ScriptOrientationResult orientation_result;
    const preprocess::StatusCode orientation_status =
        orientation::Drs15ScriptOrientationDetector::RecognizeFromBinarized(
            preprocessed, options.orientation_options, &orientation_result);
    if (orientation_status != preprocess::StatusCode::kOk) {
      return orientation_status;
    }
    result.has_orientation = true;
    result.orientation = orientation_result;

    if (options.auto_dispatch_recognition_mode &&
        recognition_options.mode == recognition::RecognitionMode::kStandard) {
      recognition_options.mode = DispatchModeFromScript(orientation_result.script);
      result.effective_recognition_mode = recognition_options.mode;
    }
  }

  preprocess::StatusCode recog_status = preprocess::StatusCode::kInvalidArgument;
  if (options.auto_dispatch_recognition_mode &&
      result.has_orientation &&
      result.orientation.script == orientation::ScriptFamily::kArabic) {
    recog_status = recognition::Drs15Recognizer::RecognizeArabicRnn(
        preprocessed, recognition_options, &result.recognition);
  } else if (options.auto_dispatch_recognition_mode &&
             result.has_orientation &&
             result.orientation.script == orientation::ScriptFamily::kAsian) {
    recog_status = recognition::Drs15Recognizer::RecognizeAsian(
        preprocessed, recognition_options, &result.recognition);
  } else {
    const bool orientation_allows_autolang =
        !result.has_orientation ||
        !options.auto_dispatch_recognition_mode ||
        result.orientation.script == orientation::ScriptFamily::kLatin ||
        result.orientation.script == orientation::ScriptFamily::kUnknown;
    const bool run_autolang_partial =
        options.run_autolang_partial_ocr &&
        recognition_options.enable_autolang_partial_ocr &&
        orientation_allows_autolang;
    if (run_autolang_partial) {
      recog_status = recognition::Drs15Recognizer::RecognizeForAutolangWithPartialOcr(
          preprocessed, recognition_options, &result.recognition);
    } else {
      recog_status = recognition::Drs15Recognizer::Recognize(
          preprocessed, recognition_options, &result.recognition);
    }
  }
  if (recog_status != preprocess::StatusCode::kOk) {
    return recog_status;
  }

  const bool should_run_postprocess =
      options.run_postprocess &&
      (!options.run_postprocess_only_for_hqocr_mode ||
       result.effective_recognition_mode == recognition::RecognitionMode::kHqOcrPostprocess);
  if (should_run_postprocess) {
    postprocess::PostprocessStats post_stats;
    const preprocess::StatusCode post_status = postprocess::Drs15PostprocessWithHqOcr::Run(
        &result.recognition, options.postprocess_options, &post_stats);
    if (post_status != preprocess::StatusCode::kOk) {
      return post_status;
    }
    result.has_postprocess_stats = true;
    result.postprocess_stats = post_stats;
  }

  if (options.use_engine_session && options.engine_session != nullptr &&
      options.record_engine_entries_after_run) {
    options.engine_session->RegisterRecognitionArtifacts(result.recognition);
    result.engine_retained_blob_count = options.engine_session->retained_blob_count();
    result.engine_retained_line_count = options.engine_session->retained_line_count();
  }

  result.plain_text = output::Drs15OutputBuilder::ToPlainText(result.recognition);
  result.json = output::Drs15OutputBuilder::ToJson(result.recognition, options.output_options);
  *out_result = std::move(result);
  return preprocess::StatusCode::kOk;
}

}  // namespace ocr::core::pipeline
