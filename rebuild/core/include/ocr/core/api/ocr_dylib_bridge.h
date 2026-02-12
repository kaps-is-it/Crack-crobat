#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>
#include <string>
#include <unordered_map>
#include <vector>

#include "ocr/core/preprocess/drs15_preprocess.h"

namespace ocr::core::api {

enum class OcrEngineKind : uint32_t {
  kNone = 0,
  kModi = 1,
  kSolid = 2,
  kIris = 4,
};

struct OcrEngineMask {
  static constexpr uint32_t kModi = 0x1;
  static constexpr uint32_t kSolid = 0x2;
  static constexpr uint32_t kIris = 0x4;
  static constexpr uint32_t kAll = 0xffff;
};

struct OcrEngineSpec {
  OcrEngineKind kind = OcrEngineKind::kNone;
  std::string dylib_name;
  std::string factory_symbol;
  std::vector<std::string> supported_languages;
  bool available = true;
};

struct OcrLogFont {
  int height = 10;
  int weight = 400;
  bool italic = false;
  bool underline = false;
  uint8_t pitch_and_family = 0x22;
  uint8_t charset = 1;
  std::wstring face_name;
};

class OcrSessionBridge {
 public:
  OcrSessionBridge();
  explicit OcrSessionBridge(std::vector<OcrEngineSpec> specs);

  preprocess::StatusCode InitializeOcrEngine(const char* language, uint32_t engine_mask);
  preprocess::StatusCode SafelyInitOcrEngine(
      const std::string& language,
      const std::wstring& dylib_name,
      const std::string& factory_symbol,
      const std::wstring& iris_binary_dir);

  void CloseOcrSession();
  preprocess::StatusCode GetOcrEngine(const char* language);

  int GetOcrLangs(std::vector<std::string>* out_langs);
  const std::string* GetOcrLanguage();
  bool IsOcrLanguageSupported(const char* language);

  void SetDefaultEngine(uint32_t engine_mask);
  void SetOcrEngineChoice(uint32_t choice);
  uint32_t GetOcrEngineChoice() const { return engine_choice_; }
  OcrEngineKind GetActiveOcrEngine() const;

  void SetOcrOff();
  bool IsOcrOff() const { return ocr_off_; }
  int GetOcrInterfaceVersion() const { return 7; }

  void SetIrisBinaryDirectory(std::wstring iris_binary_directory);
  const std::wstring& iris_binary_directory() const { return iris_binary_directory_; }

  uint64_t AddRef();
  uint64_t Release();
  uint64_t ref_count() const { return ref_count_; }

  const std::wstring* GetOcrLanguageName(const std::string& language_code) const;
  OcrLogFont GetOcrLogFont(
      const std::wstring* preferred_family,
      uint32_t style_flags,
      size_t mapping_limit = 0) const;
  OcrLogFont GetOcrLogFontFromTextChar(
      const std::wstring& base_family,
      const std::wstring* preferred_family,
      uint32_t style_flags,
      size_t mapping_limit = 0) const;

  const std::vector<std::string>& logs() const { return logs_; }

 private:
  struct EngineInstance {
    OcrEngineKind kind = OcrEngineKind::kNone;
    std::string dylib_name;
    std::string factory_symbol;
    std::vector<std::string> supported_languages;
    bool solid_legacy_mode = false;
  };

  std::vector<OcrEngineSpec> specs_;
  std::unique_ptr<EngineInstance> engine_;
  uint32_t active_engine_flag_ = 0;
  uint32_t default_engine_mask_ = OcrEngineMask::kAll;
  uint32_t engine_choice_ = 0;
  bool ocr_off_ = false;
  bool solid_legacy_mode_requested_ = false;
  std::wstring iris_binary_directory_;

  std::string current_language_;
  std::vector<std::string> cached_languages_;
  uint64_t ref_count_ = 1;

  std::unordered_map<std::string, std::wstring> language_names_;
  std::vector<std::string> logs_;

  static std::string LowerAscii(std::string value);
  static std::string NarrowAscii(const std::wstring& value);

  void InitDefaultSpecs();
  void InitLanguageCodes();
  void Log(std::string message);

  const OcrEngineSpec* FindSpec(const std::string& dylib_name, const std::string& factory_symbol) const;
  bool SupportsLanguage(const OcrEngineSpec& spec, const std::string& language) const;
  uint32_t ApplyEngineChoice(uint32_t raw_mask, bool* out_solid_legacy_mode) const;
};

class SolidOcrApiBridge {
 public:
  static OcrSessionBridge* GetSolidOcrDllInterface();
  static void OcrSessionAddRef();
  static void OcrSessionRelease();

  static preprocess::StatusCode InitializeOcrEngine(const char* language, uint32_t engine_mask);
  static void CloseOcrSession();
  static int GetOcrLangs(std::vector<std::string>* out_langs);
  static const std::string* GetOcrLanguage();
  static bool IsOcrLanguageSupported(const char* language);

  static void SetOcrEngineChoice(uint32_t choice);
  static uint32_t GetOcrEngineChoice();
  static OcrEngineKind GetActiveOcrEngine();
  static void SetOcrDefaultEngine(uint32_t engine_mask);

  static void SetOcrOff();
  static bool IsOcrOff();
  static int GetOcrInterfaceVersion();
  static const std::wstring* GetOcrLanguageName(const std::string& language_code);
  static OcrLogFont GetOcrLogFont(
      const std::wstring* preferred_family,
      uint32_t style_flags,
      size_t mapping_limit = 0);
};

}  // namespace ocr::core::api
