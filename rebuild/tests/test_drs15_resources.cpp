#include "ocr/core/resources/drs15_resources.h"

#include <cstdlib>
#include <filesystem>
#include <fstream>
#include <iostream>
#include <string>
#include <unistd.h>
#include <vector>

namespace {

namespace fs = std::filesystem;

using ocr::core::preprocess::StatusCode;
using ocr::core::resources::Drs15ResourceManager;
using ocr::core::resources::FontSet;
using ocr::core::resources::ResourceEnvironmentState;
using ocr::core::resources::ResourceInitConfig;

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
  std::string templ = "/tmp/ocr_rebuild_res_XXXXXX";
  std::vector<char> buf(templ.begin(), templ.end());
  buf.push_back('\0');
  char* dir = mkdtemp(buf.data());
  if (dir == nullptr) {
    return {};
  }
  return std::string(dir);
}

void WriteFile(const fs::path& path, const std::string& content = "x") {
  std::ofstream out(path, std::ios::binary);
  out << content;
}

bool TestInitResourcesAndAlphabetLoad() {
  const std::string root = MakeTempDir();
  EXPECT_TRUE(!root.empty());

  WriteFile(fs::path(root) / "libidrsocr15.dylib");
  WriteFile(fs::path(root) / "autolang.ocr");
  WriteFile(fs::path(root) / "latin.ocr");
  WriteFile(fs::path(root) / "alphabet_orientation_engine.bin");
  WriteFile(fs::path(root) / "hqocr.engine");
  WriteFile(fs::path(root) / "asian.ocr");

  ResourceInitConfig config;
  config.resource_root = root;
  config.load_hqocr = true;
  config.enable_asian_environment = true;
  config.strict_required_files = true;

  ResourceEnvironmentState state;
  EXPECT_EQ(
      static_cast<int>(Drs15ResourceManager::InitDrsResources(config, &state)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(state.ocr_environment_ready);
  EXPECT_TRUE(state.hqocr_environment_ready);

  EXPECT_EQ(
      static_cast<int>(Drs15ResourceManager::LoadAlphabetEnvironment(&state, FontSet::kDefault)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(state.autolang_ready);
  EXPECT_TRUE(state.latin_ready);
  EXPECT_TRUE(state.alphabet_orientation_ready);
  EXPECT_TRUE(Drs15ResourceManager::IsOcrExtensionReady(state, "ALPHABET_ORIENTATION"));

  fs::remove_all(root);
  return true;
}

bool TestStrictMissingRequiredFails() {
  const std::string root = MakeTempDir();
  EXPECT_TRUE(!root.empty());

  ResourceInitConfig config;
  config.resource_root = root;
  config.strict_required_files = true;

  ResourceEnvironmentState state;
  EXPECT_EQ(
      static_cast<int>(Drs15ResourceManager::InitDrsResources(config, &state)),
      static_cast<int>(StatusCode::kInvalidArgument));

  fs::remove_all(root);
  return true;
}

bool TestGetOrCreateCache() {
  const std::string root = MakeTempDir();
  EXPECT_TRUE(!root.empty());
  WriteFile(fs::path(root) / "libidrsocr15.dylib");

  ResourceInitConfig config;
  config.resource_root = root;
  config.strict_required_files = true;

  ResourceEnvironmentState first;
  EXPECT_EQ(
      static_cast<int>(Drs15ResourceManager::GetOrCreateResources(config, &first)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(!first.from_cache);

  ResourceEnvironmentState second;
  EXPECT_EQ(
      static_cast<int>(Drs15ResourceManager::GetOrCreateResources(config, &second)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(second.from_cache);
  EXPECT_EQ(second.cache_generation, first.cache_generation);

  fs::remove_all(root);
  return true;
}

}  // namespace

int main() {
  if (!TestInitResourcesAndAlphabetLoad()) {
    return 1;
  }
  if (!TestStrictMissingRequiredFails()) {
    return 1;
  }
  if (!TestGetOrCreateCache()) {
    return 1;
  }
  std::cout << "All DRS15 resources tests passed.\n";
  return 0;
}
