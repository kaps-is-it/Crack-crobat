#include "ocr/core/api/ocr_runtime.h"

#include <iostream>
#include <string>
#include <vector>

namespace {

using ocr::core::api::OcrEngineKind;
using ocr::core::api::OcrRuntime;
using ocr::core::api::OcrRuntimeConfig;
using ocr::core::api::OcrRuntimeResult;
using ocr::core::preprocess::ImageView;
using ocr::core::preprocess::PixelFormat;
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

ImageView MakeGrayView(const std::vector<uint8_t>& pixels, int width, int height) {
  return ImageView{
      pixels.data(),
      width,
      height,
      width,
      PixelFormat::kGray8,
  };
}

std::vector<uint8_t> MakeTestPage(int width, int height) {
  std::vector<uint8_t> pixels(static_cast<size_t>(width) * static_cast<size_t>(height), 250);
  for (int y = 8; y < 18; ++y) {
    for (int x = 8; x < 14; ++x) {
      pixels[static_cast<size_t>(y) * width + x] = 0;
    }
    for (int x = 18; x < 24; ++x) {
      pixels[static_cast<size_t>(y) * width + x] = 0;
    }
    for (int x = 40; x < 46; ++x) {
      pixels[static_cast<size_t>(y) * width + x] = 0;
    }
    for (int x = 50; x < 56; ++x) {
      pixels[static_cast<size_t>(y) * width + x] = 0;
    }
  }
  return pixels;
}

bool TestRuntimeRequiresInitialize() {
  OcrRuntime runtime;
  OcrRuntimeResult out;
  const std::vector<uint8_t> pixels = MakeTestPage(64, 28);
  EXPECT_EQ(
      static_cast<int>(runtime.ProcessImage(MakeGrayView(pixels, 64, 28), &out)),
      static_cast<int>(StatusCode::kInvalidArgument));
  return true;
}

bool TestRuntimeInitializeAndProcessNoSession() {
  OcrRuntime runtime;
  OcrRuntimeConfig cfg;
  cfg.language = "en";
  cfg.use_engine_session = false;
  cfg.pipeline_options.run_orientation_and_script = false;
  cfg.pipeline_options.preprocess_options.use_adaptive_threshold = false;
  cfg.pipeline_options.preprocess_options.global_threshold = 120;

  EXPECT_EQ(static_cast<int>(runtime.Initialize(cfg)), static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(runtime.initialized());

  const std::vector<uint8_t> pixels = MakeTestPage(64, 28);
  OcrRuntimeResult out;
  EXPECT_EQ(
      static_cast<int>(runtime.ProcessImage(MakeGrayView(pixels, 64, 28), &out)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(!out.pipeline_result.plain_text.empty());
  EXPECT_TRUE(out.active_engine != OcrEngineKind::kNone);
  EXPECT_TRUE(!out.available_languages.empty());
  EXPECT_TRUE(!out.diagnostics.empty());
  return true;
}

bool TestRuntimeInitializeAndProcessWithSession() {
  OcrRuntime runtime;
  OcrRuntimeConfig cfg;
  cfg.language = "ja";
  cfg.use_engine_session = true;
  cfg.resource_options.resource_root = "/tmp/drs_resources";
  cfg.resource_options.strict_resource_validation = false;
  cfg.pipeline_options.preprocess_options.use_adaptive_threshold = false;
  cfg.pipeline_options.preprocess_options.global_threshold = 120;

  EXPECT_EQ(static_cast<int>(runtime.Initialize(cfg)), static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(runtime.engine_session().initialized());

  const std::vector<uint8_t> pixels = MakeTestPage(72, 32);
  OcrRuntimeResult out;
  EXPECT_EQ(
      static_cast<int>(runtime.ProcessImage(MakeGrayView(pixels, 72, 32), &out)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(out.pipeline_result.used_engine_session);
  EXPECT_TRUE(out.pipeline_result.engine_reset_generation > 0);
  EXPECT_TRUE(out.has_language_summary);
  EXPECT_TRUE(out.language_summary.dominant_language_id > 0);
  EXPECT_TRUE(!out.language_summary.dominant_language_code.empty());
  return true;
}

bool TestRuntimeLanguageEnforcement() {
  OcrRuntime runtime;
  OcrRuntimeConfig cfg;
  cfg.language = "zz";
  cfg.enforce_language_support = true;
  EXPECT_EQ(
      static_cast<int>(runtime.Initialize(cfg)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_TRUE(!runtime.initialized());
  return true;
}

bool TestRuntimeClose() {
  OcrRuntime runtime;
  OcrRuntimeConfig cfg;
  cfg.language = "en";
  EXPECT_EQ(static_cast<int>(runtime.Initialize(cfg)), static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(runtime.initialized());
  EXPECT_EQ(static_cast<int>(runtime.Close()), static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(!runtime.initialized());
  return true;
}

}  // namespace

int main() {
  if (!TestRuntimeRequiresInitialize()) {
    return 1;
  }
  if (!TestRuntimeInitializeAndProcessNoSession()) {
    return 1;
  }
  if (!TestRuntimeInitializeAndProcessWithSession()) {
    return 1;
  }
  if (!TestRuntimeLanguageEnforcement()) {
    return 1;
  }
  if (!TestRuntimeClose()) {
    return 1;
  }
  std::cout << "All OCR runtime tests passed.\n";
  return 0;
}
