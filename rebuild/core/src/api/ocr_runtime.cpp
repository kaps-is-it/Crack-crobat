#include "ocr/core/api/ocr_runtime.h"

#include <algorithm>
#include <cctype>
#include <unordered_map>
#include <utility>

namespace ocr::core::api {
namespace {

std::string LowerAscii(std::string value) {
  std::transform(value.begin(), value.end(), value.begin(), [](unsigned char ch) {
    return static_cast<char>(std::tolower(ch));
  });
  return value;
}

}  // namespace

OcrRuntime::OcrRuntime() = default;

OcrRuntime::OcrRuntime(std::vector<OcrEngineSpec> engine_specs)
    : ocr_session_(std::move(engine_specs)) {}

preprocess::StatusCode OcrRuntime::Initialize(const OcrRuntimeConfig& config) {
  const preprocess::StatusCode close_status = Close();
  if (close_status != preprocess::StatusCode::kOk) {
    return close_status;
  }

  config_ = config;
  const std::string requested_language = config_.language.empty() ? "en" : config_.language;

  const preprocess::StatusCode init_status =
      ocr_session_.InitializeOcrEngine(requested_language.c_str(), config_.engine_mask);
  if (init_status != preprocess::StatusCode::kOk) {
    return init_status;
  }

  if (config_.enforce_language_support &&
      !ocr_session_.IsOcrLanguageSupported(requested_language.c_str())) {
    Close();
    return preprocess::StatusCode::kInvalidArgument;
  }

  if (config_.use_engine_session) {
    const preprocess::StatusCode drs_init = engine_session_.InitDrs(config_.resource_options);
    if (drs_init != preprocess::StatusCode::kOk) {
      Close();
      return drs_init;
    }

    std::vector<int> language_ids;
    const int named_language_id = engine_session_.GetLanguageFromName(requested_language);
    if (named_language_id > 0) {
      language_ids.push_back(named_language_id);
    }
    if (language_ids.empty()) {
      language_ids = LanguageCodeToIds(requested_language);
    }
    if (!language_ids.empty()) {
      const preprocess::StatusCode set_lang_status = engine_session_.SetLanguages(language_ids);
      if (set_lang_status != preprocess::StatusCode::kOk) {
        Close();
        return set_lang_status;
      }
    }
  }

  initialized_ = true;
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::ProcessImage(
    const preprocess::ImageView& image,
    OcrRuntimeResult* out_result) {
  if (!initialized_ || out_result == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  pipeline::PipelineOptions pipeline_options = config_.pipeline_options;
  if (config_.use_engine_session) {
    pipeline_options.engine_session = &engine_session_;
    pipeline_options.use_engine_session = true;
  } else {
    pipeline_options.engine_session = nullptr;
    pipeline_options.use_engine_session = false;
  }

  pipeline::PipelineResult pipe_result;
  const preprocess::StatusCode pipe_status =
      pipeline::Drs15Pipeline::Run(image, pipeline_options, &pipe_result);
  if (pipe_status != preprocess::StatusCode::kOk) {
    return pipe_status;
  }

  OcrRuntimeResult result;
  result.pipeline_result = std::move(pipe_result);
  result.active_engine = ocr_session_.GetActiveOcrEngine();
  (void)ocr_session_.GetOcrLangs(&result.available_languages);
  if (config_.use_engine_session) {
    result.language_summary = engine_session_.DetectLanguageSummaryV2(result.pipeline_result.recognition);
    result.has_language_summary = true;
  }
  result.diagnostics = ocr_session_.logs();
  *out_result = std::move(result);
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::Close() {
  ocr_session_.CloseOcrSession();
  initialized_ = false;
  return preprocess::StatusCode::kOk;
}

std::vector<int> OcrRuntime::LanguageCodeToIds(const std::string& language_code) {
  static const std::unordered_map<std::string, std::vector<int>> kMap = {
      {"en", {9}},
      {"en-us", {9}},
      {"fr", {12}},
      {"de", {7}},
      {"es", {15}},
      {"pt", {29}},
      {"it", {17}},
      {"ar", {25}},
      {"ar-sa", {25}},
      {"fa", {26}},
      {"ur", {28}},
      {"he", {24}},
      {"ja", {50}},
      {"ko", {51}},
      {"zh", {52}},
      {"zh-cn", {52}},
      {"zh-tw", {53}},
  };

  const std::string key = LowerAscii(language_code);
  const auto it = kMap.find(key);
  if (it != kMap.end()) {
    return it->second;
  }
  return {};
}

}  // namespace ocr::core::api
