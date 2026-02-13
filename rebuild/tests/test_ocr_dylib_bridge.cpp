#include "ocr/core/api/ocr_dylib_bridge.h"

#include <iostream>
#include <string>
#include <vector>

namespace {

using ocr::core::api::OcrEngineKind;
using ocr::core::api::OcrEngineMask;
using ocr::core::api::OcrEngineSpec;
using ocr::core::api::OcrLogFont;
using ocr::core::api::OcrSessionBridge;
using ocr::core::api::SolidOcrApiBridge;
using ocr::core::preprocess::StatusCode;

#define EXPECT_TRUE(cond)                                                                          \
  do {                                                                                             \
    if (!(cond)) {                                                                                 \
      std::cerr << "EXPECT_TRUE failed at line " << __LINE__ << ": " #cond "\n";                \
      return false;                                                                                \
    }                                                                                              \
  } while (false)

#define EXPECT_EQ(lhs, rhs)                                                                        \
  do {                                                                                             \
    const auto lhs_value = (lhs);                                                                  \
    const auto rhs_value = (rhs);                                                                  \
    if (!(lhs_value == rhs_value)) {                                                               \
      std::cerr << "EXPECT_EQ failed at line " << __LINE__ << ": " #lhs " vs " #rhs "\n";       \
      return false;                                                                                \
    }                                                                                              \
  } while (false)

std::vector<OcrEngineSpec> MakeTestSpecs() {
  std::vector<OcrEngineSpec> specs;

  OcrEngineSpec modi;
  modi.kind = OcrEngineKind::kModi;
  modi.dylib_name = "ocr_modi.dylib";
  modi.factory_symbol = "Create_Modi_Engine";
  modi.supported_languages = {"en", "fr"};
  modi.available = true;
  specs.push_back(modi);

  OcrEngineSpec solid;
  solid.kind = OcrEngineKind::kSolid;
  solid.dylib_name = "ocr_solid.dylib";
  solid.factory_symbol = "Create_Sdoc_Engine";
  solid.supported_languages = {"en", "de", "fr"};
  solid.available = true;
  specs.push_back(solid);

  OcrEngineSpec iris;
  iris.kind = OcrEngineKind::kIris;
  iris.dylib_name = "ocr_iris.dylib";
  iris.factory_symbol = "Create_Iris_Engine";
  iris.supported_languages = {"en", "ja"};
  iris.available = true;
  specs.push_back(iris);

  return specs;
}

bool TestInitializeOrderAndChoice() {
  OcrSessionBridge session(MakeTestSpecs());

  session.SetIrisBinaryDirectory(L"/tmp/iris");
  EXPECT_EQ(
      static_cast<int>(session.InitializeOcrEngine("JA_JP", OcrEngineMask::kAll)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(static_cast<int>(session.GetActiveOcrEngine()), static_cast<int>(OcrEngineKind::kIris));

  session.CloseOcrSession();
  session.SetIrisBinaryDirectory(L"");
  EXPECT_EQ(
      static_cast<int>(session.InitializeOcrEngine("de", OcrEngineMask::kAll)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(static_cast<int>(session.GetActiveOcrEngine()), static_cast<int>(OcrEngineKind::kSolid));

  session.SetOcrEngineChoice(1);
  session.CloseOcrSession();
  EXPECT_EQ(
      static_cast<int>(session.InitializeOcrEngine("fr", OcrEngineMask::kAll)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(static_cast<int>(session.GetActiveOcrEngine()), static_cast<int>(OcrEngineKind::kModi));

  session.SetOcrEngineChoice(4);
  session.CloseOcrSession();
  EXPECT_EQ(
      static_cast<int>(session.InitializeOcrEngine("en", OcrEngineMask::kAll)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(static_cast<int>(session.GetActiveOcrEngine()), static_cast<int>(OcrEngineKind::kSolid));

  return true;
}

bool TestDefaultEngineAndLanguageQueries() {
  OcrSessionBridge session(MakeTestSpecs());

  EXPECT_EQ(
      static_cast<int>(session.InitializeOcrEngine("fr", OcrEngineMask::kAll)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(static_cast<int>(session.GetActiveOcrEngine()), static_cast<int>(OcrEngineKind::kModi));

  session.SetDefaultEngine(OcrEngineMask::kSolid);
  EXPECT_EQ(static_cast<int>(session.GetActiveOcrEngine()), static_cast<int>(OcrEngineKind::kSolid));

  std::vector<std::string> languages;
  EXPECT_EQ(session.GetOcrLangs(&languages), 3);
  EXPECT_TRUE(!languages.empty());
  EXPECT_TRUE(session.IsOcrLanguageSupported("en"));
  EXPECT_TRUE(session.IsOcrLanguageSupported("EN"));
  EXPECT_TRUE(session.IsOcrLanguageSupported("en_US"));
  EXPECT_TRUE(session.IsOcrLanguageSupported("en-CA"));
  EXPECT_TRUE(!session.IsOcrLanguageSupported("es"));

  const std::string* current = session.GetOcrLanguage();
  EXPECT_TRUE(current != nullptr);

  EXPECT_EQ(static_cast<int>(session.GetOcrEngine("fr")), static_cast<int>(StatusCode::kOk));
  current = session.GetOcrLanguage();
  EXPECT_TRUE(current != nullptr);
  EXPECT_EQ(*current, std::string("fr"));

  EXPECT_EQ(
      static_cast<int>(session.GetOcrEngine("es")),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_TRUE(session.GetOcrLanguage() == nullptr);

  return true;
}

bool TestRefcountsAndStaticWrapperLifecycle() {
  OcrSessionBridge session(MakeTestSpecs());

  EXPECT_EQ(session.ref_count(), 1u);
  EXPECT_EQ(session.AddRef(), 2u);
  EXPECT_EQ(session.Release(), 1u);
  EXPECT_EQ(session.Release(), 0u);
  EXPECT_EQ(static_cast<int>(session.GetActiveOcrEngine()), static_cast<int>(OcrEngineKind::kNone));

  OcrSessionBridge* shared = SolidOcrApiBridge::GetSolidOcrDllInterface();
  shared->CloseOcrSession();
  SolidOcrApiBridge::SetOcrEngineChoice(0);
  EXPECT_EQ(
      static_cast<int>(SolidOcrApiBridge::InitializeOcrEngine(
          "en",
          OcrEngineMask::kModi | OcrEngineMask::kSolid)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(SolidOcrApiBridge::GetActiveOcrEngine() != OcrEngineKind::kNone);

  SolidOcrApiBridge::OcrSessionAddRef();
  SolidOcrApiBridge::OcrSessionAddRef();
  SolidOcrApiBridge::OcrSessionRelease();
  EXPECT_TRUE(SolidOcrApiBridge::GetActiveOcrEngine() != OcrEngineKind::kNone);
  SolidOcrApiBridge::OcrSessionRelease();
  EXPECT_EQ(
      static_cast<int>(SolidOcrApiBridge::GetActiveOcrEngine()),
      static_cast<int>(OcrEngineKind::kNone));

  return true;
}

bool TestLanguageNameAndLogFontMapping() {
  OcrSessionBridge session(MakeTestSpecs());

  const std::wstring* en_us = session.GetOcrLanguageName("en-us");
  EXPECT_TRUE(en_us != nullptr);
  EXPECT_EQ(*en_us, std::wstring(L"English (United States)"));
  const std::wstring* en_us_upper = session.GetOcrLanguageName("EN_US");
  EXPECT_TRUE(en_us_upper != nullptr);
  EXPECT_EQ(*en_us_upper, std::wstring(L"English (United States)"));
  const std::wstring* fr_fr = session.GetOcrLanguageName("fr-FR");
  EXPECT_TRUE(fr_fr != nullptr);
  EXPECT_EQ(*fr_fr, std::wstring(L"French"));
  EXPECT_TRUE(session.GetOcrLanguageName("zz") == nullptr);

  const std::wstring courier = L"Courier";
  const OcrLogFont mapped = session.GetOcrLogFont(&courier, 0);
  EXPECT_EQ(mapped.face_name, std::wstring(L"Courier New"));
  EXPECT_EQ(static_cast<int>(mapped.pitch_and_family), 0x30);
  EXPECT_EQ(static_cast<int>(mapped.charset), 0x00);

  const std::wstring helvetica = L"Helvetica";
  const OcrLogFont limited = session.GetOcrLogFont(&helvetica, 0, 1);
  EXPECT_EQ(limited.face_name, std::wstring(L"Helvetica"));
  EXPECT_EQ(static_cast<int>(limited.pitch_and_family), 0x22);
  EXPECT_EQ(static_cast<int>(limited.charset), 0x02);

  const OcrLogFont from_text =
      session.GetOcrLogFontFromTextChar(L"Base Font", nullptr, 0x20e);
  EXPECT_EQ(from_text.face_name, std::wstring(L"Base Font"));
  EXPECT_EQ(from_text.weight, 700);
  EXPECT_TRUE(from_text.italic);
  EXPECT_EQ(static_cast<int>(from_text.pitch_and_family), 0x11);
  EXPECT_EQ(static_cast<int>(from_text.charset), 0x01);
  EXPECT_EQ(from_text.height, 10);

  return true;
}

bool TestOcrOffAndInterfaceVersion() {
  OcrSessionBridge session(MakeTestSpecs());

  session.SetOcrOff();
  EXPECT_TRUE(session.IsOcrOff());
  EXPECT_EQ(
      static_cast<int>(session.InitializeOcrEngine("en", OcrEngineMask::kAll)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(static_cast<int>(session.GetActiveOcrEngine()), static_cast<int>(OcrEngineKind::kNone));
  EXPECT_EQ(session.GetOcrInterfaceVersion(), 7);

  return true;
}

}  // namespace

int main() {
  if (!TestInitializeOrderAndChoice()) {
    return 1;
  }
  if (!TestDefaultEngineAndLanguageQueries()) {
    return 1;
  }
  if (!TestRefcountsAndStaticWrapperLifecycle()) {
    return 1;
  }
  if (!TestLanguageNameAndLogFontMapping()) {
    return 1;
  }
  if (!TestOcrOffAndInterfaceVersion()) {
    return 1;
  }

  std::cout << "All OCR dylib bridge tests passed.\n";
  return 0;
}
