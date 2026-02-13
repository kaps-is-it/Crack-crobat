#pragma once

#include <cstdint>
#include <string>
#include <vector>

#include "ocr/core/preprocess/drs15_preprocess.h"
#include "ocr/core/resources/drs15_resources.h"
#include "ocr/core/recognition/drs15_recognition.h"

namespace ocr::core::init {

// Practical resource + runtime knobs rebuilt from the DRS15 init cluster.
struct ResourceInitOptions {
  std::string resource_root;
  bool load_hqocr = true;
  bool enable_asian_environment = true;
  bool allow_inverted_text = false;
  bool strict_resource_validation = false;
  bool preload_alphabet_environment = true;
  resources::FontSet default_alphabet_font_set = resources::FontSet::kDefault;
};

// Derived from drs_set_param_segmentation-style scaling behavior.
struct SegmentationProfile {
  int estimated_dpi = 300;
  bool arabic_layout_hint = false;
  bool asian_layout_hint = false;
  bool prefer_dense_text_mode = false;
};

struct SegmentationParams {
  int min_blob_area = 4;
  int min_blob_height = 2;
  int max_line_gap_px = 12;
  int max_word_gap_px = 20;
};

struct LanguageSummaryV2 {
  int dominant_language_id = 0;
  std::string dominant_language_code;
  float confidence = 0.0f;
  int latin_score = 0;
  int arabic_score = 0;
  int asian_score = 0;
};

class Drs15EngineSession {
 public:
  preprocess::StatusCode InitDrs(const ResourceInitOptions& options);
  preprocess::StatusCode LoadAlphabetEnvironment(
      resources::FontSet font_set = resources::FontSet::kDefault);

  preprocess::StatusCode SetSegmentationFromProfile(const SegmentationProfile& profile);
  preprocess::StatusCode SetSegmentationParams(const SegmentationParams& params);

  preprocess::StatusCode SetLanguages(const std::vector<int>& language_ids);
  bool IsLanguageSet(int language_id) const;
  int GetLanguageFromName(const std::string& language_name_or_code) const;
  std::vector<int> FontIndexesForLanguage(const std::string& language_name_or_code) const;
  std::string GetOcrResourcePath(const std::string& resource_name) const;
  int AsianOcrNbLanguages() const;
  preprocess::StatusCode AsianOcrGetNthLanguage(int index, int* out_language_id) const;
  LanguageSummaryV2 DetectLanguageSummaryV2(const recognition::RecognitionResult& result) const;

  recognition::RecognitionMode PreferredRecognitionMode() const;
  recognition::RecognitionOptions ApplyToRecognitionOptions(
      const recognition::RecognitionOptions& base) const;

  preprocess::StatusCode InitializeThreadpoolAndCloneEngine(
      int worker_count,
      bool clone_hqocr_engine);
  void ReleaseHqOcrEngine();

  void ResetEntries();
  void RegisterRecognitionArtifacts(const recognition::RecognitionResult& result);

  bool initialized() const { return initialized_; }
  const ResourceInitOptions& resource_options() const { return resource_options_; }
  const resources::ResourceEnvironmentState& resource_state() const { return resource_state_; }
  const SegmentationParams& segmentation() const { return segmentation_; }
  const std::vector<int>& languages() const { return languages_; }

  bool IsOcrEnvironmentReady() const { return resource_state_.ocr_environment_ready; }
  bool IsAlphabetEnvironmentReady() const { return resource_state_.alphabet_orientation_ready; }
  bool IsOcrExtensionReady(const std::string& extension_name) const;

  uint64_t reset_generation() const { return reset_generation_; }
  int retained_blob_count() const { return retained_blob_count_; }
  int retained_line_count() const { return retained_line_count_; }
  bool has_layout_entries() const { return has_layout_entries_; }
  int cloned_worker_count() const { return cloned_worker_count_; }
  bool hqocr_engine_cloned() const { return hqocr_engine_cloned_; }

 private:
  bool initialized_ = false;
  ResourceInitOptions resource_options_;
  resources::ResourceEnvironmentState resource_state_;
  SegmentationParams segmentation_;
  std::vector<int> languages_;

  uint64_t reset_generation_ = 0;
  int retained_blob_count_ = 0;
  int retained_line_count_ = 0;
  bool has_layout_entries_ = false;
  int cloned_worker_count_ = 0;
  bool hqocr_engine_cloned_ = false;
};

}  // namespace ocr::core::init
