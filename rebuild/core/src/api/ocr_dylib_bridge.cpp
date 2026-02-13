#include "ocr/core/api/ocr_dylib_bridge.h"

#include <algorithm>
#include <cctype>
#include <new>
#include <utility>

namespace ocr::core::api {
namespace {

struct FontFamilyMapping {
  const wchar_t* source;
  const wchar_t* target;
  uint8_t pitch_and_family;
  uint8_t charset;
};

constexpr FontFamilyMapping kFontFamilyMappings[] = {
    {L"Courier", L"Courier New", 0x30, 0x00},
    {L"Roman", L"Times New Roman", 0x10, 0x00},
    {L"Helvetica", L"Arial", 0x20, 0x00},
    {L"Arial", L"Arial", 0x20, 0x00},
    {L"Times New Roman", L"Times New Roman", 0x10, 0x00},
    {L"Courier New", L"Courier New", 0x30, 0x00},
    {L"Batang", L"Batang", 0x00, 0x81},
    {L"MS PMincho", L"MS Mincho", 0x00, 0x80},
    {L"MS Mincho", L"MS Mincho", 0x00, 0x80},
    {L"PMingLiU", L"PMingLiU", 0x00, 0x88},
    {L"SimSun", L"SimSun", 0x00, 0x86},
    {L"Times", L"Times New Roman", 0x10, 0x00},
    {L"Helvetica CY", L"Helvetica CY", 0x20, 0xcc},
    {L"Times CY", L"Times CY", 0x10, 0xcc},
    {L"FreeSans", L"FreeSans", 0x20, 0xa1},
    {L"FreeSerif", L"FreeSerif", 0x10, 0xa1},
    {L"FreeMono", L"FreeMono", 0x30, 0xa1},
    {L"AppleMyungjo", L"AppleMyungjo", 0x00, 0x81},
    {L"Hiragino Mincho Pro W3", L"MS PMincho", 0x00, 0x80},
    {L"BiauKai", L"BiauKai", 0x00, 0x88},
    {L"Kai", L"Kai", 0x00, 0x86},
};

std::string DefaultLanguage(const char* language) {
  if (language == nullptr || *language == '\0') {
    return "en";
  }
  return std::string(language);
}

std::string NormalizeLanguageTag(std::string tag) {
  std::transform(tag.begin(), tag.end(), tag.begin(), [](unsigned char ch) {
    if (ch == '_') {
      return static_cast<char>('-');
    }
    return static_cast<char>(std::tolower(ch));
  });
  return tag;
}

std::string BaseLanguageTag(const std::string& tag) {
  const size_t dash = tag.find('-');
  if (dash == std::string::npos) {
    return tag;
  }
  return tag.substr(0, dash);
}

bool LanguageTagsCompatible(const std::string& lhs, const std::string& rhs) {
  const std::string a = NormalizeLanguageTag(lhs);
  const std::string b = NormalizeLanguageTag(rhs);
  if (a == b) {
    return true;
  }
  if (a.empty() || b.empty()) {
    return false;
  }
  return BaseLanguageTag(a) == BaseLanguageTag(b);
}

bool HasControlChars(const std::wstring& value) {
  for (wchar_t ch : value) {
    if (ch < L' ') {
      return true;
    }
  }
  return false;
}

OcrSessionBridge& SharedSession() {
  static OcrSessionBridge session;
  return session;
}

uint64_t& SharedExternalRefCount() {
  static uint64_t count = 0;
  return count;
}

}  // namespace

OcrSessionBridge::OcrSessionBridge() {
  InitLanguageCodes();
  InitDefaultSpecs();
}

OcrSessionBridge::OcrSessionBridge(std::vector<OcrEngineSpec> specs) : specs_(std::move(specs)) {
  InitLanguageCodes();
  if (specs_.empty()) {
    InitDefaultSpecs();
  }
}

preprocess::StatusCode OcrSessionBridge::InitializeOcrEngine(const char* language, uint32_t engine_mask) {
  Log("call  SolidOCR::ISolidOCREngine::InitializeOCREngine");
  if (ocr_off_) {
    return preprocess::StatusCode::kOk;
  }

  bool solid_legacy_mode = false;
  const uint32_t masked_engine = ApplyEngineChoice(engine_mask, &solid_legacy_mode);
  solid_legacy_mode_requested_ = solid_legacy_mode;

  const std::string requested_language = NormalizeLanguageTag(DefaultLanguage(language));

  if ((masked_engine & OcrEngineMask::kIris) != 0 && !engine_) {
    Log("COCRSession::InitializeOCREngine() - let's try to initialize IRIS engine");
    if (iris_binary_directory_.empty()) {
      Log("COCRSession::InitializeOCREngine() - IRIS binary directory path is empty.");
    } else if (SafelyInitOcrEngine(
                   requested_language,
                   L"ocr_iris.dylib",
                   "Create_Iris_Engine",
                   iris_binary_directory_) == preprocess::StatusCode::kOk) {
      current_language_ = requested_language;
      active_engine_flag_ = OcrEngineMask::kIris;
    }
  }

  if ((masked_engine & OcrEngineMask::kModi) != 0 && !engine_) {
    Log("COCRSession::InitializeOCREngine() - let's try to initialize MODI engine");
    if (SafelyInitOcrEngine(
            requested_language,
            L"ocr_modi.dylib",
            "Create_Modi_Engine",
            std::wstring()) == preprocess::StatusCode::kOk) {
      current_language_ = requested_language;
      active_engine_flag_ = OcrEngineMask::kModi;
    }
  }

  if ((masked_engine & OcrEngineMask::kSolid) != 0 && !engine_) {
    Log("COCRSession::InitializeOCREngine() - let's try to initialize SOLID engine");
    if (SafelyInitOcrEngine(
            requested_language,
            L"ocr_solid.dylib",
            "Create_Sdoc_Engine",
            std::wstring()) == preprocess::StatusCode::kOk) {
      current_language_ = requested_language;
      active_engine_flag_ = OcrEngineMask::kSolid;
      engine_->solid_legacy_mode = solid_legacy_mode;
    }
  }

  if (!engine_) {
    Log(" COCRSession::InitializeOCREngine - failed");
    return preprocess::StatusCode::kInvalidArgument;
  }
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrSessionBridge::SafelyInitOcrEngine(
    const std::string& language,
    const std::wstring& dylib_name,
    const std::string& factory_symbol,
    const std::wstring& iris_binary_dir) {
  Log("safelyInitOcrEngine %s is getting called.");

  if (language.empty() || dylib_name.empty() || factory_symbol.empty()) {
    Log("COCRSession::safelyInitOcrEngine() - %s engine creation failed");
    return preprocess::StatusCode::kInvalidArgument;
  }

  const OcrEngineSpec* spec = FindSpec(NarrowAscii(dylib_name), factory_symbol);
  if (spec == nullptr || !spec->available || !SupportsLanguage(*spec, language)) {
    Log("COCRSession::safelyInitOcrEngine() - %s engine creation failed");
    return preprocess::StatusCode::kInvalidArgument;
  }

  try {
    std::unique_ptr<EngineInstance> created = std::make_unique<EngineInstance>();
    created->kind = spec->kind;
    created->dylib_name = spec->dylib_name;
    created->factory_symbol = spec->factory_symbol;
    created->supported_languages = spec->supported_languages;
    created->solid_legacy_mode = false;

    if (LowerAscii(spec->dylib_name) == "ocr_iris.dylib" && !iris_binary_dir.empty()) {
      iris_binary_directory_ = iris_binary_dir;
    }

    engine_ = std::move(created);
    cached_languages_.clear();
    Log("COCRSession::safelyInitOcrEngine() - %s engine creation success");
    return preprocess::StatusCode::kOk;
  } catch (const std::bad_alloc&) {
    Log("COCRSession::safelyInitOcrEngine() - %s engine creation failed");
    return preprocess::StatusCode::kOutOfMemory;
  }
}

void OcrSessionBridge::CloseOcrSession() {
  cached_languages_.clear();
  current_language_.clear();
  engine_.reset();
  active_engine_flag_ = 0;
}

preprocess::StatusCode OcrSessionBridge::GetOcrEngine(const char* language) {
  if (ocr_off_) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  if (!engine_) {
    (void)InitializeOcrEngine(language, default_engine_mask_);
    if (!engine_) {
      current_language_.clear();
      return preprocess::StatusCode::kInvalidArgument;
    }
  }

  if (language != nullptr) {
    const std::string requested = NormalizeLanguageTag(std::string(language));
    if (requested != current_language_) {
      bool supported = false;
      for (const std::string& available : engine_->supported_languages) {
        if (LanguageTagsCompatible(available, requested)) {
          supported = true;
          current_language_ = NormalizeLanguageTag(available);
          break;
        }
      }
      if (!supported) {
        current_language_.clear();
        return preprocess::StatusCode::kInvalidArgument;
      }
      if (current_language_.empty()) {
        current_language_ = requested;
      }
    }
  }

  return preprocess::StatusCode::kOk;
}

int OcrSessionBridge::GetOcrLangs(std::vector<std::string>* out_langs) {
  if (cached_languages_.empty()) {
    if (!engine_) {
      (void)GetOcrEngine(nullptr);
    }
    if (engine_) {
      cached_languages_ = engine_->supported_languages;
    }
  }

  if (out_langs != nullptr) {
    *out_langs = cached_languages_;
  }
  return static_cast<int>(cached_languages_.size());
}

const std::string* OcrSessionBridge::GetOcrLanguage() {
  if (current_language_.empty()) {
    (void)GetOcrEngine(nullptr);
  }
  if (current_language_.empty()) {
    return nullptr;
  }
  return &current_language_;
}

bool OcrSessionBridge::IsOcrLanguageSupported(const char* language) {
  if (language == nullptr) {
    return false;
  }

  std::vector<std::string> languages;
  if (GetOcrLangs(&languages) == 0) {
    return false;
  }

  const std::string requested = NormalizeLanguageTag(std::string(language));
  for (const std::string& current : languages) {
    if (LanguageTagsCompatible(current, requested)) {
      return true;
    }
  }
  return false;
}

void OcrSessionBridge::SetDefaultEngine(uint32_t engine_mask) {
  default_engine_mask_ = engine_mask;
  if (engine_ && (active_engine_flag_ & engine_mask) == 0) {
    CloseOcrSession();
    (void)InitializeOcrEngine(nullptr, engine_mask);
  }
}

void OcrSessionBridge::SetOcrEngineChoice(uint32_t choice) {
  if (active_engine_flag_ != 0 && engine_choice_ != choice) {
    engine_choice_ = choice;
    CloseOcrSession();
    (void)InitializeOcrEngine(nullptr, OcrEngineMask::kAll);
  }
  engine_choice_ = choice;
  solid_legacy_mode_requested_ = (choice == 4);
}

OcrEngineKind OcrSessionBridge::GetActiveOcrEngine() const {
  switch (active_engine_flag_) {
    case OcrEngineMask::kModi:
      return OcrEngineKind::kModi;
    case OcrEngineMask::kSolid:
      return OcrEngineKind::kSolid;
    case OcrEngineMask::kIris:
      return OcrEngineKind::kIris;
    default:
      return OcrEngineKind::kNone;
  }
}

void OcrSessionBridge::SetOcrOff() {
  ocr_off_ = true;
}

void OcrSessionBridge::SetIrisBinaryDirectory(std::wstring iris_binary_directory) {
  iris_binary_directory_ = std::move(iris_binary_directory);
}

uint64_t OcrSessionBridge::AddRef() {
  ++ref_count_;
  return ref_count_;
}

uint64_t OcrSessionBridge::Release() {
  if (ref_count_ > 0) {
    --ref_count_;
  }
  if (ref_count_ == 0) {
    CloseOcrSession();
  }
  return ref_count_;
}

const std::wstring* OcrSessionBridge::GetOcrLanguageName(const std::string& language_code) const {
  const std::string normalized = NormalizeLanguageTag(language_code);
  const auto it = language_names_.find(normalized);
  if (it == language_names_.end()) {
    const auto base_it = language_names_.find(BaseLanguageTag(normalized));
    if (base_it == language_names_.end()) {
      return nullptr;
    }
    return &base_it->second;
  }
  return &it->second;
}

OcrLogFont OcrSessionBridge::GetOcrLogFont(
    const std::wstring* preferred_family,
    uint32_t style_flags,
    size_t mapping_limit) const {
  return GetOcrLogFontFromTextChar(L"", preferred_family, style_flags, mapping_limit);
}

OcrLogFont OcrSessionBridge::GetOcrLogFontFromTextChar(
    const std::wstring& base_family,
    const std::wstring* preferred_family,
    uint32_t style_flags,
    size_t mapping_limit) const {
  OcrLogFont font;

  font.pitch_and_family = (style_flags & 0x200U) != 0 ? 0x10 : 0x20;
  font.charset = (style_flags & 0x8U) != 0 ? 1 : 2;
  font.pitch_and_family = static_cast<uint8_t>(
      font.pitch_and_family | ((style_flags & 0x8U) != 0 ? 1U : 2U));
  font.weight = (style_flags & 0x2U) != 0 ? 700 : 400;
  font.italic = (style_flags & 0x4U) != 0;

  if (!base_family.empty()) {
    font.face_name = base_family;
  }

  if (preferred_family != nullptr && !preferred_family->empty()) {
    if (!HasControlChars(*preferred_family)) {
      font.face_name = *preferred_family;
      const size_t max_entries = sizeof(kFontFamilyMappings) / sizeof(kFontFamilyMappings[0]);
      const size_t cap = mapping_limit == 0 ? max_entries : std::min(mapping_limit, max_entries);
      for (size_t i = 0; i < cap; ++i) {
        if (font.face_name == kFontFamilyMappings[i].source) {
          font.face_name = kFontFamilyMappings[i].target;
          font.pitch_and_family = kFontFamilyMappings[i].pitch_and_family;
          font.charset = kFontFamilyMappings[i].charset;
          break;
        }
      }
    }
  }

  font.height = 10;
  return font;
}

std::string OcrSessionBridge::LowerAscii(std::string value) {
  std::transform(value.begin(), value.end(), value.begin(), [](unsigned char ch) {
    return static_cast<char>(std::tolower(ch));
  });
  return value;
}

std::string OcrSessionBridge::NarrowAscii(const std::wstring& value) {
  std::string out;
  out.reserve(value.size());
  for (wchar_t ch : value) {
    if (ch >= 0 && ch <= 0x7f) {
      out.push_back(static_cast<char>(ch));
    } else {
      out.push_back('?');
    }
  }
  return out;
}

void OcrSessionBridge::InitDefaultSpecs() {
  std::vector<std::string> all_languages;
  all_languages.reserve(language_names_.size());
  for (const auto& pair : language_names_) {
    all_languages.push_back(pair.first);
  }

  specs_.clear();
  specs_.push_back(OcrEngineSpec{
      OcrEngineKind::kModi,
      "ocr_modi.dylib",
      "Create_Modi_Engine",
      all_languages,
      true,
  });
  specs_.push_back(OcrEngineSpec{
      OcrEngineKind::kSolid,
      "ocr_solid.dylib",
      "Create_Sdoc_Engine",
      all_languages,
      true,
  });
  specs_.push_back(OcrEngineSpec{
      OcrEngineKind::kIris,
      "ocr_iris.dylib",
      "Create_Iris_Engine",
      all_languages,
      true,
  });
}

void OcrSessionBridge::InitLanguageCodes() {
  language_names_.clear();
  language_names_.insert({
      {"af", L"Afrikaans"},
      {"sq", L"Albanian"},
      {"ar", L"Arabic"},
      {"ar-sa", L"Arabic (Saudi Arabia)"},
      {"ar-iq", L"Arabic (Iraq)"},
      {"ar-eg", L"Arabic (Egypt)"},
      {"ar-ly", L"Arabic (Libya)"},
      {"ar-dz", L"Arabic (Algeria)"},
      {"ar-ma", L"Arabic (Morocco)"},
      {"ar-tn", L"Arabic (Tunisia)"},
      {"ar-om", L"Arabic (Oman)"},
      {"ar-ye", L"Arabic (Yemen)"},
      {"ar-sy", L"Arabic (Syria)"},
      {"ar-jo", L"Arabic (Jordan)"},
      {"ar-lb", L"Arabic (Lebanon)"},
      {"ar-kw", L"Arabic (Kuwait)"},
      {"ar-ae", L"Arabic (U.A.E.)"},
      {"ar-bh", L"Arabic (Bahrain)"},
      {"ar-qa", L"Arabic (Qatar)"},
      {"hy", L"Armenian"},
      {"eu", L"Basque"},
      {"bg", L"Bulgarian"},
      {"be", L"Belarusian"},
      {"ca", L"Catalan"},
      {"zh", L"Chinese"},
      {"zh-tw", L"Chinese (Taiwan)"},
      {"zh-cn", L"Chinese (PRC)"},
      {"zh-hk", L"Chinese (Hong Kong SAR)"},
      {"zh-sg", L"Chinese (Singapore)"},
      {"hr", L"Croatian"},
      {"cs", L"Czech"},
      {"da", L"Danish"},
      {"nl", L"Dutch (Standard)"},
      {"nl-be", L"Dutch (Belgium)"},
      {"en", L"English"},
      {"en-us", L"English (United States)"},
      {"en-gb", L"English (United Kingdom)"},
      {"en-au", L"English (Australia)"},
      {"en-ca", L"English (Canada)"},
      {"en-nz", L"English (New Zealand)"},
      {"en-ie", L"English (Ireland)"},
      {"en-za", L"English (South Africa)"},
      {"en-jm", L"English (Jamaica)"},
      {"en-cb", L"English (Caribbean)"},
      {"en-bz", L"English (Belize)"},
      {"en-tt", L"English (Trinidad)"},
      {"et", L"Estonian"},
      {"fo", L"Faeroese"},
      {"fa", L"Farsi"},
      {"fi", L"Finnish"},
      {"fr", L"French"},
      {"fr-be", L"French (Belgium)"},
      {"fr-ca", L"French (Canada)"},
      {"fr-ch", L"French (Switzerland)"},
      {"fr-lu", L"French (Luxembourg)"},
      {"gd", L"Gaelic (Scotland)"},
      {"ga", L"Irish"},
      {"ka", L"Georgian"},
      {"de", L"German (Standard)"},
      {"de-ch", L"German (Switzerland)"},
      {"de-at", L"German (Austria)"},
      {"de-lu", L"German (Luxembourg)"},
      {"de-li", L"German (Liechtenstein)"},
      {"el", L"Greek"},
      {"he", L"Hebrew"},
      {"hi", L"Hindi"},
      {"hu", L"Hungarian"},
      {"is", L"Icelandic"},
      {"id", L"Indonesian"},
      {"it", L"Italian (Standard)"},
      {"it-ch", L"Italian (Switzerland)"},
      {"ja", L"Japanese"},
      {"ko", L"Korean"},
      {"ko-jo", L"Korean (Johab)"},
      {"lv", L"Latvian"},
      {"lt", L"Lithuanian"},
      {"mk", L"Macedonian (FYROM)"},
      {"ms", L"Malaysian"},
      {"mt", L"Maltese"},
      {"nb", L"Norwegian (Bokmal)"},
      {"nn", L"Norwegian (Nynorsk)"},
      {"pl", L"Polish"},
      {"pt", L"Portuguese"},
      {"pt-br", L"Portuguese (Brazil)"},
      {"rm", L"Rhaeto-Romanic"},
      {"ro", L"Romanian"},
      {"ro-mo", L"Romanian (Republic of Moldova)"},
      {"ru", L"Russian"},
      {"ru-mo", L"Russian (Republic of Moldova)"},
      {"sz", L"Sami (Lappish)"},
      {"sr-cyr", L"Serbian (Cyrillic)"},
      {"sr-lat", L"Serbian (Latin)"},
      {"sk", L"Slovak"},
      {"sl", L"Slovenian"},
      {"sb", L"Sorbian"},
      {"es", L"Spanish"},
      {"es-mx", L"Spanish (Mexico)"},
      {"es-gt", L"Spanish (Guatemala)"},
      {"es-cr", L"Spanish (Costa Rica)"},
      {"es-pa", L"Spanish (Panama)"},
      {"es-do", L"Spanish (Dominican Republic)"},
      {"es-ve", L"Spanish (Venezuela)"},
      {"es-co", L"Spanish (Colombia)"},
      {"es-pe", L"Spanish (Peru)"},
      {"es-ar", L"Spanish (Argentina)"},
      {"es-ec", L"Spanish (Ecuador)"},
      {"es-cl", L"Spanish (Chile)"},
      {"es-uy", L"Spanish (Uruguay)"},
      {"es-py", L"Spanish (Paraguay)"},
      {"es-bo", L"Spanish (Bolivia)"},
      {"es-sv", L"Spanish (El Salvador)"},
      {"es-hn", L"Spanish (Honduras)"},
      {"es-ni", L"Spanish (Nicaragua)"},
      {"es-pr", L"Spanish (Puerto Rico)"},
      {"sx", L"Sutu"},
      {"sv", L"Swedish"},
      {"sv-fi", L"Swedish (Finland)"},
      {"th", L"Thai"},
      {"ts", L"Tsonga"},
      {"tn", L"Tswana"},
      {"tr", L"Turkish"},
      {"uk", L"Ukrainian"},
      {"ur", L"Urdu"},
      {"ve", L"Venda"},
      {"vi", L"Vietnamese"},
      {"xh", L"Xhosa"},
      {"ji", L"Yiddish"},
      {"zu", L"Zulu"},
  });
}

void OcrSessionBridge::Log(std::string message) {
  logs_.push_back(std::move(message));
}

const OcrEngineSpec* OcrSessionBridge::FindSpec(
    const std::string& dylib_name,
    const std::string& factory_symbol) const {
  const std::string wanted_dylib = LowerAscii(dylib_name);
  const std::string wanted_factory = LowerAscii(factory_symbol);

  for (const OcrEngineSpec& spec : specs_) {
    if (LowerAscii(spec.dylib_name) == wanted_dylib &&
        LowerAscii(spec.factory_symbol) == wanted_factory) {
      return &spec;
    }
  }
  return nullptr;
}

bool OcrSessionBridge::SupportsLanguage(const OcrEngineSpec& spec, const std::string& language) const {
  if (language.empty()) {
    return false;
  }
  if (spec.supported_languages.empty()) {
    return true;
  }
  const std::string wanted = NormalizeLanguageTag(language);
  for (const std::string& current : spec.supported_languages) {
    if (LanguageTagsCompatible(current, wanted)) {
      return true;
    }
  }
  return false;
}

uint32_t OcrSessionBridge::ApplyEngineChoice(uint32_t raw_mask, bool* out_solid_legacy_mode) const {
  if (out_solid_legacy_mode != nullptr) {
    *out_solid_legacy_mode = false;
  }

  uint32_t mask = raw_mask;
  switch (engine_choice_) {
    case 1:
      mask &= OcrEngineMask::kModi;
      break;
    case 2:
      mask &= OcrEngineMask::kSolid;
      break;
    case 3:
      mask &= OcrEngineMask::kIris;
      break;
    case 4:
      mask &= OcrEngineMask::kSolid;
      if (out_solid_legacy_mode != nullptr) {
        *out_solid_legacy_mode = true;
      }
      break;
    default:
      break;
  }
  return mask;
}

OcrSessionBridge* SolidOcrApiBridge::GetSolidOcrDllInterface() {
  return &SharedSession();
}

void SolidOcrApiBridge::OcrSessionAddRef() {
  ++SharedExternalRefCount();
}

void SolidOcrApiBridge::OcrSessionRelease() {
  uint64_t& count = SharedExternalRefCount();
  if (count > 0) {
    --count;
  }
  if (count == 0) {
    SharedSession().CloseOcrSession();
  }
}

preprocess::StatusCode SolidOcrApiBridge::InitializeOcrEngine(const char* language, uint32_t engine_mask) {
  return SharedSession().InitializeOcrEngine(language, engine_mask);
}

void SolidOcrApiBridge::CloseOcrSession() {
  SharedSession().CloseOcrSession();
}

int SolidOcrApiBridge::GetOcrLangs(std::vector<std::string>* out_langs) {
  return SharedSession().GetOcrLangs(out_langs);
}

const std::string* SolidOcrApiBridge::GetOcrLanguage() {
  return SharedSession().GetOcrLanguage();
}

bool SolidOcrApiBridge::IsOcrLanguageSupported(const char* language) {
  return SharedSession().IsOcrLanguageSupported(language);
}

void SolidOcrApiBridge::SetOcrEngineChoice(uint32_t choice) {
  SharedSession().SetOcrEngineChoice(choice);
}

uint32_t SolidOcrApiBridge::GetOcrEngineChoice() {
  return SharedSession().GetOcrEngineChoice();
}

OcrEngineKind SolidOcrApiBridge::GetActiveOcrEngine() {
  return SharedSession().GetActiveOcrEngine();
}

void SolidOcrApiBridge::SetOcrDefaultEngine(uint32_t engine_mask) {
  SharedSession().SetDefaultEngine(engine_mask);
}

void SolidOcrApiBridge::SetOcrOff() {
  SharedSession().SetOcrOff();
}

bool SolidOcrApiBridge::IsOcrOff() {
  return SharedSession().IsOcrOff();
}

int SolidOcrApiBridge::GetOcrInterfaceVersion() {
  return SharedSession().GetOcrInterfaceVersion();
}

const std::wstring* SolidOcrApiBridge::GetOcrLanguageName(const std::string& language_code) {
  return SharedSession().GetOcrLanguageName(language_code);
}

OcrLogFont SolidOcrApiBridge::GetOcrLogFont(
    const std::wstring* preferred_family,
    uint32_t style_flags,
    size_t mapping_limit) {
  return SharedSession().GetOcrLogFont(preferred_family, style_flags, mapping_limit);
}

}  // namespace ocr::core::api
