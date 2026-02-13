#include "ocr/core/init/drs15_init.h"

#include <algorithm>
#include <cctype>
#include <filesystem>
#include <limits>
#include <unordered_map>
#include <unordered_set>

namespace ocr::core::init {

namespace {

bool IsArabicLanguageId(int language_id) {
  // Compact family for Arabic script models in this clean rebuild.
  return language_id == 25 || language_id == 26 || language_id == 27 || language_id == 28;
}

bool IsAsianLanguageId(int language_id) {
  // Covers CJK-oriented language id range used by this session layer.
  return language_id >= 50 && language_id <= 69;
}

int ClampAtLeastOne(int value) {
  return std::max(1, value);
}

std::string LowerAscii(std::string value) {
  std::transform(value.begin(), value.end(), value.begin(), [](unsigned char ch) {
    return static_cast<char>(std::tolower(ch));
  });
  return value;
}

std::string NormalizeLanguageKey(const std::string& language_name_or_code) {
  std::string key = LowerAscii(language_name_or_code);
  std::string normalized;
  normalized.reserve(key.size());
  for (char c : key) {
    if (c == '_' || c == ' ') {
      normalized.push_back('-');
    } else {
      normalized.push_back(c);
    }
  }
  return normalized;
}

const std::unordered_map<std::string, int>& LanguageMap() {
  static const std::unordered_map<std::string, int> kMap = {
      {"en", 9},
      {"english", 9},
      {"en-us", 9},
      {"fr", 12},
      {"french", 12},
      {"de", 7},
      {"german", 7},
      {"es", 15},
      {"spanish", 15},
      {"it", 17},
      {"italian", 17},
      {"pt", 29},
      {"portuguese", 29},
      {"ar", 25},
      {"arabic", 25},
      {"fa", 26},
      {"farsi", 26},
      {"ur", 28},
      {"urdu", 28},
      {"he", 24},
      {"hebrew", 24},
      {"ja", 50},
      {"japanese", 50},
      {"ko", 51},
      {"korean", 51},
      {"zh", 52},
      {"chinese", 52},
      {"zh-cn", 52},
      {"zh-tw", 53},
  };
  return kMap;
}

std::string LanguageCodeFromId(int language_id) {
  switch (language_id) {
    case 9:
      return "en";
    case 12:
      return "fr";
    case 7:
      return "de";
    case 15:
      return "es";
    case 17:
      return "it";
    case 29:
      return "pt";
    case 25:
      return "ar";
    case 26:
      return "fa";
    case 28:
      return "ur";
    case 24:
      return "he";
    case 50:
      return "ja";
    case 51:
      return "ko";
    case 52:
      return "zh-cn";
    case 53:
      return "zh-tw";
    default:
      return {};
  }
}

bool IsArabicCodePoint(uint32_t cp) {
  return (cp >= 0x0600U && cp <= 0x06ffU) || (cp >= 0x0750U && cp <= 0x077fU) ||
      (cp >= 0x08a0U && cp <= 0x08ffU);
}

bool IsAsianCodePoint(uint32_t cp) {
  return (cp >= 0x3040U && cp <= 0x30ffU) || (cp >= 0x3400U && cp <= 0x9fffU) ||
      (cp >= 0xac00U && cp <= 0xd7afU);
}

std::vector<uint32_t> DecodeUtf8(const std::string& text) {
  std::vector<uint32_t> out;
  for (size_t i = 0; i < text.size();) {
    const uint8_t c = static_cast<uint8_t>(text[i]);
    if ((c & 0x80U) == 0U) {
      out.push_back(c);
      ++i;
      continue;
    }
    if ((c & 0xE0U) == 0xC0U && i + 1 < text.size()) {
      const uint8_t c1 = static_cast<uint8_t>(text[i + 1]);
      out.push_back(((static_cast<uint32_t>(c & 0x1fU) << 6) | (c1 & 0x3fU)));
      i += 2;
      continue;
    }
    if ((c & 0xF0U) == 0xE0U && i + 2 < text.size()) {
      const uint8_t c1 = static_cast<uint8_t>(text[i + 1]);
      const uint8_t c2 = static_cast<uint8_t>(text[i + 2]);
      out.push_back((static_cast<uint32_t>(c & 0x0fU) << 12) |
                    (static_cast<uint32_t>(c1 & 0x3fU) << 6) | (c2 & 0x3fU));
      i += 3;
      continue;
    }
    if ((c & 0xF8U) == 0xF0U && i + 3 < text.size()) {
      const uint8_t c1 = static_cast<uint8_t>(text[i + 1]);
      const uint8_t c2 = static_cast<uint8_t>(text[i + 2]);
      const uint8_t c3 = static_cast<uint8_t>(text[i + 3]);
      out.push_back((static_cast<uint32_t>(c & 0x07U) << 18) |
                    (static_cast<uint32_t>(c1 & 0x3fU) << 12) |
                    (static_cast<uint32_t>(c2 & 0x3fU) << 6) | (c3 & 0x3fU));
      i += 4;
      continue;
    }
    // Invalid lead/truncation: consume one byte to avoid infinite loops.
    ++i;
  }
  return out;
}

std::vector<int> GetDefaultAsianLanguages() {
  return {50, 51, 52, 53};
}

}  // namespace

preprocess::StatusCode Drs15EngineSession::InitDrs(const ResourceInitOptions& options) {
  resources::ResourceInitConfig resource_config;
  resource_config.resource_root = options.resource_root;
  resource_config.load_hqocr = options.load_hqocr;
  resource_config.enable_asian_environment = options.enable_asian_environment;
  resource_config.allow_inverted_text = options.allow_inverted_text;
  resource_config.strict_required_files = options.strict_resource_validation;

  const preprocess::StatusCode resource_status =
      resources::Drs15ResourceManager::GetOrCreateResources(resource_config, &resource_state_);
  if (resource_status != preprocess::StatusCode::kOk) {
    return resource_status;
  }

  resource_options_ = options;
  if (resource_options_.resource_root.empty()) {
    resource_options_.resource_root = resource_state_.resource_root;
  }

  if (options.preload_alphabet_environment) {
    const preprocess::StatusCode alphabet_status = LoadAlphabetEnvironment(
        options.default_alphabet_font_set);
    if (alphabet_status != preprocess::StatusCode::kOk &&
        options.strict_resource_validation) {
      return alphabet_status;
    }
  }

  initialized_ = true;
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode Drs15EngineSession::LoadAlphabetEnvironment(resources::FontSet font_set) {
  return resources::Drs15ResourceManager::LoadAlphabetEnvironment(&resource_state_, font_set);
}

preprocess::StatusCode Drs15EngineSession::SetSegmentationFromProfile(
    const SegmentationProfile& profile) {
  if (profile.estimated_dpi < 50 || profile.estimated_dpi > 2400) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  const int dpi = profile.estimated_dpi;
  SegmentationParams params;
  params.min_blob_area = ClampAtLeastOne((4 * dpi + 299) / 300);
  params.min_blob_height = ClampAtLeastOne((2 * dpi + 299) / 300);
  params.max_line_gap_px = ClampAtLeastOne((12 * dpi + 299) / 300);
  params.max_word_gap_px = ClampAtLeastOne((32 * dpi + 299) / 300);

  if (profile.prefer_dense_text_mode) {
    params.min_blob_area = std::max(1, params.min_blob_area - 1);
    params.max_line_gap_px += 1;
  }
  if (profile.arabic_layout_hint) {
    params.max_word_gap_px = std::max(params.max_word_gap_px, (48 * dpi + 299) / 300);
  }
  if (profile.asian_layout_hint) {
    params.max_word_gap_px = std::min(params.max_word_gap_px, std::max(8, (20 * dpi + 299) / 300));
  }
  return SetSegmentationParams(params);
}

preprocess::StatusCode Drs15EngineSession::SetSegmentationParams(
    const SegmentationParams& params) {
  if (params.min_blob_area < 1 || params.min_blob_height < 1 || params.max_line_gap_px < 1 ||
      params.max_word_gap_px < 1) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  segmentation_ = params;
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode Drs15EngineSession::SetLanguages(const std::vector<int>& language_ids) {
  std::vector<int> deduped;
  deduped.reserve(language_ids.size());
  std::unordered_set<int> seen;
  for (int language_id : language_ids) {
    if (language_id <= 0) {
      return preprocess::StatusCode::kInvalidArgument;
    }
    if (seen.insert(language_id).second) {
      deduped.push_back(language_id);
    }
  }
  languages_ = std::move(deduped);
  return preprocess::StatusCode::kOk;
}

bool Drs15EngineSession::IsLanguageSet(int language_id) const {
  return std::find(languages_.begin(), languages_.end(), language_id) != languages_.end();
}

int Drs15EngineSession::GetLanguageFromName(const std::string& language_name_or_code) const {
  if (language_name_or_code.empty()) {
    return 0;
  }
  const std::string key = NormalizeLanguageKey(language_name_or_code);
  const auto it = LanguageMap().find(key);
  if (it != LanguageMap().end()) {
    return it->second;
  }
  return 0;
}

std::vector<int> Drs15EngineSession::FontIndexesForLanguage(
    const std::string& language_name_or_code) const {
  const int language_id = GetLanguageFromName(language_name_or_code);
  if (language_id <= 0) {
    return {0, 1};
  }
  if (IsAsianLanguageId(language_id)) {
    return {30, 31, 32, 33};
  }
  if (IsArabicLanguageId(language_id)) {
    return {20, 21, 22};
  }
  if (language_id == 24) {  // Hebrew.
    return {23, 24};
  }
  return {0, 1, 2, 3};
}

std::string Drs15EngineSession::GetOcrResourcePath(const std::string& resource_name) const {
  namespace fs = std::filesystem;
  const fs::path root =
      resource_options_.resource_root.empty() ? fs::path(resource_state_.resource_root)
                                              : fs::path(resource_options_.resource_root);
  if (root.empty()) {
    return {};
  }

  const std::string key = NormalizeLanguageKey(resource_name);
  std::string filename = "libidrsocr15.dylib";
  if (key == "autolang") {
    filename = "autolang.ocr";
  } else if (key == "latin") {
    filename = "latin.ocr";
  } else if (key == "alphabet" || key == "orientation") {
    filename = "alphabet_orientation_engine.bin";
  } else if (key == "hqocr") {
    filename = "hqocr.engine";
  } else if (key == "asian") {
    filename = "asian.ocr";
  } else if (key == "ocr" || key == "engine" || key.empty()) {
    filename = "libidrsocr15.dylib";
  } else {
    filename = key;
  }
  return (root / filename).string();
}

int Drs15EngineSession::AsianOcrNbLanguages() const {
  if (!resource_options_.enable_asian_environment) {
    return 0;
  }
  int count = 0;
  for (int language_id : languages_) {
    if (IsAsianLanguageId(language_id)) {
      ++count;
    }
  }
  if (count == 0) {
    return static_cast<int>(GetDefaultAsianLanguages().size());
  }
  return count;
}

preprocess::StatusCode Drs15EngineSession::AsianOcrGetNthLanguage(
    int index,
    int* out_language_id) const {
  if (out_language_id == nullptr || index < 0 || !resource_options_.enable_asian_environment) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  std::vector<int> asian_languages;
  for (int language_id : languages_) {
    if (IsAsianLanguageId(language_id)) {
      asian_languages.push_back(language_id);
    }
  }
  if (asian_languages.empty()) {
    asian_languages = GetDefaultAsianLanguages();
  }
  if (index >= static_cast<int>(asian_languages.size())) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  *out_language_id = asian_languages[static_cast<size_t>(index)];
  return preprocess::StatusCode::kOk;
}

LanguageSummaryV2 Drs15EngineSession::DetectLanguageSummaryV2(
    const recognition::RecognitionResult& result) const {
  LanguageSummaryV2 summary;

  const std::vector<uint32_t> codepoints = DecodeUtf8(result.utf8_text);
  for (uint32_t cp : codepoints) {
    if (IsArabicCodePoint(cp)) {
      ++summary.arabic_score;
    } else if (IsAsianCodePoint(cp)) {
      ++summary.asian_score;
    } else if (cp <= 0x7fU && std::isalpha(static_cast<unsigned char>(cp)) != 0) {
      ++summary.latin_score;
    }
  }

  const int total = summary.latin_score + summary.arabic_score + summary.asian_score;
  if (total <= 0) {
    summary.dominant_language_id = 9;
    summary.dominant_language_code = "en";
    summary.confidence = 0.0f;
    return summary;
  }

  const int best = std::max({summary.latin_score, summary.arabic_score, summary.asian_score});
  summary.confidence = static_cast<float>(best) / static_cast<float>(total);

  if (summary.asian_score == best) {
    int language_id = 52;
    if (AsianOcrGetNthLanguage(0, &language_id) != preprocess::StatusCode::kOk) {
      language_id = 52;
    }
    summary.dominant_language_id = language_id;
    summary.dominant_language_code = LanguageCodeFromId(language_id);
    return summary;
  }
  if (summary.arabic_score == best) {
    int language_id = 25;
    for (int current : languages_) {
      if (IsArabicLanguageId(current)) {
        language_id = current;
        break;
      }
    }
    summary.dominant_language_id = language_id;
    summary.dominant_language_code = LanguageCodeFromId(language_id);
    return summary;
  }

  int language_id = 9;
  for (int current : languages_) {
    if (!IsArabicLanguageId(current) && !IsAsianLanguageId(current)) {
      language_id = current;
      break;
    }
  }
  summary.dominant_language_id = language_id;
  summary.dominant_language_code = LanguageCodeFromId(language_id);
  return summary;
}

recognition::RecognitionMode Drs15EngineSession::PreferredRecognitionMode() const {
  bool has_arabic = false;
  bool has_asian = false;
  for (int language_id : languages_) {
    if (IsArabicLanguageId(language_id)) {
      has_arabic = true;
    }
    if (IsAsianLanguageId(language_id)) {
      has_asian = true;
    }
  }
  if (has_asian) {
    return recognition::RecognitionMode::kHqOcrPostprocess;
  }
  if (has_arabic) {
    return recognition::RecognitionMode::kBestAccuracy;
  }
  return recognition::RecognitionMode::kStandard;
}

recognition::RecognitionOptions Drs15EngineSession::ApplyToRecognitionOptions(
    const recognition::RecognitionOptions& base) const {
  recognition::RecognitionOptions effective = base;
  effective.min_blob_area = segmentation_.min_blob_area;
  effective.min_blob_height = segmentation_.min_blob_height;
  effective.max_line_gap_px = segmentation_.max_line_gap_px;
  effective.max_word_gap_px = segmentation_.max_word_gap_px;

  if (effective.mode == recognition::RecognitionMode::kStandard) {
    effective.mode = PreferredRecognitionMode();
  }
  return effective;
}

preprocess::StatusCode Drs15EngineSession::InitializeThreadpoolAndCloneEngine(
    int worker_count,
    bool clone_hqocr_engine) {
  if (!initialized_ || worker_count <= 0 || worker_count > 256) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  cloned_worker_count_ = worker_count;
  hqocr_engine_cloned_ = clone_hqocr_engine && resource_state_.hqocr_environment_ready;
  return preprocess::StatusCode::kOk;
}

void Drs15EngineSession::ReleaseHqOcrEngine() {
  hqocr_engine_cloned_ = false;
}

void Drs15EngineSession::ResetEntries() {
  ++reset_generation_;
  retained_blob_count_ = 0;
  retained_line_count_ = 0;
  has_layout_entries_ = false;
}

void Drs15EngineSession::RegisterRecognitionArtifacts(
    const recognition::RecognitionResult& result) {
  int line_count = 0;
  int blob_count = 0;
  for (const recognition::Zone& zone : result.zones) {
    line_count += static_cast<int>(zone.lines.size());
    for (const recognition::Line& line : zone.lines) {
      for (const recognition::Word& word : line.words) {
        blob_count += static_cast<int>(word.blobs.size());
      }
    }
  }
  retained_line_count_ = line_count;
  retained_blob_count_ = blob_count;
  has_layout_entries_ = !result.zones.empty();
}

bool Drs15EngineSession::IsOcrExtensionReady(const std::string& extension_name) const {
  return resources::Drs15ResourceManager::IsOcrExtensionReady(resource_state_, extension_name);
}

}  // namespace ocr::core::init
