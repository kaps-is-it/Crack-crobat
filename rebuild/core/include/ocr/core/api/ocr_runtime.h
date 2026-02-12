#pragma once

#include <cstdint>
#include <string>
#include <vector>

#include "ocr/core/api/ocr_dylib_bridge.h"
#include "ocr/core/init/drs15_init.h"
#include "ocr/core/pipeline/drs15_pipeline.h"
#include "ocr/core/preprocess/drs15_preprocess.h"

namespace ocr::core::api {

struct OcrRuntimeConfig {
  std::string language = "en";
  uint32_t engine_mask = OcrEngineMask::kAll;
  bool enforce_language_support = false;
  bool use_engine_session = true;

  init::ResourceInitOptions resource_options;
  pipeline::PipelineOptions pipeline_options;
};

struct OcrRuntimeResult {
  pipeline::PipelineResult pipeline_result;
  OcrEngineKind active_engine = OcrEngineKind::kNone;
  std::vector<std::string> available_languages;
  bool has_language_summary = false;
  init::LanguageSummaryV2 language_summary;
  std::vector<std::string> diagnostics;
};

class OcrRuntime {
 public:
  OcrRuntime();
  explicit OcrRuntime(std::vector<OcrEngineSpec> engine_specs);

  preprocess::StatusCode Initialize(const OcrRuntimeConfig& config);
  preprocess::StatusCode ProcessImage(
      const preprocess::ImageView& image,
      OcrRuntimeResult* out_result);
  preprocess::StatusCode Close();

  bool initialized() const { return initialized_; }
  const OcrRuntimeConfig& config() const { return config_; }
  const init::Drs15EngineSession& engine_session() const { return engine_session_; }
  const OcrSessionBridge& ocr_session() const { return ocr_session_; }

 private:
  static std::vector<int> LanguageCodeToIds(const std::string& language_code);

  OcrRuntimeConfig config_;
  OcrSessionBridge ocr_session_;
  init::Drs15EngineSession engine_session_;
  bool initialized_ = false;
};

}  // namespace ocr::core::api
