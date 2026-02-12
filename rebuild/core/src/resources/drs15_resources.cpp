#include "ocr/core/resources/drs15_resources.h"

#include <cstdlib>
#include <filesystem>
#include <mutex>
#include <string>
#include <unordered_map>
#include <utility>
#include <vector>

namespace ocr::core::resources {

namespace {

namespace fs = std::filesystem;

std::mutex g_resource_cache_mutex;
std::unordered_map<std::string, ResourceEnvironmentState> g_resource_cache;
uint64_t g_cache_generation = 0;

std::string MakeCacheKey(const ResourceInitConfig& config) {
  std::string key = config.resource_root;
  key.push_back('|');
  key.push_back(config.load_hqocr ? '1' : '0');
  key.push_back('|');
  key.push_back(config.enable_asian_environment ? '1' : '0');
  key.push_back('|');
  key.push_back(config.allow_inverted_text ? '1' : '0');
  key.push_back('|');
  key.push_back(config.strict_required_files ? '1' : '0');
  return key;
}

std::string NormalizeRoot(std::string root) {
  if (root.empty()) {
    return root;
  }
  fs::path p(root);
  std::error_code ec;
  const fs::path canonical = fs::weakly_canonical(p, ec);
  if (!ec && !canonical.empty()) {
    return canonical.string();
  }
  return p.lexically_normal().string();
}

void AddLog(ResourceEnvironmentState* state, std::string line) {
  if (state == nullptr) {
    return;
  }
  state->logs.push_back(std::move(line));
}

LoadedResource* FindResource(ResourceEnvironmentState* state, const std::string& logical_name) {
  if (state == nullptr) {
    return nullptr;
  }
  for (LoadedResource& resource : state->resources) {
    if (resource.logical_name == logical_name) {
      return &resource;
    }
  }
  return nullptr;
}

const LoadedResource* FindResource(const ResourceEnvironmentState& state, const std::string& logical_name) {
  for (const LoadedResource& resource : state.resources) {
    if (resource.logical_name == logical_name) {
      return &resource;
    }
  }
  return nullptr;
}

void MarkResourceStatus(ResourceEnvironmentState* state, const std::string& logical_name) {
  LoadedResource* resource = FindResource(state, logical_name);
  if (resource == nullptr) {
    return;
  }
  std::error_code ec;
  const bool exists = fs::exists(resource->absolute_path, ec);
  if (exists && !ec) {
    resource->status = ResourceLoadStatus::kLoaded;
    resource->error.clear();
  } else {
    resource->status = ResourceLoadStatus::kMissing;
    resource->error = "missing file";
  }
}

bool IsLoaded(const ResourceEnvironmentState& state, const std::string& logical_name) {
  const LoadedResource* resource = FindResource(state, logical_name);
  return resource != nullptr && resource->status == ResourceLoadStatus::kLoaded;
}

}  // namespace

std::string Drs15ResourceManager::DefaultResourcesPath() {
  const char* env_path = std::getenv("DRS15_RESOURCE_ROOT");
  if (env_path != nullptr && env_path[0] != '\0') {
    return NormalizeRoot(env_path);
  }
  return NormalizeRoot("/opt/drs15/resources");
}

preprocess::StatusCode Drs15ResourceManager::InitDrsResources(
    const ResourceInitConfig& config,
    ResourceEnvironmentState* out_state) {
  if (out_state == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  ResourceEnvironmentState state;
  state.resource_root =
      NormalizeRoot(config.resource_root.empty() ? DefaultResourcesPath() : config.resource_root);
  state.strict_validation = config.strict_required_files;
  state.from_cache = false;
  {
    std::lock_guard<std::mutex> lock(g_resource_cache_mutex);
    state.cache_generation = ++g_cache_generation;
  }

  AddLog(&state, "Start to load OCR resources into OCR environment: " + state.resource_root);

  const auto add_resource = [&state](std::string logical_name, std::string relative_path, bool required) {
    LoadedResource resource;
    resource.logical_name = std::move(logical_name);
    resource.relative_path = std::move(relative_path);
    resource.required = required;
    resource.absolute_path = (fs::path(state.resource_root) / resource.relative_path).string();
    state.resources.push_back(std::move(resource));
    MarkResourceStatus(&state, state.resources.back().logical_name);
  };

  // Core OCR runtime resources (init_drs_resources / _drsD_load_ocr family).
  add_resource("core_dylib", "libidrsocr15.dylib", true);
  add_resource("autolang_ocr", "autolang.ocr", false);
  add_resource("latin_ocr", "latin.ocr", false);
  add_resource("alphabet_orientation_engine", "alphabet_orientation_engine.bin", false);
  if (config.load_hqocr) {
    add_resource("hqocr_engine", "hqocr.engine", false);
  }
  if (config.enable_asian_environment) {
    add_resource("asian_ocr", "asian.ocr", false);
  }

  bool missing_required = false;
  for (const LoadedResource& resource : state.resources) {
    if (resource.required && resource.status != ResourceLoadStatus::kLoaded) {
      missing_required = true;
      AddLog(&state, "Fail to load required OCR resource: " + resource.absolute_path);
    }
  }

  state.ocr_environment_ready = !missing_required;
  state.hqocr_environment_ready = IsLoaded(state, "hqocr_engine");
  if (state.ocr_environment_ready) {
    AddLog(&state, "Finish to load OCR resources into OCR environment.");
  } else {
    AddLog(&state, "Fail to load OCR resources.");
  }

  *out_state = state;
  if (missing_required && config.strict_required_files) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode Drs15ResourceManager::GetOrCreateResources(
    const ResourceInitConfig& config,
    ResourceEnvironmentState* out_state) {
  if (out_state == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  ResourceInitConfig normalized = config;
  normalized.resource_root =
      NormalizeRoot(normalized.resource_root.empty() ? DefaultResourcesPath() : normalized.resource_root);
  const std::string key = MakeCacheKey(normalized);

  {
    std::lock_guard<std::mutex> lock(g_resource_cache_mutex);
    const auto it = g_resource_cache.find(key);
    if (it != g_resource_cache.end()) {
      *out_state = it->second;
      out_state->from_cache = true;
      AddLog(out_state, "Resources resolved from cache.");
      return preprocess::StatusCode::kOk;
    }
  }

  ResourceEnvironmentState built;
  const preprocess::StatusCode status = InitDrsResources(normalized, &built);
  if (status != preprocess::StatusCode::kOk) {
    *out_state = built;
    return status;
  }

  {
    std::lock_guard<std::mutex> lock(g_resource_cache_mutex);
    g_resource_cache[key] = built;
  }
  *out_state = built;
  out_state->from_cache = false;
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode Drs15ResourceManager::LoadAlphabetEnvironment(
    ResourceEnvironmentState* io_state,
    FontSet font_set) {
  if (io_state == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  AddLog(io_state, "DRS: Start to load HQ Alphabet-Orientation Recognition resources.");

  MarkResourceStatus(io_state, "autolang_ocr");
  MarkResourceStatus(io_state, "latin_ocr");
  MarkResourceStatus(io_state, "alphabet_orientation_engine");

  const bool require_autolang = (font_set != FontSet::kLatinOnly);
  const bool autolang_ok = !require_autolang || IsLoaded(*io_state, "autolang_ocr");
  const bool latin_ok = IsLoaded(*io_state, "latin_ocr");
  const bool alphabet_ok = IsLoaded(*io_state, "alphabet_orientation_engine");

  io_state->autolang_ready = autolang_ok;
  io_state->latin_ready = latin_ok;
  io_state->alphabet_orientation_ready = alphabet_ok;

  if (autolang_ok && latin_ok && alphabet_ok) {
    AddLog(io_state, "DRS: Finish to load HQ Alphabet-Orientation Recognition resources.");
    return preprocess::StatusCode::kOk;
  }

  AddLog(io_state, "Fail to load HQ Alphabet-Orientation Recognition resources.");
  if (io_state->strict_validation) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  return preprocess::StatusCode::kOk;
}

bool Drs15ResourceManager::IsOcrExtensionReady(
    const ResourceEnvironmentState& state,
    const std::string& extension_name) {
  if (extension_name == "OCR") {
    return state.ocr_environment_ready;
  }
  if (extension_name == "HQOCR") {
    return state.hqocr_environment_ready;
  }
  if (extension_name == "AUTO_LANG") {
    return state.autolang_ready;
  }
  if (extension_name == "LATIN") {
    return state.latin_ready;
  }
  if (extension_name == "ALPHABET_ORIENTATION") {
    // Mirrors iDRS extension fallback behavior (primary or fallback engines).
    return state.alphabet_orientation_ready || state.hqocr_environment_ready ||
           state.ocr_environment_ready;
  }
  return false;
}

}  // namespace ocr::core::resources
