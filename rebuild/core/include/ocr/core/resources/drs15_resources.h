#pragma once

#include <cstdint>
#include <string>
#include <vector>

#include "ocr/core/preprocess/drs15_preprocess.h"

namespace ocr::core::resources {

enum class FontSet {
  kDefault = 0,
  kAutoLang = 1,
  kLatinOnly = 2,
};

enum class ResourceLoadStatus {
  kMissing = 0,
  kLoaded = 1,
  kFailed = 2,
};

struct LoadedResource {
  std::string logical_name;
  std::string relative_path;
  std::string absolute_path;
  bool required = false;
  ResourceLoadStatus status = ResourceLoadStatus::kMissing;
  std::string error;
};

struct ResourceInitConfig {
  std::string resource_root;
  bool load_hqocr = true;
  bool enable_asian_environment = true;
  bool allow_inverted_text = false;
  bool strict_required_files = false;
};

struct ResourceEnvironmentState {
  std::string resource_root;
  bool strict_validation = false;
  bool from_cache = false;
  uint64_t cache_generation = 0;

  bool ocr_environment_ready = false;
  bool hqocr_environment_ready = false;
  bool autolang_ready = false;
  bool latin_ready = false;
  bool alphabet_orientation_ready = false;

  std::vector<LoadedResource> resources;
  std::vector<std::string> logs;
};

class Drs15ResourceManager {
 public:
  static std::string DefaultResourcesPath();

  static preprocess::StatusCode InitDrsResources(
      const ResourceInitConfig& config,
      ResourceEnvironmentState* out_state);

  static preprocess::StatusCode GetOrCreateResources(
      const ResourceInitConfig& config,
      ResourceEnvironmentState* out_state);

  static preprocess::StatusCode LoadAlphabetEnvironment(
      ResourceEnvironmentState* io_state,
      FontSet font_set);

  static bool IsOcrExtensionReady(
      const ResourceEnvironmentState& state,
      const std::string& extension_name);
};

}  // namespace ocr::core::resources
