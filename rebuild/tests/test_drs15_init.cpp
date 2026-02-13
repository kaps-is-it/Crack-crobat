#include "ocr/core/init/drs15_init.h"

#include <cstdlib>
#include <filesystem>
#include <fstream>
#include <iostream>
#include <string>
#include <unistd.h>
#include <vector>

namespace {

using ocr::core::init::Drs15EngineSession;
using ocr::core::init::ResourceInitOptions;
using ocr::core::init::SegmentationParams;
using ocr::core::init::SegmentationProfile;
using ocr::core::preprocess::StatusCode;
using ocr::core::recognition::RecognitionMode;
using ocr::core::recognition::RecognitionOptions;
using ocr::core::recognition::RecognitionResult;
using ocr::core::recognition::Zone;
using ocr::core::recognition::Line;
using ocr::core::recognition::Word;
using ocr::core::recognition::Blob;
using ocr::core::resources::FontSet;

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

std::string MakeTempDir() {
  std::string templ = "/tmp/ocr_init_res_XXXXXX";
  std::vector<char> buf(templ.begin(), templ.end());
  buf.push_back('\0');
  char* dir = mkdtemp(buf.data());
  if (dir == nullptr) {
    return {};
  }
  return std::string(dir);
}

void WriteFile(const std::string& root, const std::string& name) {
  std::ofstream out(std::filesystem::path(root) / name, std::ios::binary);
  out << "x";
}

bool TestInitAndSegmentationScaling() {
  Drs15EngineSession session;
  ResourceInitOptions init_options;
  init_options.resource_root = "/tmp/drs_resources";

  EXPECT_EQ(static_cast<int>(session.InitDrs(init_options)), static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(session.initialized());
  EXPECT_TRUE(!session.resource_state().resource_root.empty());
  EXPECT_EQ(
      session.IsOcrExtensionReady("OCR"),
      session.resource_state().ocr_environment_ready);

  SegmentationProfile profile;
  profile.estimated_dpi = 600;
  profile.arabic_layout_hint = true;
  EXPECT_EQ(
      static_cast<int>(session.SetSegmentationFromProfile(profile)),
      static_cast<int>(StatusCode::kOk));

  const SegmentationParams& seg = session.segmentation();
  EXPECT_TRUE(seg.min_blob_area >= 8);
  EXPECT_TRUE(seg.max_word_gap_px >= 96);
  return true;
}

bool TestLanguageRouting() {
  Drs15EngineSession session;
  ResourceInitOptions init_options;
  init_options.resource_root = "/tmp/drs_resources";
  EXPECT_EQ(static_cast<int>(session.InitDrs(init_options)), static_cast<int>(StatusCode::kOk));

  EXPECT_EQ(static_cast<int>(session.SetLanguages({25})), static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(session.PreferredRecognitionMode()),
      static_cast<int>(RecognitionMode::kBestAccuracy));

  EXPECT_EQ(static_cast<int>(session.SetLanguages({52})), static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(session.PreferredRecognitionMode()),
      static_cast<int>(RecognitionMode::kHqOcrPostprocess));
  return true;
}

bool TestApplyResetAndRegisterArtifacts() {
  Drs15EngineSession session;
  ResourceInitOptions init_options;
  init_options.resource_root = "/tmp/drs_resources";
  EXPECT_EQ(static_cast<int>(session.InitDrs(init_options)), static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(static_cast<int>(session.SetLanguages({9})), static_cast<int>(StatusCode::kOk));

  SegmentationParams seg;
  seg.min_blob_area = 9;
  seg.min_blob_height = 3;
  seg.max_line_gap_px = 15;
  seg.max_word_gap_px = 30;
  EXPECT_EQ(static_cast<int>(session.SetSegmentationParams(seg)), static_cast<int>(StatusCode::kOk));

  RecognitionOptions base;
  base.mode = RecognitionMode::kStandard;
  const RecognitionOptions effective = session.ApplyToRecognitionOptions(base);
  EXPECT_EQ(effective.min_blob_area, 9);
  EXPECT_EQ(effective.min_blob_height, 3);
  EXPECT_EQ(effective.max_line_gap_px, 15);
  EXPECT_EQ(effective.max_word_gap_px, 30);
  EXPECT_EQ(static_cast<int>(effective.mode), static_cast<int>(RecognitionMode::kStandard));

  session.ResetEntries();
  EXPECT_EQ(session.reset_generation(), 1u);
  EXPECT_EQ(session.retained_blob_count(), 0);
  EXPECT_EQ(session.retained_line_count(), 0);

  RecognitionResult result;
  Zone zone;
  Line line;
  Word word;
  word.blobs.push_back(Blob{});
  word.blobs.push_back(Blob{});
  line.words.push_back(word);
  zone.lines.push_back(line);
  result.zones.push_back(zone);

  session.RegisterRecognitionArtifacts(result);
  EXPECT_EQ(session.retained_blob_count(), 2);
  EXPECT_EQ(session.retained_line_count(), 1);
  EXPECT_TRUE(session.has_layout_entries());
  return true;
}

bool TestAlphabetEnvironmentSessionPath() {
  const std::string root = MakeTempDir();
  EXPECT_TRUE(!root.empty());
  WriteFile(root, "libidrsocr15.dylib");
  WriteFile(root, "autolang.ocr");
  WriteFile(root, "latin.ocr");
  WriteFile(root, "alphabet_orientation_engine.bin");

  Drs15EngineSession session;
  ResourceInitOptions init_options;
  init_options.resource_root = root;
  init_options.strict_resource_validation = true;
  init_options.preload_alphabet_environment = false;
  EXPECT_EQ(static_cast<int>(session.InitDrs(init_options)), static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(!session.IsAlphabetEnvironmentReady());
  EXPECT_EQ(
      static_cast<int>(session.LoadAlphabetEnvironment(FontSet::kDefault)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(session.IsAlphabetEnvironmentReady());
  std::filesystem::remove_all(root);
  return true;
}

bool TestThreadpoolCloneAndRelease() {
  const std::string root = MakeTempDir();
  EXPECT_TRUE(!root.empty());
  WriteFile(root, "libidrsocr15.dylib");
  WriteFile(root, "hqocr.engine");

  Drs15EngineSession session;
  ResourceInitOptions init_options;
  init_options.resource_root = root;
  init_options.load_hqocr = true;
  EXPECT_EQ(static_cast<int>(session.InitDrs(init_options)), static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(session.InitializeThreadpoolAndCloneEngine(6, true)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(session.cloned_worker_count(), 6);
  EXPECT_TRUE(session.hqocr_engine_cloned());
  session.ReleaseHqOcrEngine();
  EXPECT_TRUE(!session.hqocr_engine_cloned());
  EXPECT_EQ(
      static_cast<int>(session.InitializeThreadpoolAndCloneEngine(0, true)),
      static_cast<int>(StatusCode::kInvalidArgument));
  std::filesystem::remove_all(root);
  return true;
}

bool TestAsianLanguageApiAndLookup() {
  Drs15EngineSession session;
  ResourceInitOptions init_options;
  init_options.resource_root = "/tmp/drs_resources";
  init_options.enable_asian_environment = true;
  EXPECT_EQ(static_cast<int>(session.InitDrs(init_options)), static_cast<int>(StatusCode::kOk));

  EXPECT_EQ(static_cast<int>(session.SetLanguages({52, 53, 9})), static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(session.AsianOcrNbLanguages(), 2);

  int language_id = 0;
  EXPECT_EQ(
      static_cast<int>(session.AsianOcrGetNthLanguage(0, &language_id)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(language_id == 52 || language_id == 53);
  EXPECT_EQ(
      static_cast<int>(session.AsianOcrGetNthLanguage(5, &language_id)),
      static_cast<int>(StatusCode::kInvalidArgument));

  EXPECT_EQ(session.GetLanguageFromName("English"), 9);
  EXPECT_EQ(session.GetLanguageFromName("zh_cn"), 52);
  EXPECT_EQ(session.GetLanguageFromName("arabic"), 25);
  EXPECT_EQ(session.GetLanguageFromName("unknown_lang"), 0);
  return true;
}

bool TestDetectLanguageSummaryV2() {
  Drs15EngineSession session;
  ResourceInitOptions init_options;
  init_options.resource_root = "/tmp/drs_resources";
  EXPECT_EQ(static_cast<int>(session.InitDrs(init_options)), static_cast<int>(StatusCode::kOk));

  RecognitionResult latin_result;
  latin_result.utf8_text = "hello world";
  auto latin = session.DetectLanguageSummaryV2(latin_result);
  EXPECT_EQ(latin.dominant_language_id, 9);
  EXPECT_TRUE(latin.latin_score > 0);

  EXPECT_EQ(static_cast<int>(session.SetLanguages({25})), static_cast<int>(StatusCode::kOk));
  RecognitionResult arabic_result;
  arabic_result.utf8_text = std::string("\xD9\x85\xD8\xB1\xD8\xAD\xD8\xA8\xD8\xA7");
  auto arabic = session.DetectLanguageSummaryV2(arabic_result);
  EXPECT_EQ(arabic.dominant_language_id, 25);
  EXPECT_TRUE(arabic.arabic_score > 0);

  EXPECT_EQ(static_cast<int>(session.SetLanguages({52})), static_cast<int>(StatusCode::kOk));
  RecognitionResult asian_result;
  asian_result.utf8_text = std::string("\xE6\xBC\xA2\xE5\xAD\x97");
  auto asian = session.DetectLanguageSummaryV2(asian_result);
  EXPECT_EQ(asian.dominant_language_id, 52);
  EXPECT_TRUE(asian.asian_score > 0);
  return true;
}

bool TestFontIndexesAndResourcePaths() {
  const std::string root = MakeTempDir();
  EXPECT_TRUE(!root.empty());
  WriteFile(root, "libidrsocr15.dylib");
  WriteFile(root, "autolang.ocr");
  WriteFile(root, "latin.ocr");
  WriteFile(root, "alphabet_orientation_engine.bin");
  WriteFile(root, "hqocr.engine");
  WriteFile(root, "asian.ocr");

  Drs15EngineSession session;
  ResourceInitOptions init_options;
  init_options.resource_root = root;
  EXPECT_EQ(static_cast<int>(session.InitDrs(init_options)), static_cast<int>(StatusCode::kOk));

  const std::vector<int> latin_fonts = session.FontIndexesForLanguage("en-us");
  EXPECT_TRUE(latin_fonts.size() >= 4u);
  EXPECT_EQ(latin_fonts[0], 0);

  const std::vector<int> arabic_fonts = session.FontIndexesForLanguage("arabic");
  EXPECT_EQ(arabic_fonts.size(), 3u);
  EXPECT_EQ(arabic_fonts[0], 20);

  const std::vector<int> asian_fonts = session.FontIndexesForLanguage("zh_cn");
  EXPECT_EQ(asian_fonts.size(), 4u);
  EXPECT_EQ(asian_fonts[0], 30);

  const std::vector<int> hebrew_fonts = session.FontIndexesForLanguage("he");
  EXPECT_EQ(hebrew_fonts.size(), 2u);
  EXPECT_EQ(hebrew_fonts[0], 23);

  const std::vector<int> unknown_fonts = session.FontIndexesForLanguage("unknown");
  EXPECT_EQ(unknown_fonts.size(), 2u);
  EXPECT_EQ(unknown_fonts[0], 0);

  EXPECT_TRUE(
      session.GetOcrResourcePath("autolang").find("autolang.ocr") != std::string::npos);
  EXPECT_TRUE(
      session.GetOcrResourcePath("latin").find("latin.ocr") != std::string::npos);
  EXPECT_TRUE(
      session.GetOcrResourcePath("orientation").find("alphabet_orientation_engine.bin") != std::string::npos);
  EXPECT_TRUE(
      session.GetOcrResourcePath("hqocr").find("hqocr.engine") != std::string::npos);
  EXPECT_TRUE(
      session.GetOcrResourcePath("asian").find("asian.ocr") != std::string::npos);
  EXPECT_TRUE(
      session.GetOcrResourcePath("engine").find("libidrsocr15.dylib") != std::string::npos);

  std::filesystem::remove_all(root);
  return true;
}

}  // namespace

int main() {
  if (!TestInitAndSegmentationScaling()) {
    return 1;
  }
  if (!TestLanguageRouting()) {
    return 1;
  }
  if (!TestApplyResetAndRegisterArtifacts()) {
    return 1;
  }
  if (!TestAlphabetEnvironmentSessionPath()) {
    return 1;
  }
  if (!TestThreadpoolCloneAndRelease()) {
    return 1;
  }
  if (!TestAsianLanguageApiAndLookup()) {
    return 1;
  }
  if (!TestDetectLanguageSummaryV2()) {
    return 1;
  }
  if (!TestFontIndexesAndResourcePaths()) {
    return 1;
  }
  std::cout << "All DRS15 init tests passed.\n";
  return 0;
}
