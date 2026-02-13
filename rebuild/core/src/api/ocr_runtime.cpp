#include "ocr/core/api/ocr_runtime.h"

#include <algorithm>
#include <cctype>
#include <cmath>
#include <fstream>
#include <limits>
#include <set>
#include <sstream>
#include <unordered_map>
#include <utility>

namespace ocr::core::api {
namespace {

std::string LowerAscii(std::string value) {
  std::transform(value.begin(), value.end(), value.begin(), [](unsigned char ch) {
    return static_cast<char>(std::tolower(ch));
  });
  return value;
}

std::string EscapeJson(const std::string& input) {
  std::string out;
  out.reserve(input.size() + 8);
  for (char c : input) {
    switch (c) {
      case '"':
        out += "\\\"";
        break;
      case '\\':
        out += "\\\\";
        break;
      case '\n':
        out += "\\n";
        break;
      case '\r':
        out += "\\r";
        break;
      case '\t':
        out += "\\t";
        break;
      default:
        out.push_back(c);
        break;
    }
  }
  return out;
}

void AppendIndent(std::ostringstream* ss, int depth, bool pretty) {
  if (!pretty) {
    return;
  }
  for (int i = 0; i < depth; ++i) {
    *ss << "  ";
  }
}

void AppendNewline(std::ostringstream* ss, bool pretty) {
  if (pretty) {
    *ss << "\n";
  }
}

int ClampNonNegative(int value) {
  return std::max(0, value);
}

constexpr const char* kRuntimeAuditHeader = "OCR_RUNTIME_REPLAY_AUDIT_V1";
constexpr const char* kRuntimeAuditArchiveHeader = "OCR_RUNTIME_REPLAY_AUDIT_ARCHIVE_V1";
constexpr const char* kRuntimeEvidenceBundleHeader = "OCR_RUNTIME_REPLAY_EVIDENCE_BUNDLE_V1";
constexpr const char* kRuntimeEvidenceBaselineSetHeader =
    "OCR_RUNTIME_REPLAY_EVIDENCE_BASELINE_SET_V1";
constexpr const char* kRuntimeReleaseDecisionPacketHeader =
    "OCR_RUNTIME_REPLAY_RELEASE_DECISION_PACKET_V1";
constexpr const char* kRuntimeReleaseDecisionArchiveHeader =
    "OCR_RUNTIME_REPLAY_RELEASE_DECISION_ARCHIVE_V1";
constexpr const char* kRuntimeRolloutExecutionTraceHeader =
    "OCR_RUNTIME_REPLAY_ROLLOUT_EXECUTION_TRACE_V1";
constexpr const char* kRuntimeGovernanceTrendLedgerHeader =
    "OCR_RUNTIME_REPLAY_GOVERNANCE_TREND_LEDGER_V1";
constexpr const char* kRuntimeGovernancePackageHeader =
    "OCR_RUNTIME_REPLAY_GOVERNANCE_PACKAGE_V1";
constexpr const char* kRuntimeGovernanceControlTowerHeader =
    "OCR_RUNTIME_REPLAY_GOVERNANCE_CONTROL_TOWER_V1";
constexpr const char* kRuntimeGovernanceDecisionDossierHeader =
    "OCR_RUNTIME_REPLAY_GOVERNANCE_DECISION_DOSSIER_V1";
constexpr const char* kRuntimeGovernanceReleaseBoardPortfolioHeader =
    "OCR_RUNTIME_REPLAY_GOVERNANCE_RELEASE_BOARD_PORTFOLIO_V1";
constexpr const char* kRuntimeGovernancePortfolioActionPlanHeader =
    "OCR_RUNTIME_REPLAY_GOVERNANCE_PORTFOLIO_ACTION_PLAN_V1";
constexpr const char* kRuntimeGovernanceCampaignTimelineHeader =
    "OCR_RUNTIME_REPLAY_GOVERNANCE_CAMPAIGN_TIMELINE_V1";
constexpr const char* kRuntimeGovernanceCampaignPacketHeader =
    "OCR_RUNTIME_REPLAY_GOVERNANCE_CAMPAIGN_PACKET_V1";
constexpr const char* kRuntimeGovernanceFederationBoardHeader =
    "OCR_RUNTIME_REPLAY_GOVERNANCE_FEDERATION_BOARD_V1";
constexpr const char* kRuntimeGovernanceFederationActionPlanHeader =
    "OCR_RUNTIME_REPLAY_GOVERNANCE_FEDERATION_ACTION_PLAN_V1";
constexpr const char* kRuntimeGovernanceFederationTimelineHeader =
    "OCR_RUNTIME_REPLAY_GOVERNANCE_FEDERATION_TIMELINE_V1";
constexpr const char* kRuntimeGovernanceFederationBundleHeader =
    "OCR_RUNTIME_REPLAY_GOVERNANCE_FEDERATION_BUNDLE_V1";

void AppendField(std::string* out, const std::string& key, const std::string& value) {
  if (out == nullptr) {
    return;
  }
  out->append(key);
  out->push_back('\n');
  out->append(std::to_string(value.size()));
  out->push_back('\n');
  out->append(value);
  out->push_back('\n');
}

void AppendIntField(std::string* out, const std::string& key, int value) {
  AppendField(out, key, std::to_string(value));
}

void AppendBoolField(std::string* out, const std::string& key, bool value) {
  AppendField(out, key, value ? "1" : "0");
}

bool ReadLineAt(const std::string& payload, size_t* inout_pos, std::string* out_line) {
  if (inout_pos == nullptr || out_line == nullptr || *inout_pos > payload.size()) {
    return false;
  }
  const size_t start = *inout_pos;
  const size_t end = payload.find('\n', start);
  if (end == std::string::npos) {
    return false;
  }
  *out_line = payload.substr(start, end - start);
  *inout_pos = end + 1;
  return true;
}

bool ParseSizeValue(const std::string& text, size_t* out_value) {
  if (out_value == nullptr || text.empty()) {
    return false;
  }
  size_t value = 0;
  for (char c : text) {
    if (c < '0' || c > '9') {
      return false;
    }
    const size_t digit = static_cast<size_t>(c - '0');
    if (value > (std::numeric_limits<size_t>::max() - digit) / 10) {
      return false;
    }
    value = value * 10 + digit;
  }
  *out_value = value;
  return true;
}

bool ParseFieldMap(
    const std::string& payload,
    const std::string& expected_header,
    std::unordered_map<std::string, std::string>* out_fields) {
  if (out_fields == nullptr) {
    return false;
  }
  out_fields->clear();

  size_t pos = 0;
  std::string header;
  if (!ReadLineAt(payload, &pos, &header)) {
    return false;
  }
  if (header != expected_header) {
    return false;
  }
  while (pos < payload.size()) {
    std::string key;
    if (!ReadLineAt(payload, &pos, &key)) {
      return false;
    }
    if (key.empty()) {
      continue;
    }
    std::string len_text;
    if (!ReadLineAt(payload, &pos, &len_text)) {
      return false;
    }
    size_t len = 0;
    if (!ParseSizeValue(len_text, &len)) {
      return false;
    }
    if (pos + len > payload.size()) {
      return false;
    }
    std::string value = payload.substr(pos, len);
    pos += len;
    if (pos < payload.size()) {
      if (payload[pos] != '\n') {
        return false;
      }
      ++pos;
    }
    (*out_fields)[key] = std::move(value);
  }
  return true;
}

uint64_t Fnv1a64(const std::string& input) {
  uint64_t hash = 1469598103934665603ull;
  for (unsigned char c : input) {
    hash ^= static_cast<uint64_t>(c);
    hash *= 1099511628211ull;
  }
  return hash;
}

int NormalizeRunIndex(int run_index, size_t run_count) {
  if (run_count == 0) {
    return -1;
  }
  if (run_index < 0) {
    return static_cast<int>(run_count) - 1;
  }
  if (run_index >= static_cast<int>(run_count)) {
    return -1;
  }
  return run_index;
}

int ComputeRunBadScore(const OcrRuntimeReplayAuditReport& report) {
  return ClampNonNegative(report.mismatched_pages) +
         ClampNonNegative(report.unverified_pages);
}

void AppendIndicesJson(std::ostringstream* ss, const std::vector<int>& indices) {
  if (ss == nullptr) {
    return;
  }
  *ss << "[";
  for (size_t i = 0; i < indices.size(); ++i) {
    *ss << indices[i];
    if (i + 1 < indices.size()) {
      *ss << ",";
    }
  }
  *ss << "]";
}

std::string NormalizeTagToken(const std::string& raw) {
  std::string out;
  out.reserve(raw.size());
  bool pending_sep = false;
  for (unsigned char ch : raw) {
    const char lower = static_cast<char>(std::tolower(ch));
    const bool is_alnum =
        (lower >= 'a' && lower <= 'z') || (lower >= '0' && lower <= '9');
    if (is_alnum) {
      if (pending_sep && !out.empty() && out.back() != '_') {
        out.push_back('_');
      }
      out.push_back(lower);
      pending_sep = false;
    } else {
      pending_sep = true;
    }
  }
  while (!out.empty() && out.back() == '_') {
    out.pop_back();
  }
  return out;
}

void BuildAliasCanonicalMap(
    const std::vector<OcrRuntimeReplayArchiveLabelAliasEntry>& aliases,
    std::unordered_map<std::string, std::string>* out_alias_to_canonical,
    int* out_collision_count) {
  if (out_alias_to_canonical == nullptr) {
    return;
  }
  out_alias_to_canonical->clear();
  int collision_count = 0;

  auto insert_mapping = [&](const std::string& alias, const std::string& canonical) {
    const std::string alias_norm = NormalizeTagToken(alias);
    if (alias_norm.empty()) {
      return;
    }
    auto it = out_alias_to_canonical->find(alias_norm);
    if (it == out_alias_to_canonical->end()) {
      (*out_alias_to_canonical)[alias_norm] = canonical;
      return;
    }
    if (it->second != canonical) {
      ++collision_count;
    }
  };

  for (const OcrRuntimeReplayArchiveLabelAliasEntry& entry : aliases) {
    const std::string canonical = NormalizeTagToken(entry.canonical_tag);
    if (canonical.empty()) {
      continue;
    }
    insert_mapping(entry.canonical_tag, canonical);
    for (const std::string& alias : entry.aliases) {
      insert_mapping(alias, canonical);
    }
  }

  if (out_collision_count != nullptr) {
    *out_collision_count = collision_count;
  }
}

std::string BuildTransitionKey(const std::string& from_stage, const std::string& to_stage) {
  return from_stage + "->" + to_stage;
}

bool SplitTransitionKey(
    const std::string& key,
    std::string* out_from_stage,
    std::string* out_to_stage) {
  if (out_from_stage == nullptr || out_to_stage == nullptr) {
    return false;
  }
  const size_t pos = key.find("->");
  if (pos == std::string::npos) {
    return false;
  }
  *out_from_stage = key.substr(0, pos);
  *out_to_stage = key.substr(pos + 2);
  return !out_from_stage->empty() && !out_to_stage->empty();
}

int ComputeEntrySeverityScore(const OcrRuntimeReplayAuditEntry& entry) {
  int score = 0;
  score += ClampNonNegative(entry.replay_mismatches) * 2;
  score += ClampNonNegative(entry.replay_recognition_mismatches) * 2;
  score += std::abs(entry.replay_line_count_delta);
  score += std::abs(entry.replay_word_count_delta);
  score += std::abs(entry.replay_text_length_delta);
  if (!entry.replay_verified) {
    score += 3;
  }
  if (!entry.replay_match) {
    score += 1;
  }
  return score;
}

std::string ClassifyEntryAnomalyType(const OcrRuntimeReplayAuditEntry& entry) {
  if (!entry.replay_verified) {
    return "integrity";
  }
  if (entry.replay_recognition_mismatches >=
          std::max(1, entry.replay_mismatches) &&
      entry.replay_recognition_mismatches > 0) {
    return "recognition";
  }
  if (std::abs(entry.replay_line_count_delta) + std::abs(entry.replay_word_count_delta) > 0) {
    return "layout";
  }
  return "output";
}

std::string ClassifyEntrySeverityTier(int severity_score) {
  if (severity_score >= 12) {
    return "high";
  }
  if (severity_score >= 6) {
    return "medium";
  }
  return "low";
}

std::string BuildAnomalyClusterKey(const OcrRuntimeReplayAuditEntry& entry, int severity_score) {
  const int page_band = std::max(0, entry.page_index / 5) * 5;
  const std::string type = ClassifyEntryAnomalyType(entry);
  const std::string tier = ClassifyEntrySeverityTier(severity_score);
  return type + "|page_band=" + std::to_string(page_band) + "|tier=" + tier;
}

std::string NormalizeExecutionOutcome(const std::string& raw) {
  const std::string value = LowerAscii(raw);
  if (value == "resolved" || value == "done" || value == "complete" || value == "success") {
    return "resolved";
  }
  if (value == "failed" || value == "error" || value == "blocked") {
    return "failed";
  }
  if (value == "skipped" || value == "deferred" || value == "ignore") {
    return "skipped";
  }
  if (value == "partial" || value == "in-progress" || value == "in_progress") {
    return "partial";
  }
  return "unknown";
}

int ExtractPageBandFromClusterKey(const std::string& key) {
  const std::string token = "|page_band=";
  const size_t begin = key.find(token);
  if (begin == std::string::npos) {
    return -1;
  }
  const size_t value_start = begin + token.size();
  size_t value_end = key.find('|', value_start);
  if (value_end == std::string::npos) {
    value_end = key.size();
  }
  const std::string value_text = key.substr(value_start, value_end - value_start);
  if (value_text.empty()) {
    return -1;
  }
  int value = 0;
  for (char c : value_text) {
    if (c < '0' || c > '9') {
      return -1;
    }
    value = value * 10 + (c - '0');
  }
  return value;
}

int ComputeResolvedRatioBps(const OcrRuntimeReplayArchiveActionPackExecutionTrace& trace) {
  if (trace.executed_items <= 0) {
    return 10000;
  }
  return std::max(0, std::min(10000, trace.resolved_items * 10000 / trace.executed_items));
}

int PercentileFromSorted(const std::vector<int>& sorted_values, int percentile) {
  if (sorted_values.empty()) {
    return 0;
  }
  const int clamped = std::max(0, std::min(100, percentile));
  const size_t last = sorted_values.size() - 1;
  const size_t index =
      static_cast<size_t>((static_cast<long long>(clamped) * static_cast<long long>(last)) / 100);
  return sorted_values[index];
}

bool ParseIntValue(const std::string& text, int* out_value) {
  if (out_value == nullptr) {
    return false;
  }
  try {
    size_t consumed = 0;
    const long long parsed = std::stoll(text, &consumed, 10);
    if (consumed != text.size()) {
      return false;
    }
    if (parsed < static_cast<long long>(std::numeric_limits<int>::min()) ||
        parsed > static_cast<long long>(std::numeric_limits<int>::max())) {
      return false;
    }
    *out_value = static_cast<int>(parsed);
    return true;
  } catch (...) {
    return false;
  }
}

bool ParseBoolValue(const std::string& text, bool* out_value) {
  if (out_value == nullptr) {
    return false;
  }
  const std::string norm = LowerAscii(text);
  if (norm == "1" || norm == "true" || norm == "yes") {
    *out_value = true;
    return true;
  }
  if (norm == "0" || norm == "false" || norm == "no") {
    *out_value = false;
    return true;
  }
  return false;
}

int GetIntOrDefault(
    const std::unordered_map<std::string, std::string>& fields,
    const std::string& key,
    int default_value) {
  const auto it = fields.find(key);
  if (it == fields.end()) {
    return default_value;
  }
  int parsed = default_value;
  if (!ParseIntValue(it->second, &parsed)) {
    return default_value;
  }
  return parsed;
}

bool GetBoolOrDefault(
    const std::unordered_map<std::string, std::string>& fields,
    const std::string& key,
    bool default_value) {
  const auto it = fields.find(key);
  if (it == fields.end()) {
    return default_value;
  }
  bool parsed = default_value;
  if (!ParseBoolValue(it->second, &parsed)) {
    return default_value;
  }
  return parsed;
}

std::string GetStringOrDefault(
    const std::unordered_map<std::string, std::string>& fields,
    const std::string& key,
    std::string default_value = std::string()) {
  const auto it = fields.find(key);
  if (it == fields.end()) {
    return default_value;
  }
  return it->second;
}

}  // namespace

OcrRuntime::OcrRuntime() = default;

OcrRuntime::OcrRuntime(std::vector<OcrEngineSpec> engine_specs)
    : ocr_session_(std::move(engine_specs)) {}

preprocess::StatusCode OcrRuntime::Initialize(const OcrRuntimeConfig& config) {
  const preprocess::StatusCode close_status = Close();
  if (close_status != preprocess::StatusCode::kOk) {
    return close_status;
  }

  config_ = config;
  config_.replay_drift_top_k = std::max(1, config_.replay_drift_top_k);
  config_.replay_drift_min_mismatches = std::max(0, config_.replay_drift_min_mismatches);
  const std::string requested_language = config_.language.empty() ? "en" : config_.language;

  const preprocess::StatusCode init_status =
      ocr_session_.InitializeOcrEngine(requested_language.c_str(), config_.engine_mask);
  if (init_status != preprocess::StatusCode::kOk) {
    return init_status;
  }

  if (config_.enforce_language_support &&
      !ocr_session_.IsOcrLanguageSupported(requested_language.c_str())) {
    Close();
    return preprocess::StatusCode::kInvalidArgument;
  }

  if (config_.use_engine_session) {
    const preprocess::StatusCode drs_init = engine_session_.InitDrs(config_.resource_options);
    if (drs_init != preprocess::StatusCode::kOk) {
      Close();
      return drs_init;
    }

    std::vector<int> language_ids;
    const int named_language_id = engine_session_.GetLanguageFromName(requested_language);
    if (named_language_id > 0) {
      language_ids.push_back(named_language_id);
    }
    if (language_ids.empty()) {
      language_ids = LanguageCodeToIds(requested_language);
    }
    if (!language_ids.empty()) {
      const preprocess::StatusCode set_lang_status = engine_session_.SetLanguages(language_ids);
      if (set_lang_status != preprocess::StatusCode::kOk) {
        Close();
        return set_lang_status;
      }
    }
  }

  initialized_ = true;
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::ProcessImage(
    const preprocess::ImageView& image,
    OcrRuntimeResult* out_result) {
  if (!initialized_ || out_result == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  pipeline::PipelineOptions pipeline_options = config_.pipeline_options;
  if (config_.use_engine_session) {
    pipeline_options.engine_session = &engine_session_;
    pipeline_options.use_engine_session = true;
  } else {
    pipeline_options.engine_session = nullptr;
    pipeline_options.use_engine_session = false;
  }

  pipeline::PipelineResult pipe_result;
  const preprocess::StatusCode pipe_status =
      pipeline::Drs15Pipeline::Run(image, pipeline_options, &pipe_result);
  if (pipe_status != preprocess::StatusCode::kOk) {
    return pipe_status;
  }

  OcrRuntimeResult result;
  result.pipeline_result = std::move(pipe_result);
  result.diagnostics = ocr_session_.logs();
  if (config_.include_audit_bundle) {
    pipeline::PipelineAuditBundle audit_bundle;
    const preprocess::StatusCode bundle_status =
        pipeline::Drs15Pipeline::ExportAuditBundle(
            result.pipeline_result,
            config_.audit_profile,
            &audit_bundle,
            &config_.pipeline_options.output_options,
            false,
            false,
            config_.pretty_audit_json);
    if (bundle_status == preprocess::StatusCode::kOk) {
      result.has_audit_bundle = true;
      result.audit_bundle = std::move(audit_bundle);
    } else {
      result.diagnostics.push_back("audit_bundle_export_failed");
      if (config_.enforce_snapshot_replay_match) {
        return bundle_status;
      }
    }
  }
  if (config_.capture_pipeline_snapshot) {
    pipeline::PipelineResultSnapshot snapshot;
    const preprocess::StatusCode snapshot_status =
        pipeline::Drs15Pipeline::ExportSnapshot(result.pipeline_result, &snapshot);
    if (snapshot_status == preprocess::StatusCode::kOk) {
      result.has_pipeline_snapshot = true;
      result.pipeline_snapshot = std::move(snapshot);
    } else {
      result.diagnostics.push_back("snapshot_export_failed");
    }
  }

  if (config_.verify_snapshot_replay) {
    if (result.has_pipeline_snapshot) {
      pipeline::PipelineSnapshotDiff replay_diff;
      const preprocess::StatusCode diff_status =
          pipeline::Drs15Pipeline::CompareSnapshotToResult(
              result.pipeline_snapshot, result.pipeline_result, &replay_diff);
      if (diff_status == preprocess::StatusCode::kOk) {
        result.snapshot_replay_verified = true;
        result.snapshot_replay_match = replay_diff.equivalent;
        result.snapshot_replay_diff = replay_diff;
        if (result.has_audit_bundle) {
          output::OutputReplayDiffContext replay_context;
          const preprocess::StatusCode replay_ctx_status =
              pipeline::Drs15Pipeline::BuildReplayDiffContext(
                  replay_diff, &replay_context);
          if (replay_ctx_status == preprocess::StatusCode::kOk) {
            result.audit_bundle.has_replay_diff = true;
            result.audit_bundle.replay_diff = replay_context;
            const preprocess::StatusCode merge_status =
                output::Drs15OutputBuilder::MergePipelineContextIntoArtifacts(
                    &result.audit_bundle.output_artifacts,
                    result.audit_bundle.pipeline_context,
                    &result.audit_bundle.replay_diff,
                    config_.pretty_audit_json);
            if (merge_status == preprocess::StatusCode::kOk) {
              result.audit_bundle.bundle_json =
                  result.audit_bundle.output_artifacts.unified_audit_json;
            } else {
              result.diagnostics.push_back("audit_bundle_merge_replay_failed");
            }
          }
        }
        if (!replay_diff.equivalent) {
          result.diagnostics.push_back("snapshot_replay_mismatch");
          if (config_.enforce_snapshot_replay_match) {
            return preprocess::StatusCode::kInvalidArgument;
          }
        }
      } else {
        result.diagnostics.push_back("snapshot_replay_compare_failed");
        if (config_.enforce_snapshot_replay_match) {
          return diff_status;
        }
      }
    } else {
      result.diagnostics.push_back("snapshot_replay_unavailable");
      if (result.has_audit_bundle) {
        output::OutputReplayDiffContext replay_context;
        replay_context.available = false;
        replay_context.equivalent = false;
        replay_context.summary = "snapshot_replay_unavailable";
        replay_context.recognition_summary = "snapshot_replay_unavailable";
        (void)output::Drs15OutputBuilder::MergePipelineContextIntoArtifacts(
            &result.audit_bundle.output_artifacts,
            result.audit_bundle.pipeline_context,
            &replay_context,
            config_.pretty_audit_json);
        result.audit_bundle.bundle_json =
            result.audit_bundle.output_artifacts.unified_audit_json;
      }
      if (config_.enforce_snapshot_replay_match) {
        return preprocess::StatusCode::kInvalidArgument;
      }
    }
  }

  result.active_engine = ocr_session_.GetActiveOcrEngine();
  (void)ocr_session_.GetOcrLangs(&result.available_languages);
  if (config_.use_engine_session) {
    result.language_summary = engine_session_.DetectLanguageSummaryV2(result.pipeline_result.recognition);
    result.has_language_summary = true;
  }
  *out_result = std::move(result);
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::ProcessImages(
    const std::vector<preprocess::ImageView>& images,
    std::vector<OcrRuntimeResult>* out_results,
    const OcrRuntimeBatchOptions& options,
    OcrRuntimeBatchStats* out_stats) {
  if (!initialized_ || out_results == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  out_results->clear();
  OcrRuntimeBatchStats stats;
  stats.requested_pages = static_cast<int>(images.size());

  const int hard_limit = options.max_pages > 0 ? options.max_pages : stats.requested_pages;
  const int page_limit = std::max(0, std::min(stats.requested_pages, hard_limit));
  out_results->reserve(static_cast<size_t>(page_limit));

  for (int i = 0; i < page_limit; ++i) {
    OcrRuntimeResult page_result;
    const preprocess::StatusCode status =
        ProcessImage(images[static_cast<size_t>(i)], &page_result);
    if (status == preprocess::StatusCode::kOk) {
      out_results->push_back(std::move(page_result));
      ++stats.processed_pages;
      if (config_.verify_snapshot_replay) {
        const OcrRuntimeResult& stored = out_results->back();
        if (!stored.snapshot_replay_verified) {
          ++stats.snapshot_replay_unverified_pages;
          stats.snapshot_replay_unverified_indices.push_back(i);
        } else {
          ++stats.snapshot_replay_verified_pages;
          if (!stored.snapshot_replay_match) {
            ++stats.snapshot_replay_mismatch_pages;
            stats.snapshot_replay_mismatch_indices.push_back(i);
          } else {
            ++stats.snapshot_replay_match_pages;
          }
        }
      }
      continue;
    }

    ++stats.failed_pages;
    stats.failed_indices.push_back(i);
    if (stats.first_failed_index < 0) {
      stats.first_failed_index = i;
      stats.first_error = status;
    }

    if (options.keep_partial_results) {
      OcrRuntimeResult failed_result;
      failed_result.active_engine = ocr_session_.GetActiveOcrEngine();
      failed_result.diagnostics = ocr_session_.logs();
      failed_result.diagnostics.push_back("process_image_failed");
      out_results->push_back(std::move(failed_result));
    }

    if (options.stop_on_error) {
      break;
    }
  }

  if (out_stats != nullptr) {
    *out_stats = stats;
  }
  if (stats.failed_pages > 0) {
    return stats.first_error;
  }
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::ProcessImagesWithAudit(
    const std::vector<preprocess::ImageView>& images,
    std::vector<OcrRuntimeResult>* out_results,
    OcrRuntimeReplayAuditReport* out_audit,
    const OcrRuntimeBatchOptions& options,
    OcrRuntimeBatchStats* out_stats) {
  if (out_results == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  OcrRuntimeBatchStats local_stats;
  OcrRuntimeBatchStats* stats_ptr = out_stats != nullptr ? out_stats : &local_stats;
  const preprocess::StatusCode batch_status =
      ProcessImages(images, out_results, options, stats_ptr);

  if (out_audit != nullptr) {
    const preprocess::StatusCode audit_status =
        BuildReplayAuditReport(*out_results, *stats_ptr, out_audit);
    if (audit_status != preprocess::StatusCode::kOk && batch_status == preprocess::StatusCode::kOk) {
      return audit_status;
    }
  }
  return batch_status;
}

preprocess::StatusCode OcrRuntime::ProcessImagesWithAuditAndTriage(
    const std::vector<preprocess::ImageView>& images,
    std::vector<OcrRuntimeResult>* out_results,
    OcrRuntimeReplayAuditReport* out_audit,
    OcrRuntimeReplayDriftTriageReport* out_triage,
    std::string* out_audit_json,
    const OcrRuntimeBatchOptions& options,
    OcrRuntimeBatchStats* out_stats) {
  if (out_results == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  OcrRuntimeBatchStats local_stats;
  OcrRuntimeBatchStats* stats_ptr = out_stats != nullptr ? out_stats : &local_stats;
  OcrRuntimeReplayAuditReport local_audit;
  OcrRuntimeReplayAuditReport* audit_ptr = out_audit != nullptr ? out_audit : &local_audit;
  const preprocess::StatusCode status =
      ProcessImagesWithAudit(images, out_results, audit_ptr, options, stats_ptr);

  if (out_triage != nullptr) {
    const preprocess::StatusCode triage_status =
        BuildReplayDriftTriageReport(*out_results, *stats_ptr, out_triage);
    if (triage_status != preprocess::StatusCode::kOk &&
        status == preprocess::StatusCode::kOk) {
      return triage_status;
    }
  }

  if (out_audit_json != nullptr) {
    const preprocess::StatusCode json_status =
        ExportReplayAuditJson(
            *audit_ptr,
            out_triage,
            out_audit_json,
            config_.pretty_audit_json);
    if (json_status != preprocess::StatusCode::kOk &&
        status == preprocess::StatusCode::kOk) {
      return json_status;
    }
  }
  return status;
}

preprocess::StatusCode OcrRuntime::BuildReplayAuditReport(
    const std::vector<OcrRuntimeResult>& results,
    const OcrRuntimeBatchStats& stats,
    OcrRuntimeReplayAuditReport* out_audit) const {
  if (out_audit == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  OcrRuntimeReplayAuditReport report;
  report.total_pages = stats.requested_pages;
  report.strict_mode_enforced = config_.enforce_snapshot_replay_match;
  report.entries.reserve(results.size());

  for (size_t i = 0; i < results.size(); ++i) {
    const OcrRuntimeResult& result = results[i];
    OcrRuntimeReplayAuditEntry entry;
    entry.page_index = static_cast<int>(i);
    entry.replay_verified = result.snapshot_replay_verified;
    entry.replay_match = result.snapshot_replay_match;
    entry.replay_mismatches = ClampNonNegative(result.snapshot_replay_diff.field_mismatches);
    entry.replay_recognition_mismatches =
        ClampNonNegative(result.snapshot_replay_diff.recognition_field_mismatches);
    entry.replay_line_count_delta = result.snapshot_replay_diff.line_count_delta;
    entry.replay_word_count_delta = result.snapshot_replay_diff.word_count_delta;
    entry.replay_text_length_delta = result.snapshot_replay_diff.text_length_delta;
    entry.replay_summary = result.snapshot_replay_diff.summary;
    entry.replay_recognition_summary = result.snapshot_replay_diff.recognition_summary;
    if (entry.replay_verified) {
      ++report.verified_pages;
      if (entry.replay_match) {
        ++report.matched_pages;
      } else {
        ++report.mismatched_pages;
        report.mismatched_indices.push_back(entry.page_index);
        if (entry.replay_mismatches > report.worst_mismatch_count ||
            (entry.replay_mismatches == report.worst_mismatch_count &&
             entry.replay_recognition_mismatches > report.worst_recognition_mismatch_count)) {
          report.worst_page_index = entry.page_index;
          report.worst_mismatch_count = entry.replay_mismatches;
          report.worst_recognition_mismatch_count = entry.replay_recognition_mismatches;
        }
      }
    } else {
      ++report.unverified_pages;
      report.unverified_indices.push_back(entry.page_index);
    }
    report.entries.push_back(std::move(entry));
  }

  if (report.mismatched_indices.empty() && !stats.snapshot_replay_mismatch_indices.empty()) {
    report.mismatched_indices = stats.snapshot_replay_mismatch_indices;
  }
  if (report.unverified_indices.empty() && !stats.snapshot_replay_unverified_indices.empty()) {
    report.unverified_indices = stats.snapshot_replay_unverified_indices;
  }

  if (report.strict_mode_enforced &&
      (report.mismatched_pages > 0 || report.unverified_pages > 0 || stats.failed_pages > 0)) {
    report.strict_mode_blocked = true;
  }

  std::ostringstream ss;
  ss << "total_pages=" << report.total_pages
     << ",verified_pages=" << report.verified_pages
     << ",matched_pages=" << report.matched_pages
     << ",mismatched_pages=" << report.mismatched_pages
     << ",unverified_pages=" << report.unverified_pages
     << ",worst_page_index=" << report.worst_page_index
     << ",worst_mismatch_count=" << report.worst_mismatch_count
     << ",failed_pages=" << stats.failed_pages
     << ",strict_mode_blocked=" << (report.strict_mode_blocked ? 1 : 0);
  report.summary = ss.str();
  *out_audit = std::move(report);
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::BuildReplayDriftTriageReport(
    const std::vector<OcrRuntimeResult>& results,
    const OcrRuntimeBatchStats& stats,
    OcrRuntimeReplayDriftTriageReport* out_triage) const {
  if (out_triage == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  OcrRuntimeReplayDriftTriageReport report;
  report.considered_pages = static_cast<int>(results.size());
  std::vector<OcrRuntimeReplayDriftPage> candidates;
  candidates.reserve(results.size());

  const int min_mismatch = std::max(0, config_.replay_drift_min_mismatches);
  for (size_t i = 0; i < results.size(); ++i) {
    const OcrRuntimeResult& result = results[i];
    if (!result.snapshot_replay_verified) {
      ++report.causes.unverified_pages;
      continue;
    }
    if (result.snapshot_replay_match) {
      continue;
    }

    ++report.causes.replay_mismatch_pages;
    const pipeline::PipelineSnapshotDiff& diff = result.snapshot_replay_diff;
    if (diff.recognition_field_mismatches > 0 || !diff.recognition_equivalent) {
      ++report.causes.recognition_mismatch_pages;
    }
    if (diff.line_count_delta != 0) {
      ++report.causes.line_count_drift_pages;
    }
    if (diff.word_count_delta != 0) {
      ++report.causes.word_count_drift_pages;
    }
    if (diff.text_length_delta != 0) {
      ++report.causes.text_length_drift_pages;
    }

    OcrRuntimeReplayDriftPage page;
    page.page_index = static_cast<int>(i);
    page.mismatch_count = ClampNonNegative(diff.field_mismatches);
    page.recognition_mismatch_count = ClampNonNegative(diff.recognition_field_mismatches);
    page.line_count_delta = diff.line_count_delta;
    page.word_count_delta = diff.word_count_delta;
    page.text_length_delta = diff.text_length_delta;
    page.summary = diff.summary;
    page.recognition_summary = diff.recognition_summary;
    if (page.mismatch_count >= min_mismatch) {
      candidates.push_back(std::move(page));
    }
  }

  report.candidate_pages = static_cast<int>(candidates.size());
  std::sort(
      candidates.begin(),
      candidates.end(),
      [](const OcrRuntimeReplayDriftPage& a, const OcrRuntimeReplayDriftPage& b) {
        if (a.mismatch_count != b.mismatch_count) {
          return a.mismatch_count > b.mismatch_count;
        }
        if (a.recognition_mismatch_count != b.recognition_mismatch_count) {
          return a.recognition_mismatch_count > b.recognition_mismatch_count;
        }
        const int abs_text_a = std::abs(a.text_length_delta);
        const int abs_text_b = std::abs(b.text_length_delta);
        if (abs_text_a != abs_text_b) {
          return abs_text_a > abs_text_b;
        }
        return a.page_index < b.page_index;
      });

  const int top_k = std::max(1, config_.replay_drift_top_k);
  if (static_cast<int>(candidates.size()) > top_k) {
    candidates.resize(static_cast<size_t>(top_k));
  }
  report.selected_pages = static_cast<int>(candidates.size());
  report.top_pages = std::move(candidates);

  std::ostringstream ss;
  ss << "considered=" << report.considered_pages
     << ",candidate_pages=" << report.candidate_pages
     << ",selected_pages=" << report.selected_pages
     << ",mismatch_pages=" << report.causes.replay_mismatch_pages
     << ",recognition_mismatch_pages=" << report.causes.recognition_mismatch_pages
     << ",line_drift_pages=" << report.causes.line_count_drift_pages
     << ",word_drift_pages=" << report.causes.word_count_drift_pages
     << ",text_drift_pages=" << report.causes.text_length_drift_pages
     << ",unverified_pages=" << report.causes.unverified_pages
     << ",failed_pages=" << stats.failed_pages;
  report.summary = ss.str();

  *out_triage = std::move(report);
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::ExportReplayAuditJson(
    const OcrRuntimeReplayAuditReport& audit,
    const OcrRuntimeReplayDriftTriageReport* triage,
    std::string* out_json,
    bool pretty) const {
  if (out_json == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  std::ostringstream ss;
  ss << "{";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"audit_summary\":{";
  ss << "\"total_pages\":" << audit.total_pages
     << ",\"verified_pages\":" << audit.verified_pages
     << ",\"matched_pages\":" << audit.matched_pages
     << ",\"mismatched_pages\":" << audit.mismatched_pages
     << ",\"unverified_pages\":" << audit.unverified_pages
     << ",\"strict_mode_enforced\":" << (audit.strict_mode_enforced ? "true" : "false")
     << ",\"strict_mode_blocked\":" << (audit.strict_mode_blocked ? "true" : "false")
     << ",\"worst_page_index\":" << audit.worst_page_index
     << ",\"worst_mismatch_count\":" << audit.worst_mismatch_count
     << ",\"worst_recognition_mismatch_count\":" << audit.worst_recognition_mismatch_count
     << ",\"summary\":\"" << EscapeJson(audit.summary) << "\"";
  ss << "},";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"entries\":[";
  AppendNewline(&ss, pretty);
  for (size_t i = 0; i < audit.entries.size(); ++i) {
    const OcrRuntimeReplayAuditEntry& entry = audit.entries[i];
    AppendIndent(&ss, 2, pretty);
    ss << "{";
    ss << "\"page_index\":" << entry.page_index
       << ",\"replay_verified\":" << (entry.replay_verified ? "true" : "false")
       << ",\"replay_match\":" << (entry.replay_match ? "true" : "false")
       << ",\"replay_mismatches\":" << entry.replay_mismatches
       << ",\"replay_recognition_mismatches\":" << entry.replay_recognition_mismatches
       << ",\"line_count_delta\":" << entry.replay_line_count_delta
       << ",\"word_count_delta\":" << entry.replay_word_count_delta
       << ",\"text_length_delta\":" << entry.replay_text_length_delta
       << ",\"summary\":\"" << EscapeJson(entry.replay_summary) << "\""
       << ",\"recognition_summary\":\"" << EscapeJson(entry.replay_recognition_summary) << "\"";
    ss << "}";
    if (i + 1 < audit.entries.size()) {
      ss << ",";
    }
    AppendNewline(&ss, pretty);
  }
  AppendIndent(&ss, 1, pretty);
  ss << "]";

  if (triage != nullptr) {
    ss << ",";
    AppendNewline(&ss, pretty);
    AppendIndent(&ss, 1, pretty);
    ss << "\"drift_triage\":{";
    ss << "\"considered_pages\":" << triage->considered_pages
       << ",\"candidate_pages\":" << triage->candidate_pages
       << ",\"selected_pages\":" << triage->selected_pages
       << ",\"causes\":{"
       << "\"replay_mismatch_pages\":" << triage->causes.replay_mismatch_pages
       << ",\"recognition_mismatch_pages\":" << triage->causes.recognition_mismatch_pages
       << ",\"line_count_drift_pages\":" << triage->causes.line_count_drift_pages
       << ",\"word_count_drift_pages\":" << triage->causes.word_count_drift_pages
       << ",\"text_length_drift_pages\":" << triage->causes.text_length_drift_pages
       << ",\"unverified_pages\":" << triage->causes.unverified_pages
       << "},\"summary\":\"" << EscapeJson(triage->summary) << "\",\"top_pages\":[";
    for (size_t i = 0; i < triage->top_pages.size(); ++i) {
      const OcrRuntimeReplayDriftPage& page = triage->top_pages[i];
      ss << "{\"page_index\":" << page.page_index
         << ",\"mismatch_count\":" << page.mismatch_count
         << ",\"recognition_mismatch_count\":" << page.recognition_mismatch_count
         << ",\"line_count_delta\":" << page.line_count_delta
         << ",\"word_count_delta\":" << page.word_count_delta
         << ",\"text_length_delta\":" << page.text_length_delta
         << ",\"summary\":\"" << EscapeJson(page.summary) << "\""
         << ",\"recognition_summary\":\"" << EscapeJson(page.recognition_summary)
         << "\"}";
      if (i + 1 < triage->top_pages.size()) {
        ss << ",";
      }
    }
    ss << "]}";
  }

  if (config_.include_audit_bundle) {
    ss << ",";
    AppendNewline(&ss, pretty);
    AppendIndent(&ss, 1, pretty);
    ss << "\"audit_bundle_mode\":{";
    ss << "\"enabled\":true";
    ss << ",\"profile\":" << static_cast<int>(config_.audit_profile);
    ss << ",\"pretty_json\":" << (config_.pretty_audit_json ? "true" : "false");
    ss << "}";
  }

  AppendNewline(&ss, pretty);
  ss << "}";
  *out_json = ss.str();
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::SerializeReplayAuditReport(
    const OcrRuntimeReplayAuditReport& audit,
    const OcrRuntimeReplayDriftTriageReport* triage,
    std::string* out_payload) const {
  if (out_payload == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  std::string payload;
  payload.reserve(4096);
  payload.append(kRuntimeAuditHeader);
  payload.push_back('\n');

  AppendIntField(&payload, "audit.total_pages", audit.total_pages);
  AppendIntField(&payload, "audit.verified_pages", audit.verified_pages);
  AppendIntField(&payload, "audit.matched_pages", audit.matched_pages);
  AppendIntField(&payload, "audit.mismatched_pages", audit.mismatched_pages);
  AppendIntField(&payload, "audit.unverified_pages", audit.unverified_pages);
  AppendBoolField(&payload, "audit.strict_mode_enforced", audit.strict_mode_enforced);
  AppendBoolField(&payload, "audit.strict_mode_blocked", audit.strict_mode_blocked);
  AppendIntField(&payload, "audit.worst_page_index", audit.worst_page_index);
  AppendIntField(&payload, "audit.worst_mismatch_count", audit.worst_mismatch_count);
  AppendIntField(
      &payload,
      "audit.worst_recognition_mismatch_count",
      audit.worst_recognition_mismatch_count);
  AppendField(&payload, "audit.summary", audit.summary);
  AppendIntField(&payload, "audit.entries.count", static_cast<int>(audit.entries.size()));
  for (size_t i = 0; i < audit.entries.size(); ++i) {
    const OcrRuntimeReplayAuditEntry& entry = audit.entries[i];
    const std::string prefix = "audit.entries." + std::to_string(i);
    AppendIntField(&payload, prefix + ".page_index", entry.page_index);
    AppendBoolField(&payload, prefix + ".replay_verified", entry.replay_verified);
    AppendBoolField(&payload, prefix + ".replay_match", entry.replay_match);
    AppendIntField(&payload, prefix + ".replay_mismatches", entry.replay_mismatches);
    AppendIntField(
        &payload,
        prefix + ".replay_recognition_mismatches",
        entry.replay_recognition_mismatches);
    AppendIntField(
        &payload, prefix + ".line_count_delta", entry.replay_line_count_delta);
    AppendIntField(
        &payload, prefix + ".word_count_delta", entry.replay_word_count_delta);
    AppendIntField(
        &payload, prefix + ".text_length_delta", entry.replay_text_length_delta);
    AppendField(&payload, prefix + ".replay_summary", entry.replay_summary);
    AppendField(
        &payload,
        prefix + ".replay_recognition_summary",
        entry.replay_recognition_summary);
  }
  AppendIntField(
      &payload,
      "audit.mismatched_indices.count",
      static_cast<int>(audit.mismatched_indices.size()));
  for (size_t i = 0; i < audit.mismatched_indices.size(); ++i) {
    AppendIntField(
        &payload,
        "audit.mismatched_indices." + std::to_string(i),
        audit.mismatched_indices[i]);
  }
  AppendIntField(
      &payload,
      "audit.unverified_indices.count",
      static_cast<int>(audit.unverified_indices.size()));
  for (size_t i = 0; i < audit.unverified_indices.size(); ++i) {
    AppendIntField(
        &payload,
        "audit.unverified_indices." + std::to_string(i),
        audit.unverified_indices[i]);
  }

  const bool has_triage = triage != nullptr;
  AppendBoolField(&payload, "triage.has", has_triage);
  if (triage != nullptr) {
    AppendIntField(&payload, "triage.considered_pages", triage->considered_pages);
    AppendIntField(&payload, "triage.candidate_pages", triage->candidate_pages);
    AppendIntField(&payload, "triage.selected_pages", triage->selected_pages);
    AppendIntField(
        &payload,
        "triage.causes.replay_mismatch_pages",
        triage->causes.replay_mismatch_pages);
    AppendIntField(
        &payload,
        "triage.causes.recognition_mismatch_pages",
        triage->causes.recognition_mismatch_pages);
    AppendIntField(
        &payload,
        "triage.causes.line_count_drift_pages",
        triage->causes.line_count_drift_pages);
    AppendIntField(
        &payload,
        "triage.causes.word_count_drift_pages",
        triage->causes.word_count_drift_pages);
    AppendIntField(
        &payload,
        "triage.causes.text_length_drift_pages",
        triage->causes.text_length_drift_pages);
    AppendIntField(
        &payload,
        "triage.causes.unverified_pages",
        triage->causes.unverified_pages);
    AppendField(&payload, "triage.summary", triage->summary);
    AppendIntField(
        &payload, "triage.top_pages.count", static_cast<int>(triage->top_pages.size()));
    for (size_t i = 0; i < triage->top_pages.size(); ++i) {
      const OcrRuntimeReplayDriftPage& page = triage->top_pages[i];
      const std::string prefix = "triage.top_pages." + std::to_string(i);
      AppendIntField(&payload, prefix + ".page_index", page.page_index);
      AppendIntField(&payload, prefix + ".mismatch_count", page.mismatch_count);
      AppendIntField(
          &payload,
          prefix + ".recognition_mismatch_count",
          page.recognition_mismatch_count);
      AppendIntField(&payload, prefix + ".line_count_delta", page.line_count_delta);
      AppendIntField(&payload, prefix + ".word_count_delta", page.word_count_delta);
      AppendIntField(&payload, prefix + ".text_length_delta", page.text_length_delta);
      AppendField(&payload, prefix + ".summary", page.summary);
      AppendField(&payload, prefix + ".recognition_summary", page.recognition_summary);
    }
  }

  *out_payload = std::move(payload);
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::DeserializeReplayAuditReport(
    const std::string& payload,
    OcrRuntimeReplayAuditReport* out_audit,
    OcrRuntimeReplayDriftTriageReport* out_triage,
    OcrRuntimeReplayPersistenceValidationReport* out_report) const {
  if (out_audit == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  std::unordered_map<std::string, std::string> fields;
  if (!ParseFieldMap(payload, kRuntimeAuditHeader, &fields)) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  OcrRuntimeReplayPersistenceValidationReport report;
  report.ok = true;
  report.message = "ok";

  OcrRuntimeReplayAuditReport audit;
  audit.total_pages = GetIntOrDefault(fields, "audit.total_pages", 0);
  audit.verified_pages = GetIntOrDefault(fields, "audit.verified_pages", 0);
  audit.matched_pages = GetIntOrDefault(fields, "audit.matched_pages", 0);
  audit.mismatched_pages = GetIntOrDefault(fields, "audit.mismatched_pages", 0);
  audit.unverified_pages = GetIntOrDefault(fields, "audit.unverified_pages", 0);
  audit.strict_mode_enforced = GetBoolOrDefault(fields, "audit.strict_mode_enforced", false);
  audit.strict_mode_blocked = GetBoolOrDefault(fields, "audit.strict_mode_blocked", false);
  audit.worst_page_index = GetIntOrDefault(fields, "audit.worst_page_index", -1);
  audit.worst_mismatch_count = GetIntOrDefault(fields, "audit.worst_mismatch_count", 0);
  audit.worst_recognition_mismatch_count =
      GetIntOrDefault(fields, "audit.worst_recognition_mismatch_count", 0);
  audit.summary = GetStringOrDefault(fields, "audit.summary");

  auto clamp_nonneg = [&report](int* value) {
    if (value != nullptr && *value < 0) {
      *value = 0;
      ++report.fixed_fields;
    }
  };
  clamp_nonneg(&audit.total_pages);
  clamp_nonneg(&audit.verified_pages);
  clamp_nonneg(&audit.matched_pages);
  clamp_nonneg(&audit.mismatched_pages);
  clamp_nonneg(&audit.unverified_pages);
  clamp_nonneg(&audit.worst_mismatch_count);
  clamp_nonneg(&audit.worst_recognition_mismatch_count);

  const int entry_count = std::max(0, GetIntOrDefault(fields, "audit.entries.count", 0));
  audit.entries.reserve(static_cast<size_t>(entry_count));
  for (int i = 0; i < entry_count; ++i) {
    const std::string prefix = "audit.entries." + std::to_string(i);
    OcrRuntimeReplayAuditEntry entry;
    entry.page_index = GetIntOrDefault(fields, prefix + ".page_index", i);
    entry.replay_verified = GetBoolOrDefault(fields, prefix + ".replay_verified", false);
    entry.replay_match = GetBoolOrDefault(fields, prefix + ".replay_match", false);
    entry.replay_mismatches = GetIntOrDefault(fields, prefix + ".replay_mismatches", 0);
    entry.replay_recognition_mismatches =
        GetIntOrDefault(fields, prefix + ".replay_recognition_mismatches", 0);
    entry.replay_line_count_delta =
        GetIntOrDefault(fields, prefix + ".line_count_delta", 0);
    entry.replay_word_count_delta =
        GetIntOrDefault(fields, prefix + ".word_count_delta", 0);
    entry.replay_text_length_delta =
        GetIntOrDefault(fields, prefix + ".text_length_delta", 0);
    entry.replay_summary = GetStringOrDefault(fields, prefix + ".replay_summary");
    entry.replay_recognition_summary =
        GetStringOrDefault(fields, prefix + ".replay_recognition_summary");
    if (entry.page_index < 0) {
      entry.page_index = i;
      ++report.fixed_fields;
    }
    clamp_nonneg(&entry.replay_mismatches);
    clamp_nonneg(&entry.replay_recognition_mismatches);
    audit.entries.push_back(std::move(entry));
  }

  const int mismatched_index_count =
      std::max(0, GetIntOrDefault(fields, "audit.mismatched_indices.count", 0));
  for (int i = 0; i < mismatched_index_count; ++i) {
    audit.mismatched_indices.push_back(
        GetIntOrDefault(fields, "audit.mismatched_indices." + std::to_string(i), i));
  }
  const int unverified_index_count =
      std::max(0, GetIntOrDefault(fields, "audit.unverified_indices.count", 0));
  for (int i = 0; i < unverified_index_count; ++i) {
    audit.unverified_indices.push_back(
        GetIntOrDefault(fields, "audit.unverified_indices." + std::to_string(i), i));
  }

  int recomputed_verified = 0;
  int recomputed_matched = 0;
  int recomputed_mismatched = 0;
  int recomputed_unverified = 0;
  int worst_page = -1;
  int worst_mismatch = 0;
  int worst_recognition = 0;
  std::vector<int> recomputed_mismatch_indices;
  std::vector<int> recomputed_unverified_indices;
  for (const OcrRuntimeReplayAuditEntry& entry : audit.entries) {
    if (!entry.replay_verified) {
      ++recomputed_unverified;
      recomputed_unverified_indices.push_back(entry.page_index);
      continue;
    }
    ++recomputed_verified;
    if (entry.replay_match) {
      ++recomputed_matched;
      continue;
    }
    ++recomputed_mismatched;
    recomputed_mismatch_indices.push_back(entry.page_index);
    if (entry.replay_mismatches > worst_mismatch ||
        (entry.replay_mismatches == worst_mismatch &&
         entry.replay_recognition_mismatches > worst_recognition)) {
      worst_page = entry.page_index;
      worst_mismatch = entry.replay_mismatches;
      worst_recognition = entry.replay_recognition_mismatches;
    }
  }
  if (audit.verified_pages != recomputed_verified) {
    audit.verified_pages = recomputed_verified;
    ++report.fixed_fields;
  }
  if (audit.matched_pages != recomputed_matched) {
    audit.matched_pages = recomputed_matched;
    ++report.fixed_fields;
  }
  if (audit.mismatched_pages != recomputed_mismatched) {
    audit.mismatched_pages = recomputed_mismatched;
    ++report.fixed_fields;
  }
  if (audit.unverified_pages != recomputed_unverified) {
    audit.unverified_pages = recomputed_unverified;
    ++report.fixed_fields;
  }
  if (audit.worst_page_index != worst_page) {
    audit.worst_page_index = worst_page;
    ++report.fixed_fields;
  }
  if (audit.worst_mismatch_count != worst_mismatch) {
    audit.worst_mismatch_count = worst_mismatch;
    ++report.fixed_fields;
  }
  if (audit.worst_recognition_mismatch_count != worst_recognition) {
    audit.worst_recognition_mismatch_count = worst_recognition;
    ++report.fixed_fields;
  }
  if (audit.mismatched_indices != recomputed_mismatch_indices) {
    audit.mismatched_indices = std::move(recomputed_mismatch_indices);
    ++report.fixed_fields;
  }
  if (audit.unverified_indices != recomputed_unverified_indices) {
    audit.unverified_indices = std::move(recomputed_unverified_indices);
    ++report.fixed_fields;
  }
  if (audit.summary.empty()) {
    std::ostringstream ss;
    ss << "total_pages=" << audit.total_pages
       << ",verified_pages=" << audit.verified_pages
       << ",matched_pages=" << audit.matched_pages
       << ",mismatched_pages=" << audit.mismatched_pages
       << ",unverified_pages=" << audit.unverified_pages;
    audit.summary = ss.str();
    ++report.fixed_fields;
  }

  OcrRuntimeReplayDriftTriageReport triage;
  if (GetBoolOrDefault(fields, "triage.has", false)) {
    triage.considered_pages = GetIntOrDefault(fields, "triage.considered_pages", 0);
    triage.candidate_pages = GetIntOrDefault(fields, "triage.candidate_pages", 0);
    triage.selected_pages = GetIntOrDefault(fields, "triage.selected_pages", 0);
    triage.causes.replay_mismatch_pages =
        GetIntOrDefault(fields, "triage.causes.replay_mismatch_pages", 0);
    triage.causes.recognition_mismatch_pages =
        GetIntOrDefault(fields, "triage.causes.recognition_mismatch_pages", 0);
    triage.causes.line_count_drift_pages =
        GetIntOrDefault(fields, "triage.causes.line_count_drift_pages", 0);
    triage.causes.word_count_drift_pages =
        GetIntOrDefault(fields, "triage.causes.word_count_drift_pages", 0);
    triage.causes.text_length_drift_pages =
        GetIntOrDefault(fields, "triage.causes.text_length_drift_pages", 0);
    triage.causes.unverified_pages =
        GetIntOrDefault(fields, "triage.causes.unverified_pages", 0);
    triage.summary = GetStringOrDefault(fields, "triage.summary");
    clamp_nonneg(&triage.considered_pages);
    clamp_nonneg(&triage.candidate_pages);
    clamp_nonneg(&triage.selected_pages);
    clamp_nonneg(&triage.causes.replay_mismatch_pages);
    clamp_nonneg(&triage.causes.recognition_mismatch_pages);
    clamp_nonneg(&triage.causes.line_count_drift_pages);
    clamp_nonneg(&triage.causes.word_count_drift_pages);
    clamp_nonneg(&triage.causes.text_length_drift_pages);
    clamp_nonneg(&triage.causes.unverified_pages);

    const int triage_top_count =
        std::max(0, GetIntOrDefault(fields, "triage.top_pages.count", 0));
    triage.top_pages.reserve(static_cast<size_t>(triage_top_count));
    for (int i = 0; i < triage_top_count; ++i) {
      const std::string prefix = "triage.top_pages." + std::to_string(i);
      OcrRuntimeReplayDriftPage page;
      page.page_index = GetIntOrDefault(fields, prefix + ".page_index", i);
      page.mismatch_count = GetIntOrDefault(fields, prefix + ".mismatch_count", 0);
      page.recognition_mismatch_count =
          GetIntOrDefault(fields, prefix + ".recognition_mismatch_count", 0);
      page.line_count_delta = GetIntOrDefault(fields, prefix + ".line_count_delta", 0);
      page.word_count_delta = GetIntOrDefault(fields, prefix + ".word_count_delta", 0);
      page.text_length_delta = GetIntOrDefault(fields, prefix + ".text_length_delta", 0);
      page.summary = GetStringOrDefault(fields, prefix + ".summary");
      page.recognition_summary = GetStringOrDefault(fields, prefix + ".recognition_summary");
      if (page.page_index < 0) {
        page.page_index = i;
        ++report.fixed_fields;
      }
      clamp_nonneg(&page.mismatch_count);
      clamp_nonneg(&page.recognition_mismatch_count);
      triage.top_pages.push_back(std::move(page));
    }
    if (triage.summary.empty()) {
      std::ostringstream ss;
      ss << "considered=" << triage.considered_pages
         << ",candidate_pages=" << triage.candidate_pages
         << ",selected_pages=" << triage.selected_pages;
      triage.summary = ss.str();
      ++report.fixed_fields;
    }
  }

  if (report.fixed_fields > 0) {
    report.message = "normalized";
  }

  *out_audit = std::move(audit);
  if (out_triage != nullptr) {
    *out_triage = std::move(triage);
  }
  if (out_report != nullptr) {
    *out_report = report;
  }
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::SaveReplayAuditReportToFile(
    const OcrRuntimeReplayAuditReport& audit,
    const OcrRuntimeReplayDriftTriageReport* triage,
    const std::string& path) const {
  if (path.empty()) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  std::string payload;
  const preprocess::StatusCode status =
      SerializeReplayAuditReport(audit, triage, &payload);
  if (status != preprocess::StatusCode::kOk) {
    return status;
  }

  std::ofstream out(path, std::ios::binary | std::ios::trunc);
  if (!out.good()) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  out.write(payload.data(), static_cast<std::streamsize>(payload.size()));
  if (!out.good()) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::LoadReplayAuditReportFromFile(
    const std::string& path,
    OcrRuntimeReplayAuditReport* out_audit,
    OcrRuntimeReplayDriftTriageReport* out_triage,
    OcrRuntimeReplayPersistenceValidationReport* out_report) const {
  if (path.empty() || out_audit == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  std::ifstream in(path, std::ios::binary);
  if (!in.good()) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  std::ostringstream ss;
  ss << in.rdbuf();
  if (!in.good() && !in.eof()) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  return DeserializeReplayAuditReport(ss.str(), out_audit, out_triage, out_report);
}

preprocess::StatusCode OcrRuntime::BuildReplayBaselineDiffReport(
    const OcrRuntimeReplayAuditReport& baseline,
    const OcrRuntimeReplayAuditReport& current,
    OcrRuntimeReplayBaselineDiffReport* out_report,
    int top_k) const {
  if (out_report == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  const int capped_top_k = std::max(1, top_k);
  std::unordered_map<int, OcrRuntimeReplayAuditEntry> baseline_by_page;
  std::unordered_map<int, OcrRuntimeReplayAuditEntry> current_by_page;
  baseline_by_page.reserve(baseline.entries.size());
  current_by_page.reserve(current.entries.size());
  for (const OcrRuntimeReplayAuditEntry& entry : baseline.entries) {
    baseline_by_page[entry.page_index] = entry;
  }
  for (const OcrRuntimeReplayAuditEntry& entry : current.entries) {
    current_by_page[entry.page_index] = entry;
  }

  std::vector<int> pages;
  pages.reserve(baseline_by_page.size() + current_by_page.size());
  for (const auto& kv : baseline_by_page) {
    pages.push_back(kv.first);
  }
  for (const auto& kv : current_by_page) {
    if (baseline_by_page.find(kv.first) == baseline_by_page.end()) {
      pages.push_back(kv.first);
    }
  }
  std::sort(pages.begin(), pages.end());

  OcrRuntimeReplayBaselineDiffReport report;
  report.baseline_pages = std::max(baseline.total_pages, static_cast<int>(baseline.entries.size()));
  report.current_pages = std::max(current.total_pages, static_cast<int>(current.entries.size()));

  std::vector<OcrRuntimeReplayBaselineDiffEntry> regressions;
  std::vector<OcrRuntimeReplayBaselineDiffEntry> improvements;
  regressions.reserve(pages.size());
  improvements.reserve(pages.size());

  for (int page : pages) {
    const auto baseline_it = baseline_by_page.find(page);
    const auto current_it = current_by_page.find(page);
    const bool has_baseline = baseline_it != baseline_by_page.end();
    const bool has_current = current_it != current_by_page.end();
    if (has_baseline && has_current) {
      ++report.comparable_pages;
    }

    const OcrRuntimeReplayAuditEntry baseline_entry =
        has_baseline ? baseline_it->second : OcrRuntimeReplayAuditEntry{};
    const OcrRuntimeReplayAuditEntry current_entry =
        has_current ? current_it->second : OcrRuntimeReplayAuditEntry{};
    const bool baseline_verified = has_baseline && baseline_entry.replay_verified;
    const bool current_verified = has_current && current_entry.replay_verified;
    const bool baseline_mismatch = baseline_verified && !baseline_entry.replay_match;
    const bool current_mismatch = current_verified && !current_entry.replay_match;

    if (baseline_mismatch && !current_mismatch && current_verified) {
      ++report.resolved_mismatch_pages;
    }
    if (!baseline_mismatch && current_mismatch && baseline_verified) {
      ++report.new_mismatch_pages;
    }
    if (baseline_verified && !current_verified) {
      ++report.newly_unverified_pages;
    }
    if (!baseline_verified && current_verified) {
      ++report.recovered_verified_pages;
    }

    const int baseline_mm = baseline_mismatch ? baseline_entry.replay_mismatches : 0;
    const int current_mm = current_mismatch ? current_entry.replay_mismatches : 0;
    const int delta = current_mm - baseline_mm;
    if (delta > 0) {
      ++report.worsened_pages;
    } else if (delta < 0) {
      ++report.improved_pages;
    } else {
      ++report.unchanged_pages;
    }

    OcrRuntimeReplayBaselineDiffEntry entry;
    entry.page_index = page;
    entry.baseline_mismatches = baseline_mm;
    entry.current_mismatches = current_mm;
    entry.mismatch_delta = delta;
    entry.baseline_recognition_mismatches =
        baseline_mismatch ? baseline_entry.replay_recognition_mismatches : 0;
    entry.current_recognition_mismatches =
        current_mismatch ? current_entry.replay_recognition_mismatches : 0;
    entry.recognition_mismatch_delta =
        entry.current_recognition_mismatches - entry.baseline_recognition_mismatches;
    entry.became_unverified = baseline_verified && !current_verified;
    entry.became_verified = !baseline_verified && current_verified;
    entry.baseline_summary = baseline_entry.replay_summary;
    entry.current_summary = current_entry.replay_summary;

    if (entry.mismatch_delta > 0 || entry.recognition_mismatch_delta > 0 || entry.became_unverified) {
      regressions.push_back(entry);
    }
    if (entry.mismatch_delta < 0 || entry.recognition_mismatch_delta < 0 || entry.became_verified) {
      improvements.push_back(entry);
    }
  }

  std::sort(
      regressions.begin(),
      regressions.end(),
      [](const OcrRuntimeReplayBaselineDiffEntry& a,
         const OcrRuntimeReplayBaselineDiffEntry& b) {
        if (a.mismatch_delta != b.mismatch_delta) {
          return a.mismatch_delta > b.mismatch_delta;
        }
        if (a.recognition_mismatch_delta != b.recognition_mismatch_delta) {
          return a.recognition_mismatch_delta > b.recognition_mismatch_delta;
        }
        if (a.became_unverified != b.became_unverified) {
          return a.became_unverified;
        }
        return a.page_index < b.page_index;
      });
  std::sort(
      improvements.begin(),
      improvements.end(),
      [](const OcrRuntimeReplayBaselineDiffEntry& a,
         const OcrRuntimeReplayBaselineDiffEntry& b) {
        if (a.mismatch_delta != b.mismatch_delta) {
          return a.mismatch_delta < b.mismatch_delta;
        }
        if (a.recognition_mismatch_delta != b.recognition_mismatch_delta) {
          return a.recognition_mismatch_delta < b.recognition_mismatch_delta;
        }
        if (a.became_verified != b.became_verified) {
          return a.became_verified;
        }
        return a.page_index < b.page_index;
      });

  if (static_cast<int>(regressions.size()) > capped_top_k) {
    regressions.resize(static_cast<size_t>(capped_top_k));
  }
  if (static_cast<int>(improvements.size()) > capped_top_k) {
    improvements.resize(static_cast<size_t>(capped_top_k));
  }
  report.top_regressions = std::move(regressions);
  report.top_improvements = std::move(improvements);

  std::ostringstream ss;
  ss << "baseline_pages=" << report.baseline_pages
     << ",current_pages=" << report.current_pages
     << ",comparable_pages=" << report.comparable_pages
     << ",new_mismatch_pages=" << report.new_mismatch_pages
     << ",resolved_mismatch_pages=" << report.resolved_mismatch_pages
     << ",worsened_pages=" << report.worsened_pages
     << ",improved_pages=" << report.improved_pages
     << ",unchanged_pages=" << report.unchanged_pages
     << ",newly_unverified_pages=" << report.newly_unverified_pages
     << ",recovered_verified_pages=" << report.recovered_verified_pages;
  report.summary = ss.str();
  *out_report = std::move(report);
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::ExportReplayBaselineDiffJson(
    const OcrRuntimeReplayBaselineDiffReport& diff,
    std::string* out_json,
    bool pretty) const {
  if (out_json == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  auto append_diff_entries =
      [pretty](std::ostringstream* ss,
               const std::vector<OcrRuntimeReplayBaselineDiffEntry>& entries) {
        *ss << "[";
        AppendNewline(ss, pretty);
        for (size_t i = 0; i < entries.size(); ++i) {
          const OcrRuntimeReplayBaselineDiffEntry& entry = entries[i];
          AppendIndent(ss, 2, pretty);
          *ss << "{";
          *ss << "\"page_index\":" << entry.page_index
              << ",\"baseline_mismatches\":" << entry.baseline_mismatches
              << ",\"current_mismatches\":" << entry.current_mismatches
              << ",\"mismatch_delta\":" << entry.mismatch_delta
              << ",\"baseline_recognition_mismatches\":"
              << entry.baseline_recognition_mismatches
              << ",\"current_recognition_mismatches\":"
              << entry.current_recognition_mismatches
              << ",\"recognition_mismatch_delta\":"
              << entry.recognition_mismatch_delta
              << ",\"became_unverified\":"
              << (entry.became_unverified ? "true" : "false")
              << ",\"became_verified\":"
              << (entry.became_verified ? "true" : "false")
              << ",\"baseline_summary\":\"" << EscapeJson(entry.baseline_summary) << "\""
              << ",\"current_summary\":\"" << EscapeJson(entry.current_summary) << "\"";
          *ss << "}";
          if (i + 1 < entries.size()) {
            *ss << ",";
          }
          AppendNewline(ss, pretty);
        }
        AppendIndent(ss, 1, pretty);
        *ss << "]";
      };

  std::ostringstream ss;
  ss << "{";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"summary\":{";
  ss << "\"baseline_pages\":" << diff.baseline_pages
     << ",\"current_pages\":" << diff.current_pages
     << ",\"comparable_pages\":" << diff.comparable_pages
     << ",\"new_mismatch_pages\":" << diff.new_mismatch_pages
     << ",\"resolved_mismatch_pages\":" << diff.resolved_mismatch_pages
     << ",\"worsened_pages\":" << diff.worsened_pages
     << ",\"improved_pages\":" << diff.improved_pages
     << ",\"unchanged_pages\":" << diff.unchanged_pages
     << ",\"newly_unverified_pages\":" << diff.newly_unverified_pages
     << ",\"recovered_verified_pages\":" << diff.recovered_verified_pages
     << ",\"summary\":\"" << EscapeJson(diff.summary) << "\"";
  ss << "},";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"top_regressions\":";
  append_diff_entries(&ss, diff.top_regressions);
  ss << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"top_improvements\":";
  append_diff_entries(&ss, diff.top_improvements);
  AppendNewline(&ss, pretty);
  ss << "}";
  *out_json = ss.str();
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::BuildReplayTrendSummary(
    const std::vector<OcrRuntimeReplayAuditReport>& reports,
    OcrRuntimeReplayTrendSummary* out_summary) const {
  if (out_summary == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  OcrRuntimeReplayTrendSummary summary;
  summary.runs_total = static_cast<int>(reports.size());
  summary.runs.reserve(reports.size());

  float ratio_sum = 0.0f;
  int ratio_count = 0;
  for (size_t i = 0; i < reports.size(); ++i) {
    const OcrRuntimeReplayAuditReport& report = reports[i];
    OcrRuntimeReplayTrendRunSummary run;
    run.run_index = static_cast<int>(i);
    run.pages = std::max(report.total_pages, static_cast<int>(report.entries.size()));
    run.mismatched_pages = ClampNonNegative(report.mismatched_pages);
    run.unverified_pages = ClampNonNegative(report.unverified_pages);
    run.matched_pages = ClampNonNegative(report.matched_pages);
    if (run.pages > 0) {
      run.mismatch_ratio =
          static_cast<float>(run.mismatched_pages) / static_cast<float>(run.pages);
      ratio_sum += run.mismatch_ratio;
      ++ratio_count;
    }

    summary.pages_total += run.pages;
    summary.mismatched_pages_total += run.mismatched_pages;
    summary.unverified_pages_total += run.unverified_pages;
    summary.matched_pages_total += run.matched_pages;

    if (run.mismatched_pages > summary.worst_run_mismatched_pages) {
      summary.worst_run_mismatched_pages = run.mismatched_pages;
      summary.worst_run_index = run.run_index;
    }
    summary.runs.push_back(run);
  }

  if (ratio_count > 0) {
    summary.average_mismatch_ratio = ratio_sum / static_cast<float>(ratio_count);
  }
  std::ostringstream ss;
  ss << "runs_total=" << summary.runs_total
     << ",pages_total=" << summary.pages_total
     << ",mismatched_pages_total=" << summary.mismatched_pages_total
     << ",unverified_pages_total=" << summary.unverified_pages_total
     << ",matched_pages_total=" << summary.matched_pages_total
     << ",worst_run_index=" << summary.worst_run_index
     << ",worst_run_mismatched_pages=" << summary.worst_run_mismatched_pages
     << ",average_mismatch_ratio=" << summary.average_mismatch_ratio;
  summary.summary = ss.str();
  *out_summary = std::move(summary);
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::ExportReplayTrendSummaryJson(
    const OcrRuntimeReplayTrendSummary& summary,
    std::string* out_json,
    bool pretty) const {
  if (out_json == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  std::ostringstream ss;
  ss << "{";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"summary\":{";
  ss << "\"runs_total\":" << summary.runs_total
     << ",\"pages_total\":" << summary.pages_total
     << ",\"mismatched_pages_total\":" << summary.mismatched_pages_total
     << ",\"unverified_pages_total\":" << summary.unverified_pages_total
     << ",\"matched_pages_total\":" << summary.matched_pages_total
     << ",\"worst_run_index\":" << summary.worst_run_index
     << ",\"worst_run_mismatched_pages\":" << summary.worst_run_mismatched_pages
     << ",\"average_mismatch_ratio\":" << summary.average_mismatch_ratio
     << ",\"text\":\"" << EscapeJson(summary.summary) << "\"";
  ss << "},";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"runs\":[";
  AppendNewline(&ss, pretty);
  for (size_t i = 0; i < summary.runs.size(); ++i) {
    const OcrRuntimeReplayTrendRunSummary& run = summary.runs[i];
    AppendIndent(&ss, 2, pretty);
    ss << "{";
    ss << "\"run_index\":" << run.run_index
       << ",\"pages\":" << run.pages
       << ",\"mismatched_pages\":" << run.mismatched_pages
       << ",\"unverified_pages\":" << run.unverified_pages
       << ",\"matched_pages\":" << run.matched_pages
       << ",\"mismatch_ratio\":" << run.mismatch_ratio;
    ss << "}";
    if (i + 1 < summary.runs.size()) {
      ss << ",";
    }
    AppendNewline(&ss, pretty);
  }
  AppendIndent(&ss, 1, pretty);
  ss << "]";
  AppendNewline(&ss, pretty);
  ss << "}";
  *out_json = ss.str();
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::ValidateArtifactCompatibility(
    const std::vector<OcrRuntimeResult>& results,
    const OcrRuntimeReplayAuditReport* audit,
    OcrRuntimeArtifactCompatibilityReport* out_report) const {
  if (out_report == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  OcrRuntimeArtifactCompatibilityReport report;
  report.pages_checked = static_cast<int>(results.size());
  std::vector<int> issue_counts(results.size(), 0);

  auto add_issue =
      [&report, &issue_counts](
          int page_index,
          const std::string& category,
          int expected,
          int actual,
          const std::string& message) {
        OcrRuntimeArtifactCompatibilityIssue issue;
        issue.page_index = page_index;
        issue.category = category;
        issue.expected = expected;
        issue.actual = actual;
        issue.message = message;
        report.issue_list.push_back(std::move(issue));
        if (page_index >= 0 && page_index < static_cast<int>(issue_counts.size())) {
          ++issue_counts[static_cast<size_t>(page_index)];
        }
      };

  for (size_t i = 0; i < results.size(); ++i) {
    const int page_index = static_cast<int>(i);
    const OcrRuntimeResult& result = results[i];

    if (!result.has_audit_bundle) {
      ++report.missing_bundle_pages;
      add_issue(
          page_index,
          "missing_bundle",
          1,
          0,
          "runtime page result missing audit bundle");
    } else {
      const pipeline::PipelineAuditBundle& bundle = result.audit_bundle;
      const bool has_context =
          bundle.has_pipeline_context && bundle.output_artifacts.has_pipeline_context;
      if (!has_context) {
        ++report.pipeline_context_missing_pages;
        add_issue(
            page_index,
            "missing_pipeline_context",
            1,
            0,
            "bundle missing pipeline context payload");
      }

      const int expected_zone_count =
          static_cast<int>(result.pipeline_result.recognition.zones.size());
      const int actual_zone_count = bundle.output_artifacts.summary.zone_count;
      if (expected_zone_count != actual_zone_count) {
        ++report.manifest_count_mismatch_pages;
        add_issue(
            page_index,
            "zone_count_mismatch",
            expected_zone_count,
            actual_zone_count,
            "bundle output summary zone_count mismatch");
      }

      if (result.snapshot_replay_verified) {
        const bool has_replay_payload =
            bundle.has_replay_diff && bundle.output_artifacts.has_replay_diff;
        if (!has_replay_payload) {
          ++report.replay_payload_missing_pages;
          add_issue(
              page_index,
              "missing_replay_payload",
              1,
              0,
              "snapshot replay verified but bundle replay payload missing");
        } else {
          const int expected_mismatches =
              ClampNonNegative(result.snapshot_replay_diff.field_mismatches);
          const int actual_mismatches =
              ClampNonNegative(bundle.replay_diff.field_mismatches);
          if (expected_mismatches != actual_mismatches) {
            ++report.replay_field_mismatch_pages;
            add_issue(
                page_index,
                "replay_field_mismatch",
                expected_mismatches,
                actual_mismatches,
                "bundle replay mismatch count differs from runtime snapshot diff");
          }
        }
      }
    }

    if (audit != nullptr && i < audit->entries.size()) {
      const OcrRuntimeReplayAuditEntry& entry = audit->entries[i];
      const int expected_verified = result.snapshot_replay_verified ? 1 : 0;
      const int actual_verified = entry.replay_verified ? 1 : 0;
      const int expected_match = result.snapshot_replay_match ? 1 : 0;
      const int actual_match = entry.replay_match ? 1 : 0;
      const int expected_mismatches =
          ClampNonNegative(result.snapshot_replay_diff.field_mismatches);
      const int actual_mismatches = ClampNonNegative(entry.replay_mismatches);
      if (expected_verified != actual_verified ||
          expected_match != actual_match ||
          expected_mismatches != actual_mismatches) {
        ++report.audit_entry_mismatch_pages;
        std::ostringstream msg;
        msg << "audit entry mismatch: expected(v=" << expected_verified << ",m="
            << expected_match << ",mm=" << expected_mismatches << ") actual(v="
            << actual_verified << ",m=" << actual_match << ",mm=" << actual_mismatches
            << ")";
        add_issue(
            page_index,
            "audit_entry_mismatch",
            expected_mismatches,
            actual_mismatches,
            msg.str());
      }
    }
  }

  for (int count : issue_counts) {
    if (count > 0) {
      ++report.pages_with_issues;
    }
  }
  report.issues = static_cast<int>(report.issue_list.size());
  report.compatible = (report.issues == 0);

  std::ostringstream ss;
  ss << "pages_checked=" << report.pages_checked
     << ",pages_with_issues=" << report.pages_with_issues
     << ",issues=" << report.issues
     << ",missing_bundle_pages=" << report.missing_bundle_pages
     << ",pipeline_context_missing_pages=" << report.pipeline_context_missing_pages
     << ",replay_payload_missing_pages=" << report.replay_payload_missing_pages
     << ",replay_field_mismatch_pages=" << report.replay_field_mismatch_pages
     << ",manifest_count_mismatch_pages=" << report.manifest_count_mismatch_pages
     << ",audit_entry_mismatch_pages=" << report.audit_entry_mismatch_pages;
  report.summary = ss.str();

  *out_report = std::move(report);
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::ComputeReplayAuditChecksum(
    const OcrRuntimeReplayAuditReport& audit,
    const OcrRuntimeReplayDriftTriageReport* triage,
    OcrRuntimeArtifactChecksum* out_checksum) const {
  if (out_checksum == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  std::string payload;
  const preprocess::StatusCode status =
      SerializeReplayAuditReport(audit, triage, &payload);
  if (status != preprocess::StatusCode::kOk) {
    return status;
  }

  OcrRuntimeArtifactChecksum checksum;
  checksum.value = Fnv1a64(payload);
  checksum.bytes = static_cast<int>(payload.size());
  *out_checksum = checksum;
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::ComputePipelineBundleChecksum(
    const pipeline::PipelineAuditBundle& bundle,
    OcrRuntimeArtifactChecksum* out_checksum) const {
  if (out_checksum == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  std::string payload;
  const preprocess::StatusCode status =
      pipeline::Drs15Pipeline::SerializeAuditBundle(bundle, &payload);
  if (status != preprocess::StatusCode::kOk) {
    return status;
  }

  OcrRuntimeArtifactChecksum checksum;
  checksum.value = Fnv1a64(payload);
  checksum.bytes = static_cast<int>(payload.size());
  *out_checksum = checksum;
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::BuildCompactReplayAuditJson(
    const OcrRuntimeReplayAuditReport& audit,
    const OcrRuntimeReplayDriftTriageReport* triage,
    std::string* out_json,
    int max_entries) const {
  if (out_json == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  const int limit = std::max(1, max_entries);
  std::vector<OcrRuntimeReplayAuditEntry> top = audit.entries;
  std::sort(
      top.begin(),
      top.end(),
      [](const OcrRuntimeReplayAuditEntry& a, const OcrRuntimeReplayAuditEntry& b) {
        if (a.replay_mismatches != b.replay_mismatches) {
          return a.replay_mismatches > b.replay_mismatches;
        }
        if (a.replay_recognition_mismatches != b.replay_recognition_mismatches) {
          return a.replay_recognition_mismatches > b.replay_recognition_mismatches;
        }
        return a.page_index < b.page_index;
      });
  if (static_cast<int>(top.size()) > limit) {
    top.resize(static_cast<size_t>(limit));
  }

  std::ostringstream ss;
  ss << "{\"summary\":{\"total_pages\":" << audit.total_pages
     << ",\"verified_pages\":" << audit.verified_pages
     << ",\"matched_pages\":" << audit.matched_pages
     << ",\"mismatched_pages\":" << audit.mismatched_pages
     << ",\"unverified_pages\":" << audit.unverified_pages
     << ",\"worst_page_index\":" << audit.worst_page_index
     << ",\"worst_mismatch_count\":" << audit.worst_mismatch_count
     << "},\"top_entries\":[";
  for (size_t i = 0; i < top.size(); ++i) {
    const OcrRuntimeReplayAuditEntry& entry = top[i];
    ss << "{\"page\":" << entry.page_index
       << ",\"verified\":" << (entry.replay_verified ? "true" : "false")
       << ",\"match\":" << (entry.replay_match ? "true" : "false")
       << ",\"mismatches\":" << entry.replay_mismatches
       << ",\"recognition_mismatches\":" << entry.replay_recognition_mismatches
       << ",\"summary\":\"" << EscapeJson(entry.replay_summary) << "\"}";
    if (i + 1 < top.size()) {
      ss << ",";
    }
  }
  ss << "]";
  if (triage != nullptr) {
    ss << ",\"triage\":{\"considered_pages\":" << triage->considered_pages
       << ",\"candidate_pages\":" << triage->candidate_pages
       << ",\"selected_pages\":" << triage->selected_pages
       << ",\"mismatch_pages\":" << triage->causes.replay_mismatch_pages
       << ",\"summary\":\"" << EscapeJson(triage->summary) << "\"}";
  }
  ss << "}";
  *out_json = ss.str();
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::BuildCompactPipelineBundleJson(
    const pipeline::PipelineAuditBundle& bundle,
    std::string* out_json,
    int max_roots) const {
  if (out_json == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  pipeline::PipelineAuditBundle normalized = bundle;
  const preprocess::StatusCode status =
      pipeline::Drs15Pipeline::ValidateAuditBundle(&normalized, nullptr);
  if (status != preprocess::StatusCode::kOk) {
    return status;
  }

  const int limit = std::max(1, max_roots);
  const output::OutputAuditArtifacts& art = normalized.output_artifacts;
  std::ostringstream ss;
  ss << "{\"summary\":{\"profile\":" << static_cast<int>(art.profile)
     << ",\"zones\":" << art.summary.zone_count
     << ",\"lines\":" << art.summary.line_count
     << ",\"words\":" << art.summary.word_count
     << ",\"roots\":" << art.roots.size()
     << ",\"has_pipeline_context\":" << (art.has_pipeline_context ? "true" : "false")
     << ",\"has_replay_diff\":" << (art.has_replay_diff ? "true" : "false")
     << "},\"pipeline\":{\"route\":\""
     << EscapeJson(normalized.pipeline_context.route)
     << "\",\"stage_events\":" << normalized.pipeline_context.stage_events.size()
     << "},\"roots\":[";
  const int take = std::min(limit, static_cast<int>(art.roots.size()));
  for (int i = 0; i < take; ++i) {
    const output::WordRootsOutput& root = art.roots[static_cast<size_t>(i)];
    ss << "{\"line\":" << root.line_index << ",\"word\":" << root.word_index
       << ",\"first\":\""
       << EscapeJson(root.roots.empty() ? std::string() : root.roots.front()) << "\"}";
    if (i + 1 < take) {
      ss << ",";
    }
  }
  ss << "],\"replay\":{\"available\":" << (normalized.replay_diff.available ? "true" : "false")
     << ",\"equivalent\":" << (normalized.replay_diff.equivalent ? "true" : "false")
     << ",\"mismatches\":" << normalized.replay_diff.field_mismatches
     << ",\"summary\":\"" << EscapeJson(normalized.replay_diff.summary) << "\"}}";
  *out_json = ss.str();
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::BuildReplayAuditArchive(
    const std::vector<OcrRuntimeReplayAuditReport>& audits,
    const std::vector<OcrRuntimeReplayDriftTriageReport>* triages,
    const std::vector<std::string>* tags,
    OcrRuntimeReplayAuditArchive* out_archive) const {
  if (out_archive == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  OcrRuntimeReplayAuditArchive archive;
  archive.audits = audits;
  archive.triages.assign(audits.size(), OcrRuntimeReplayDriftTriageReport{});
  if (triages != nullptr) {
    const size_t copy_count = std::min(archive.triages.size(), triages->size());
    for (size_t i = 0; i < copy_count; ++i) {
      archive.triages[i] = (*triages)[i];
    }
  }
  archive.tags.resize(audits.size());
  for (size_t i = 0; i < archive.tags.size(); ++i) {
    if (tags != nullptr && i < tags->size() && !(*tags)[i].empty()) {
      archive.tags[i] = (*tags)[i];
    } else {
      archive.tags[i] = "run_" + std::to_string(i);
    }
  }

  int pages_total = 0;
  int mismatched_total = 0;
  int unverified_total = 0;
  for (const OcrRuntimeReplayAuditReport& report : archive.audits) {
    pages_total += std::max(report.total_pages, static_cast<int>(report.entries.size()));
    mismatched_total += std::max(0, report.mismatched_pages);
    unverified_total += std::max(0, report.unverified_pages);
  }
  std::ostringstream ss;
  ss << "runs=" << archive.audits.size()
     << ",pages_total=" << pages_total
     << ",mismatched_total=" << mismatched_total
     << ",unverified_total=" << unverified_total;
  archive.summary = ss.str();

  *out_archive = std::move(archive);
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::SerializeReplayAuditArchive(
    const OcrRuntimeReplayAuditArchive& archive,
    std::string* out_payload) const {
  if (out_payload == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  OcrRuntimeReplayAuditArchive normalized;
  preprocess::StatusCode status = BuildReplayAuditArchive(
      archive.audits, &archive.triages, &archive.tags, &normalized);
  if (status != preprocess::StatusCode::kOk) {
    return status;
  }

  std::string payload;
  payload.reserve(4096);
  payload.append(kRuntimeAuditArchiveHeader);
  payload.push_back('\n');
  AppendIntField(&payload, "archive.count", static_cast<int>(normalized.audits.size()));
  AppendField(&payload, "archive.summary", normalized.summary);
  for (size_t i = 0; i < normalized.audits.size(); ++i) {
    const std::string prefix = "archive.run." + std::to_string(i);
    AppendField(&payload, prefix + ".tag", normalized.tags[i]);
    std::string run_payload;
    status = SerializeReplayAuditReport(
        normalized.audits[i], &normalized.triages[i], &run_payload);
    if (status != preprocess::StatusCode::kOk) {
      return status;
    }
    AppendField(&payload, prefix + ".payload", run_payload);
  }
  *out_payload = std::move(payload);
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::DeserializeReplayAuditArchive(
    const std::string& payload,
    OcrRuntimeReplayAuditArchive* out_archive,
    OcrRuntimeReplayArchiveValidationReport* out_report) const {
  if (out_archive == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  std::unordered_map<std::string, std::string> fields;
  if (!ParseFieldMap(payload, kRuntimeAuditArchiveHeader, &fields)) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  OcrRuntimeReplayArchiveValidationReport report;
  report.ok = true;
  report.message = "ok";

  const int run_count = std::max(0, GetIntOrDefault(fields, "archive.count", 0));
  OcrRuntimeReplayAuditArchive archive;
  archive.audits.reserve(static_cast<size_t>(run_count));
  archive.triages.reserve(static_cast<size_t>(run_count));
  archive.tags.reserve(static_cast<size_t>(run_count));

  for (int i = 0; i < run_count; ++i) {
    const std::string prefix = "archive.run." + std::to_string(i);
    std::string tag = GetStringOrDefault(fields, prefix + ".tag");
    if (tag.empty()) {
      tag = "run_" + std::to_string(i);
      ++report.fixed_fields;
    }
    const std::string run_payload = GetStringOrDefault(fields, prefix + ".payload");
    if (run_payload.empty()) {
      return preprocess::StatusCode::kInvalidArgument;
    }
    OcrRuntimeReplayAuditReport audit;
    OcrRuntimeReplayDriftTriageReport triage;
    OcrRuntimeReplayPersistenceValidationReport run_report;
    const preprocess::StatusCode run_status = DeserializeReplayAuditReport(
        run_payload, &audit, &triage, &run_report);
    if (run_status != preprocess::StatusCode::kOk) {
      return run_status;
    }
    report.fixed_fields += run_report.fixed_fields;
    archive.tags.push_back(std::move(tag));
    archive.audits.push_back(std::move(audit));
    archive.triages.push_back(std::move(triage));
  }

  archive.summary = GetStringOrDefault(fields, "archive.summary");
  if (archive.summary.empty()) {
    preprocess::StatusCode rebuild_status =
        BuildReplayAuditArchive(archive.audits, &archive.triages, &archive.tags, &archive);
    if (rebuild_status != preprocess::StatusCode::kOk) {
      return rebuild_status;
    }
    ++report.fixed_fields;
  }

  if (report.fixed_fields > 0) {
    report.message = "normalized";
  }
  *out_archive = std::move(archive);
  if (out_report != nullptr) {
    *out_report = report;
  }
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::SaveReplayAuditArchiveToFile(
    const OcrRuntimeReplayAuditArchive& archive,
    const std::string& path) const {
  if (path.empty()) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  std::string payload;
  const preprocess::StatusCode status =
      SerializeReplayAuditArchive(archive, &payload);
  if (status != preprocess::StatusCode::kOk) {
    return status;
  }

  std::ofstream out(path, std::ios::binary | std::ios::trunc);
  if (!out.good()) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  out.write(payload.data(), static_cast<std::streamsize>(payload.size()));
  if (!out.good()) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::LoadReplayAuditArchiveFromFile(
    const std::string& path,
    OcrRuntimeReplayAuditArchive* out_archive,
    OcrRuntimeReplayArchiveValidationReport* out_report) const {
  if (path.empty() || out_archive == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  std::ifstream in(path, std::ios::binary);
  if (!in.good()) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  std::ostringstream ss;
  ss << in.rdbuf();
  if (!in.good() && !in.eof()) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  return DeserializeReplayAuditArchive(ss.str(), out_archive, out_report);
}

preprocess::StatusCode OcrRuntime::CompareReplayAuditArchives(
    const OcrRuntimeReplayAuditArchive& baseline,
    const OcrRuntimeReplayAuditArchive& current,
    OcrRuntimeReplayArchiveCompareReport* out_report) const {
  if (out_report == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  OcrRuntimeReplayArchiveCompareReport report;
  report.baseline_runs = static_cast<int>(baseline.audits.size());
  report.current_runs = static_cast<int>(current.audits.size());
  report.comparable_runs = std::min(report.baseline_runs, report.current_runs);

  for (int i = 0; i < report.comparable_runs; ++i) {
    const OcrRuntimeReplayAuditReport& b = baseline.audits[static_cast<size_t>(i)];
    const OcrRuntimeReplayAuditReport& c = current.audits[static_cast<size_t>(i)];
    const int b_bad = std::max(0, b.mismatched_pages) + std::max(0, b.unverified_pages);
    const int c_bad = std::max(0, c.mismatched_pages) + std::max(0, c.unverified_pages);
    if (c_bad > b_bad) {
      ++report.worsened_runs;
      report.worsened_indices.push_back(i);
    } else if (c_bad < b_bad) {
      ++report.improved_runs;
      report.improved_indices.push_back(i);
    } else {
      ++report.unchanged_runs;
    }
  }

  if (report.baseline_runs != report.current_runs || report.worsened_runs > 0) {
    report.equivalent = false;
  }
  std::ostringstream ss;
  ss << "baseline_runs=" << report.baseline_runs
     << ",current_runs=" << report.current_runs
     << ",comparable_runs=" << report.comparable_runs
     << ",worsened_runs=" << report.worsened_runs
     << ",improved_runs=" << report.improved_runs
     << ",unchanged_runs=" << report.unchanged_runs;
  report.summary = ss.str();
  *out_report = std::move(report);
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::ExportReplayAuditArchiveJson(
    const OcrRuntimeReplayAuditArchive& archive,
    std::string* out_json,
    bool pretty) const {
  if (out_json == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  std::ostringstream ss;
  ss << "{";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"summary\":\"" << EscapeJson(archive.summary) << "\",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"runs\":[";
  AppendNewline(&ss, pretty);
  for (size_t i = 0; i < archive.audits.size(); ++i) {
    const OcrRuntimeReplayAuditReport& audit = archive.audits[i];
    const OcrRuntimeReplayDriftTriageReport* triage =
        (i < archive.triages.size()) ? &archive.triages[i] : nullptr;
    const std::string tag =
        (i < archive.tags.size()) ? archive.tags[i] : ("run_" + std::to_string(i));
    AppendIndent(&ss, 2, pretty);
    ss << "{";
    ss << "\"run_index\":" << i
       << ",\"tag\":\"" << EscapeJson(tag) << "\""
       << ",\"total_pages\":" << audit.total_pages
       << ",\"mismatched_pages\":" << audit.mismatched_pages
       << ",\"unverified_pages\":" << audit.unverified_pages
       << ",\"matched_pages\":" << audit.matched_pages
       << ",\"summary\":\"" << EscapeJson(audit.summary) << "\"";
    if (triage != nullptr) {
      ss << ",\"triage_selected_pages\":" << triage->selected_pages
         << ",\"triage_summary\":\"" << EscapeJson(triage->summary) << "\"";
    }
    ss << "}";
    if (i + 1 < archive.audits.size()) {
      ss << ",";
    }
    AppendNewline(&ss, pretty);
  }
  AppendIndent(&ss, 1, pretty);
  ss << "]";
  AppendNewline(&ss, pretty);
  ss << "}";
  *out_json = ss.str();
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::ExportReplayAuditArchiveCompareJson(
    const OcrRuntimeReplayArchiveCompareReport& report,
    std::string* out_json,
    bool pretty) const {
  if (out_json == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  std::ostringstream ss;
  ss << "{";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"equivalent\":" << (report.equivalent ? "true" : "false") << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"baseline_runs\":" << report.baseline_runs << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"current_runs\":" << report.current_runs << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"comparable_runs\":" << report.comparable_runs << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"worsened_runs\":" << report.worsened_runs << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"improved_runs\":" << report.improved_runs << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"unchanged_runs\":" << report.unchanged_runs << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"worsened_indices\":[";
  for (size_t i = 0; i < report.worsened_indices.size(); ++i) {
    ss << report.worsened_indices[i];
    if (i + 1 < report.worsened_indices.size()) {
      ss << ",";
    }
  }
  ss << "],";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"improved_indices\":[";
  for (size_t i = 0; i < report.improved_indices.size(); ++i) {
    ss << report.improved_indices[i];
    if (i + 1 < report.improved_indices.size()) {
      ss << ",";
    }
  }
  ss << "],";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"summary\":\"" << EscapeJson(report.summary) << "\"";
  AppendNewline(&ss, pretty);
  ss << "}";
  *out_json = ss.str();
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::MergeReplayArchiveRunIntoArtifacts(
    const std::vector<OcrRuntimeResult>& results,
    const OcrRuntimeReplayAuditArchive& archive,
    int run_index,
    std::vector<pipeline::PipelineAuditBundle>* out_bundles,
    OcrRuntimeReplayArchiveMergeReport* out_report) const {
  if (out_bundles == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  if (archive.audits.empty()) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  const int normalized_run_index = NormalizeRunIndex(run_index, archive.audits.size());
  if (normalized_run_index < 0) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  const OcrRuntimeReplayAuditReport& audit =
      archive.audits[static_cast<size_t>(normalized_run_index)];
  const OcrRuntimeReplayDriftTriageReport* triage =
      (static_cast<size_t>(normalized_run_index) < archive.triages.size())
          ? &archive.triages[static_cast<size_t>(normalized_run_index)]
          : nullptr;
  const std::string run_tag =
      (static_cast<size_t>(normalized_run_index) < archive.tags.size() &&
       !archive.tags[static_cast<size_t>(normalized_run_index)].empty())
          ? archive.tags[static_cast<size_t>(normalized_run_index)]
          : ("run_" + std::to_string(normalized_run_index));

  std::set<int> triage_selected;
  if (triage != nullptr) {
    const int selected_limit = (triage->selected_pages > 0)
                                   ? std::min(
                                         triage->selected_pages,
                                         static_cast<int>(triage->top_pages.size()))
                                   : static_cast<int>(triage->top_pages.size());
    for (int i = 0; i < selected_limit; ++i) {
      const int page_index = triage->top_pages[static_cast<size_t>(i)].page_index;
      if (page_index >= 0) {
        triage_selected.insert(page_index);
      }
    }
  }

  OcrRuntimeReplayArchiveMergeReport report;
  report.run_index = normalized_run_index;
  report.run_tag = run_tag;

  out_bundles->clear();
  out_bundles->reserve(results.size());

  for (size_t i = 0; i < results.size(); ++i) {
    const int page_index = static_cast<int>(i);
    ++report.pages_considered;

    if (!results[i].has_audit_bundle) {
      ++report.pages_missing_bundle;
      out_bundles->emplace_back();
      continue;
    }

    pipeline::PipelineAuditBundle merged = results[i].audit_bundle;
    if (i >= audit.entries.size()) {
      ++report.pages_missing_archive_entry;
      out_bundles->push_back(std::move(merged));
      continue;
    }

    const OcrRuntimeReplayAuditEntry& entry = audit.entries[i];
    merged.has_replay_diff = true;
    merged.replay_diff.available = entry.replay_verified;
    merged.replay_diff.equivalent = entry.replay_match;
    merged.replay_diff.field_mismatches = ClampNonNegative(entry.replay_mismatches);
    merged.replay_diff.recognition_field_mismatches =
        ClampNonNegative(entry.replay_recognition_mismatches);
    merged.replay_diff.line_count_delta = entry.replay_line_count_delta;
    merged.replay_diff.word_count_delta = entry.replay_word_count_delta;
    merged.replay_diff.text_length_delta = entry.replay_text_length_delta;

    std::ostringstream summary;
    summary << "tag=" << run_tag
            << ",run_index=" << normalized_run_index
            << ",page=" << page_index
            << ",verified=" << (entry.replay_verified ? 1 : 0)
            << ",match=" << (entry.replay_match ? 1 : 0)
            << ",mismatches=" << entry.replay_mismatches;
    if (!entry.replay_summary.empty()) {
      summary << ",detail=" << entry.replay_summary;
    }
    if (triage_selected.find(page_index) != triage_selected.end()) {
      summary << ",triage=selected";
      ++report.triage_selected_pages;
    }
    merged.replay_diff.summary = summary.str();
    merged.replay_diff.recognition_summary = entry.replay_recognition_summary;

    merged.output_artifacts.has_replay_diff = true;
    merged.output_artifacts.replay_equivalent = merged.replay_diff.equivalent;
    merged.output_artifacts.replay_field_mismatches = merged.replay_diff.field_mismatches;
    merged.output_artifacts.replay_diff_summary = merged.replay_diff.summary;
    merged.output_artifacts.replay_diff_json =
        output::Drs15OutputBuilder::BuildReplayDiffJson(merged.replay_diff, false);

    if (!entry.replay_match || !entry.replay_verified || entry.replay_mismatches > 0) {
      ++report.replay_mismatch_pages;
    }
    ++report.pages_merged;
    report.merged_page_indices.push_back(page_index);
    out_bundles->push_back(std::move(merged));
  }

  std::ostringstream report_summary;
  report_summary << "run_index=" << report.run_index
                 << ",pages_considered=" << report.pages_considered
                 << ",pages_merged=" << report.pages_merged
                 << ",missing_bundle=" << report.pages_missing_bundle
                 << ",missing_archive_entry=" << report.pages_missing_archive_entry
                 << ",triage_selected=" << report.triage_selected_pages
                 << ",replay_mismatch_pages=" << report.replay_mismatch_pages;
  report.summary = report_summary.str();

  if (out_report != nullptr) {
    *out_report = std::move(report);
  }
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::PruneReplayAuditArchive(
    const OcrRuntimeReplayAuditArchive& archive,
    const OcrRuntimeReplayArchiveRetentionPolicy& policy,
    OcrRuntimeReplayAuditArchive* out_archive,
    OcrRuntimeReplayArchivePruneReport* out_report) const {
  if (out_archive == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  OcrRuntimeReplayArchivePruneReport report;
  report.original_runs = static_cast<int>(archive.audits.size());

  OcrRuntimeReplayAuditArchive pruned;
  if (archive.audits.empty()) {
    report.summary = "original_runs=0,retained_runs=0,dropped_runs=0";
    *out_archive = pruned;
    if (out_report != nullptr) {
      *out_report = std::move(report);
    }
    return preprocess::StatusCode::kOk;
  }

  const int run_count = static_cast<int>(archive.audits.size());
  const int max_runs =
      (policy.max_runs <= 0) ? run_count : std::max(1, std::min(policy.max_runs, run_count));
  const int keep_recent_runs = std::max(0, std::min(policy.keep_recent_runs, run_count));
  const int keep_worst_runs = std::max(0, std::min(policy.keep_worst_runs, run_count));

  std::vector<int> worst_order(static_cast<size_t>(run_count));
  for (int i = 0; i < run_count; ++i) {
    worst_order[static_cast<size_t>(i)] = i;
  }
  std::sort(
      worst_order.begin(),
      worst_order.end(),
      [&archive](int lhs, int rhs) {
        const OcrRuntimeReplayAuditReport& lhs_report =
            archive.audits[static_cast<size_t>(lhs)];
        const OcrRuntimeReplayAuditReport& rhs_report =
            archive.audits[static_cast<size_t>(rhs)];
        const int lhs_score = ComputeRunBadScore(lhs_report);
        const int rhs_score = ComputeRunBadScore(rhs_report);
        if (lhs_score != rhs_score) {
          return lhs_score > rhs_score;
        }
        if (lhs_report.mismatched_pages != rhs_report.mismatched_pages) {
          return lhs_report.mismatched_pages > rhs_report.mismatched_pages;
        }
        return lhs < rhs;
      });

  std::vector<int> recent_order;
  recent_order.reserve(static_cast<size_t>(keep_recent_runs));
  for (int i = run_count - 1; i >= 0 && static_cast<int>(recent_order.size()) < keep_recent_runs;
       --i) {
    recent_order.push_back(i);
  }

  std::set<int> worst_set;
  for (int i = 0; i < keep_worst_runs; ++i) {
    worst_set.insert(worst_order[static_cast<size_t>(i)]);
  }
  std::set<int> recent_set(recent_order.begin(), recent_order.end());

  std::vector<int> selected_order;
  std::set<int> selected_set;
  auto add_selected = [&](int index) {
    if (index < 0 || index >= run_count) {
      return;
    }
    if (static_cast<int>(selected_order.size()) >= max_runs) {
      return;
    }
    if (selected_set.insert(index).second) {
      selected_order.push_back(index);
    }
  };

  if (policy.always_keep_first_run) {
    add_selected(0);
  }
  for (int i = 0; i < keep_worst_runs; ++i) {
    add_selected(worst_order[static_cast<size_t>(i)]);
  }
  for (int index : recent_order) {
    add_selected(index);
  }
  for (int index = run_count - 1; index >= 0; --index) {
    add_selected(index);
  }
  if (selected_order.empty()) {
    add_selected(run_count - 1);
  }

  std::vector<int> retained_indices = selected_order;
  std::sort(retained_indices.begin(), retained_indices.end());

  pruned.audits.reserve(retained_indices.size());
  pruned.triages.reserve(retained_indices.size());
  pruned.tags.reserve(retained_indices.size());
  for (int index : retained_indices) {
    const size_t uindex = static_cast<size_t>(index);
    pruned.audits.push_back(archive.audits[uindex]);
    if (uindex < archive.triages.size()) {
      pruned.triages.push_back(archive.triages[uindex]);
    } else {
      pruned.triages.emplace_back();
    }
    if (uindex < archive.tags.size() && !archive.tags[uindex].empty()) {
      pruned.tags.push_back(archive.tags[uindex]);
    } else {
      pruned.tags.push_back("run_" + std::to_string(index));
    }
  }

  const preprocess::StatusCode normalize_status =
      BuildReplayAuditArchive(pruned.audits, &pruned.triages, &pruned.tags, &pruned);
  if (normalize_status != preprocess::StatusCode::kOk) {
    return normalize_status;
  }

  report.retained_indices = retained_indices;
  report.retained_runs = static_cast<int>(retained_indices.size());
  report.dropped_runs = report.original_runs - report.retained_runs;
  for (int index : retained_indices) {
    if (recent_set.find(index) != recent_set.end()) {
      ++report.retained_recent_runs;
    }
    if (worst_set.find(index) != worst_set.end()) {
      ++report.retained_worst_runs;
    }
  }

  std::set<int> retained_set(retained_indices.begin(), retained_indices.end());
  for (int i = 0; i < run_count; ++i) {
    if (retained_set.find(i) == retained_set.end()) {
      report.dropped_indices.push_back(i);
    }
  }

  std::ostringstream report_summary;
  report_summary << "original_runs=" << report.original_runs
                 << ",retained_runs=" << report.retained_runs
                 << ",dropped_runs=" << report.dropped_runs
                 << ",retained_recent_runs=" << report.retained_recent_runs
                 << ",retained_worst_runs=" << report.retained_worst_runs;
  report.summary = report_summary.str();

  *out_archive = std::move(pruned);
  if (out_report != nullptr) {
    *out_report = std::move(report);
  }
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::ExportReplayAuditArchivePruneJson(
    const OcrRuntimeReplayArchivePruneReport& report,
    std::string* out_json,
    bool pretty) const {
  if (out_json == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  std::ostringstream ss;
  ss << "{";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"original_runs\":" << report.original_runs << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"retained_runs\":" << report.retained_runs << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"dropped_runs\":" << report.dropped_runs << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"retained_recent_runs\":" << report.retained_recent_runs << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"retained_worst_runs\":" << report.retained_worst_runs << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"retained_indices\":";
  AppendIndicesJson(&ss, report.retained_indices);
  ss << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"dropped_indices\":";
  AppendIndicesJson(&ss, report.dropped_indices);
  ss << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"summary\":\"" << EscapeJson(report.summary) << "\"";
  AppendNewline(&ss, pretty);
  ss << "}";
  *out_json = ss.str();
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::NormalizeReplayArchiveLabels(
    const OcrRuntimeReplayAuditArchive& archive,
    const std::vector<OcrRuntimeReplayArchiveLabelAliasEntry>& aliases,
    OcrRuntimeReplayAuditArchive* out_archive,
    OcrRuntimeReplayArchiveLabelNormalizationReport* out_report) const {
  if (out_archive == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  OcrRuntimeReplayAuditArchive normalized;
  preprocess::StatusCode status = BuildReplayAuditArchive(
      archive.audits, &archive.triages, &archive.tags, &normalized);
  if (status != preprocess::StatusCode::kOk) {
    return status;
  }

  std::unordered_map<std::string, std::string> alias_to_canonical;
  int alias_collision_count = 0;
  BuildAliasCanonicalMap(aliases, &alias_to_canonical, &alias_collision_count);

  OcrRuntimeReplayArchiveLabelNormalizationReport report;
  report.runs = static_cast<int>(normalized.audits.size());
  report.alias_collisions = alias_collision_count;
  report.normalized_tag_list.reserve(normalized.tags.size());

  std::set<std::string> used_tags;
  for (size_t i = 0; i < normalized.tags.size(); ++i) {
    const std::string source_tag = normalized.tags[i];
    const std::string source_norm = NormalizeTagToken(source_tag);

    std::string tag = source_norm;
    if (tag.empty()) {
      tag = "run_" + std::to_string(i);
      ++report.generated_tags;
    }

    const auto alias_it = alias_to_canonical.find(tag);
    if (alias_it != alias_to_canonical.end()) {
      if (tag != alias_it->second) {
        ++report.alias_matches;
      }
      tag = alias_it->second;
    }

    std::string unique_tag = tag;
    int duplicate_suffix = 2;
    while (used_tags.find(unique_tag) != used_tags.end()) {
      unique_tag = tag + "_" + std::to_string(duplicate_suffix++);
      ++report.alias_collisions;
    }
    used_tags.insert(unique_tag);

    if (source_norm != unique_tag) {
      ++report.normalized_tags;
    }

    normalized.tags[i] = unique_tag;
    report.normalized_tag_list.push_back(unique_tag);
  }

  status = BuildReplayAuditArchive(
      normalized.audits, &normalized.triages, &normalized.tags, &normalized);
  if (status != preprocess::StatusCode::kOk) {
    return status;
  }

  std::ostringstream summary;
  summary << "runs=" << report.runs
          << ",normalized_tags=" << report.normalized_tags
          << ",generated_tags=" << report.generated_tags
          << ",alias_matches=" << report.alias_matches
          << ",alias_collisions=" << report.alias_collisions;
  report.summary = summary.str();

  *out_archive = std::move(normalized);
  if (out_report != nullptr) {
    *out_report = std::move(report);
  }
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::ResolveReplayArchiveRunIndexByTag(
    const OcrRuntimeReplayAuditArchive& archive,
    const std::vector<OcrRuntimeReplayArchiveLabelAliasEntry>& aliases,
    const std::string& run_tag_or_alias,
    int* out_run_index,
    std::string* out_canonical_tag) const {
  if (out_run_index == nullptr || run_tag_or_alias.empty()) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  OcrRuntimeReplayAuditArchive normalized;
  preprocess::StatusCode status =
      NormalizeReplayArchiveLabels(archive, aliases, &normalized, nullptr);
  if (status != preprocess::StatusCode::kOk) {
    return status;
  }

  const std::string query_norm = NormalizeTagToken(run_tag_or_alias);
  if (query_norm.empty()) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  std::unordered_map<std::string, std::string> alias_to_canonical;
  BuildAliasCanonicalMap(aliases, &alias_to_canonical, nullptr);
  std::string canonical = query_norm;
  const auto alias_it = alias_to_canonical.find(query_norm);
  if (alias_it != alias_to_canonical.end()) {
    canonical = alias_it->second;
  }

  for (size_t i = 0; i < normalized.tags.size(); ++i) {
    const std::string& tag = normalized.tags[i];
    if (tag == query_norm || tag == canonical) {
      *out_run_index = static_cast<int>(i);
      if (out_canonical_tag != nullptr) {
        *out_canonical_tag = tag;
      }
      return preprocess::StatusCode::kOk;
    }
  }

  return preprocess::StatusCode::kInvalidArgument;
}

preprocess::StatusCode OcrRuntime::BuildReplayArchiveTriageSummary(
    const OcrRuntimeReplayAuditArchive& archive,
    OcrRuntimeReplayArchiveTriageSummary* out_summary,
    int max_runs) const {
  if (out_summary == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  OcrRuntimeReplayAuditArchive normalized;
  const preprocess::StatusCode status = BuildReplayAuditArchive(
      archive.audits, &archive.triages, &archive.tags, &normalized);
  if (status != preprocess::StatusCode::kOk) {
    return status;
  }

  OcrRuntimeReplayArchiveTriageSummary summary;
  summary.runs_total = static_cast<int>(normalized.audits.size());
  summary.runs_considered = summary.runs_total;
  if (normalized.audits.empty()) {
    summary.summary = "runs_total=0,runs_exported=0,total_selected_pages=0";
    *out_summary = std::move(summary);
    return preprocess::StatusCode::kOk;
  }

  std::vector<OcrRuntimeReplayArchiveTriageRunSummary> all_runs;
  all_runs.reserve(normalized.audits.size());
  float worst_score = -1.0f;

  for (size_t i = 0; i < normalized.audits.size(); ++i) {
    const OcrRuntimeReplayAuditReport& audit = normalized.audits[i];
    const OcrRuntimeReplayDriftTriageReport* triage =
        (i < normalized.triages.size()) ? &normalized.triages[i] : nullptr;

    OcrRuntimeReplayArchiveTriageRunSummary run;
    run.run_index = static_cast<int>(i);
    run.run_tag = (i < normalized.tags.size()) ? normalized.tags[i]
                                               : ("run_" + std::to_string(i));
    run.mismatch_pages = ClampNonNegative(audit.mismatched_pages);
    run.unverified_pages = ClampNonNegative(audit.unverified_pages);

    if (triage != nullptr) {
      run.selected_pages = ClampNonNegative(triage->selected_pages);
      run.candidate_pages = ClampNonNegative(triage->candidate_pages);
      if (!triage->top_pages.empty()) {
        const OcrRuntimeReplayDriftPage* top_page = &triage->top_pages[0];
        for (const OcrRuntimeReplayDriftPage& page : triage->top_pages) {
          if (page.mismatch_count > top_page->mismatch_count) {
            top_page = &page;
          }
        }
        run.top_mismatch_page = top_page->page_index;
        run.top_mismatch_count = ClampNonNegative(top_page->mismatch_count);
      }
    }

    run.severity_score = static_cast<float>(run.mismatch_pages) * 2.0f +
                         static_cast<float>(run.unverified_pages) * 1.5f +
                         static_cast<float>(run.selected_pages) * 0.75f +
                         static_cast<float>(run.top_mismatch_count) * 0.1f;

    std::ostringstream run_summary;
    run_summary << "run_index=" << run.run_index
                << ",selected_pages=" << run.selected_pages
                << ",mismatch_pages=" << run.mismatch_pages
                << ",unverified_pages=" << run.unverified_pages
                << ",score=" << run.severity_score;
    run.summary = run_summary.str();

    summary.total_selected_pages += run.selected_pages;
    summary.total_mismatch_pages += run.mismatch_pages;
    summary.total_unverified_pages += run.unverified_pages;
    if (run.selected_pages > 0) {
      ++summary.runs_with_selected_pages;
    }
    if (run.severity_score > worst_score) {
      worst_score = run.severity_score;
      summary.worst_run_index = run.run_index;
      summary.worst_run_tag = run.run_tag;
    }

    all_runs.push_back(std::move(run));
  }

  std::sort(
      all_runs.begin(),
      all_runs.end(),
      [](const OcrRuntimeReplayArchiveTriageRunSummary& lhs,
         const OcrRuntimeReplayArchiveTriageRunSummary& rhs) {
        if (lhs.severity_score != rhs.severity_score) {
          return lhs.severity_score > rhs.severity_score;
        }
        return lhs.run_index < rhs.run_index;
      });

  const int limit = (max_runs <= 0)
                        ? static_cast<int>(all_runs.size())
                        : std::max(1, std::min(max_runs, static_cast<int>(all_runs.size())));
  if (static_cast<int>(all_runs.size()) > limit) {
    all_runs.resize(static_cast<size_t>(limit));
  }
  summary.runs = std::move(all_runs);
  summary.average_selected_pages = static_cast<float>(summary.total_selected_pages) /
                                   static_cast<float>(std::max(1, summary.runs_total));

  std::ostringstream summary_text;
  summary_text << "runs_total=" << summary.runs_total
               << ",runs_exported=" << summary.runs.size()
               << ",runs_with_selected_pages=" << summary.runs_with_selected_pages
               << ",total_selected_pages=" << summary.total_selected_pages
               << ",total_mismatch_pages=" << summary.total_mismatch_pages
               << ",total_unverified_pages=" << summary.total_unverified_pages
               << ",worst_run_index=" << summary.worst_run_index;
  summary.summary = summary_text.str();

  *out_summary = std::move(summary);
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::ExportReplayArchiveTriageSummaryJson(
    const OcrRuntimeReplayArchiveTriageSummary& summary,
    std::string* out_json,
    bool pretty) const {
  if (out_json == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  std::ostringstream ss;
  ss << "{";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"runs_total\":" << summary.runs_total << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"runs_considered\":" << summary.runs_considered << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"runs_with_selected_pages\":" << summary.runs_with_selected_pages << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"total_selected_pages\":" << summary.total_selected_pages << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"total_mismatch_pages\":" << summary.total_mismatch_pages << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"total_unverified_pages\":" << summary.total_unverified_pages << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"worst_run_index\":" << summary.worst_run_index << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"worst_run_tag\":\"" << EscapeJson(summary.worst_run_tag) << "\",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"average_selected_pages\":" << summary.average_selected_pages << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"runs\":[";
  AppendNewline(&ss, pretty);
  for (size_t i = 0; i < summary.runs.size(); ++i) {
    const OcrRuntimeReplayArchiveTriageRunSummary& run = summary.runs[i];
    AppendIndent(&ss, 2, pretty);
    ss << "{\"run_index\":" << run.run_index
       << ",\"run_tag\":\"" << EscapeJson(run.run_tag) << "\""
       << ",\"selected_pages\":" << run.selected_pages
       << ",\"candidate_pages\":" << run.candidate_pages
       << ",\"mismatch_pages\":" << run.mismatch_pages
       << ",\"unverified_pages\":" << run.unverified_pages
       << ",\"top_mismatch_page\":" << run.top_mismatch_page
       << ",\"top_mismatch_count\":" << run.top_mismatch_count
       << ",\"severity_score\":" << run.severity_score
       << ",\"summary\":\"" << EscapeJson(run.summary) << "\"}";
    if (i + 1 < summary.runs.size()) {
      ss << ",";
    }
    AppendNewline(&ss, pretty);
  }
  AppendIndent(&ss, 1, pretty);
  ss << "],";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"summary\":\"" << EscapeJson(summary.summary) << "\"";
  AppendNewline(&ss, pretty);
  ss << "}";
  *out_json = ss.str();
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::MergeReplayArchiveRunByTagIntoArtifacts(
    const std::vector<OcrRuntimeResult>& results,
    const OcrRuntimeReplayAuditArchive& archive,
    const std::vector<OcrRuntimeReplayArchiveLabelAliasEntry>& aliases,
    const std::string& run_tag_or_alias,
    std::vector<pipeline::PipelineAuditBundle>* out_bundles,
    OcrRuntimeReplayArchiveMergeReport* out_report) const {
  int run_index = -1;
  std::string canonical_tag;
  preprocess::StatusCode status = ResolveReplayArchiveRunIndexByTag(
      archive, aliases, run_tag_or_alias, &run_index, &canonical_tag);
  if (status != preprocess::StatusCode::kOk) {
    return status;
  }

  status = MergeReplayArchiveRunIntoArtifacts(
      results, archive, run_index, out_bundles, out_report);
  if (status != preprocess::StatusCode::kOk) {
    return status;
  }

  if (out_report != nullptr) {
    out_report->run_tag = canonical_tag;
    if (!run_tag_or_alias.empty()) {
      out_report->summary += ",resolved_from=" + NormalizeTagToken(run_tag_or_alias);
    }
  }
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::BuildReplayArchiveLeaderboard(
    const OcrRuntimeReplayAuditArchive& archive,
    OcrRuntimeReplayArchiveLeaderboard* out_board,
    int max_entries) const {
  if (out_board == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  OcrRuntimeReplayAuditArchive normalized;
  const preprocess::StatusCode status = BuildReplayAuditArchive(
      archive.audits, &archive.triages, &archive.tags, &normalized);
  if (status != preprocess::StatusCode::kOk) {
    return status;
  }

  OcrRuntimeReplayArchiveLeaderboard board;
  board.runs_total = static_cast<int>(normalized.audits.size());
  board.entries.reserve(normalized.audits.size());
  for (size_t i = 0; i < normalized.audits.size(); ++i) {
    const OcrRuntimeReplayAuditReport& audit = normalized.audits[i];
    const OcrRuntimeReplayDriftTriageReport* triage =
        (i < normalized.triages.size()) ? &normalized.triages[i] : nullptr;

    OcrRuntimeReplayArchiveLeaderboardEntry entry;
    entry.run_index = static_cast<int>(i);
    entry.run_tag = (i < normalized.tags.size()) ? normalized.tags[i]
                                                 : ("run_" + std::to_string(i));
    entry.mismatched_pages = ClampNonNegative(audit.mismatched_pages);
    entry.unverified_pages = ClampNonNegative(audit.unverified_pages);
    entry.bad_pages = entry.mismatched_pages + entry.unverified_pages;
    entry.selected_pages = (triage != nullptr) ? ClampNonNegative(triage->selected_pages) : 0;
    entry.score = static_cast<float>(entry.bad_pages) +
                  static_cast<float>(entry.selected_pages) * 0.35f +
                  static_cast<float>(ClampNonNegative(audit.worst_mismatch_count)) * 0.05f;
    board.entries.push_back(std::move(entry));
  }

  std::sort(
      board.entries.begin(),
      board.entries.end(),
      [](const OcrRuntimeReplayArchiveLeaderboardEntry& lhs,
         const OcrRuntimeReplayArchiveLeaderboardEntry& rhs) {
        if (lhs.score != rhs.score) {
          return lhs.score > rhs.score;
        }
        if (lhs.bad_pages != rhs.bad_pages) {
          return lhs.bad_pages > rhs.bad_pages;
        }
        return lhs.run_index < rhs.run_index;
      });

  const int limit = (max_entries <= 0)
                        ? static_cast<int>(board.entries.size())
                        : std::max(1, std::min(max_entries, static_cast<int>(board.entries.size())));
  if (static_cast<int>(board.entries.size()) > limit) {
    board.entries.resize(static_cast<size_t>(limit));
  }
  board.entries_exported = static_cast<int>(board.entries.size());

  int total_bad_pages = 0;
  for (const OcrRuntimeReplayArchiveLeaderboardEntry& entry : board.entries) {
    total_bad_pages += entry.bad_pages;
  }
  std::ostringstream summary;
  summary << "runs_total=" << board.runs_total
          << ",entries_exported=" << board.entries_exported
          << ",total_bad_pages=" << total_bad_pages;
  board.summary = summary.str();

  *out_board = std::move(board);
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::ExportReplayArchiveLeaderboardJson(
    const OcrRuntimeReplayArchiveLeaderboard& board,
    std::string* out_json,
    bool pretty) const {
  if (out_json == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  std::ostringstream ss;
  ss << "{";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"runs_total\":" << board.runs_total << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"entries_exported\":" << board.entries_exported << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"entries\":[";
  AppendNewline(&ss, pretty);
  for (size_t i = 0; i < board.entries.size(); ++i) {
    const OcrRuntimeReplayArchiveLeaderboardEntry& entry = board.entries[i];
    AppendIndent(&ss, 2, pretty);
    ss << "{\"rank\":" << (i + 1)
       << ",\"run_index\":" << entry.run_index
       << ",\"run_tag\":\"" << EscapeJson(entry.run_tag) << "\""
       << ",\"bad_pages\":" << entry.bad_pages
       << ",\"mismatched_pages\":" << entry.mismatched_pages
       << ",\"unverified_pages\":" << entry.unverified_pages
       << ",\"selected_pages\":" << entry.selected_pages
       << ",\"score\":" << entry.score << "}";
    if (i + 1 < board.entries.size()) {
      ss << ",";
    }
    AppendNewline(&ss, pretty);
  }
  AppendIndent(&ss, 1, pretty);
  ss << "],";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"summary\":\"" << EscapeJson(board.summary) << "\"";
  AppendNewline(&ss, pretty);
  ss << "}";
  *out_json = ss.str();
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::BuildReplayArchiveStageAttributionMatrix(
    const OcrRuntimeReplayAuditArchive& archive,
    OcrRuntimeReplayArchiveStageAttributionMatrix* out_matrix,
    int top_runs) const {
  if (out_matrix == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  OcrRuntimeReplayAuditArchive normalized;
  const preprocess::StatusCode status = BuildReplayAuditArchive(
      archive.audits, &archive.triages, &archive.tags, &normalized);
  if (status != preprocess::StatusCode::kOk) {
    return status;
  }

  struct StageAccumulator {
    int drift_pages = 0;
    int weighted_score = 0;
    std::vector<std::pair<int, int>> run_scores;
  };

  StageAccumulator preprocess_stage;
  StageAccumulator recognition_stage;
  StageAccumulator output_stage;
  StageAccumulator integrity_stage;

  OcrRuntimeReplayArchiveStageAttributionMatrix matrix;
  matrix.runs_total = static_cast<int>(normalized.audits.size());

  for (size_t i = 0; i < normalized.audits.size(); ++i) {
    const OcrRuntimeReplayAuditReport& audit = normalized.audits[i];
    matrix.comparable_pages += std::max(audit.total_pages, static_cast<int>(audit.entries.size()));

    int preprocess_score = 0;
    int recognition_score = 0;
    int output_score = 0;
    int integrity_score = 0;

    for (const OcrRuntimeReplayAuditEntry& entry : audit.entries) {
      const int geom = std::abs(entry.replay_line_count_delta) +
                       std::abs(entry.replay_word_count_delta);
      if (geom > 0) {
        ++preprocess_stage.drift_pages;
        preprocess_score += geom;
      }

      if (entry.replay_recognition_mismatches > 0) {
        ++recognition_stage.drift_pages;
        recognition_score += ClampNonNegative(entry.replay_recognition_mismatches);
      }

      if (entry.replay_mismatches > 0 || entry.replay_text_length_delta != 0) {
        ++output_stage.drift_pages;
        output_score += ClampNonNegative(entry.replay_mismatches) +
                        std::abs(entry.replay_text_length_delta);
      }

      if (!entry.replay_verified || !entry.replay_match) {
        ++integrity_stage.drift_pages;
        integrity_score += 1 + ClampNonNegative(entry.replay_mismatches);
      }
    }

    preprocess_stage.weighted_score += preprocess_score;
    recognition_stage.weighted_score += recognition_score;
    output_stage.weighted_score += output_score;
    integrity_stage.weighted_score += integrity_score;
    if (preprocess_score > 0) {
      preprocess_stage.run_scores.push_back({preprocess_score, static_cast<int>(i)});
    }
    if (recognition_score > 0) {
      recognition_stage.run_scores.push_back({recognition_score, static_cast<int>(i)});
    }
    if (output_score > 0) {
      output_stage.run_scores.push_back({output_score, static_cast<int>(i)});
    }
    if (integrity_score > 0) {
      integrity_stage.run_scores.push_back({integrity_score, static_cast<int>(i)});
    }
  }

  auto make_entry = [&](const std::string& stage_name, StageAccumulator* acc) {
    OcrRuntimeReplayArchiveStageAttributionEntry entry;
    entry.stage = stage_name;
    entry.drift_pages = (acc != nullptr) ? acc->drift_pages : 0;
    entry.weighted_score = (acc != nullptr) ? acc->weighted_score : 0;
    if (acc != nullptr) {
      std::sort(
          acc->run_scores.begin(),
          acc->run_scores.end(),
          [](const std::pair<int, int>& lhs, const std::pair<int, int>& rhs) {
            if (lhs.first != rhs.first) {
              return lhs.first > rhs.first;
            }
            return lhs.second < rhs.second;
          });
      const int limit = std::max(
          1,
          std::min(
              top_runs <= 0 ? static_cast<int>(acc->run_scores.size()) : top_runs,
              static_cast<int>(acc->run_scores.size())));
      for (int i = 0; i < limit; ++i) {
        entry.top_run_indices.push_back(acc->run_scores[static_cast<size_t>(i)].second);
      }
    }
    return entry;
  };

  matrix.stages.push_back(make_entry("preprocess", &preprocess_stage));
  matrix.stages.push_back(make_entry("recognition", &recognition_stage));
  matrix.stages.push_back(make_entry("output", &output_stage));
  matrix.stages.push_back(make_entry("integrity", &integrity_stage));

  std::ostringstream summary;
  summary << "runs_total=" << matrix.runs_total
          << ",comparable_pages=" << matrix.comparable_pages
          << ",preprocess_score=" << preprocess_stage.weighted_score
          << ",recognition_score=" << recognition_stage.weighted_score
          << ",output_score=" << output_stage.weighted_score
          << ",integrity_score=" << integrity_stage.weighted_score;
  matrix.summary = summary.str();

  *out_matrix = std::move(matrix);
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::ExportReplayArchiveStageAttributionMatrixJson(
    const OcrRuntimeReplayArchiveStageAttributionMatrix& matrix,
    std::string* out_json,
    bool pretty) const {
  if (out_json == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  std::ostringstream ss;
  ss << "{";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"runs_total\":" << matrix.runs_total << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"comparable_pages\":" << matrix.comparable_pages << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"stages\":[";
  AppendNewline(&ss, pretty);
  for (size_t i = 0; i < matrix.stages.size(); ++i) {
    const OcrRuntimeReplayArchiveStageAttributionEntry& entry = matrix.stages[i];
    AppendIndent(&ss, 2, pretty);
    ss << "{\"stage\":\"" << EscapeJson(entry.stage) << "\""
       << ",\"drift_pages\":" << entry.drift_pages
       << ",\"weighted_score\":" << entry.weighted_score
       << ",\"top_run_indices\":";
    AppendIndicesJson(&ss, entry.top_run_indices);
    ss << "}";
    if (i + 1 < matrix.stages.size()) {
      ss << ",";
    }
    AppendNewline(&ss, pretty);
  }
  AppendIndent(&ss, 1, pretty);
  ss << "],";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"summary\":\"" << EscapeJson(matrix.summary) << "\"";
  AppendNewline(&ss, pretty);
  ss << "}";
  *out_json = ss.str();
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::BuildReplayArchiveRegressionWatchlist(
    const OcrRuntimeReplayAuditArchive& archive,
    OcrRuntimeReplayArchiveWatchlist* out_watchlist,
    int max_items) const {
  if (out_watchlist == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  OcrRuntimeReplayAuditArchive normalized;
  const preprocess::StatusCode status = BuildReplayAuditArchive(
      archive.audits, &archive.triages, &archive.tags, &normalized);
  if (status != preprocess::StatusCode::kOk) {
    return status;
  }

  struct PageAggregate {
    int representative_run_index = -1;
    std::string representative_run_tag;
    int page_index = -1;
    int occurrences = 0;
    int total_mismatches = 0;
    int total_recognition_mismatches = 0;
    int unverified_hits = 0;
    int max_page_mismatch = -1;
  };

  std::unordered_map<int, PageAggregate> aggregate_by_page;
  for (size_t i = 0; i < normalized.audits.size(); ++i) {
    const OcrRuntimeReplayAuditReport& audit = normalized.audits[i];
    const std::string run_tag =
        (i < normalized.tags.size()) ? normalized.tags[i] : ("run_" + std::to_string(i));
    for (const OcrRuntimeReplayAuditEntry& entry : audit.entries) {
      if (entry.page_index < 0) {
        continue;
      }
      PageAggregate& agg = aggregate_by_page[entry.page_index];
      agg.page_index = entry.page_index;
      ++agg.occurrences;
      agg.total_mismatches += ClampNonNegative(entry.replay_mismatches);
      agg.total_recognition_mismatches += ClampNonNegative(entry.replay_recognition_mismatches);
      if (!entry.replay_verified) {
        ++agg.unverified_hits;
      }
      const int page_mismatch = ClampNonNegative(entry.replay_mismatches);
      if (page_mismatch > agg.max_page_mismatch) {
        agg.max_page_mismatch = page_mismatch;
        agg.representative_run_index = static_cast<int>(i);
        agg.representative_run_tag = run_tag;
      }
    }
  }

  OcrRuntimeReplayArchiveWatchlist watchlist;
  watchlist.runs_total = static_cast<int>(normalized.audits.size());
  watchlist.candidate_pages = static_cast<int>(aggregate_by_page.size());

  std::vector<OcrRuntimeReplayArchiveWatchlistItem> items;
  items.reserve(aggregate_by_page.size());
  for (const auto& it : aggregate_by_page) {
    const PageAggregate& agg = it.second;
    OcrRuntimeReplayArchiveWatchlistItem item;
    item.representative_run_index = agg.representative_run_index;
    item.representative_run_tag = agg.representative_run_tag;
    item.page_index = agg.page_index;
    item.occurrences = agg.occurrences;
    item.total_mismatches = agg.total_mismatches;
    item.total_recognition_mismatches = agg.total_recognition_mismatches;
    item.ever_unverified = (agg.unverified_hits > 0);
    item.priority_score = static_cast<float>(item.total_mismatches) * 1.6f +
                          static_cast<float>(item.total_recognition_mismatches) * 1.2f +
                          static_cast<float>(item.occurrences) * 0.75f +
                          static_cast<float>(agg.unverified_hits) * 1.5f;
    std::ostringstream item_summary;
    item_summary << "page=" << item.page_index
                 << ",occurrences=" << item.occurrences
                 << ",mismatches=" << item.total_mismatches
                 << ",recognition_mismatches=" << item.total_recognition_mismatches
                 << ",priority_score=" << item.priority_score;
    item.summary = item_summary.str();
    items.push_back(std::move(item));
  }

  std::sort(
      items.begin(),
      items.end(),
      [](const OcrRuntimeReplayArchiveWatchlistItem& lhs,
         const OcrRuntimeReplayArchiveWatchlistItem& rhs) {
        if (lhs.priority_score != rhs.priority_score) {
          return lhs.priority_score > rhs.priority_score;
        }
        if (lhs.total_mismatches != rhs.total_mismatches) {
          return lhs.total_mismatches > rhs.total_mismatches;
        }
        return lhs.page_index < rhs.page_index;
      });

  const int limit =
      (max_items <= 0)
          ? static_cast<int>(items.size())
          : std::max(1, std::min(max_items, static_cast<int>(items.size())));
  if (static_cast<int>(items.size()) > limit) {
    items.resize(static_cast<size_t>(limit));
  }
  watchlist.items = std::move(items);
  watchlist.items_selected = static_cast<int>(watchlist.items.size());

  int mismatch_total = 0;
  for (const OcrRuntimeReplayArchiveWatchlistItem& item : watchlist.items) {
    mismatch_total += item.total_mismatches;
  }
  std::ostringstream summary;
  summary << "runs_total=" << watchlist.runs_total
          << ",candidate_pages=" << watchlist.candidate_pages
          << ",items_selected=" << watchlist.items_selected
          << ",selected_mismatch_total=" << mismatch_total;
  watchlist.summary = summary.str();

  *out_watchlist = std::move(watchlist);
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::ExportReplayArchiveRegressionWatchlistJson(
    const OcrRuntimeReplayArchiveWatchlist& watchlist,
    std::string* out_json,
    bool pretty) const {
  if (out_json == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  std::ostringstream ss;
  ss << "{";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"runs_total\":" << watchlist.runs_total << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"candidate_pages\":" << watchlist.candidate_pages << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"items_selected\":" << watchlist.items_selected << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"items\":[";
  AppendNewline(&ss, pretty);
  for (size_t i = 0; i < watchlist.items.size(); ++i) {
    const OcrRuntimeReplayArchiveWatchlistItem& item = watchlist.items[i];
    AppendIndent(&ss, 2, pretty);
    ss << "{\"rank\":" << (i + 1)
       << ",\"run_index\":" << item.representative_run_index
       << ",\"run_tag\":\"" << EscapeJson(item.representative_run_tag) << "\""
       << ",\"page_index\":" << item.page_index
       << ",\"occurrences\":" << item.occurrences
       << ",\"total_mismatches\":" << item.total_mismatches
       << ",\"total_recognition_mismatches\":" << item.total_recognition_mismatches
       << ",\"ever_unverified\":" << (item.ever_unverified ? "true" : "false")
       << ",\"priority_score\":" << item.priority_score
       << ",\"summary\":\"" << EscapeJson(item.summary) << "\"}";
    if (i + 1 < watchlist.items.size()) {
      ss << ",";
    }
    AppendNewline(&ss, pretty);
  }
  AppendIndent(&ss, 1, pretty);
  ss << "],";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"summary\":\"" << EscapeJson(watchlist.summary) << "\"";
  AppendNewline(&ss, pretty);
  ss << "}";
  *out_json = ss.str();
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::BuildReplayArchiveStageTransitionGraph(
    const OcrRuntimeReplayAuditArchive& archive,
    OcrRuntimeReplayArchiveStageTransitionGraph* out_graph,
    int top_edges) const {
  if (out_graph == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  OcrRuntimeReplayAuditArchive normalized;
  const preprocess::StatusCode status = BuildReplayAuditArchive(
      archive.audits, &archive.triages, &archive.tags, &normalized);
  if (status != preprocess::StatusCode::kOk) {
    return status;
  }

  struct EdgeAccumulator {
    int transitions = 0;
    int weighted_score = 0;
    std::unordered_map<int, int> run_scores;
  };

  OcrRuntimeReplayArchiveStageTransitionGraph graph;
  graph.runs_total = static_cast<int>(normalized.audits.size());
  std::unordered_map<std::string, EdgeAccumulator> edges;

  for (size_t i = 0; i < normalized.audits.size(); ++i) {
    const OcrRuntimeReplayAuditReport& audit = normalized.audits[i];
    for (const OcrRuntimeReplayAuditEntry& entry : audit.entries) {
      ++graph.pages_observed;

      std::vector<std::pair<std::string, int>> stage_scores;
      const int preprocess_score =
          std::abs(entry.replay_line_count_delta) + std::abs(entry.replay_word_count_delta);
      const int recognition_score = ClampNonNegative(entry.replay_recognition_mismatches);
      const int output_score =
          ClampNonNegative(entry.replay_mismatches) + std::abs(entry.replay_text_length_delta);
      const int integrity_score =
          (!entry.replay_verified || !entry.replay_match)
              ? 1 + ClampNonNegative(entry.replay_mismatches)
              : 0;

      if (preprocess_score > 0) {
        stage_scores.push_back({"preprocess", preprocess_score});
      }
      if (recognition_score > 0) {
        stage_scores.push_back({"recognition", recognition_score});
      }
      if (output_score > 0) {
        stage_scores.push_back({"output", output_score});
      }
      if (integrity_score > 0) {
        stage_scores.push_back({"integrity", integrity_score});
      }

      if (stage_scores.empty()) {
        continue;
      }

      int page_score = 0;
      std::vector<std::string> route;
      route.reserve(stage_scores.size() + 2);
      route.push_back("start");
      for (const auto& stage_score : stage_scores) {
        route.push_back(stage_score.first);
        page_score += stage_score.second;
      }
      route.push_back("end");
      page_score = std::max(1, page_score);

      for (size_t j = 0; j + 1 < route.size(); ++j) {
        const std::string key = BuildTransitionKey(route[j], route[j + 1]);
        EdgeAccumulator& acc = edges[key];
        ++acc.transitions;
        acc.weighted_score += page_score;
        acc.run_scores[static_cast<int>(i)] += page_score;
      }
    }
  }

  std::vector<OcrRuntimeReplayArchiveStageTransitionEdge> edge_list;
  edge_list.reserve(edges.size());
  for (const auto& edge_it : edges) {
    std::string from_stage;
    std::string to_stage;
    if (!SplitTransitionKey(edge_it.first, &from_stage, &to_stage)) {
      continue;
    }
    OcrRuntimeReplayArchiveStageTransitionEdge edge;
    edge.from_stage = from_stage;
    edge.to_stage = to_stage;
    edge.transitions = edge_it.second.transitions;
    edge.weighted_score = edge_it.second.weighted_score;

    std::vector<std::pair<int, int>> run_score_list;
    run_score_list.reserve(edge_it.second.run_scores.size());
    for (const auto& run_it : edge_it.second.run_scores) {
      run_score_list.push_back({run_it.second, run_it.first});
    }
    std::sort(
        run_score_list.begin(),
        run_score_list.end(),
        [](const std::pair<int, int>& lhs, const std::pair<int, int>& rhs) {
          if (lhs.first != rhs.first) {
            return lhs.first > rhs.first;
          }
          return lhs.second < rhs.second;
        });
    const int top_runs =
        std::min(4, static_cast<int>(run_score_list.size()));
    for (int i = 0; i < top_runs; ++i) {
      edge.top_run_indices.push_back(run_score_list[static_cast<size_t>(i)].second);
    }
    edge_list.push_back(std::move(edge));
  }

  std::sort(
      edge_list.begin(),
      edge_list.end(),
      [](const OcrRuntimeReplayArchiveStageTransitionEdge& lhs,
         const OcrRuntimeReplayArchiveStageTransitionEdge& rhs) {
        if (lhs.weighted_score != rhs.weighted_score) {
          return lhs.weighted_score > rhs.weighted_score;
        }
        if (lhs.transitions != rhs.transitions) {
          return lhs.transitions > rhs.transitions;
        }
        if (lhs.from_stage != rhs.from_stage) {
          return lhs.from_stage < rhs.from_stage;
        }
        return lhs.to_stage < rhs.to_stage;
      });

  const int limit =
      (top_edges <= 0)
          ? static_cast<int>(edge_list.size())
          : std::max(1, std::min(top_edges, static_cast<int>(edge_list.size())));
  if (static_cast<int>(edge_list.size()) > limit) {
    edge_list.resize(static_cast<size_t>(limit));
  }
  graph.edges = std::move(edge_list);
  graph.edges_exported = static_cast<int>(graph.edges.size());

  int total_transition_weight = 0;
  for (const auto& edge : graph.edges) {
    total_transition_weight += edge.weighted_score;
  }
  std::ostringstream summary;
  summary << "runs_total=" << graph.runs_total
          << ",pages_observed=" << graph.pages_observed
          << ",edges_exported=" << graph.edges_exported
          << ",total_transition_weight=" << total_transition_weight;
  graph.summary = summary.str();

  *out_graph = std::move(graph);
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::ExportReplayArchiveStageTransitionGraphJson(
    const OcrRuntimeReplayArchiveStageTransitionGraph& graph,
    std::string* out_json,
    bool pretty) const {
  if (out_json == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  std::ostringstream ss;
  ss << "{";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"runs_total\":" << graph.runs_total << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"pages_observed\":" << graph.pages_observed << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"edges_exported\":" << graph.edges_exported << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"edges\":[";
  AppendNewline(&ss, pretty);
  for (size_t i = 0; i < graph.edges.size(); ++i) {
    const OcrRuntimeReplayArchiveStageTransitionEdge& edge = graph.edges[i];
    AppendIndent(&ss, 2, pretty);
    ss << "{\"from_stage\":\"" << EscapeJson(edge.from_stage) << "\""
       << ",\"to_stage\":\"" << EscapeJson(edge.to_stage) << "\""
       << ",\"transitions\":" << edge.transitions
       << ",\"weighted_score\":" << edge.weighted_score
       << ",\"top_run_indices\":";
    AppendIndicesJson(&ss, edge.top_run_indices);
    ss << "}";
    if (i + 1 < graph.edges.size()) {
      ss << ",";
    }
    AppendNewline(&ss, pretty);
  }
  AppendIndent(&ss, 1, pretty);
  ss << "],";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"summary\":\"" << EscapeJson(graph.summary) << "\"";
  AppendNewline(&ss, pretty);
  ss << "}";
  *out_json = ss.str();
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::BuildReplayArchiveAnomalyClusters(
    const OcrRuntimeReplayAuditArchive& archive,
    OcrRuntimeReplayArchiveAnomalyClusters* out_clusters,
    int max_clusters) const {
  if (out_clusters == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  OcrRuntimeReplayAuditArchive normalized;
  const preprocess::StatusCode status = BuildReplayAuditArchive(
      archive.audits, &archive.triages, &archive.tags, &normalized);
  if (status != preprocess::StatusCode::kOk) {
    return status;
  }

  struct ClusterAccumulator {
    int representative_page_index = -1;
    int representative_run_index = -1;
    std::string representative_run_tag;
    int sample_count = 0;
    int mismatch_total = 0;
    int recognition_mismatch_total = 0;
    int unverified_hits = 0;
    int best_sample_score = -1;
    std::set<int> run_indices;
  };

  std::unordered_map<std::string, ClusterAccumulator> cluster_map;
  for (size_t run_idx = 0; run_idx < normalized.audits.size(); ++run_idx) {
    const OcrRuntimeReplayAuditReport& audit = normalized.audits[run_idx];
    const std::string run_tag =
        (run_idx < normalized.tags.size())
            ? normalized.tags[run_idx]
            : ("run_" + std::to_string(run_idx));

    for (const OcrRuntimeReplayAuditEntry& entry : audit.entries) {
      if (entry.page_index < 0) {
        continue;
      }
      const bool has_anomaly =
          (!entry.replay_verified) || (!entry.replay_match) ||
          (entry.replay_mismatches > 0) ||
          (entry.replay_recognition_mismatches > 0) ||
          (entry.replay_text_length_delta != 0) ||
          (std::abs(entry.replay_line_count_delta) + std::abs(entry.replay_word_count_delta) > 0);
      if (!has_anomaly) {
        continue;
      }

      const int severity_score = ComputeEntrySeverityScore(entry);
      const std::string cluster_key = BuildAnomalyClusterKey(entry, severity_score);
      ClusterAccumulator& acc = cluster_map[cluster_key];
      ++acc.sample_count;
      acc.mismatch_total += ClampNonNegative(entry.replay_mismatches);
      acc.recognition_mismatch_total += ClampNonNegative(entry.replay_recognition_mismatches);
      if (!entry.replay_verified) {
        ++acc.unverified_hits;
      }
      acc.run_indices.insert(static_cast<int>(run_idx));
      if (severity_score > acc.best_sample_score ||
          (severity_score == acc.best_sample_score &&
           entry.page_index < acc.representative_page_index)) {
        acc.best_sample_score = severity_score;
        acc.representative_page_index = entry.page_index;
        acc.representative_run_index = static_cast<int>(run_idx);
        acc.representative_run_tag = run_tag;
      }
    }
  }

  OcrRuntimeReplayArchiveAnomalyClusters clusters;
  clusters.runs_total = static_cast<int>(normalized.audits.size());
  clusters.candidates = static_cast<int>(cluster_map.size());

  std::vector<OcrRuntimeReplayArchiveAnomalyCluster> cluster_list;
  cluster_list.reserve(cluster_map.size());
  for (const auto& cluster_it : cluster_map) {
    OcrRuntimeReplayArchiveAnomalyCluster cluster;
    cluster.cluster_key = cluster_it.first;
    cluster.representative_page_index = cluster_it.second.representative_page_index;
    cluster.representative_run_index = cluster_it.second.representative_run_index;
    cluster.representative_run_tag = cluster_it.second.representative_run_tag;
    cluster.runs_covered = static_cast<int>(cluster_it.second.run_indices.size());
    cluster.sample_count = cluster_it.second.sample_count;
    cluster.mismatch_total = cluster_it.second.mismatch_total;
    cluster.recognition_mismatch_total = cluster_it.second.recognition_mismatch_total;
    cluster.unverified_hits = cluster_it.second.unverified_hits;
    cluster.run_indices.assign(
        cluster_it.second.run_indices.begin(),
        cluster_it.second.run_indices.end());
    cluster.severity_score = static_cast<float>(cluster.mismatch_total) * 1.5f +
                             static_cast<float>(cluster.recognition_mismatch_total) * 1.9f +
                             static_cast<float>(cluster.unverified_hits) * 2.1f +
                             static_cast<float>(cluster.runs_covered) * 1.2f +
                             static_cast<float>(cluster.sample_count) * 0.45f;
    std::ostringstream cluster_summary;
    cluster_summary << "key=" << cluster.cluster_key
                    << ",runs_covered=" << cluster.runs_covered
                    << ",sample_count=" << cluster.sample_count
                    << ",mismatch_total=" << cluster.mismatch_total
                    << ",recognition_mismatch_total=" << cluster.recognition_mismatch_total
                    << ",severity_score=" << cluster.severity_score;
    cluster.summary = cluster_summary.str();
    cluster_list.push_back(std::move(cluster));
  }

  std::sort(
      cluster_list.begin(),
      cluster_list.end(),
      [](const OcrRuntimeReplayArchiveAnomalyCluster& lhs,
         const OcrRuntimeReplayArchiveAnomalyCluster& rhs) {
        if (lhs.severity_score != rhs.severity_score) {
          return lhs.severity_score > rhs.severity_score;
        }
        if (lhs.runs_covered != rhs.runs_covered) {
          return lhs.runs_covered > rhs.runs_covered;
        }
        if (lhs.sample_count != rhs.sample_count) {
          return lhs.sample_count > rhs.sample_count;
        }
        return lhs.cluster_key < rhs.cluster_key;
      });

  const int limit =
      (max_clusters <= 0)
          ? static_cast<int>(cluster_list.size())
          : std::max(1, std::min(max_clusters, static_cast<int>(cluster_list.size())));
  if (static_cast<int>(cluster_list.size()) > limit) {
    cluster_list.resize(static_cast<size_t>(limit));
  }
  for (size_t i = 0; i < cluster_list.size(); ++i) {
    cluster_list[i].cluster_id = static_cast<int>(i);
  }
  clusters.clusters = std::move(cluster_list);
  clusters.clusters_selected = static_cast<int>(clusters.clusters.size());

  float total_score = 0.0f;
  for (const auto& cluster : clusters.clusters) {
    total_score += cluster.severity_score;
  }
  std::ostringstream summary;
  summary << "runs_total=" << clusters.runs_total
          << ",candidates=" << clusters.candidates
          << ",clusters_selected=" << clusters.clusters_selected
          << ",selected_total_score=" << total_score;
  clusters.summary = summary.str();

  *out_clusters = std::move(clusters);
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::ExportReplayArchiveAnomalyClustersJson(
    const OcrRuntimeReplayArchiveAnomalyClusters& clusters,
    std::string* out_json,
    bool pretty) const {
  if (out_json == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  std::ostringstream ss;
  ss << "{";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"runs_total\":" << clusters.runs_total << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"candidates\":" << clusters.candidates << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"clusters_selected\":" << clusters.clusters_selected << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"clusters\":[";
  AppendNewline(&ss, pretty);
  for (size_t i = 0; i < clusters.clusters.size(); ++i) {
    const OcrRuntimeReplayArchiveAnomalyCluster& cluster = clusters.clusters[i];
    AppendIndent(&ss, 2, pretty);
    ss << "{\"rank\":" << (i + 1)
       << ",\"cluster_id\":" << cluster.cluster_id
       << ",\"cluster_key\":\"" << EscapeJson(cluster.cluster_key) << "\""
       << ",\"representative_page_index\":" << cluster.representative_page_index
       << ",\"representative_run_index\":" << cluster.representative_run_index
       << ",\"representative_run_tag\":\"" << EscapeJson(cluster.representative_run_tag) << "\""
       << ",\"runs_covered\":" << cluster.runs_covered
       << ",\"sample_count\":" << cluster.sample_count
       << ",\"mismatch_total\":" << cluster.mismatch_total
       << ",\"recognition_mismatch_total\":" << cluster.recognition_mismatch_total
       << ",\"unverified_hits\":" << cluster.unverified_hits
       << ",\"severity_score\":" << cluster.severity_score
       << ",\"run_indices\":";
    AppendIndicesJson(&ss, cluster.run_indices);
    ss << ",\"summary\":\"" << EscapeJson(cluster.summary) << "\"}";
    if (i + 1 < clusters.clusters.size()) {
      ss << ",";
    }
    AppendNewline(&ss, pretty);
  }
  AppendIndent(&ss, 1, pretty);
  ss << "],";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"summary\":\"" << EscapeJson(clusters.summary) << "\"";
  AppendNewline(&ss, pretty);
  ss << "}";
  *out_json = ss.str();
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::BuildReplayArchiveStageTransitionDiff(
    const OcrRuntimeReplayAuditArchive& baseline,
    const OcrRuntimeReplayAuditArchive& current,
    OcrRuntimeReplayArchiveStageTransitionDiff* out_diff,
    int top_k) const {
  if (out_diff == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  OcrRuntimeReplayArchiveStageTransitionGraph baseline_graph;
  OcrRuntimeReplayArchiveStageTransitionGraph current_graph;
  preprocess::StatusCode status = BuildReplayArchiveStageTransitionGraph(
      baseline, &baseline_graph, 0);
  if (status != preprocess::StatusCode::kOk) {
    return status;
  }
  status = BuildReplayArchiveStageTransitionGraph(current, &current_graph, 0);
  if (status != preprocess::StatusCode::kOk) {
    return status;
  }

  std::unordered_map<std::string, OcrRuntimeReplayArchiveStageTransitionEdge> baseline_edges;
  std::unordered_map<std::string, OcrRuntimeReplayArchiveStageTransitionEdge> current_edges;
  for (const auto& edge : baseline_graph.edges) {
    baseline_edges[BuildTransitionKey(edge.from_stage, edge.to_stage)] = edge;
  }
  for (const auto& edge : current_graph.edges) {
    current_edges[BuildTransitionKey(edge.from_stage, edge.to_stage)] = edge;
  }

  std::set<std::string> all_keys;
  for (const auto& it : baseline_edges) {
    all_keys.insert(it.first);
  }
  for (const auto& it : current_edges) {
    all_keys.insert(it.first);
  }

  OcrRuntimeReplayArchiveStageTransitionDiff diff;
  diff.baseline_edges = static_cast<int>(baseline_edges.size());
  diff.current_edges = static_cast<int>(current_edges.size());

  std::vector<OcrRuntimeReplayArchiveStageTransitionDeltaEdge> regressions;
  std::vector<OcrRuntimeReplayArchiveStageTransitionDeltaEdge> improvements;
  for (const std::string& key : all_keys) {
    OcrRuntimeReplayArchiveStageTransitionDeltaEdge edge_delta;
    if (!SplitTransitionKey(key, &edge_delta.from_stage, &edge_delta.to_stage)) {
      continue;
    }

    const auto baseline_it = baseline_edges.find(key);
    const auto current_it = current_edges.find(key);
    const bool has_baseline = (baseline_it != baseline_edges.end());
    const bool has_current = (current_it != current_edges.end());
    if (has_baseline && has_current) {
      ++diff.comparable_edges;
    }
    if (has_baseline) {
      edge_delta.baseline_transitions = baseline_it->second.transitions;
      edge_delta.baseline_weighted_score = baseline_it->second.weighted_score;
    }
    if (has_current) {
      edge_delta.current_transitions = current_it->second.transitions;
      edge_delta.current_weighted_score = current_it->second.weighted_score;
    }
    edge_delta.transition_delta =
        edge_delta.current_transitions - edge_delta.baseline_transitions;
    edge_delta.weighted_score_delta =
        edge_delta.current_weighted_score - edge_delta.baseline_weighted_score;

    if (edge_delta.transition_delta != 0 || edge_delta.weighted_score_delta != 0) {
      diff.equivalent = false;
      if (edge_delta.weighted_score_delta > 0 ||
          (edge_delta.weighted_score_delta == 0 && edge_delta.transition_delta > 0)) {
        ++diff.regression_edges;
        regressions.push_back(edge_delta);
      } else {
        ++diff.improvement_edges;
        improvements.push_back(edge_delta);
      }
    }
  }

  std::sort(
      regressions.begin(),
      regressions.end(),
      [](const OcrRuntimeReplayArchiveStageTransitionDeltaEdge& lhs,
         const OcrRuntimeReplayArchiveStageTransitionDeltaEdge& rhs) {
        if (lhs.weighted_score_delta != rhs.weighted_score_delta) {
          return lhs.weighted_score_delta > rhs.weighted_score_delta;
        }
        if (lhs.transition_delta != rhs.transition_delta) {
          return lhs.transition_delta > rhs.transition_delta;
        }
        if (lhs.from_stage != rhs.from_stage) {
          return lhs.from_stage < rhs.from_stage;
        }
        return lhs.to_stage < rhs.to_stage;
      });
  std::sort(
      improvements.begin(),
      improvements.end(),
      [](const OcrRuntimeReplayArchiveStageTransitionDeltaEdge& lhs,
         const OcrRuntimeReplayArchiveStageTransitionDeltaEdge& rhs) {
        if (lhs.weighted_score_delta != rhs.weighted_score_delta) {
          return lhs.weighted_score_delta < rhs.weighted_score_delta;
        }
        if (lhs.transition_delta != rhs.transition_delta) {
          return lhs.transition_delta < rhs.transition_delta;
        }
        if (lhs.from_stage != rhs.from_stage) {
          return lhs.from_stage < rhs.from_stage;
        }
        return lhs.to_stage < rhs.to_stage;
      });

  const int limit_reg =
      std::max(1, std::min(top_k <= 0 ? static_cast<int>(regressions.size()) : top_k,
                           static_cast<int>(regressions.size())));
  if (static_cast<int>(regressions.size()) > limit_reg) {
    regressions.resize(static_cast<size_t>(limit_reg));
  }
  const int limit_imp =
      std::max(1, std::min(top_k <= 0 ? static_cast<int>(improvements.size()) : top_k,
                           static_cast<int>(improvements.size())));
  if (static_cast<int>(improvements.size()) > limit_imp) {
    improvements.resize(static_cast<size_t>(limit_imp));
  }
  diff.top_regressions = std::move(regressions);
  diff.top_improvements = std::move(improvements);

  std::ostringstream summary;
  summary << "baseline_edges=" << diff.baseline_edges
          << ",current_edges=" << diff.current_edges
          << ",comparable_edges=" << diff.comparable_edges
          << ",regression_edges=" << diff.regression_edges
          << ",improvement_edges=" << diff.improvement_edges;
  diff.summary = summary.str();

  *out_diff = std::move(diff);
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::ExportReplayArchiveStageTransitionDiffJson(
    const OcrRuntimeReplayArchiveStageTransitionDiff& diff,
    std::string* out_json,
    bool pretty) const {
  if (out_json == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  auto append_delta_edges = [&](std::ostringstream* ss,
                                const std::vector<OcrRuntimeReplayArchiveStageTransitionDeltaEdge>& edges,
                                int indent) {
    if (ss == nullptr) {
      return;
    }
    for (size_t i = 0; i < edges.size(); ++i) {
      const auto& edge = edges[i];
      AppendIndent(ss, indent, pretty);
      *ss << "{\"from_stage\":\"" << EscapeJson(edge.from_stage) << "\""
          << ",\"to_stage\":\"" << EscapeJson(edge.to_stage) << "\""
          << ",\"baseline_transitions\":" << edge.baseline_transitions
          << ",\"current_transitions\":" << edge.current_transitions
          << ",\"transition_delta\":" << edge.transition_delta
          << ",\"baseline_weighted_score\":" << edge.baseline_weighted_score
          << ",\"current_weighted_score\":" << edge.current_weighted_score
          << ",\"weighted_score_delta\":" << edge.weighted_score_delta << "}";
      if (i + 1 < edges.size()) {
        *ss << ",";
      }
      AppendNewline(ss, pretty);
    }
  };

  std::ostringstream ss;
  ss << "{";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"equivalent\":" << (diff.equivalent ? "true" : "false") << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"baseline_edges\":" << diff.baseline_edges << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"current_edges\":" << diff.current_edges << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"comparable_edges\":" << diff.comparable_edges << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"regression_edges\":" << diff.regression_edges << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"improvement_edges\":" << diff.improvement_edges << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"top_regressions\":[";
  AppendNewline(&ss, pretty);
  append_delta_edges(&ss, diff.top_regressions, 2);
  AppendIndent(&ss, 1, pretty);
  ss << "],";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"top_improvements\":[";
  AppendNewline(&ss, pretty);
  append_delta_edges(&ss, diff.top_improvements, 2);
  AppendIndent(&ss, 1, pretty);
  ss << "],";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"summary\":\"" << EscapeJson(diff.summary) << "\"";
  AppendNewline(&ss, pretty);
  ss << "}";
  *out_json = ss.str();
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::BuildReplayArchiveClusterWatchlistLinks(
    const OcrRuntimeReplayArchiveAnomalyClusters& clusters,
    const OcrRuntimeReplayArchiveWatchlist& watchlist,
    OcrRuntimeReplayArchiveClusterWatchlistLinks* out_links,
    int max_links) const {
  if (out_links == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  OcrRuntimeReplayArchiveClusterWatchlistLinks links;
  links.clusters = static_cast<int>(clusters.clusters.size());
  links.watchlist_items = static_cast<int>(watchlist.items.size());

  std::vector<OcrRuntimeReplayArchiveClusterWatchlistLink> link_list;
  link_list.reserve(clusters.clusters.size());
  for (const auto& cluster : clusters.clusters) {
    const int page_band_start = ExtractPageBandFromClusterKey(cluster.cluster_key);
    const int page_band_end = (page_band_start >= 0) ? (page_band_start + 4) : -1;
    std::set<int> cluster_run_set(cluster.run_indices.begin(), cluster.run_indices.end());

    OcrRuntimeReplayArchiveClusterWatchlistLink link;
    link.cluster_id = cluster.cluster_id;
    link.cluster_key = cluster.cluster_key;
    std::set<int> shared_run_set;
    float score = 0.0f;

    for (size_t item_index = 0; item_index < watchlist.items.size(); ++item_index) {
      const auto& item = watchlist.items[item_index];
      const bool page_match =
          (page_band_start < 0)
              ? true
              : (item.page_index >= page_band_start && item.page_index <= page_band_end);
      const bool run_match =
          cluster_run_set.empty()
              ? false
              : (cluster_run_set.find(item.representative_run_index) != cluster_run_set.end());
      if (!page_match && !run_match) {
        continue;
      }

      ++link.matched_watchlist_items;
      link.watchlist_item_indices.push_back(static_cast<int>(item_index));
      if (run_match) {
        shared_run_set.insert(item.representative_run_index);
      }

      score += item.priority_score * (page_match ? 0.7f : 0.25f);
      score += run_match ? 1.0f : 0.2f;
      score += cluster.severity_score * 0.05f;
    }

    if (link.matched_watchlist_items == 0) {
      continue;
    }

    link.shared_run_indices.assign(shared_run_set.begin(), shared_run_set.end());
    link.linkage_score = score +
                         static_cast<float>(cluster.runs_covered) * 0.35f +
                         static_cast<float>(link.matched_watchlist_items) * 0.2f;
    std::ostringstream link_summary;
    link_summary << "cluster_id=" << link.cluster_id
                 << ",matched_watchlist_items=" << link.matched_watchlist_items
                 << ",shared_runs=" << link.shared_run_indices.size()
                 << ",linkage_score=" << link.linkage_score;
    link.summary = link_summary.str();
    link_list.push_back(std::move(link));
  }

  std::sort(
      link_list.begin(),
      link_list.end(),
      [](const OcrRuntimeReplayArchiveClusterWatchlistLink& lhs,
         const OcrRuntimeReplayArchiveClusterWatchlistLink& rhs) {
        if (lhs.linkage_score != rhs.linkage_score) {
          return lhs.linkage_score > rhs.linkage_score;
        }
        if (lhs.matched_watchlist_items != rhs.matched_watchlist_items) {
          return lhs.matched_watchlist_items > rhs.matched_watchlist_items;
        }
        return lhs.cluster_id < rhs.cluster_id;
      });

  const int limit =
      (max_links <= 0)
          ? static_cast<int>(link_list.size())
          : std::max(1, std::min(max_links, static_cast<int>(link_list.size())));
  if (static_cast<int>(link_list.size()) > limit) {
    link_list.resize(static_cast<size_t>(limit));
  }
  links.links = std::move(link_list);
  links.links_selected = static_cast<int>(links.links.size());

  float total_score = 0.0f;
  for (const auto& link : links.links) {
    total_score += link.linkage_score;
  }
  std::ostringstream summary;
  summary << "clusters=" << links.clusters
          << ",watchlist_items=" << links.watchlist_items
          << ",links_selected=" << links.links_selected
          << ",selected_total_linkage_score=" << total_score;
  links.summary = summary.str();

  *out_links = std::move(links);
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::ExportReplayArchiveClusterWatchlistLinksJson(
    const OcrRuntimeReplayArchiveClusterWatchlistLinks& links,
    std::string* out_json,
    bool pretty) const {
  if (out_json == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  std::ostringstream ss;
  ss << "{";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"clusters\":" << links.clusters << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"watchlist_items\":" << links.watchlist_items << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"links_selected\":" << links.links_selected << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"links\":[";
  AppendNewline(&ss, pretty);
  for (size_t i = 0; i < links.links.size(); ++i) {
    const auto& link = links.links[i];
    AppendIndent(&ss, 2, pretty);
    ss << "{\"rank\":" << (i + 1)
       << ",\"cluster_id\":" << link.cluster_id
       << ",\"cluster_key\":\"" << EscapeJson(link.cluster_key) << "\""
       << ",\"matched_watchlist_items\":" << link.matched_watchlist_items
       << ",\"watchlist_item_indices\":";
    AppendIndicesJson(&ss, link.watchlist_item_indices);
    ss << ",\"shared_run_indices\":";
    AppendIndicesJson(&ss, link.shared_run_indices);
    ss << ",\"linkage_score\":" << link.linkage_score
       << ",\"summary\":\"" << EscapeJson(link.summary) << "\"}";
    if (i + 1 < links.links.size()) {
      ss << ",";
    }
    AppendNewline(&ss, pretty);
  }
  AppendIndent(&ss, 1, pretty);
  ss << "],";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"summary\":\"" << EscapeJson(links.summary) << "\"";
  AppendNewline(&ss, pretty);
  ss << "}";
  *out_json = ss.str();
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::BuildReplayArchiveStageTransitionDiffTrend(
    const std::vector<OcrRuntimeReplayArchiveStageTransitionDiff>& diffs,
    OcrRuntimeReplayArchiveTransitionDiffTrend* out_trend,
    int max_points) const {
  if (out_trend == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  OcrRuntimeReplayArchiveTransitionDiffTrend trend;
  trend.comparisons = static_cast<int>(diffs.size());

  std::vector<OcrRuntimeReplayArchiveTransitionDiffTrendPoint> points;
  points.reserve(diffs.size());
  for (size_t i = 0; i < diffs.size(); ++i) {
    const OcrRuntimeReplayArchiveStageTransitionDiff& diff = diffs[i];
    OcrRuntimeReplayArchiveTransitionDiffTrendPoint point;
    point.comparison_index = static_cast<int>(i);
    point.label = "diff_" + std::to_string(i);
    point.regression_edges = diff.regression_edges;
    point.improvement_edges = diff.improvement_edges;

    int net_weight = 0;
    for (const auto& edge : diff.top_regressions) {
      net_weight += edge.weighted_score_delta;
    }
    for (const auto& edge : diff.top_improvements) {
      net_weight += edge.weighted_score_delta;
    }
    point.net_weighted_delta = net_weight;

    trend.cumulative_regression_edges += point.regression_edges;
    trend.cumulative_improvement_edges += point.improvement_edges;
    if (point.net_weighted_delta > trend.worst_net_weighted_delta ||
        trend.worst_comparison_index < 0) {
      trend.worst_net_weighted_delta = point.net_weighted_delta;
      trend.worst_comparison_index = point.comparison_index;
    }

    points.push_back(std::move(point));
  }

  const int limit =
      (max_points <= 0)
          ? static_cast<int>(points.size())
          : std::max(1, std::min(max_points, static_cast<int>(points.size())));
  if (static_cast<int>(points.size()) > limit) {
    points.erase(points.begin(), points.end() - limit);
  }
  trend.points = std::move(points);
  trend.points_exported = static_cast<int>(trend.points.size());

  std::ostringstream summary;
  summary << "comparisons=" << trend.comparisons
          << ",points_exported=" << trend.points_exported
          << ",cumulative_regression_edges=" << trend.cumulative_regression_edges
          << ",cumulative_improvement_edges=" << trend.cumulative_improvement_edges
          << ",worst_comparison_index=" << trend.worst_comparison_index
          << ",worst_net_weighted_delta=" << trend.worst_net_weighted_delta;
  trend.summary = summary.str();

  *out_trend = std::move(trend);
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::ExportReplayArchiveStageTransitionDiffTrendJson(
    const OcrRuntimeReplayArchiveTransitionDiffTrend& trend,
    std::string* out_json,
    bool pretty) const {
  if (out_json == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  std::ostringstream ss;
  ss << "{";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"comparisons\":" << trend.comparisons << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"points_exported\":" << trend.points_exported << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"cumulative_regression_edges\":" << trend.cumulative_regression_edges << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"cumulative_improvement_edges\":" << trend.cumulative_improvement_edges << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"worst_comparison_index\":" << trend.worst_comparison_index << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"worst_net_weighted_delta\":" << trend.worst_net_weighted_delta << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"points\":[";
  AppendNewline(&ss, pretty);
  for (size_t i = 0; i < trend.points.size(); ++i) {
    const auto& point = trend.points[i];
    AppendIndent(&ss, 2, pretty);
    ss << "{\"comparison_index\":" << point.comparison_index
       << ",\"label\":\"" << EscapeJson(point.label) << "\""
       << ",\"regression_edges\":" << point.regression_edges
       << ",\"improvement_edges\":" << point.improvement_edges
       << ",\"net_weighted_delta\":" << point.net_weighted_delta << "}";
    if (i + 1 < trend.points.size()) {
      ss << ",";
    }
    AppendNewline(&ss, pretty);
  }
  AppendIndent(&ss, 1, pretty);
  ss << "],";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"summary\":\"" << EscapeJson(trend.summary) << "\"";
  AppendNewline(&ss, pretty);
  ss << "}";
  *out_json = ss.str();
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::BuildReplayArchiveTriageActionPack(
    const OcrRuntimeReplayArchiveClusterWatchlistLinks& links,
    const OcrRuntimeReplayArchiveAnomalyClusters& clusters,
    const OcrRuntimeReplayArchiveWatchlist& watchlist,
    OcrRuntimeReplayArchiveTriageActionPack* out_pack,
    int max_items) const {
  if (out_pack == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  std::unordered_map<int, const OcrRuntimeReplayArchiveAnomalyCluster*> cluster_by_id;
  for (const auto& cluster : clusters.clusters) {
    cluster_by_id[cluster.cluster_id] = &cluster;
  }

  OcrRuntimeReplayArchiveTriageActionPack pack;
  pack.links_considered = static_cast<int>(links.links.size());

  std::vector<OcrRuntimeReplayArchiveTriageActionPackItem> items;
  items.reserve(links.links.size());
  for (const auto& link : links.links) {
    const auto cluster_it = cluster_by_id.find(link.cluster_id);
    if (cluster_it == cluster_by_id.end() || cluster_it->second == nullptr) {
      continue;
    }
    const OcrRuntimeReplayArchiveAnomalyCluster& cluster = *cluster_it->second;

    OcrRuntimeReplayArchiveTriageActionPackItem item;
    item.cluster_id = cluster.cluster_id;
    item.cluster_key = cluster.cluster_key;
    item.representative_page_index = cluster.representative_page_index;
    item.recommended_run_index =
        !link.shared_run_indices.empty() ? link.shared_run_indices.front()
                                         : cluster.representative_run_index;
    item.watchlist_item_indices = link.watchlist_item_indices;

    float watchlist_boost = 0.0f;
    for (int idx : item.watchlist_item_indices) {
      if (idx >= 0 && idx < static_cast<int>(watchlist.items.size())) {
        watchlist_boost += watchlist.items[static_cast<size_t>(idx)].priority_score * 0.08f;
      }
    }
    item.priority_score = link.linkage_score +
                          cluster.severity_score * 0.4f +
                          static_cast<float>(link.matched_watchlist_items) * 0.6f +
                          watchlist_boost;

    if (cluster.cluster_key.find("integrity") != std::string::npos) {
      item.recommendation = "Validate replay integrity and session/resource consistency.";
    } else if (cluster.cluster_key.find("recognition") != std::string::npos) {
      item.recommendation = "Prioritize recognition model/lang diagnostics on linked pages.";
    } else if (cluster.cluster_key.find("layout") != std::string::npos) {
      item.recommendation = "Tune preprocess/layout normalization for linked page bands.";
    } else {
      item.recommendation = "Review output/postprocess normalization for linked anomalies.";
    }

    std::ostringstream item_summary;
    item_summary << "cluster_id=" << item.cluster_id
                 << ",page=" << item.representative_page_index
                 << ",recommended_run=" << item.recommended_run_index
                 << ",watchlist_items=" << item.watchlist_item_indices.size()
                 << ",priority_score=" << item.priority_score;
    item.summary = item_summary.str();
    items.push_back(std::move(item));
  }

  std::sort(
      items.begin(),
      items.end(),
      [](const OcrRuntimeReplayArchiveTriageActionPackItem& lhs,
         const OcrRuntimeReplayArchiveTriageActionPackItem& rhs) {
        if (lhs.priority_score != rhs.priority_score) {
          return lhs.priority_score > rhs.priority_score;
        }
        if (lhs.watchlist_item_indices.size() != rhs.watchlist_item_indices.size()) {
          return lhs.watchlist_item_indices.size() > rhs.watchlist_item_indices.size();
        }
        return lhs.cluster_id < rhs.cluster_id;
      });

  const int limit =
      (max_items <= 0)
          ? static_cast<int>(items.size())
          : std::max(1, std::min(max_items, static_cast<int>(items.size())));
  if (static_cast<int>(items.size()) > limit) {
    items.resize(static_cast<size_t>(limit));
  }
  for (size_t i = 0; i < items.size(); ++i) {
    items[i].rank = static_cast<int>(i + 1);
  }
  pack.items = std::move(items);
  pack.items_selected = static_cast<int>(pack.items.size());

  float total_priority = 0.0f;
  for (const auto& item : pack.items) {
    total_priority += item.priority_score;
  }
  std::ostringstream summary;
  summary << "links_considered=" << pack.links_considered
          << ",items_selected=" << pack.items_selected
          << ",selected_total_priority=" << total_priority;
  pack.summary = summary.str();

  *out_pack = std::move(pack);
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::ExportReplayArchiveTriageActionPackJson(
    const OcrRuntimeReplayArchiveTriageActionPack& pack,
    std::string* out_json,
    bool pretty) const {
  if (out_json == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  std::ostringstream ss;
  ss << "{";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"links_considered\":" << pack.links_considered << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"items_selected\":" << pack.items_selected << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"items\":[";
  AppendNewline(&ss, pretty);
  for (size_t i = 0; i < pack.items.size(); ++i) {
    const auto& item = pack.items[i];
    AppendIndent(&ss, 2, pretty);
    ss << "{\"rank\":" << item.rank
       << ",\"cluster_id\":" << item.cluster_id
       << ",\"cluster_key\":\"" << EscapeJson(item.cluster_key) << "\""
       << ",\"representative_page_index\":" << item.representative_page_index
       << ",\"recommended_run_index\":" << item.recommended_run_index
       << ",\"watchlist_item_indices\":";
    AppendIndicesJson(&ss, item.watchlist_item_indices);
    ss << ",\"priority_score\":" << item.priority_score
       << ",\"recommendation\":\"" << EscapeJson(item.recommendation) << "\""
       << ",\"summary\":\"" << EscapeJson(item.summary) << "\"}";
    if (i + 1 < pack.items.size()) {
      ss << ",";
    }
    AppendNewline(&ss, pretty);
  }
  AppendIndent(&ss, 1, pretty);
  ss << "],";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"summary\":\"" << EscapeJson(pack.summary) << "\"";
  AppendNewline(&ss, pretty);
  ss << "}";
  *out_json = ss.str();
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::BuildReplayArchiveTriageActionPackExecutionTrace(
    const OcrRuntimeReplayArchiveTriageActionPack& pack,
    const std::vector<std::string>& outcomes,
    const std::vector<int>* elapsed_ms,
    const std::vector<std::string>* notes,
    OcrRuntimeReplayArchiveActionPackExecutionTrace* out_trace) const {
  if (out_trace == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  OcrRuntimeReplayArchiveActionPackExecutionTrace trace;
  trace.generated_items = static_cast<int>(pack.items.size());
  trace.records.reserve(pack.items.size());

  int elapsed_total = 0;
  for (size_t i = 0; i < pack.items.size(); ++i) {
    const OcrRuntimeReplayArchiveTriageActionPackItem& item = pack.items[i];
    OcrRuntimeReplayArchiveActionPackExecutionRecord record;
    record.rank = (item.rank > 0) ? item.rank : static_cast<int>(i + 1);
    record.cluster_id = item.cluster_id;
    record.outcome = NormalizeExecutionOutcome(
        (i < outcomes.size()) ? outcomes[i] : std::string("unknown"));
    record.elapsed_ms =
        (elapsed_ms != nullptr && i < elapsed_ms->size()) ? std::max(0, (*elapsed_ms)[i]) : 0;
    record.note = (notes != nullptr && i < notes->size()) ? (*notes)[i] : std::string();
    record.resolved = (record.outcome == "resolved");

    if (record.outcome == "failed") {
      ++trace.failed_items;
    }
    if (record.outcome == "skipped") {
      ++trace.skipped_items;
    } else {
      ++trace.executed_items;
      elapsed_total += record.elapsed_ms;
    }
    if (record.resolved) {
      ++trace.resolved_items;
    }

    trace.records.push_back(std::move(record));
  }

  trace.average_elapsed_ms =
      (trace.executed_items > 0) ? (elapsed_total / trace.executed_items) : 0;

  std::ostringstream summary;
  summary << "generated_items=" << trace.generated_items
          << ",executed_items=" << trace.executed_items
          << ",resolved_items=" << trace.resolved_items
          << ",failed_items=" << trace.failed_items
          << ",skipped_items=" << trace.skipped_items
          << ",average_elapsed_ms=" << trace.average_elapsed_ms;
  trace.summary = summary.str();

  *out_trace = std::move(trace);
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::ExportReplayArchiveTriageActionPackExecutionTraceJson(
    const OcrRuntimeReplayArchiveActionPackExecutionTrace& trace,
    std::string* out_json,
    bool pretty) const {
  if (out_json == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  std::ostringstream ss;
  ss << "{";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"generated_items\":" << trace.generated_items << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"executed_items\":" << trace.executed_items << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"resolved_items\":" << trace.resolved_items << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"failed_items\":" << trace.failed_items << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"skipped_items\":" << trace.skipped_items << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"average_elapsed_ms\":" << trace.average_elapsed_ms << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"records\":[";
  AppendNewline(&ss, pretty);
  for (size_t i = 0; i < trace.records.size(); ++i) {
    const OcrRuntimeReplayArchiveActionPackExecutionRecord& record = trace.records[i];
    AppendIndent(&ss, 2, pretty);
    ss << "{\"rank\":" << record.rank
       << ",\"cluster_id\":" << record.cluster_id
       << ",\"outcome\":\"" << EscapeJson(record.outcome) << "\""
       << ",\"elapsed_ms\":" << record.elapsed_ms
       << ",\"resolved\":" << (record.resolved ? "true" : "false")
       << ",\"note\":\"" << EscapeJson(record.note) << "\"}";
    if (i + 1 < trace.records.size()) {
      ss << ",";
    }
    AppendNewline(&ss, pretty);
  }
  AppendIndent(&ss, 1, pretty);
  ss << "],";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"summary\":\"" << EscapeJson(trace.summary) << "\"";
  AppendNewline(&ss, pretty);
  ss << "}";
  *out_json = ss.str();
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::BuildReplayArchiveConfidenceScorecard(
    const OcrRuntimeReplayArchiveStageTransitionDiff& transition_diff,
    const OcrRuntimeReplayArchiveAnomalyClusters& clusters,
    const OcrRuntimeReplayArchiveWatchlist& watchlist,
    const OcrRuntimeReplayArchiveTriageActionPack* action_pack,
    const OcrRuntimeReplayArchiveActionPackExecutionTrace* execution_trace,
    OcrRuntimeReplayArchiveConfidenceScorecard* out_scorecard) const {
  if (out_scorecard == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  OcrRuntimeReplayArchiveConfidenceScorecard scorecard;
  scorecard.transition_regression_edges = transition_diff.regression_edges;

  int transition_positive = transition_diff.regression_edges * 6;
  for (const auto& edge : transition_diff.top_regressions) {
    transition_positive += std::max(0, edge.weighted_score_delta) +
                           std::max(0, edge.transition_delta) * 2;
  }
  int transition_relief = 0;
  for (const auto& edge : transition_diff.top_improvements) {
    transition_relief += std::abs(std::min(0, edge.weighted_score_delta)) +
                         std::abs(std::min(0, edge.transition_delta)) * 2;
  }
  scorecard.transition_risk = std::max(0, transition_positive - transition_relief / 3);
  scorecard.transition_risk = std::min(scorecard.transition_risk, 3000);

  int cluster_risk = 0;
  for (const auto& cluster : clusters.clusters) {
    cluster_risk += static_cast<int>(cluster.severity_score * 2.0f);
  }
  scorecard.cluster_risk = std::min(std::max(0, cluster_risk), 2500);

  int watchlist_risk = watchlist.items_selected * 40;
  for (size_t i = 0; i < watchlist.items.size() && i < 8; ++i) {
    watchlist_risk += static_cast<int>(watchlist.items[i].priority_score * 5.0f);
  }
  scorecard.watchlist_risk = std::min(std::max(0, watchlist_risk), 1800);

  int action_risk = 0;
  if (action_pack != nullptr) {
    for (size_t i = 0; i < action_pack->items.size() && i < 8; ++i) {
      action_risk += static_cast<int>(action_pack->items[i].priority_score * 3.0f);
    }
    if (execution_trace == nullptr) {
      scorecard.unresolved_action_items += action_pack->items_selected;
    }
  }
  scorecard.action_risk = std::min(std::max(0, action_risk), 1800);

  int execution_penalty = 0;
  if (execution_trace != nullptr) {
    const int unresolved = std::max(
        0,
        execution_trace->generated_items -
            execution_trace->resolved_items -
            execution_trace->skipped_items);
    scorecard.unresolved_action_items = unresolved;
    execution_penalty += execution_trace->failed_items * 120;
    execution_penalty += unresolved * 90;
    execution_penalty += execution_trace->skipped_items * 20;
    execution_penalty += std::min(200, execution_trace->average_elapsed_ms / 10);
  }
  scorecard.execution_penalty = std::min(std::max(0, execution_penalty), 2200);

  const int risk_total =
      scorecard.transition_risk +
      scorecard.cluster_risk +
      scorecard.watchlist_risk +
      scorecard.action_risk +
      scorecard.execution_penalty;
  scorecard.confidence_bps = std::max(0, std::min(10000, 10000 - risk_total));
  if (scorecard.confidence_bps >= 8500) {
    scorecard.confidence_level = "high";
  } else if (scorecard.confidence_bps >= 6500) {
    scorecard.confidence_level = "medium";
  } else {
    scorecard.confidence_level = "low";
  }

  std::ostringstream summary;
  summary << "confidence_bps=" << scorecard.confidence_bps
          << ",level=" << scorecard.confidence_level
          << ",transition_risk=" << scorecard.transition_risk
          << ",cluster_risk=" << scorecard.cluster_risk
          << ",watchlist_risk=" << scorecard.watchlist_risk
          << ",action_risk=" << scorecard.action_risk
          << ",execution_penalty=" << scorecard.execution_penalty
          << ",transition_regression_edges=" << scorecard.transition_regression_edges
          << ",unresolved_action_items=" << scorecard.unresolved_action_items;
  scorecard.summary = summary.str();

  *out_scorecard = std::move(scorecard);
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::ExportReplayArchiveConfidenceScorecardJson(
    const OcrRuntimeReplayArchiveConfidenceScorecard& scorecard,
    std::string* out_json,
    bool pretty) const {
  if (out_json == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  std::ostringstream ss;
  ss << "{";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"confidence_bps\":" << scorecard.confidence_bps << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"confidence_level\":\"" << EscapeJson(scorecard.confidence_level) << "\",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"transition_risk\":" << scorecard.transition_risk << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"cluster_risk\":" << scorecard.cluster_risk << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"watchlist_risk\":" << scorecard.watchlist_risk << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"action_risk\":" << scorecard.action_risk << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"execution_penalty\":" << scorecard.execution_penalty << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"transition_regression_edges\":" << scorecard.transition_regression_edges << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"unresolved_action_items\":" << scorecard.unresolved_action_items << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"summary\":\"" << EscapeJson(scorecard.summary) << "\"";
  AppendNewline(&ss, pretty);
  ss << "}";
  *out_json = ss.str();
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::EvaluateReplayArchiveConfidenceGate(
    const OcrRuntimeReplayArchiveConfidenceScorecard& scorecard,
    const OcrRuntimeReplayArchiveConfidenceGatePolicy& policy,
    OcrRuntimeReplayArchiveConfidenceGateResult* out_result) const {
  if (out_result == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  OcrRuntimeReplayArchiveConfidenceGateResult result;
  result.passed = true;
  result.confidence_bps = scorecard.confidence_bps;
  result.transition_regression_edges = scorecard.transition_regression_edges;
  result.unresolved_action_items = scorecard.unresolved_action_items;

  if (result.confidence_bps < policy.min_confidence_bps) {
    result.passed = false;
    result.reasons.push_back(
        "confidence below threshold: " + std::to_string(result.confidence_bps) +
        " < " + std::to_string(policy.min_confidence_bps));
  }
  if (result.transition_regression_edges > policy.max_transition_regression_edges) {
    result.passed = false;
    result.reasons.push_back(
        "transition regressions above threshold: " +
        std::to_string(result.transition_regression_edges) +
        " > " + std::to_string(policy.max_transition_regression_edges));
  }
  if (result.unresolved_action_items > policy.max_unresolved_action_items) {
    result.passed = false;
    result.reasons.push_back(
        "unresolved action items above threshold: " +
        std::to_string(result.unresolved_action_items) +
        " > " + std::to_string(policy.max_unresolved_action_items));
  }
  if (result.reasons.empty()) {
    result.reasons.push_back("gate passed");
  }

  std::ostringstream summary;
  summary << "passed=" << (result.passed ? 1 : 0)
          << ",confidence_bps=" << result.confidence_bps
          << ",transition_regression_edges=" << result.transition_regression_edges
          << ",unresolved_action_items=" << result.unresolved_action_items
          << ",reasons=" << result.reasons.size();
  result.summary = summary.str();

  *out_result = std::move(result);
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::ExportReplayArchiveConfidenceGateResultJson(
    const OcrRuntimeReplayArchiveConfidenceGateResult& result,
    std::string* out_json,
    bool pretty) const {
  if (out_json == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  std::ostringstream ss;
  ss << "{";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"passed\":" << (result.passed ? "true" : "false") << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"confidence_bps\":" << result.confidence_bps << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"transition_regression_edges\":" << result.transition_regression_edges << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"unresolved_action_items\":" << result.unresolved_action_items << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"reasons\":[";
  for (size_t i = 0; i < result.reasons.size(); ++i) {
    ss << "\"" << EscapeJson(result.reasons[i]) << "\"";
    if (i + 1 < result.reasons.size()) {
      ss << ",";
    }
  }
  ss << "],";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"summary\":\"" << EscapeJson(result.summary) << "\"";
  AppendNewline(&ss, pretty);
  ss << "}";
  *out_json = ss.str();
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::BuildReplayArchiveActionExecutionTrend(
    const std::vector<OcrRuntimeReplayArchiveActionPackExecutionTrace>& traces,
    OcrRuntimeReplayArchiveExecutionTrend* out_trend,
    int max_points) const {
  if (out_trend == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  OcrRuntimeReplayArchiveExecutionTrend trend;
  trend.traces = static_cast<int>(traces.size());
  trend.worst_resolved_ratio_bps = 10000;

  std::vector<OcrRuntimeReplayArchiveExecutionTrendPoint> points;
  points.reserve(traces.size());
  for (size_t i = 0; i < traces.size(); ++i) {
    const auto& trace = traces[i];
    OcrRuntimeReplayArchiveExecutionTrendPoint point;
    point.index = static_cast<int>(i);
    point.executed_items = trace.executed_items;
    point.resolved_items = trace.resolved_items;
    point.failed_items = trace.failed_items;
    point.resolved_ratio_bps =
        (point.executed_items > 0) ? (point.resolved_items * 10000 / point.executed_items) : 10000;
    trend.total_executed += point.executed_items;
    trend.total_resolved += point.resolved_items;
    trend.total_failed += point.failed_items;
    if (point.resolved_ratio_bps < trend.worst_resolved_ratio_bps ||
        trend.worst_point_index < 0) {
      trend.worst_resolved_ratio_bps = point.resolved_ratio_bps;
      trend.worst_point_index = point.index;
    }
    points.push_back(std::move(point));
  }

  const int limit =
      (max_points <= 0)
          ? static_cast<int>(points.size())
          : std::max(1, std::min(max_points, static_cast<int>(points.size())));
  if (static_cast<int>(points.size()) > limit) {
    points.erase(points.begin(), points.end() - limit);
  }
  trend.points = std::move(points);
  trend.points_exported = static_cast<int>(trend.points.size());

  std::ostringstream summary;
  summary << "traces=" << trend.traces
          << ",points_exported=" << trend.points_exported
          << ",total_executed=" << trend.total_executed
          << ",total_resolved=" << trend.total_resolved
          << ",total_failed=" << trend.total_failed
          << ",worst_point_index=" << trend.worst_point_index
          << ",worst_resolved_ratio_bps=" << trend.worst_resolved_ratio_bps;
  trend.summary = summary.str();

  *out_trend = std::move(trend);
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::ExportReplayArchiveActionExecutionTrendJson(
    const OcrRuntimeReplayArchiveExecutionTrend& trend,
    std::string* out_json,
    bool pretty) const {
  if (out_json == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  std::ostringstream ss;
  ss << "{";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"traces\":" << trend.traces << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"points_exported\":" << trend.points_exported << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"total_executed\":" << trend.total_executed << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"total_resolved\":" << trend.total_resolved << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"total_failed\":" << trend.total_failed << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"worst_point_index\":" << trend.worst_point_index << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"worst_resolved_ratio_bps\":" << trend.worst_resolved_ratio_bps << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"points\":[";
  AppendNewline(&ss, pretty);
  for (size_t i = 0; i < trend.points.size(); ++i) {
    const auto& point = trend.points[i];
    AppendIndent(&ss, 2, pretty);
    ss << "{\"index\":" << point.index
       << ",\"executed_items\":" << point.executed_items
       << ",\"resolved_items\":" << point.resolved_items
       << ",\"failed_items\":" << point.failed_items
       << ",\"resolved_ratio_bps\":" << point.resolved_ratio_bps << "}";
    if (i + 1 < trend.points.size()) {
      ss << ",";
    }
    AppendNewline(&ss, pretty);
  }
  AppendIndent(&ss, 1, pretty);
  ss << "],";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"summary\":\"" << EscapeJson(trend.summary) << "\"";
  AppendNewline(&ss, pretty);
  ss << "}";
  *out_json = ss.str();
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::BuildReplayArchiveEvidenceBundle(
    const std::string& label,
    const OcrRuntimeReplayArchiveConfidenceScorecard& scorecard,
    const OcrRuntimeReplayArchiveConfidenceGateResult& gate,
    const OcrRuntimeReplayArchiveActionPackExecutionTrace& execution_trace,
    OcrRuntimeReplayArchiveEvidenceBundle* out_bundle) const {
  if (out_bundle == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  OcrRuntimeReplayArchiveEvidenceBundle bundle;
  bundle.label = label.empty() ? "evidence_bundle" : label;
  bundle.scorecard = scorecard;
  bundle.gate = gate;
  bundle.execution_trace = execution_trace;

  std::ostringstream digest;
  digest << bundle.label << "|"
         << bundle.scorecard.confidence_bps << "|"
         << bundle.scorecard.transition_regression_edges << "|"
         << bundle.scorecard.unresolved_action_items << "|"
         << bundle.gate.passed << "|"
         << bundle.execution_trace.generated_items << "|"
         << bundle.execution_trace.resolved_items << "|"
         << bundle.execution_trace.failed_items << "|"
         << bundle.scorecard.summary << "|"
         << bundle.gate.summary << "|"
         << bundle.execution_trace.summary;
  const std::string digest_text = digest.str();
  bundle.checksum.algorithm = "fnv1a64";
  bundle.checksum.value = Fnv1a64(digest_text);
  bundle.checksum.bytes = static_cast<int>(digest_text.size());

  std::ostringstream summary;
  summary << "label=" << bundle.label
          << ",confidence_bps=" << bundle.scorecard.confidence_bps
          << ",gate_passed=" << (bundle.gate.passed ? 1 : 0)
          << ",resolved_items=" << bundle.execution_trace.resolved_items
          << ",failed_items=" << bundle.execution_trace.failed_items
          << ",checksum=" << bundle.checksum.value;
  bundle.summary = summary.str();

  *out_bundle = std::move(bundle);
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::SerializeReplayArchiveEvidenceBundle(
    const OcrRuntimeReplayArchiveEvidenceBundle& bundle,
    std::string* out_payload) const {
  if (out_payload == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  OcrRuntimeReplayArchiveEvidenceBundle normalized;
  preprocess::StatusCode status = BuildReplayArchiveEvidenceBundle(
      bundle.label,
      bundle.scorecard,
      bundle.gate,
      bundle.execution_trace,
      &normalized);
  if (status != preprocess::StatusCode::kOk) {
    return status;
  }

  std::string payload;
  payload.reserve(4096);
  payload.append(kRuntimeEvidenceBundleHeader);
  payload.push_back('\n');

  AppendField(&payload, "bundle.label", normalized.label);
  AppendField(&payload, "bundle.summary", normalized.summary);
  AppendField(&payload, "bundle.checksum.algorithm", normalized.checksum.algorithm);
  AppendField(&payload, "bundle.checksum.value", std::to_string(normalized.checksum.value));
  AppendIntField(&payload, "bundle.checksum.bytes", normalized.checksum.bytes);

  AppendIntField(&payload, "scorecard.transition_risk", normalized.scorecard.transition_risk);
  AppendIntField(&payload, "scorecard.cluster_risk", normalized.scorecard.cluster_risk);
  AppendIntField(&payload, "scorecard.watchlist_risk", normalized.scorecard.watchlist_risk);
  AppendIntField(&payload, "scorecard.action_risk", normalized.scorecard.action_risk);
  AppendIntField(&payload, "scorecard.execution_penalty", normalized.scorecard.execution_penalty);
  AppendIntField(
      &payload,
      "scorecard.transition_regression_edges",
      normalized.scorecard.transition_regression_edges);
  AppendIntField(
      &payload,
      "scorecard.unresolved_action_items",
      normalized.scorecard.unresolved_action_items);
  AppendIntField(&payload, "scorecard.confidence_bps", normalized.scorecard.confidence_bps);
  AppendField(&payload, "scorecard.confidence_level", normalized.scorecard.confidence_level);
  AppendField(&payload, "scorecard.summary", normalized.scorecard.summary);

  AppendBoolField(&payload, "gate.passed", normalized.gate.passed);
  AppendIntField(&payload, "gate.confidence_bps", normalized.gate.confidence_bps);
  AppendIntField(
      &payload,
      "gate.transition_regression_edges",
      normalized.gate.transition_regression_edges);
  AppendIntField(
      &payload,
      "gate.unresolved_action_items",
      normalized.gate.unresolved_action_items);
  AppendField(&payload, "gate.summary", normalized.gate.summary);
  AppendIntField(&payload, "gate.reasons.count", static_cast<int>(normalized.gate.reasons.size()));
  for (size_t i = 0; i < normalized.gate.reasons.size(); ++i) {
    AppendField(
        &payload,
        "gate.reasons." + std::to_string(i),
        normalized.gate.reasons[i]);
  }

  AppendIntField(
      &payload,
      "execution.generated_items",
      normalized.execution_trace.generated_items);
  AppendIntField(
      &payload,
      "execution.executed_items",
      normalized.execution_trace.executed_items);
  AppendIntField(
      &payload,
      "execution.resolved_items",
      normalized.execution_trace.resolved_items);
  AppendIntField(
      &payload,
      "execution.failed_items",
      normalized.execution_trace.failed_items);
  AppendIntField(
      &payload,
      "execution.skipped_items",
      normalized.execution_trace.skipped_items);
  AppendIntField(
      &payload,
      "execution.average_elapsed_ms",
      normalized.execution_trace.average_elapsed_ms);
  AppendField(&payload, "execution.summary", normalized.execution_trace.summary);
  AppendIntField(
      &payload,
      "execution.records.count",
      static_cast<int>(normalized.execution_trace.records.size()));
  for (size_t i = 0; i < normalized.execution_trace.records.size(); ++i) {
    const auto& record = normalized.execution_trace.records[i];
    const std::string prefix = "execution.records." + std::to_string(i);
    AppendIntField(&payload, prefix + ".rank", record.rank);
    AppendIntField(&payload, prefix + ".cluster_id", record.cluster_id);
    AppendField(&payload, prefix + ".outcome", record.outcome);
    AppendIntField(&payload, prefix + ".elapsed_ms", record.elapsed_ms);
    AppendBoolField(&payload, prefix + ".resolved", record.resolved);
    AppendField(&payload, prefix + ".note", record.note);
  }

  *out_payload = std::move(payload);
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::DeserializeReplayArchiveEvidenceBundle(
    const std::string& payload,
    OcrRuntimeReplayArchiveEvidenceBundle* out_bundle,
    OcrRuntimeReplayArchiveEvidenceBundleValidationReport* out_report) const {
  if (out_bundle == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  std::unordered_map<std::string, std::string> fields;
  if (!ParseFieldMap(payload, kRuntimeEvidenceBundleHeader, &fields)) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  OcrRuntimeReplayArchiveEvidenceBundleValidationReport report;
  report.ok = true;
  report.message = "ok";

  OcrRuntimeReplayArchiveEvidenceBundle bundle;
  bundle.label = GetStringOrDefault(fields, "bundle.label", "evidence_bundle");
  bundle.summary = GetStringOrDefault(fields, "bundle.summary");
  bundle.checksum.algorithm = GetStringOrDefault(fields, "bundle.checksum.algorithm", "fnv1a64");
  {
    const std::string checksum_text = GetStringOrDefault(fields, "bundle.checksum.value", "0");
    try {
      bundle.checksum.value = static_cast<uint64_t>(std::stoull(checksum_text));
    } catch (...) {
      bundle.checksum.value = 0;
      ++report.fixed_fields;
    }
  }
  bundle.checksum.bytes = GetIntOrDefault(fields, "bundle.checksum.bytes", 0);

  bundle.scorecard.transition_risk = GetIntOrDefault(fields, "scorecard.transition_risk", 0);
  bundle.scorecard.cluster_risk = GetIntOrDefault(fields, "scorecard.cluster_risk", 0);
  bundle.scorecard.watchlist_risk = GetIntOrDefault(fields, "scorecard.watchlist_risk", 0);
  bundle.scorecard.action_risk = GetIntOrDefault(fields, "scorecard.action_risk", 0);
  bundle.scorecard.execution_penalty = GetIntOrDefault(fields, "scorecard.execution_penalty", 0);
  bundle.scorecard.transition_regression_edges =
      GetIntOrDefault(fields, "scorecard.transition_regression_edges", 0);
  bundle.scorecard.unresolved_action_items =
      GetIntOrDefault(fields, "scorecard.unresolved_action_items", 0);
  bundle.scorecard.confidence_bps = GetIntOrDefault(fields, "scorecard.confidence_bps", 0);
  bundle.scorecard.confidence_level =
      GetStringOrDefault(fields, "scorecard.confidence_level", "low");
  bundle.scorecard.summary = GetStringOrDefault(fields, "scorecard.summary");

  bundle.gate.passed = GetBoolOrDefault(fields, "gate.passed", false);
  bundle.gate.confidence_bps = GetIntOrDefault(fields, "gate.confidence_bps", 0);
  bundle.gate.transition_regression_edges =
      GetIntOrDefault(fields, "gate.transition_regression_edges", 0);
  bundle.gate.unresolved_action_items =
      GetIntOrDefault(fields, "gate.unresolved_action_items", 0);
  bundle.gate.summary = GetStringOrDefault(fields, "gate.summary");
  {
    const int reasons_count = std::max(0, GetIntOrDefault(fields, "gate.reasons.count", 0));
    bundle.gate.reasons.reserve(static_cast<size_t>(reasons_count));
    for (int i = 0; i < reasons_count; ++i) {
      bundle.gate.reasons.push_back(
          GetStringOrDefault(fields, "gate.reasons." + std::to_string(i)));
    }
  }

  bundle.execution_trace.generated_items =
      GetIntOrDefault(fields, "execution.generated_items", 0);
  bundle.execution_trace.executed_items =
      GetIntOrDefault(fields, "execution.executed_items", 0);
  bundle.execution_trace.resolved_items =
      GetIntOrDefault(fields, "execution.resolved_items", 0);
  bundle.execution_trace.failed_items =
      GetIntOrDefault(fields, "execution.failed_items", 0);
  bundle.execution_trace.skipped_items =
      GetIntOrDefault(fields, "execution.skipped_items", 0);
  bundle.execution_trace.average_elapsed_ms =
      GetIntOrDefault(fields, "execution.average_elapsed_ms", 0);
  bundle.execution_trace.summary = GetStringOrDefault(fields, "execution.summary");
  {
    const int records_count = std::max(0, GetIntOrDefault(fields, "execution.records.count", 0));
    bundle.execution_trace.records.reserve(static_cast<size_t>(records_count));
    for (int i = 0; i < records_count; ++i) {
      const std::string prefix = "execution.records." + std::to_string(i);
      OcrRuntimeReplayArchiveActionPackExecutionRecord record;
      record.rank = GetIntOrDefault(fields, prefix + ".rank", i + 1);
      record.cluster_id = GetIntOrDefault(fields, prefix + ".cluster_id", -1);
      record.outcome =
          NormalizeExecutionOutcome(GetStringOrDefault(fields, prefix + ".outcome", "unknown"));
      record.elapsed_ms = std::max(0, GetIntOrDefault(fields, prefix + ".elapsed_ms", 0));
      record.resolved = GetBoolOrDefault(fields, prefix + ".resolved", false);
      record.note = GetStringOrDefault(fields, prefix + ".note");
      bundle.execution_trace.records.push_back(std::move(record));
    }
  }

  OcrRuntimeReplayArchiveEvidenceBundle normalized;
  const preprocess::StatusCode status = BuildReplayArchiveEvidenceBundle(
      bundle.label,
      bundle.scorecard,
      bundle.gate,
      bundle.execution_trace,
      &normalized);
  if (status != preprocess::StatusCode::kOk) {
    return status;
  }
  if (bundle.checksum.value != normalized.checksum.value) {
    ++report.fixed_fields;
  }
  if (bundle.summary != normalized.summary) {
    ++report.fixed_fields;
  }
  if (report.fixed_fields > 0) {
    report.message = "normalized";
  }

  *out_bundle = std::move(normalized);
  if (out_report != nullptr) {
    *out_report = report;
  }
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::SaveReplayArchiveEvidenceBundleToFile(
    const OcrRuntimeReplayArchiveEvidenceBundle& bundle,
    const std::string& path) const {
  if (path.empty()) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  std::string payload;
  const preprocess::StatusCode status = SerializeReplayArchiveEvidenceBundle(bundle, &payload);
  if (status != preprocess::StatusCode::kOk) {
    return status;
  }

  std::ofstream out(path, std::ios::binary | std::ios::trunc);
  if (!out.good()) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  out.write(payload.data(), static_cast<std::streamsize>(payload.size()));
  if (!out.good()) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::LoadReplayArchiveEvidenceBundleFromFile(
    const std::string& path,
    OcrRuntimeReplayArchiveEvidenceBundle* out_bundle,
    OcrRuntimeReplayArchiveEvidenceBundleValidationReport* out_report) const {
  if (path.empty() || out_bundle == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  std::ifstream in(path, std::ios::binary);
  if (!in.good()) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  std::ostringstream ss;
  ss << in.rdbuf();
  if (!in.good() && !in.eof()) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  return DeserializeReplayArchiveEvidenceBundle(ss.str(), out_bundle, out_report);
}

preprocess::StatusCode OcrRuntime::BuildReplayArchiveConfidenceScorecardDiff(
    const OcrRuntimeReplayArchiveEvidenceBundle& baseline,
    const OcrRuntimeReplayArchiveEvidenceBundle& current,
    OcrRuntimeReplayArchiveConfidenceScorecardDiff* out_diff) const {
  if (out_diff == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  OcrRuntimeReplayArchiveConfidenceScorecardDiff diff;
  diff.baseline_confidence_bps = baseline.scorecard.confidence_bps;
  diff.current_confidence_bps = current.scorecard.confidence_bps;
  diff.confidence_delta_bps = diff.current_confidence_bps - diff.baseline_confidence_bps;
  diff.baseline_unresolved_action_items = baseline.scorecard.unresolved_action_items;
  diff.current_unresolved_action_items = current.scorecard.unresolved_action_items;
  diff.unresolved_action_delta =
      diff.current_unresolved_action_items - diff.baseline_unresolved_action_items;
  diff.gate_pass_flipped = (baseline.gate.passed != current.gate.passed);
  if (diff.confidence_delta_bps != 0 ||
      diff.unresolved_action_delta != 0 ||
      diff.gate_pass_flipped ||
      baseline.checksum.value != current.checksum.value) {
    diff.equivalent = false;
  }

  std::ostringstream summary;
  summary << "equivalent=" << (diff.equivalent ? 1 : 0)
          << ",confidence_delta_bps=" << diff.confidence_delta_bps
          << ",unresolved_action_delta=" << diff.unresolved_action_delta
          << ",gate_pass_flipped=" << (diff.gate_pass_flipped ? 1 : 0);
  diff.summary = summary.str();

  *out_diff = std::move(diff);
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::ExportReplayArchiveConfidenceScorecardDiffJson(
    const OcrRuntimeReplayArchiveConfidenceScorecardDiff& diff,
    std::string* out_json,
    bool pretty) const {
  if (out_json == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  std::ostringstream ss;
  ss << "{";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"equivalent\":" << (diff.equivalent ? "true" : "false") << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"baseline_confidence_bps\":" << diff.baseline_confidence_bps << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"current_confidence_bps\":" << diff.current_confidence_bps << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"confidence_delta_bps\":" << diff.confidence_delta_bps << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"baseline_unresolved_action_items\":" << diff.baseline_unresolved_action_items << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"current_unresolved_action_items\":" << diff.current_unresolved_action_items << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"unresolved_action_delta\":" << diff.unresolved_action_delta << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"gate_pass_flipped\":" << (diff.gate_pass_flipped ? "true" : "false") << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"summary\":\"" << EscapeJson(diff.summary) << "\"";
  AppendNewline(&ss, pretty);
  ss << "}";
  *out_json = ss.str();
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::BuildReplayArchiveEvidenceLedger(
    const std::vector<OcrRuntimeReplayArchiveEvidenceBundle>& bundles,
    OcrRuntimeReplayArchiveEvidenceLedger* out_ledger,
    int max_entries) const {
  if (out_ledger == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  OcrRuntimeReplayArchiveEvidenceLedger ledger;
  ledger.bundles = static_cast<int>(bundles.size());

  int confidence_total = 0;
  int resolved_ratio_total = 0;
  std::vector<OcrRuntimeReplayArchiveEvidenceLedgerEntry> entries;
  entries.reserve(bundles.size());
  for (size_t i = 0; i < bundles.size(); ++i) {
    const OcrRuntimeReplayArchiveEvidenceBundle& bundle = bundles[i];
    OcrRuntimeReplayArchiveEvidenceLedgerEntry entry;
    entry.bundle_index = static_cast<int>(i);
    entry.label = bundle.label;
    entry.confidence_bps = bundle.scorecard.confidence_bps;
    entry.gate_passed = bundle.gate.passed;
    entry.transition_regression_edges = bundle.scorecard.transition_regression_edges;
    entry.unresolved_action_items = bundle.scorecard.unresolved_action_items;
    entry.resolved_ratio_bps = ComputeResolvedRatioBps(bundle.execution_trace);
    entry.failed_items = bundle.execution_trace.failed_items;
    entry.checksum_value = std::to_string(bundle.checksum.value);

    std::ostringstream entry_summary;
    entry_summary << "bundle_index=" << entry.bundle_index
                  << ",confidence_bps=" << entry.confidence_bps
                  << ",gate_passed=" << (entry.gate_passed ? 1 : 0)
                  << ",resolved_ratio_bps=" << entry.resolved_ratio_bps
                  << ",failed_items=" << entry.failed_items;
    entry.summary = entry_summary.str();

    confidence_total += entry.confidence_bps;
    resolved_ratio_total += entry.resolved_ratio_bps;
    if (entry.gate_passed) {
      ++ledger.gate_passes;
    } else {
      ++ledger.gate_failures;
    }
    if (entries.empty()) {
      ledger.confidence_floor_bps = entry.confidence_bps;
      ledger.confidence_ceiling_bps = entry.confidence_bps;
    } else {
      ledger.confidence_floor_bps = std::min(ledger.confidence_floor_bps, entry.confidence_bps);
      ledger.confidence_ceiling_bps = std::max(ledger.confidence_ceiling_bps, entry.confidence_bps);
    }
    entries.push_back(std::move(entry));
  }

  if (ledger.bundles <= 0) {
    ledger.confidence_floor_bps = 0;
    ledger.confidence_ceiling_bps = 0;
    ledger.average_confidence_bps = 0;
    ledger.average_resolved_ratio_bps = 0;
  } else {
    ledger.average_confidence_bps = confidence_total / ledger.bundles;
    ledger.average_resolved_ratio_bps = resolved_ratio_total / ledger.bundles;
  }

  const int limit = (max_entries <= 0)
                        ? static_cast<int>(entries.size())
                        : std::max(1, std::min(max_entries, static_cast<int>(entries.size())));
  if (static_cast<int>(entries.size()) > limit) {
    entries.erase(entries.begin(), entries.end() - limit);
  }
  ledger.entries = std::move(entries);
  ledger.entries_exported = static_cast<int>(ledger.entries.size());

  std::ostringstream summary;
  summary << "bundles=" << ledger.bundles
          << ",entries_exported=" << ledger.entries_exported
          << ",gate_passes=" << ledger.gate_passes
          << ",gate_failures=" << ledger.gate_failures
          << ",average_confidence_bps=" << ledger.average_confidence_bps
          << ",average_resolved_ratio_bps=" << ledger.average_resolved_ratio_bps
          << ",confidence_floor_bps=" << ledger.confidence_floor_bps
          << ",confidence_ceiling_bps=" << ledger.confidence_ceiling_bps;
  ledger.summary = summary.str();

  *out_ledger = std::move(ledger);
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::ExportReplayArchiveEvidenceLedgerJson(
    const OcrRuntimeReplayArchiveEvidenceLedger& ledger,
    std::string* out_json,
    bool pretty) const {
  if (out_json == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  std::ostringstream ss;
  ss << "{";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"bundles\":" << ledger.bundles << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"entries_exported\":" << ledger.entries_exported << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"gate_passes\":" << ledger.gate_passes << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"gate_failures\":" << ledger.gate_failures << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"average_confidence_bps\":" << ledger.average_confidence_bps << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"average_resolved_ratio_bps\":" << ledger.average_resolved_ratio_bps << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"confidence_floor_bps\":" << ledger.confidence_floor_bps << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"confidence_ceiling_bps\":" << ledger.confidence_ceiling_bps << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"entries\":[";
  AppendNewline(&ss, pretty);
  for (size_t i = 0; i < ledger.entries.size(); ++i) {
    const OcrRuntimeReplayArchiveEvidenceLedgerEntry& entry = ledger.entries[i];
    AppendIndent(&ss, 2, pretty);
    ss << "{\"bundle_index\":" << entry.bundle_index
       << ",\"label\":\"" << EscapeJson(entry.label) << "\""
       << ",\"confidence_bps\":" << entry.confidence_bps
       << ",\"gate_passed\":" << (entry.gate_passed ? "true" : "false")
       << ",\"transition_regression_edges\":" << entry.transition_regression_edges
       << ",\"unresolved_action_items\":" << entry.unresolved_action_items
       << ",\"resolved_ratio_bps\":" << entry.resolved_ratio_bps
       << ",\"failed_items\":" << entry.failed_items
       << ",\"checksum_value\":\"" << EscapeJson(entry.checksum_value) << "\""
       << ",\"summary\":\"" << EscapeJson(entry.summary) << "\"}";
    if (i + 1 < ledger.entries.size()) {
      ss << ",";
    }
    AppendNewline(&ss, pretty);
  }
  AppendIndent(&ss, 1, pretty);
  ss << "],";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"summary\":\"" << EscapeJson(ledger.summary) << "\"";
  AppendNewline(&ss, pretty);
  ss << "}";
  *out_json = ss.str();
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::BuildReplayArchiveEvidenceStabilityMatrix(
    const std::vector<OcrRuntimeReplayArchiveEvidenceBundle>& bundles,
    OcrRuntimeReplayArchiveEvidenceStabilityMatrix* out_matrix,
    int max_edges) const {
  if (out_matrix == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  OcrRuntimeReplayArchiveEvidenceStabilityMatrix matrix;
  matrix.bundles = static_cast<int>(bundles.size());
  matrix.comparisons = std::max(0, matrix.bundles - 1);

  std::vector<OcrRuntimeReplayArchiveEvidenceStabilityEdge> edges;
  edges.reserve((bundles.size() > 0) ? bundles.size() - 1 : 0);
  for (size_t i = 1; i < bundles.size(); ++i) {
    const OcrRuntimeReplayArchiveEvidenceBundle& prev = bundles[i - 1];
    const OcrRuntimeReplayArchiveEvidenceBundle& curr = bundles[i];
    OcrRuntimeReplayArchiveEvidenceStabilityEdge edge;
    edge.from_index = static_cast<int>(i - 1);
    edge.to_index = static_cast<int>(i);
    edge.confidence_delta_bps = curr.scorecard.confidence_bps - prev.scorecard.confidence_bps;
    edge.unresolved_delta =
        curr.scorecard.unresolved_action_items - prev.scorecard.unresolved_action_items;
    edge.transition_delta =
        curr.scorecard.transition_regression_edges - prev.scorecard.transition_regression_edges;
    edge.gate_flip = (curr.gate.passed != prev.gate.passed);
    edge.drift_score =
        std::abs(edge.confidence_delta_bps) / 40 +
        std::abs(edge.unresolved_delta) * 25 +
        std::abs(edge.transition_delta) * 20 +
        (edge.gate_flip ? 120 : 0);
    if (edge.gate_flip ||
        std::abs(edge.confidence_delta_bps) >= 800 ||
        std::abs(edge.unresolved_delta) >= 3 ||
        std::abs(edge.transition_delta) >= 2) {
      ++matrix.unstable_edges;
    }
    if (edge.drift_score >= matrix.max_drift_score || matrix.worst_to_index < 0) {
      matrix.max_drift_score = edge.drift_score;
      matrix.worst_to_index = edge.to_index;
    }

    std::ostringstream edge_summary;
    edge_summary << "from_index=" << edge.from_index
                 << ",to_index=" << edge.to_index
                 << ",confidence_delta_bps=" << edge.confidence_delta_bps
                 << ",unresolved_delta=" << edge.unresolved_delta
                 << ",transition_delta=" << edge.transition_delta
                 << ",gate_flip=" << (edge.gate_flip ? 1 : 0)
                 << ",drift_score=" << edge.drift_score;
    edge.summary = edge_summary.str();

    edges.push_back(std::move(edge));
  }

  std::sort(
      edges.begin(),
      edges.end(),
      [](const OcrRuntimeReplayArchiveEvidenceStabilityEdge& lhs,
         const OcrRuntimeReplayArchiveEvidenceStabilityEdge& rhs) {
        if (lhs.drift_score != rhs.drift_score) {
          return lhs.drift_score > rhs.drift_score;
        }
        return lhs.to_index < rhs.to_index;
      });
  const int limit = (max_edges <= 0)
                        ? static_cast<int>(edges.size())
                        : std::max(1, std::min(max_edges, static_cast<int>(edges.size())));
  if (static_cast<int>(edges.size()) > limit) {
    edges.resize(static_cast<size_t>(limit));
  }
  matrix.edges = std::move(edges);

  std::ostringstream summary;
  summary << "bundles=" << matrix.bundles
          << ",comparisons=" << matrix.comparisons
          << ",unstable_edges=" << matrix.unstable_edges
          << ",max_drift_score=" << matrix.max_drift_score
          << ",worst_to_index=" << matrix.worst_to_index
          << ",edges_exported=" << matrix.edges.size();
  matrix.summary = summary.str();

  *out_matrix = std::move(matrix);
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::ExportReplayArchiveEvidenceStabilityMatrixJson(
    const OcrRuntimeReplayArchiveEvidenceStabilityMatrix& matrix,
    std::string* out_json,
    bool pretty) const {
  if (out_json == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  std::ostringstream ss;
  ss << "{";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"bundles\":" << matrix.bundles << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"comparisons\":" << matrix.comparisons << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"unstable_edges\":" << matrix.unstable_edges << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"max_drift_score\":" << matrix.max_drift_score << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"worst_to_index\":" << matrix.worst_to_index << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"edges\":[";
  AppendNewline(&ss, pretty);
  for (size_t i = 0; i < matrix.edges.size(); ++i) {
    const OcrRuntimeReplayArchiveEvidenceStabilityEdge& edge = matrix.edges[i];
    AppendIndent(&ss, 2, pretty);
    ss << "{\"from_index\":" << edge.from_index
       << ",\"to_index\":" << edge.to_index
       << ",\"confidence_delta_bps\":" << edge.confidence_delta_bps
       << ",\"unresolved_delta\":" << edge.unresolved_delta
       << ",\"transition_delta\":" << edge.transition_delta
       << ",\"gate_flip\":" << (edge.gate_flip ? "true" : "false")
       << ",\"drift_score\":" << edge.drift_score
       << ",\"summary\":\"" << EscapeJson(edge.summary) << "\"}";
    if (i + 1 < matrix.edges.size()) {
      ss << ",";
    }
    AppendNewline(&ss, pretty);
  }
  AppendIndent(&ss, 1, pretty);
  ss << "],";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"summary\":\"" << EscapeJson(matrix.summary) << "\"";
  AppendNewline(&ss, pretty);
  ss << "}";
  *out_json = ss.str();
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::BuildReplayArchiveEvidenceCampaignReport(
    const std::vector<OcrRuntimeReplayArchiveEvidenceBundle>& bundles,
    const OcrRuntimeReplayArchiveConfidenceGatePolicy& policy,
    OcrRuntimeReplayArchiveEvidenceCampaignReport* out_report,
    int max_runs) const {
  if (out_report == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  OcrRuntimeReplayArchiveEvidenceCampaignReport report;
  report.runs = static_cast<int>(bundles.size());

  int confidence_total = 0;
  std::vector<OcrRuntimeReplayArchiveEvidenceCampaignRun> runs;
  runs.reserve(bundles.size());
  for (size_t i = 0; i < bundles.size(); ++i) {
    const OcrRuntimeReplayArchiveEvidenceBundle& bundle = bundles[i];
    OcrRuntimeReplayArchiveConfidenceGateResult gate_result;
    const preprocess::StatusCode status =
        EvaluateReplayArchiveConfidenceGate(bundle.scorecard, policy, &gate_result);
    if (status != preprocess::StatusCode::kOk) {
      return status;
    }

    OcrRuntimeReplayArchiveEvidenceCampaignRun run;
    run.bundle_index = static_cast<int>(i);
    run.label = bundle.label;
    run.passed = gate_result.passed;
    run.confidence_bps = bundle.scorecard.confidence_bps;
    run.unresolved_action_items = bundle.scorecard.unresolved_action_items;
    run.transition_regression_edges = bundle.scorecard.transition_regression_edges;
    run.reasons = gate_result.reasons;

    std::ostringstream run_summary;
    run_summary << "bundle_index=" << run.bundle_index
                << ",passed=" << (run.passed ? 1 : 0)
                << ",confidence_bps=" << run.confidence_bps
                << ",transition_regression_edges=" << run.transition_regression_edges
                << ",unresolved_action_items=" << run.unresolved_action_items
                << ",reasons=" << run.reasons.size();
    run.summary = run_summary.str();

    if (run.passed) {
      ++report.passed_runs;
    } else {
      ++report.failed_runs;
    }
    confidence_total += run.confidence_bps;
    if (report.worst_run_index < 0 || run.confidence_bps < report.worst_confidence_bps) {
      report.worst_run_index = run.bundle_index;
      report.worst_confidence_bps = run.confidence_bps;
    }
    runs.push_back(std::move(run));
  }

  if (report.runs > 0) {
    report.average_confidence_bps = confidence_total / report.runs;
    report.pass_rate_bps = report.passed_runs * 10000 / report.runs;
  } else {
    report.average_confidence_bps = 0;
    report.pass_rate_bps = 0;
    report.worst_confidence_bps = 0;
  }

  const int limit = (max_runs <= 0)
                        ? static_cast<int>(runs.size())
                        : std::max(1, std::min(max_runs, static_cast<int>(runs.size())));
  if (static_cast<int>(runs.size()) > limit) {
    runs.erase(runs.begin(), runs.end() - limit);
  }
  report.run_reports = std::move(runs);
  report.runs_exported = static_cast<int>(report.run_reports.size());

  std::ostringstream summary;
  summary << "runs=" << report.runs
          << ",runs_exported=" << report.runs_exported
          << ",passed_runs=" << report.passed_runs
          << ",failed_runs=" << report.failed_runs
          << ",pass_rate_bps=" << report.pass_rate_bps
          << ",average_confidence_bps=" << report.average_confidence_bps
          << ",worst_run_index=" << report.worst_run_index
          << ",worst_confidence_bps=" << report.worst_confidence_bps;
  report.summary = summary.str();

  *out_report = std::move(report);
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::ExportReplayArchiveEvidenceCampaignReportJson(
    const OcrRuntimeReplayArchiveEvidenceCampaignReport& report,
    std::string* out_json,
    bool pretty) const {
  if (out_json == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  std::ostringstream ss;
  ss << "{";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"runs\":" << report.runs << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"runs_exported\":" << report.runs_exported << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"passed_runs\":" << report.passed_runs << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"failed_runs\":" << report.failed_runs << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"pass_rate_bps\":" << report.pass_rate_bps << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"average_confidence_bps\":" << report.average_confidence_bps << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"worst_run_index\":" << report.worst_run_index << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"worst_confidence_bps\":" << report.worst_confidence_bps << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"run_reports\":[";
  AppendNewline(&ss, pretty);
  for (size_t i = 0; i < report.run_reports.size(); ++i) {
    const OcrRuntimeReplayArchiveEvidenceCampaignRun& run = report.run_reports[i];
    AppendIndent(&ss, 2, pretty);
    ss << "{\"bundle_index\":" << run.bundle_index
       << ",\"label\":\"" << EscapeJson(run.label) << "\""
       << ",\"passed\":" << (run.passed ? "true" : "false")
       << ",\"confidence_bps\":" << run.confidence_bps
       << ",\"unresolved_action_items\":" << run.unresolved_action_items
       << ",\"transition_regression_edges\":" << run.transition_regression_edges
       << ",\"reasons\":[";
    for (size_t r = 0; r < run.reasons.size(); ++r) {
      ss << "\"" << EscapeJson(run.reasons[r]) << "\"";
      if (r + 1 < run.reasons.size()) {
        ss << ",";
      }
    }
    ss << "],\"summary\":\"" << EscapeJson(run.summary) << "\"}";
    if (i + 1 < report.run_reports.size()) {
      ss << ",";
    }
    AppendNewline(&ss, pretty);
  }
  AppendIndent(&ss, 1, pretty);
  ss << "],";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"summary\":\"" << EscapeJson(report.summary) << "\"";
  AppendNewline(&ss, pretty);
  ss << "}";
  *out_json = ss.str();
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::RecommendReplayArchiveConfidenceGatePolicy(
    const std::vector<OcrRuntimeReplayArchiveEvidenceBundle>& bundles,
    int target_pass_rate_bps,
    OcrRuntimeReplayArchiveConfidenceGatePolicyRecommendation* out_recommendation) const {
  if (out_recommendation == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  OcrRuntimeReplayArchiveConfidenceGatePolicyRecommendation recommendation;
  recommendation.source_runs = static_cast<int>(bundles.size());
  const int target = std::max(0, std::min(10000, target_pass_rate_bps));

  if (bundles.empty()) {
    recommendation.recommended_policy = OcrRuntimeReplayArchiveConfidenceGatePolicy{};
    recommendation.predicted_pass_rate_bps = 10000;
    recommendation.strategy = "fallback_defaults";
    recommendation.summary =
        "source_runs=0,predicted_pass_rate_bps=10000,strategy=fallback_defaults";
    *out_recommendation = std::move(recommendation);
    return preprocess::StatusCode::kOk;
  }

  std::vector<int> confidence_values;
  std::vector<int> transition_values;
  std::vector<int> unresolved_values;
  confidence_values.reserve(bundles.size());
  transition_values.reserve(bundles.size());
  unresolved_values.reserve(bundles.size());
  for (const OcrRuntimeReplayArchiveEvidenceBundle& bundle : bundles) {
    confidence_values.push_back(bundle.scorecard.confidence_bps);
    transition_values.push_back(bundle.scorecard.transition_regression_edges);
    unresolved_values.push_back(bundle.scorecard.unresolved_action_items);
  }
  std::sort(confidence_values.begin(), confidence_values.end());
  std::sort(transition_values.begin(), transition_values.end());
  std::sort(unresolved_values.begin(), unresolved_values.end());

  recommendation.p25_confidence_bps = PercentileFromSorted(confidence_values, 25);
  recommendation.p75_transition_regression_edges = PercentileFromSorted(transition_values, 75);
  recommendation.p75_unresolved_action_items = PercentileFromSorted(unresolved_values, 75);

  OcrRuntimeReplayArchiveConfidenceGatePolicy policy;
  policy.min_confidence_bps =
      std::max(2500, std::min(9500, recommendation.p25_confidence_bps - 250));
  policy.max_transition_regression_edges =
      std::max(1, std::min(64, recommendation.p75_transition_regression_edges + 1));
  policy.max_unresolved_action_items =
      std::max(0, std::min(64, recommendation.p75_unresolved_action_items + 1));

  auto compute_pass_rate = [&](const OcrRuntimeReplayArchiveConfidenceGatePolicy& candidate) {
    int passed = 0;
    for (const OcrRuntimeReplayArchiveEvidenceBundle& bundle : bundles) {
      const OcrRuntimeReplayArchiveConfidenceScorecard& scorecard = bundle.scorecard;
      if (scorecard.confidence_bps >= candidate.min_confidence_bps &&
          scorecard.transition_regression_edges <= candidate.max_transition_regression_edges &&
          scorecard.unresolved_action_items <= candidate.max_unresolved_action_items) {
        ++passed;
      }
    }
    return passed * 10000 / static_cast<int>(bundles.size());
  };

  int predicted = compute_pass_rate(policy);
  if (predicted < target) {
    for (int step = 0; step < 24 && predicted < target; ++step) {
      if (policy.min_confidence_bps > 1200) {
        policy.min_confidence_bps -= 125;
      }
      if (step % 2 == 0 && policy.max_transition_regression_edges < 64) {
        ++policy.max_transition_regression_edges;
      }
      if (step % 3 == 0 && policy.max_unresolved_action_items < 64) {
        ++policy.max_unresolved_action_items;
      }
      predicted = compute_pass_rate(policy);
    }
    recommendation.strategy =
        (predicted >= target) ? "quantile_relax_to_target" : "quantile_relax_best_effort";
  } else if (predicted > target + 1800) {
    for (int step = 0; step < 24 && predicted > target + 1200; ++step) {
      policy.min_confidence_bps = std::min(9800, policy.min_confidence_bps + 100);
      if (step % 2 == 0 && policy.max_transition_regression_edges > 1) {
        --policy.max_transition_regression_edges;
      }
      if (step % 3 == 0 && policy.max_unresolved_action_items > 0) {
        --policy.max_unresolved_action_items;
      }
      predicted = compute_pass_rate(policy);
    }
    recommendation.strategy = "quantile_tighten_headroom";
  } else {
    recommendation.strategy = "quantile_fit";
  }

  recommendation.recommended_policy = policy;
  recommendation.predicted_pass_rate_bps = predicted;

  std::ostringstream summary;
  summary << "source_runs=" << recommendation.source_runs
          << ",target_pass_rate_bps=" << target
          << ",predicted_pass_rate_bps=" << recommendation.predicted_pass_rate_bps
          << ",min_confidence_bps=" << recommendation.recommended_policy.min_confidence_bps
          << ",max_transition_regression_edges="
          << recommendation.recommended_policy.max_transition_regression_edges
          << ",max_unresolved_action_items="
          << recommendation.recommended_policy.max_unresolved_action_items
          << ",strategy=" << recommendation.strategy;
  recommendation.summary = summary.str();

  *out_recommendation = std::move(recommendation);
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::ExportReplayArchiveConfidenceGatePolicyRecommendationJson(
    const OcrRuntimeReplayArchiveConfidenceGatePolicyRecommendation& recommendation,
    std::string* out_json,
    bool pretty) const {
  if (out_json == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  std::ostringstream ss;
  ss << "{";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"source_runs\":" << recommendation.source_runs << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"predicted_pass_rate_bps\":" << recommendation.predicted_pass_rate_bps << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"p25_confidence_bps\":" << recommendation.p25_confidence_bps << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"p75_transition_regression_edges\":"
     << recommendation.p75_transition_regression_edges << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"p75_unresolved_action_items\":"
     << recommendation.p75_unresolved_action_items << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"recommended_policy\":{"
     << "\"min_confidence_bps\":" << recommendation.recommended_policy.min_confidence_bps
     << ",\"max_transition_regression_edges\":"
     << recommendation.recommended_policy.max_transition_regression_edges
     << ",\"max_unresolved_action_items\":"
     << recommendation.recommended_policy.max_unresolved_action_items
     << "},";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"strategy\":\"" << EscapeJson(recommendation.strategy) << "\",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"summary\":\"" << EscapeJson(recommendation.summary) << "\"";
  AppendNewline(&ss, pretty);
  ss << "}";
  *out_json = ss.str();
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::BuildReplayArchiveReleaseReadinessReport(
    const std::vector<OcrRuntimeReplayArchiveEvidenceBundle>& bundles,
    const OcrRuntimeReplayArchiveConfidenceGatePolicy& policy,
    OcrRuntimeReplayArchiveReleaseReadinessReport* out_report,
    int min_pass_rate_bps,
    int min_average_confidence_bps,
    int max_allowed_drift_score) const {
  if (out_report == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  OcrRuntimeReplayArchiveEvidenceCampaignReport campaign;
  preprocess::StatusCode status = BuildReplayArchiveEvidenceCampaignReport(
      bundles,
      policy,
      &campaign,
      0);
  if (status != preprocess::StatusCode::kOk) {
    return status;
  }

  OcrRuntimeReplayArchiveEvidenceStabilityMatrix stability;
  status = BuildReplayArchiveEvidenceStabilityMatrix(bundles, &stability, 0);
  if (status != preprocess::StatusCode::kOk) {
    return status;
  }

  OcrRuntimeReplayArchiveReleaseReadinessReport report;
  report.bundles = static_cast<int>(bundles.size());
  report.pass_rate_bps = campaign.pass_rate_bps;
  report.average_confidence_bps = campaign.average_confidence_bps;
  report.worst_confidence_bps = campaign.worst_confidence_bps;
  report.max_drift_score = stability.max_drift_score;
  report.blocked_runs = campaign.failed_runs;

  const int clamped_min_pass = std::max(0, std::min(10000, min_pass_rate_bps));
  const int clamped_min_conf = std::max(0, std::min(10000, min_average_confidence_bps));
  const int clamped_max_drift = std::max(0, max_allowed_drift_score);

  if (report.bundles <= 0) {
    report.blockers.push_back("no evidence bundles supplied");
  }
  if (report.pass_rate_bps < clamped_min_pass) {
    report.blockers.push_back(
        "pass_rate_bps below threshold: " +
        std::to_string(report.pass_rate_bps) +
        " < " + std::to_string(clamped_min_pass));
  }
  if (report.average_confidence_bps < clamped_min_conf) {
    report.blockers.push_back(
        "average_confidence_bps below threshold: " +
        std::to_string(report.average_confidence_bps) +
        " < " + std::to_string(clamped_min_conf));
  }
  if (report.max_drift_score > clamped_max_drift) {
    report.blockers.push_back(
        "max_drift_score above threshold: " +
        std::to_string(report.max_drift_score) +
        " > " + std::to_string(clamped_max_drift));
  }
  if (report.blocked_runs > 0) {
    report.blockers.push_back(
        "campaign contains blocked runs: " + std::to_string(report.blocked_runs));
  }
  report.ready = report.blockers.empty();

  std::ostringstream summary;
  summary << "ready=" << (report.ready ? 1 : 0)
          << ",bundles=" << report.bundles
          << ",pass_rate_bps=" << report.pass_rate_bps
          << ",average_confidence_bps=" << report.average_confidence_bps
          << ",worst_confidence_bps=" << report.worst_confidence_bps
          << ",max_drift_score=" << report.max_drift_score
          << ",blocked_runs=" << report.blocked_runs
          << ",blockers=" << report.blockers.size();
  report.summary = summary.str();

  *out_report = std::move(report);
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::ExportReplayArchiveReleaseReadinessReportJson(
    const OcrRuntimeReplayArchiveReleaseReadinessReport& report,
    std::string* out_json,
    bool pretty) const {
  if (out_json == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  std::ostringstream ss;
  ss << "{";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"ready\":" << (report.ready ? "true" : "false") << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"bundles\":" << report.bundles << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"pass_rate_bps\":" << report.pass_rate_bps << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"average_confidence_bps\":" << report.average_confidence_bps << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"worst_confidence_bps\":" << report.worst_confidence_bps << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"max_drift_score\":" << report.max_drift_score << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"blocked_runs\":" << report.blocked_runs << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"blockers\":[";
  for (size_t i = 0; i < report.blockers.size(); ++i) {
    ss << "\"" << EscapeJson(report.blockers[i]) << "\"";
    if (i + 1 < report.blockers.size()) {
      ss << ",";
    }
  }
  ss << "],";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"summary\":\"" << EscapeJson(report.summary) << "\"";
  AppendNewline(&ss, pretty);
  ss << "}";
  *out_json = ss.str();
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::BuildReplayArchiveEvidenceBaselineSet(
    const std::vector<OcrRuntimeReplayArchiveEvidenceBundle>& bundles,
    const std::string& baseline_name,
    OcrRuntimeReplayArchiveEvidenceBaselineSet* out_set,
    int max_entries) const {
  if (out_set == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  OcrRuntimeReplayArchiveEvidenceBaselineSet set;
  set.baseline_name = baseline_name.empty() ? "baseline" : baseline_name;
  set.created_from_bundles = static_cast<int>(bundles.size());

  std::vector<OcrRuntimeReplayArchiveEvidenceBaselineSetEntry> entries;
  entries.reserve(bundles.size());
  for (size_t i = 0; i < bundles.size(); ++i) {
    const OcrRuntimeReplayArchiveEvidenceBundle& bundle = bundles[i];
    OcrRuntimeReplayArchiveEvidenceBaselineSetEntry entry;
    entry.bundle_index = static_cast<int>(i);
    entry.label = bundle.label;
    entry.confidence_bps = bundle.scorecard.confidence_bps;
    entry.gate_passed = bundle.gate.passed;
    entry.checksum_value = std::to_string(bundle.checksum.value);
    std::ostringstream summary;
    summary << "bundle_index=" << entry.bundle_index
            << ",confidence_bps=" << entry.confidence_bps
            << ",gate_passed=" << (entry.gate_passed ? 1 : 0)
            << ",checksum=" << entry.checksum_value;
    entry.summary = summary.str();
    entries.push_back(std::move(entry));
  }

  const int limit = (max_entries <= 0)
                        ? static_cast<int>(entries.size())
                        : std::max(1, std::min(max_entries, static_cast<int>(entries.size())));
  if (static_cast<int>(entries.size()) > limit) {
    entries.erase(entries.begin(), entries.end() - limit);
  }
  set.entries = std::move(entries);
  set.entries_exported = static_cast<int>(set.entries.size());

  std::ostringstream summary;
  summary << "baseline_name=" << set.baseline_name
          << ",created_from_bundles=" << set.created_from_bundles
          << ",entries_exported=" << set.entries_exported;
  set.summary = summary.str();

  *out_set = std::move(set);
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::SerializeReplayArchiveEvidenceBaselineSet(
    const OcrRuntimeReplayArchiveEvidenceBaselineSet& set,
    std::string* out_payload) const {
  if (out_payload == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  std::string payload;
  payload.reserve(4096);
  payload.append(kRuntimeEvidenceBaselineSetHeader);
  payload.push_back('\n');
  AppendField(&payload, "baseline.name", set.baseline_name);
  AppendIntField(&payload, "baseline.created_from_bundles", set.created_from_bundles);
  AppendIntField(&payload, "baseline.entries_exported", set.entries_exported);
  AppendField(&payload, "baseline.summary", set.summary);
  AppendIntField(&payload, "baseline.entries.count", static_cast<int>(set.entries.size()));
  for (size_t i = 0; i < set.entries.size(); ++i) {
    const auto& entry = set.entries[i];
    const std::string prefix = "baseline.entries." + std::to_string(i);
    AppendIntField(&payload, prefix + ".bundle_index", entry.bundle_index);
    AppendField(&payload, prefix + ".label", entry.label);
    AppendIntField(&payload, prefix + ".confidence_bps", entry.confidence_bps);
    AppendBoolField(&payload, prefix + ".gate_passed", entry.gate_passed);
    AppendField(&payload, prefix + ".checksum_value", entry.checksum_value);
    AppendField(&payload, prefix + ".summary", entry.summary);
  }
  *out_payload = std::move(payload);
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::DeserializeReplayArchiveEvidenceBaselineSet(
    const std::string& payload,
    OcrRuntimeReplayArchiveEvidenceBaselineSet* out_set,
    OcrRuntimeReplayArchiveEvidenceBaselineSetValidationReport* out_report) const {
  if (out_set == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  std::unordered_map<std::string, std::string> fields;
  if (!ParseFieldMap(payload, kRuntimeEvidenceBaselineSetHeader, &fields)) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  OcrRuntimeReplayArchiveEvidenceBaselineSetValidationReport report;
  report.ok = true;
  report.message = "ok";

  OcrRuntimeReplayArchiveEvidenceBaselineSet set;
  set.baseline_name = GetStringOrDefault(fields, "baseline.name", "baseline");
  set.created_from_bundles = std::max(0, GetIntOrDefault(fields, "baseline.created_from_bundles", 0));
  set.entries_exported = std::max(0, GetIntOrDefault(fields, "baseline.entries_exported", 0));
  set.summary = GetStringOrDefault(fields, "baseline.summary");
  const int count = std::max(0, GetIntOrDefault(fields, "baseline.entries.count", 0));
  set.entries.reserve(static_cast<size_t>(count));
  for (int i = 0; i < count; ++i) {
    const std::string prefix = "baseline.entries." + std::to_string(i);
    OcrRuntimeReplayArchiveEvidenceBaselineSetEntry entry;
    entry.bundle_index = GetIntOrDefault(fields, prefix + ".bundle_index", i);
    entry.label = GetStringOrDefault(fields, prefix + ".label");
    entry.confidence_bps = std::max(0, std::min(10000, GetIntOrDefault(fields, prefix + ".confidence_bps", 0)));
    entry.gate_passed = GetBoolOrDefault(fields, prefix + ".gate_passed", false);
    entry.checksum_value = GetStringOrDefault(fields, prefix + ".checksum_value", "0");
    entry.summary = GetStringOrDefault(fields, prefix + ".summary");
    set.entries.push_back(std::move(entry));
  }
  if (set.entries_exported != static_cast<int>(set.entries.size())) {
    set.entries_exported = static_cast<int>(set.entries.size());
    ++report.fixed_fields;
  }
  if (set.summary.empty()) {
    std::ostringstream summary;
    summary << "baseline_name=" << set.baseline_name
            << ",created_from_bundles=" << set.created_from_bundles
            << ",entries_exported=" << set.entries_exported;
    set.summary = summary.str();
    ++report.fixed_fields;
  }
  if (report.fixed_fields > 0) {
    report.message = "normalized";
  }

  *out_set = std::move(set);
  if (out_report != nullptr) {
    *out_report = report;
  }
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::SaveReplayArchiveEvidenceBaselineSetToFile(
    const OcrRuntimeReplayArchiveEvidenceBaselineSet& set,
    const std::string& path) const {
  if (path.empty()) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  std::string payload;
  const preprocess::StatusCode status = SerializeReplayArchiveEvidenceBaselineSet(set, &payload);
  if (status != preprocess::StatusCode::kOk) {
    return status;
  }
  std::ofstream out(path, std::ios::binary | std::ios::trunc);
  if (!out.good()) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  out.write(payload.data(), static_cast<std::streamsize>(payload.size()));
  if (!out.good()) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::LoadReplayArchiveEvidenceBaselineSetFromFile(
    const std::string& path,
    OcrRuntimeReplayArchiveEvidenceBaselineSet* out_set,
    OcrRuntimeReplayArchiveEvidenceBaselineSetValidationReport* out_report) const {
  if (path.empty() || out_set == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  std::ifstream in(path, std::ios::binary);
  if (!in.good()) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  std::ostringstream ss;
  ss << in.rdbuf();
  if (!in.good() && !in.eof()) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  return DeserializeReplayArchiveEvidenceBaselineSet(ss.str(), out_set, out_report);
}

preprocess::StatusCode OcrRuntime::BuildReplayArchiveEvidenceBaselineCompareReport(
    const OcrRuntimeReplayArchiveEvidenceBaselineSet& baseline,
    const OcrRuntimeReplayArchiveEvidenceBaselineSet& current,
    OcrRuntimeReplayArchiveEvidenceBaselineCompareReport* out_report,
    int max_deltas) const {
  if (out_report == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  std::unordered_map<std::string, OcrRuntimeReplayArchiveEvidenceBaselineSetEntry> baseline_by_label;
  std::unordered_map<std::string, OcrRuntimeReplayArchiveEvidenceBaselineSetEntry> current_by_label;
  for (const auto& entry : baseline.entries) {
    baseline_by_label[entry.label] = entry;
  }
  for (const auto& entry : current.entries) {
    current_by_label[entry.label] = entry;
  }

  OcrRuntimeReplayArchiveEvidenceBaselineCompareReport report;
  report.baseline_entries = static_cast<int>(baseline.entries.size());
  report.current_entries = static_cast<int>(current.entries.size());

  std::vector<OcrRuntimeReplayArchiveEvidenceBaselineDelta> deltas;
  deltas.reserve(baseline.entries.size());

  for (const auto& kv : baseline_by_label) {
    const auto current_it = current_by_label.find(kv.first);
    if (current_it == current_by_label.end()) {
      ++report.removed_labels;
      continue;
    }
    ++report.matched_labels;
    OcrRuntimeReplayArchiveEvidenceBaselineDelta delta;
    delta.label = kv.first;
    delta.baseline_confidence_bps = kv.second.confidence_bps;
    delta.current_confidence_bps = current_it->second.confidence_bps;
    delta.confidence_delta_bps = delta.current_confidence_bps - delta.baseline_confidence_bps;
    delta.gate_flip = (kv.second.gate_passed != current_it->second.gate_passed);
    delta.checksum_changed = (kv.second.checksum_value != current_it->second.checksum_value);
    if (delta.confidence_delta_bps < -100 || (kv.second.gate_passed && !current_it->second.gate_passed)) {
      ++report.regressions;
    }
    if (delta.confidence_delta_bps > 100 || (!kv.second.gate_passed && current_it->second.gate_passed)) {
      ++report.improvements;
    }
    std::ostringstream summary;
    summary << "label=" << delta.label
            << ",confidence_delta_bps=" << delta.confidence_delta_bps
            << ",gate_flip=" << (delta.gate_flip ? 1 : 0)
            << ",checksum_changed=" << (delta.checksum_changed ? 1 : 0);
    delta.summary = summary.str();
    deltas.push_back(std::move(delta));
  }

  for (const auto& kv : current_by_label) {
    if (baseline_by_label.find(kv.first) == baseline_by_label.end()) {
      ++report.added_labels;
    }
  }

  std::sort(
      deltas.begin(),
      deltas.end(),
      [](const OcrRuntimeReplayArchiveEvidenceBaselineDelta& lhs,
         const OcrRuntimeReplayArchiveEvidenceBaselineDelta& rhs) {
        const int lhs_abs = std::abs(lhs.confidence_delta_bps);
        const int rhs_abs = std::abs(rhs.confidence_delta_bps);
        if (lhs_abs != rhs_abs) {
          return lhs_abs > rhs_abs;
        }
        return lhs.label < rhs.label;
      });
  const int limit = (max_deltas <= 0)
                        ? static_cast<int>(deltas.size())
                        : std::max(1, std::min(max_deltas, static_cast<int>(deltas.size())));
  if (static_cast<int>(deltas.size()) > limit) {
    deltas.resize(static_cast<size_t>(limit));
  }
  report.deltas = std::move(deltas);

  std::ostringstream summary;
  summary << "baseline_entries=" << report.baseline_entries
          << ",current_entries=" << report.current_entries
          << ",matched_labels=" << report.matched_labels
          << ",added_labels=" << report.added_labels
          << ",removed_labels=" << report.removed_labels
          << ",regressions=" << report.regressions
          << ",improvements=" << report.improvements
          << ",deltas_exported=" << report.deltas.size();
  report.summary = summary.str();

  *out_report = std::move(report);
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::ExportReplayArchiveEvidenceBaselineCompareReportJson(
    const OcrRuntimeReplayArchiveEvidenceBaselineCompareReport& report,
    std::string* out_json,
    bool pretty) const {
  if (out_json == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  std::ostringstream ss;
  ss << "{";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"baseline_entries\":" << report.baseline_entries << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"current_entries\":" << report.current_entries << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"matched_labels\":" << report.matched_labels << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"added_labels\":" << report.added_labels << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"removed_labels\":" << report.removed_labels << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"regressions\":" << report.regressions << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"improvements\":" << report.improvements << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"deltas\":[";
  AppendNewline(&ss, pretty);
  for (size_t i = 0; i < report.deltas.size(); ++i) {
    const auto& delta = report.deltas[i];
    AppendIndent(&ss, 2, pretty);
    ss << "{\"label\":\"" << EscapeJson(delta.label) << "\""
       << ",\"baseline_confidence_bps\":" << delta.baseline_confidence_bps
       << ",\"current_confidence_bps\":" << delta.current_confidence_bps
       << ",\"confidence_delta_bps\":" << delta.confidence_delta_bps
       << ",\"gate_flip\":" << (delta.gate_flip ? "true" : "false")
       << ",\"checksum_changed\":" << (delta.checksum_changed ? "true" : "false")
       << ",\"summary\":\"" << EscapeJson(delta.summary) << "\"}";
    if (i + 1 < report.deltas.size()) {
      ss << ",";
    }
    AppendNewline(&ss, pretty);
  }
  AppendIndent(&ss, 1, pretty);
  ss << "],";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"summary\":\"" << EscapeJson(report.summary) << "\"";
  AppendNewline(&ss, pretty);
  ss << "}";
  *out_json = ss.str();
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::BuildReplayArchiveReleaseDecisionPacket(
    const std::string& release_tag,
    const OcrRuntimeReplayArchiveReleaseReadinessReport& readiness,
    const OcrRuntimeReplayArchiveConfidenceGatePolicy& policy,
    const OcrRuntimeReplayArchiveConfidenceGatePolicyRecommendation& recommendation,
    OcrRuntimeReplayArchiveReleaseDecisionPacket* out_packet,
    int max_blockers) const {
  if (out_packet == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  OcrRuntimeReplayArchiveReleaseDecisionPacket packet;
  packet.release_tag = release_tag.empty() ? "release_candidate" : release_tag;
  packet.readiness = readiness;
  packet.policy = policy;
  packet.recommendation = recommendation;

  const int blocker_limit = (max_blockers <= 0)
                                ? static_cast<int>(readiness.blockers.size())
                                : std::max(1, std::min(max_blockers, static_cast<int>(readiness.blockers.size())));
  packet.top_blockers.reserve(static_cast<size_t>(blocker_limit));
  for (int i = 0; i < blocker_limit; ++i) {
    packet.top_blockers.push_back(readiness.blockers[static_cast<size_t>(i)]);
  }

  std::ostringstream digest;
  digest << packet.release_tag << "|"
         << packet.readiness.summary << "|"
         << packet.policy.min_confidence_bps << "|"
         << packet.policy.max_transition_regression_edges << "|"
         << packet.policy.max_unresolved_action_items << "|"
         << packet.recommendation.summary << "|";
  for (const std::string& blocker : packet.top_blockers) {
    digest << blocker << "|";
  }
  const std::string digest_text = digest.str();
  packet.checksum.algorithm = "fnv1a64";
  packet.checksum.value = Fnv1a64(digest_text);
  packet.checksum.bytes = static_cast<int>(digest_text.size());

  std::ostringstream summary;
  summary << "release_tag=" << packet.release_tag
          << ",ready=" << (packet.readiness.ready ? 1 : 0)
          << ",top_blockers=" << packet.top_blockers.size()
          << ",policy_min_confidence_bps=" << packet.policy.min_confidence_bps
          << ",checksum=" << packet.checksum.value;
  packet.summary = summary.str();

  *out_packet = std::move(packet);
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::SerializeReplayArchiveReleaseDecisionPacket(
    const OcrRuntimeReplayArchiveReleaseDecisionPacket& packet,
    std::string* out_payload) const {
  if (out_payload == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  OcrRuntimeReplayArchiveReleaseDecisionPacket normalized;
  const preprocess::StatusCode status = BuildReplayArchiveReleaseDecisionPacket(
      packet.release_tag,
      packet.readiness,
      packet.policy,
      packet.recommendation,
      &normalized,
      static_cast<int>(packet.top_blockers.size()));
  if (status != preprocess::StatusCode::kOk) {
    return status;
  }

  std::string payload;
  payload.reserve(4096);
  payload.append(kRuntimeReleaseDecisionPacketHeader);
  payload.push_back('\n');
  AppendField(&payload, "packet.release_tag", normalized.release_tag);
  AppendBoolField(&payload, "packet.readiness.ready", normalized.readiness.ready);
  AppendIntField(&payload, "packet.readiness.bundles", normalized.readiness.bundles);
  AppendIntField(&payload, "packet.readiness.pass_rate_bps", normalized.readiness.pass_rate_bps);
  AppendIntField(
      &payload,
      "packet.readiness.average_confidence_bps",
      normalized.readiness.average_confidence_bps);
  AppendIntField(
      &payload,
      "packet.readiness.worst_confidence_bps",
      normalized.readiness.worst_confidence_bps);
  AppendIntField(&payload, "packet.readiness.max_drift_score", normalized.readiness.max_drift_score);
  AppendIntField(&payload, "packet.readiness.blocked_runs", normalized.readiness.blocked_runs);
  AppendField(&payload, "packet.readiness.summary", normalized.readiness.summary);
  AppendIntField(
      &payload,
      "packet.readiness.blockers.count",
      static_cast<int>(normalized.readiness.blockers.size()));
  for (size_t i = 0; i < normalized.readiness.blockers.size(); ++i) {
    AppendField(
        &payload,
        "packet.readiness.blockers." + std::to_string(i),
        normalized.readiness.blockers[i]);
  }

  AppendIntField(&payload, "packet.policy.min_confidence_bps", normalized.policy.min_confidence_bps);
  AppendIntField(
      &payload,
      "packet.policy.max_transition_regression_edges",
      normalized.policy.max_transition_regression_edges);
  AppendIntField(
      &payload,
      "packet.policy.max_unresolved_action_items",
      normalized.policy.max_unresolved_action_items);

  AppendIntField(&payload, "packet.recommendation.source_runs", normalized.recommendation.source_runs);
  AppendIntField(
      &payload,
      "packet.recommendation.predicted_pass_rate_bps",
      normalized.recommendation.predicted_pass_rate_bps);
  AppendIntField(
      &payload,
      "packet.recommendation.p25_confidence_bps",
      normalized.recommendation.p25_confidence_bps);
  AppendIntField(
      &payload,
      "packet.recommendation.p75_transition_regression_edges",
      normalized.recommendation.p75_transition_regression_edges);
  AppendIntField(
      &payload,
      "packet.recommendation.p75_unresolved_action_items",
      normalized.recommendation.p75_unresolved_action_items);
  AppendField(&payload, "packet.recommendation.strategy", normalized.recommendation.strategy);
  AppendField(&payload, "packet.recommendation.summary", normalized.recommendation.summary);
  AppendIntField(
      &payload,
      "packet.recommendation.policy.min_confidence_bps",
      normalized.recommendation.recommended_policy.min_confidence_bps);
  AppendIntField(
      &payload,
      "packet.recommendation.policy.max_transition_regression_edges",
      normalized.recommendation.recommended_policy.max_transition_regression_edges);
  AppendIntField(
      &payload,
      "packet.recommendation.policy.max_unresolved_action_items",
      normalized.recommendation.recommended_policy.max_unresolved_action_items);

  AppendIntField(&payload, "packet.top_blockers.count", static_cast<int>(normalized.top_blockers.size()));
  for (size_t i = 0; i < normalized.top_blockers.size(); ++i) {
    AppendField(&payload, "packet.top_blockers." + std::to_string(i), normalized.top_blockers[i]);
  }
  AppendField(&payload, "packet.checksum.algorithm", normalized.checksum.algorithm);
  AppendField(&payload, "packet.checksum.value", std::to_string(normalized.checksum.value));
  AppendIntField(&payload, "packet.checksum.bytes", normalized.checksum.bytes);
  AppendField(&payload, "packet.summary", normalized.summary);

  *out_payload = std::move(payload);
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::DeserializeReplayArchiveReleaseDecisionPacket(
    const std::string& payload,
    OcrRuntimeReplayArchiveReleaseDecisionPacket* out_packet,
    OcrRuntimeReplayArchiveReleaseDecisionPacketValidationReport* out_report) const {
  if (out_packet == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  std::unordered_map<std::string, std::string> fields;
  if (!ParseFieldMap(payload, kRuntimeReleaseDecisionPacketHeader, &fields)) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  OcrRuntimeReplayArchiveReleaseDecisionPacketValidationReport report;
  report.ok = true;
  report.message = "ok";

  OcrRuntimeReplayArchiveReleaseDecisionPacket packet;
  packet.release_tag = GetStringOrDefault(fields, "packet.release_tag", "release_candidate");
  packet.readiness.ready = GetBoolOrDefault(fields, "packet.readiness.ready", false);
  packet.readiness.bundles = GetIntOrDefault(fields, "packet.readiness.bundles", 0);
  packet.readiness.pass_rate_bps = GetIntOrDefault(fields, "packet.readiness.pass_rate_bps", 0);
  packet.readiness.average_confidence_bps =
      GetIntOrDefault(fields, "packet.readiness.average_confidence_bps", 0);
  packet.readiness.worst_confidence_bps =
      GetIntOrDefault(fields, "packet.readiness.worst_confidence_bps", 0);
  packet.readiness.max_drift_score = GetIntOrDefault(fields, "packet.readiness.max_drift_score", 0);
  packet.readiness.blocked_runs = GetIntOrDefault(fields, "packet.readiness.blocked_runs", 0);
  packet.readiness.summary = GetStringOrDefault(fields, "packet.readiness.summary");
  {
    const int blocker_count = std::max(0, GetIntOrDefault(fields, "packet.readiness.blockers.count", 0));
    for (int i = 0; i < blocker_count; ++i) {
      packet.readiness.blockers.push_back(
          GetStringOrDefault(fields, "packet.readiness.blockers." + std::to_string(i)));
    }
  }
  packet.policy.min_confidence_bps =
      GetIntOrDefault(fields, "packet.policy.min_confidence_bps", 6500);
  packet.policy.max_transition_regression_edges =
      GetIntOrDefault(fields, "packet.policy.max_transition_regression_edges", 8);
  packet.policy.max_unresolved_action_items =
      GetIntOrDefault(fields, "packet.policy.max_unresolved_action_items", 4);

  packet.recommendation.source_runs =
      GetIntOrDefault(fields, "packet.recommendation.source_runs", 0);
  packet.recommendation.predicted_pass_rate_bps =
      GetIntOrDefault(fields, "packet.recommendation.predicted_pass_rate_bps", 0);
  packet.recommendation.p25_confidence_bps =
      GetIntOrDefault(fields, "packet.recommendation.p25_confidence_bps", 0);
  packet.recommendation.p75_transition_regression_edges =
      GetIntOrDefault(fields, "packet.recommendation.p75_transition_regression_edges", 0);
  packet.recommendation.p75_unresolved_action_items =
      GetIntOrDefault(fields, "packet.recommendation.p75_unresolved_action_items", 0);
  packet.recommendation.strategy =
      GetStringOrDefault(fields, "packet.recommendation.strategy");
  packet.recommendation.summary =
      GetStringOrDefault(fields, "packet.recommendation.summary");
  packet.recommendation.recommended_policy.min_confidence_bps =
      GetIntOrDefault(fields, "packet.recommendation.policy.min_confidence_bps", 6500);
  packet.recommendation.recommended_policy.max_transition_regression_edges =
      GetIntOrDefault(fields, "packet.recommendation.policy.max_transition_regression_edges", 8);
  packet.recommendation.recommended_policy.max_unresolved_action_items =
      GetIntOrDefault(fields, "packet.recommendation.policy.max_unresolved_action_items", 4);
  {
    const int count = std::max(0, GetIntOrDefault(fields, "packet.top_blockers.count", 0));
    for (int i = 0; i < count; ++i) {
      packet.top_blockers.push_back(
          GetStringOrDefault(fields, "packet.top_blockers." + std::to_string(i)));
    }
  }
  packet.checksum.algorithm =
      GetStringOrDefault(fields, "packet.checksum.algorithm", "fnv1a64");
  {
    const std::string checksum_text = GetStringOrDefault(fields, "packet.checksum.value", "0");
    try {
      packet.checksum.value = static_cast<uint64_t>(std::stoull(checksum_text));
    } catch (...) {
      packet.checksum.value = 0;
      ++report.fixed_fields;
    }
  }
  packet.checksum.bytes = GetIntOrDefault(fields, "packet.checksum.bytes", 0);
  packet.summary = GetStringOrDefault(fields, "packet.summary");

  OcrRuntimeReplayArchiveReleaseDecisionPacket normalized;
  const preprocess::StatusCode status = BuildReplayArchiveReleaseDecisionPacket(
      packet.release_tag,
      packet.readiness,
      packet.policy,
      packet.recommendation,
      &normalized,
      static_cast<int>(packet.top_blockers.size()));
  if (status != preprocess::StatusCode::kOk) {
    return status;
  }

  if (packet.checksum.value != normalized.checksum.value) {
    ++report.fixed_fields;
  }
  if (packet.summary != normalized.summary) {
    ++report.fixed_fields;
  }
  if (report.fixed_fields > 0) {
    report.message = "normalized";
  }

  *out_packet = std::move(normalized);
  if (out_report != nullptr) {
    *out_report = report;
  }
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::ExportReplayArchiveReleaseDecisionPacketJson(
    const OcrRuntimeReplayArchiveReleaseDecisionPacket& packet,
    std::string* out_json,
    bool pretty) const {
  if (out_json == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  std::ostringstream ss;
  ss << "{";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"release_tag\":\"" << EscapeJson(packet.release_tag) << "\",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"readiness\":{"
     << "\"ready\":" << (packet.readiness.ready ? "true" : "false")
     << ",\"pass_rate_bps\":" << packet.readiness.pass_rate_bps
     << ",\"average_confidence_bps\":" << packet.readiness.average_confidence_bps
     << ",\"max_drift_score\":" << packet.readiness.max_drift_score
     << ",\"blocked_runs\":" << packet.readiness.blocked_runs << "},";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"policy\":{"
     << "\"min_confidence_bps\":" << packet.policy.min_confidence_bps
     << ",\"max_transition_regression_edges\":"
     << packet.policy.max_transition_regression_edges
     << ",\"max_unresolved_action_items\":"
     << packet.policy.max_unresolved_action_items
     << "},";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"recommendation\":{"
     << "\"predicted_pass_rate_bps\":" << packet.recommendation.predicted_pass_rate_bps
     << ",\"strategy\":\"" << EscapeJson(packet.recommendation.strategy) << "\"},";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"top_blockers\":[";
  for (size_t i = 0; i < packet.top_blockers.size(); ++i) {
    ss << "\"" << EscapeJson(packet.top_blockers[i]) << "\"";
    if (i + 1 < packet.top_blockers.size()) {
      ss << ",";
    }
  }
  ss << "],";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"checksum\":{\"algorithm\":\"" << EscapeJson(packet.checksum.algorithm)
     << "\",\"value\":\"" << packet.checksum.value
     << "\",\"bytes\":" << packet.checksum.bytes << "},";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"summary\":\"" << EscapeJson(packet.summary) << "\"";
  AppendNewline(&ss, pretty);
  ss << "}";
  *out_json = ss.str();
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::SimulateReplayArchiveConfidencePolicies(
    const std::vector<OcrRuntimeReplayArchiveEvidenceBundle>& bundles,
    const std::vector<OcrRuntimeReplayArchiveConfidenceGatePolicy>& policies,
    OcrRuntimeReplayArchivePolicySimulationReport* out_report,
    int max_points) const {
  if (out_report == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  if (policies.empty()) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  OcrRuntimeReplayArchivePolicySimulationReport report;
  report.runs = static_cast<int>(bundles.size());
  report.points_evaluated = static_cast<int>(policies.size());

  std::vector<OcrRuntimeReplayArchivePolicySimulationPoint> points;
  points.reserve(policies.size());
  for (size_t i = 0; i < policies.size(); ++i) {
    const OcrRuntimeReplayArchiveConfidenceGatePolicy& policy = policies[i];
    int passed = 0;
    int confidence_total = 0;
    int blocked = 0;
    for (const auto& bundle : bundles) {
      OcrRuntimeReplayArchiveConfidenceGateResult gate;
      const preprocess::StatusCode status =
          EvaluateReplayArchiveConfidenceGate(bundle.scorecard, policy, &gate);
      if (status != preprocess::StatusCode::kOk) {
        return status;
      }
      if (gate.passed) {
        ++passed;
      } else {
        ++blocked;
      }
      confidence_total += bundle.scorecard.confidence_bps;
    }
    OcrRuntimeReplayArchivePolicySimulationPoint point;
    point.index = static_cast<int>(i);
    point.policy = policy;
    if (!bundles.empty()) {
      point.pass_rate_bps = passed * 10000 / static_cast<int>(bundles.size());
      point.average_confidence_bps = confidence_total / static_cast<int>(bundles.size());
    } else {
      point.pass_rate_bps = 10000;
      point.average_confidence_bps = 0;
    }
    point.blocked_runs = blocked;
    point.score = point.pass_rate_bps - blocked * 80 + point.average_confidence_bps / 20 -
                  policy.min_confidence_bps / 50;
    std::ostringstream summary;
    summary << "index=" << point.index
            << ",pass_rate_bps=" << point.pass_rate_bps
            << ",average_confidence_bps=" << point.average_confidence_bps
            << ",blocked_runs=" << point.blocked_runs
            << ",score=" << point.score;
    point.summary = summary.str();
    points.push_back(std::move(point));
  }

  std::sort(
      points.begin(),
      points.end(),
      [](const OcrRuntimeReplayArchivePolicySimulationPoint& lhs,
         const OcrRuntimeReplayArchivePolicySimulationPoint& rhs) {
        if (lhs.score != rhs.score) {
          return lhs.score > rhs.score;
        }
        if (lhs.pass_rate_bps != rhs.pass_rate_bps) {
          return lhs.pass_rate_bps > rhs.pass_rate_bps;
        }
        return lhs.index < rhs.index;
      });
  const int limit = (max_points <= 0)
                        ? static_cast<int>(points.size())
                        : std::max(1, std::min(max_points, static_cast<int>(points.size())));
  if (static_cast<int>(points.size()) > limit) {
    points.resize(static_cast<size_t>(limit));
  }
  report.points = std::move(points);
  if (!report.points.empty()) {
    report.best_index = report.points[0].index;
    report.best_score = report.points[0].score;
  }

  std::ostringstream summary;
  summary << "runs=" << report.runs
          << ",points_evaluated=" << report.points_evaluated
          << ",points_exported=" << report.points.size()
          << ",best_index=" << report.best_index
          << ",best_score=" << report.best_score;
  report.summary = summary.str();

  *out_report = std::move(report);
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::ExportReplayArchivePolicySimulationReportJson(
    const OcrRuntimeReplayArchivePolicySimulationReport& report,
    std::string* out_json,
    bool pretty) const {
  if (out_json == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  std::ostringstream ss;
  ss << "{";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"runs\":" << report.runs << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"points_evaluated\":" << report.points_evaluated << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"best_index\":" << report.best_index << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"best_score\":" << report.best_score << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"points\":[";
  AppendNewline(&ss, pretty);
  for (size_t i = 0; i < report.points.size(); ++i) {
    const auto& point = report.points[i];
    AppendIndent(&ss, 2, pretty);
    ss << "{\"index\":" << point.index
       << ",\"min_confidence_bps\":" << point.policy.min_confidence_bps
       << ",\"max_transition_regression_edges\":"
       << point.policy.max_transition_regression_edges
       << ",\"max_unresolved_action_items\":"
       << point.policy.max_unresolved_action_items
       << ",\"pass_rate_bps\":" << point.pass_rate_bps
       << ",\"average_confidence_bps\":" << point.average_confidence_bps
       << ",\"blocked_runs\":" << point.blocked_runs
       << ",\"score\":" << point.score
       << ",\"summary\":\"" << EscapeJson(point.summary) << "\"}";
    if (i + 1 < report.points.size()) {
      ss << ",";
    }
    AppendNewline(&ss, pretty);
  }
  AppendIndent(&ss, 1, pretty);
  ss << "],";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"summary\":\"" << EscapeJson(report.summary) << "\"";
  AppendNewline(&ss, pretty);
  ss << "}";
  *out_json = ss.str();
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::BuildReplayArchiveReleaseBlockerClusters(
    const std::vector<OcrRuntimeReplayArchiveReleaseReadinessReport>& reports,
    OcrRuntimeReplayArchiveReleaseBlockerClusters* out_clusters,
    int max_clusters) const {
  if (out_clusters == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  struct ClusterState {
    int occurrences = 0;
    std::set<int> reports_covered;
    int worst_run_index = -1;
    int min_confidence = 10000;
    int confidence_total = 0;
    int confidence_count = 0;
    std::vector<std::string> sample_blockers;
  };

  auto normalize_reason = [](const std::string& text) {
    std::string out;
    out.reserve(text.size());
    for (unsigned char ch : text) {
      char lower = static_cast<char>(std::tolower(ch));
      if ((lower >= 'a' && lower <= 'z') || lower == '_') {
        out.push_back(lower);
      } else if (lower == ' ' || lower == ':' || lower == '-') {
        if (!out.empty() && out.back() != '_') {
          out.push_back('_');
        }
      }
    }
    while (!out.empty() && out.back() == '_') {
      out.pop_back();
    }
    return out.empty() ? std::string("unknown") : out;
  };

  std::unordered_map<std::string, ClusterState> states;
  for (size_t i = 0; i < reports.size(); ++i) {
    const auto& report = reports[i];
    for (const std::string& blocker : report.blockers) {
      const std::string key = normalize_reason(blocker);
      ClusterState& state = states[key];
      ++state.occurrences;
      state.reports_covered.insert(static_cast<int>(i));
      state.confidence_total += report.average_confidence_bps;
      ++state.confidence_count;
      if (report.average_confidence_bps <= state.min_confidence || state.worst_run_index < 0) {
        state.min_confidence = report.average_confidence_bps;
        state.worst_run_index = static_cast<int>(i);
      }
      if (state.sample_blockers.size() < 3) {
        state.sample_blockers.push_back(blocker);
      }
    }
  }

  std::vector<OcrRuntimeReplayArchiveReleaseBlockerCluster> clusters;
  clusters.reserve(states.size());
  for (const auto& kv : states) {
    OcrRuntimeReplayArchiveReleaseBlockerCluster cluster;
    cluster.reason_key = kv.first;
    cluster.occurrences = kv.second.occurrences;
    cluster.reports_covered = static_cast<int>(kv.second.reports_covered.size());
    cluster.worst_run_index = kv.second.worst_run_index;
    cluster.average_confidence_bps =
        (kv.second.confidence_count > 0) ? (kv.second.confidence_total / kv.second.confidence_count) : 0;
    cluster.severity_score = cluster.occurrences * 30 +
                             std::max(0, 10000 - cluster.average_confidence_bps) / 100 +
                             cluster.reports_covered * 10;
    cluster.sample_blockers = kv.second.sample_blockers;
    std::ostringstream summary;
    summary << "reason_key=" << cluster.reason_key
            << ",occurrences=" << cluster.occurrences
            << ",reports_covered=" << cluster.reports_covered
            << ",severity_score=" << cluster.severity_score;
    cluster.summary = summary.str();
    clusters.push_back(std::move(cluster));
  }

  std::sort(
      clusters.begin(),
      clusters.end(),
      [](const OcrRuntimeReplayArchiveReleaseBlockerCluster& lhs,
         const OcrRuntimeReplayArchiveReleaseBlockerCluster& rhs) {
        if (lhs.severity_score != rhs.severity_score) {
          return lhs.severity_score > rhs.severity_score;
        }
        return lhs.reason_key < rhs.reason_key;
      });

  const int limit = (max_clusters <= 0)
                        ? static_cast<int>(clusters.size())
                        : std::max(1, std::min(max_clusters, static_cast<int>(clusters.size())));
  if (static_cast<int>(clusters.size()) > limit) {
    clusters.resize(static_cast<size_t>(limit));
  }
  for (size_t i = 0; i < clusters.size(); ++i) {
    clusters[i].cluster_id = static_cast<int>(i);
  }

  OcrRuntimeReplayArchiveReleaseBlockerClusters out;
  out.reports = static_cast<int>(reports.size());
  out.clusters = std::move(clusters);
  out.clusters_selected = static_cast<int>(out.clusters.size());
  std::ostringstream summary;
  summary << "reports=" << out.reports
          << ",clusters_selected=" << out.clusters_selected;
  out.summary = summary.str();

  *out_clusters = std::move(out);
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::ExportReplayArchiveReleaseBlockerClustersJson(
    const OcrRuntimeReplayArchiveReleaseBlockerClusters& clusters,
    std::string* out_json,
    bool pretty) const {
  if (out_json == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  std::ostringstream ss;
  ss << "{";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"reports\":" << clusters.reports << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"clusters_selected\":" << clusters.clusters_selected << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"clusters\":[";
  AppendNewline(&ss, pretty);
  for (size_t i = 0; i < clusters.clusters.size(); ++i) {
    const auto& cluster = clusters.clusters[i];
    AppendIndent(&ss, 2, pretty);
    ss << "{\"cluster_id\":" << cluster.cluster_id
       << ",\"reason_key\":\"" << EscapeJson(cluster.reason_key) << "\""
       << ",\"occurrences\":" << cluster.occurrences
       << ",\"reports_covered\":" << cluster.reports_covered
       << ",\"worst_run_index\":" << cluster.worst_run_index
       << ",\"average_confidence_bps\":" << cluster.average_confidence_bps
       << ",\"severity_score\":" << cluster.severity_score
       << ",\"sample_blockers\":[";
    for (size_t j = 0; j < cluster.sample_blockers.size(); ++j) {
      ss << "\"" << EscapeJson(cluster.sample_blockers[j]) << "\"";
      if (j + 1 < cluster.sample_blockers.size()) {
        ss << ",";
      }
    }
    ss << "],\"summary\":\"" << EscapeJson(cluster.summary) << "\"}";
    if (i + 1 < clusters.clusters.size()) {
      ss << ",";
    }
    AppendNewline(&ss, pretty);
  }
  AppendIndent(&ss, 1, pretty);
  ss << "],";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"summary\":\"" << EscapeJson(clusters.summary) << "\"";
  AppendNewline(&ss, pretty);
  ss << "}";
  *out_json = ss.str();
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::BuildReplayArchiveRolloutPlan(
    const OcrRuntimeReplayArchiveReleaseReadinessReport& readiness,
    const OcrRuntimeReplayArchiveReleaseBlockerClusters& clusters,
    const OcrRuntimeReplayArchiveEvidenceCampaignReport& campaign,
    OcrRuntimeReplayArchiveRolloutPlan* out_plan,
    int max_steps) const {
  if (out_plan == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  OcrRuntimeReplayArchiveRolloutPlan plan;
  plan.ready_for_release = readiness.ready;
  std::vector<OcrRuntimeReplayArchiveRolloutStep> steps;

  if (!readiness.ready) {
    OcrRuntimeReplayArchiveRolloutStep step;
    step.title = "Resolve blockers";
    step.action = "Address top blocker clusters and re-run targeted triage";
    step.risk_level = "high";
    step.blocking = true;
    for (size_t i = 0; i < clusters.clusters.size() && i < 3; ++i) {
      step.linked_cluster_ids.push_back(clusters.clusters[i].cluster_id);
    }
    step.summary = "blocking remediation before release";
    steps.push_back(std::move(step));
  }

  {
    OcrRuntimeReplayArchiveRolloutStep step;
    step.title = "Replay campaign verification";
    step.action = "Run evidence campaign with current policy and verify pass-rate trend";
    step.risk_level = (campaign.failed_runs > 0) ? "medium" : "low";
    step.blocking = !readiness.ready;
    step.summary = "campaign pass_rate_bps=" + std::to_string(campaign.pass_rate_bps);
    steps.push_back(std::move(step));
  }

  {
    OcrRuntimeReplayArchiveRolloutStep step;
    step.title = readiness.ready ? "Publish release candidate" : "Promote candidate after remediation";
    step.action = readiness.ready ? "Ship release candidate with decision packet"
                                  : "Ship only after blockers and campaign checks clear";
    step.risk_level = readiness.ready ? "low" : "medium";
    step.blocking = !readiness.ready;
    step.summary = "readiness_ready=" + std::to_string(readiness.ready ? 1 : 0);
    steps.push_back(std::move(step));
  }

  const int limit = (max_steps <= 0)
                        ? static_cast<int>(steps.size())
                        : std::max(1, std::min(max_steps, static_cast<int>(steps.size())));
  if (static_cast<int>(steps.size()) > limit) {
    steps.resize(static_cast<size_t>(limit));
  }
  plan.steps = std::move(steps);
  for (size_t i = 0; i < plan.steps.size(); ++i) {
    plan.steps[i].order = static_cast<int>(i + 1);
    if (plan.steps[i].blocking) {
      ++plan.blocking_steps;
    }
  }
  plan.steps_selected = static_cast<int>(plan.steps.size());

  std::ostringstream summary;
  summary << "ready_for_release=" << (plan.ready_for_release ? 1 : 0)
          << ",steps_selected=" << plan.steps_selected
          << ",blocking_steps=" << plan.blocking_steps;
  plan.summary = summary.str();

  *out_plan = std::move(plan);
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::ExportReplayArchiveRolloutPlanJson(
    const OcrRuntimeReplayArchiveRolloutPlan& plan,
    std::string* out_json,
    bool pretty) const {
  if (out_json == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  std::ostringstream ss;
  ss << "{";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"ready_for_release\":" << (plan.ready_for_release ? "true" : "false") << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"steps_selected\":" << plan.steps_selected << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"blocking_steps\":" << plan.blocking_steps << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"steps\":[";
  AppendNewline(&ss, pretty);
  for (size_t i = 0; i < plan.steps.size(); ++i) {
    const auto& step = plan.steps[i];
    AppendIndent(&ss, 2, pretty);
    ss << "{\"order\":" << step.order
       << ",\"title\":\"" << EscapeJson(step.title) << "\""
       << ",\"action\":\"" << EscapeJson(step.action) << "\""
       << ",\"risk_level\":\"" << EscapeJson(step.risk_level) << "\""
       << ",\"blocking\":" << (step.blocking ? "true" : "false")
       << ",\"linked_cluster_ids\":";
    AppendIndicesJson(&ss, step.linked_cluster_ids);
    ss << ",\"summary\":\"" << EscapeJson(step.summary) << "\"}";
    if (i + 1 < plan.steps.size()) {
      ss << ",";
    }
    AppendNewline(&ss, pretty);
  }
  AppendIndent(&ss, 1, pretty);
  ss << "],";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"summary\":\"" << EscapeJson(plan.summary) << "\"";
  AppendNewline(&ss, pretty);
  ss << "}";
  *out_json = ss.str();
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::ValidateReplayArchiveReleaseDecisionPacketSignaturePolicy(
    const OcrRuntimeReplayArchiveReleaseDecisionPacket& packet,
    const OcrRuntimeReplayArchiveDecisionSignaturePolicy& policy,
    OcrRuntimeReplayArchiveDecisionSignatureValidationReport* out_report) const {
  if (out_report == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  OcrRuntimeReplayArchiveDecisionSignatureValidationReport report;
  report.policy_name = policy.policy_name.empty() ? "default_signature_policy" : policy.policy_name;
  report.blocker_count = static_cast<int>(packet.top_blockers.size());
  report.passed = true;

  if (policy.require_checksum_match) {
    OcrRuntimeReplayArchiveReleaseDecisionPacket normalized;
    const preprocess::StatusCode status = BuildReplayArchiveReleaseDecisionPacket(
        packet.release_tag,
        packet.readiness,
        packet.policy,
        packet.recommendation,
        &normalized,
        static_cast<int>(packet.top_blockers.size()));
    if (status != preprocess::StatusCode::kOk) {
      return status;
    }
    if (normalized.checksum.value != packet.checksum.value) {
      report.passed = false;
      report.violations.push_back("packet checksum mismatch against normalized packet");
    }
  }

  if (packet.readiness.pass_rate_bps < policy.min_pass_rate_bps) {
    report.passed = false;
    report.violations.push_back(
        "pass_rate_bps below policy threshold: " +
        std::to_string(packet.readiness.pass_rate_bps) +
        " < " + std::to_string(policy.min_pass_rate_bps));
  }
  if (packet.readiness.average_confidence_bps < policy.min_average_confidence_bps) {
    report.passed = false;
    report.violations.push_back(
        "average_confidence_bps below policy threshold: " +
        std::to_string(packet.readiness.average_confidence_bps) +
        " < " + std::to_string(policy.min_average_confidence_bps));
  }
  if (report.blocker_count > policy.max_allowed_blockers) {
    report.passed = false;
    report.violations.push_back(
        "top blocker count above policy threshold: " +
        std::to_string(report.blocker_count) +
        " > " + std::to_string(policy.max_allowed_blockers));
  }
  if (report.violations.empty()) {
    report.violations.push_back("signature policy check passed");
  }

  std::ostringstream summary;
  summary << "policy_name=" << report.policy_name
          << ",passed=" << (report.passed ? 1 : 0)
          << ",blocker_count=" << report.blocker_count
          << ",violations=" << report.violations.size();
  report.summary = summary.str();

  *out_report = std::move(report);
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::ExportReplayArchiveDecisionSignatureValidationReportJson(
    const OcrRuntimeReplayArchiveDecisionSignatureValidationReport& report,
    std::string* out_json,
    bool pretty) const {
  if (out_json == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  std::ostringstream ss;
  ss << "{";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"policy_name\":\"" << EscapeJson(report.policy_name) << "\",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"passed\":" << (report.passed ? "true" : "false") << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"blocker_count\":" << report.blocker_count << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"violations\":[";
  for (size_t i = 0; i < report.violations.size(); ++i) {
    ss << "\"" << EscapeJson(report.violations[i]) << "\"";
    if (i + 1 < report.violations.size()) {
      ss << ",";
    }
  }
  ss << "],";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"summary\":\"" << EscapeJson(report.summary) << "\"";
  AppendNewline(&ss, pretty);
  ss << "}";
  *out_json = ss.str();
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::BuildReplayArchiveBaselineDriftHeatmap(
    const std::vector<OcrRuntimeReplayArchiveEvidenceBaselineCompareReport>& reports,
    OcrRuntimeReplayArchiveBaselineDriftHeatmap* out_heatmap,
    int max_cells) const {
  if (out_heatmap == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  struct HeatmapAgg {
    int comparisons = 0;
    int regressions = 0;
    int improvements = 0;
    int stable = 0;
    int abs_delta_sum = 0;
    int abs_delta_count = 0;
  };

  auto classify_delta = [](int delta_bps) {
    const int abs_delta = std::abs(delta_bps);
    if (abs_delta >= 2000) {
      return std::string("extreme");
    }
    if (abs_delta >= 1000) {
      return std::string("high");
    }
    if (abs_delta >= 400) {
      return std::string("medium");
    }
    return std::string("low");
  };

  std::unordered_map<std::string, HeatmapAgg> agg_by_band;
  for (const auto& report : reports) {
    for (const auto& delta : report.deltas) {
      const std::string band = classify_delta(delta.confidence_delta_bps);
      HeatmapAgg& agg = agg_by_band[band];
      ++agg.comparisons;
      if (delta.confidence_delta_bps < -100 || delta.gate_flip) {
        ++agg.regressions;
      } else if (delta.confidence_delta_bps > 100) {
        ++agg.improvements;
      } else {
        ++agg.stable;
      }
      agg.abs_delta_sum += std::abs(delta.confidence_delta_bps);
      ++agg.abs_delta_count;
    }
  }

  std::vector<OcrRuntimeReplayArchiveBaselineDriftHeatmapCell> cells;
  cells.reserve(agg_by_band.size());
  for (const auto& kv : agg_by_band) {
    OcrRuntimeReplayArchiveBaselineDriftHeatmapCell cell;
    cell.band = kv.first;
    cell.comparisons = kv.second.comparisons;
    cell.regressions = kv.second.regressions;
    cell.improvements = kv.second.improvements;
    cell.stable = kv.second.stable;
    cell.average_abs_confidence_delta_bps =
        (kv.second.abs_delta_count > 0) ? (kv.second.abs_delta_sum / kv.second.abs_delta_count) : 0;
    std::ostringstream summary;
    summary << "band=" << cell.band
            << ",comparisons=" << cell.comparisons
            << ",regressions=" << cell.regressions
            << ",improvements=" << cell.improvements
            << ",stable=" << cell.stable
            << ",average_abs_confidence_delta_bps=" << cell.average_abs_confidence_delta_bps;
    cell.summary = summary.str();
    cells.push_back(std::move(cell));
  }

  std::sort(
      cells.begin(),
      cells.end(),
      [](const OcrRuntimeReplayArchiveBaselineDriftHeatmapCell& lhs,
         const OcrRuntimeReplayArchiveBaselineDriftHeatmapCell& rhs) {
        if (lhs.regressions != rhs.regressions) {
          return lhs.regressions > rhs.regressions;
        }
        if (lhs.average_abs_confidence_delta_bps != rhs.average_abs_confidence_delta_bps) {
          return lhs.average_abs_confidence_delta_bps > rhs.average_abs_confidence_delta_bps;
        }
        return lhs.band < rhs.band;
      });
  const int limit = (max_cells <= 0)
                        ? static_cast<int>(cells.size())
                        : std::max(1, std::min(max_cells, static_cast<int>(cells.size())));
  if (static_cast<int>(cells.size()) > limit) {
    cells.resize(static_cast<size_t>(limit));
  }

  OcrRuntimeReplayArchiveBaselineDriftHeatmap heatmap;
  heatmap.reports = static_cast<int>(reports.size());
  heatmap.cells = std::move(cells);
  heatmap.cells_selected = static_cast<int>(heatmap.cells.size());
  std::ostringstream summary;
  summary << "reports=" << heatmap.reports
          << ",cells_selected=" << heatmap.cells_selected;
  heatmap.summary = summary.str();

  *out_heatmap = std::move(heatmap);
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::ExportReplayArchiveBaselineDriftHeatmapJson(
    const OcrRuntimeReplayArchiveBaselineDriftHeatmap& heatmap,
    std::string* out_json,
    bool pretty) const {
  if (out_json == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  std::ostringstream ss;
  ss << "{";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"reports\":" << heatmap.reports << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"cells_selected\":" << heatmap.cells_selected << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"cells\":[";
  AppendNewline(&ss, pretty);
  for (size_t i = 0; i < heatmap.cells.size(); ++i) {
    const auto& cell = heatmap.cells[i];
    AppendIndent(&ss, 2, pretty);
    ss << "{\"band\":\"" << EscapeJson(cell.band) << "\""
       << ",\"comparisons\":" << cell.comparisons
       << ",\"regressions\":" << cell.regressions
       << ",\"improvements\":" << cell.improvements
       << ",\"stable\":" << cell.stable
       << ",\"average_abs_confidence_delta_bps\":" << cell.average_abs_confidence_delta_bps
       << ",\"summary\":\"" << EscapeJson(cell.summary) << "\"}";
    if (i + 1 < heatmap.cells.size()) {
      ss << ",";
    }
    AppendNewline(&ss, pretty);
  }
  AppendIndent(&ss, 1, pretty);
  ss << "],";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"summary\":\"" << EscapeJson(heatmap.summary) << "\"";
  AppendNewline(&ss, pretty);
  ss << "}";
  *out_json = ss.str();
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::BuildReplayArchiveReleaseDecisionArchive(
    const std::vector<OcrRuntimeReplayArchiveReleaseDecisionPacket>& packets,
    OcrRuntimeReplayArchiveReleaseDecisionArchive* out_archive,
    int max_entries) const {
  if (out_archive == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  OcrRuntimeReplayArchiveReleaseDecisionArchive archive;
  archive.packets = static_cast<int>(packets.size());

  std::vector<OcrRuntimeReplayArchiveReleaseDecisionArchiveEntry> entries;
  entries.reserve(packets.size());
  for (size_t i = 0; i < packets.size(); ++i) {
    const auto& packet = packets[i];
    OcrRuntimeReplayArchiveReleaseDecisionArchiveEntry entry;
    entry.index = static_cast<int>(i);
    entry.release_tag = packet.release_tag;
    entry.ready = packet.readiness.ready;
    entry.pass_rate_bps = packet.readiness.pass_rate_bps;
    entry.blocker_count = static_cast<int>(packet.top_blockers.size());
    entry.checksum_value = std::to_string(packet.checksum.value);
    if (entry.ready) {
      ++archive.ready_packets;
    } else {
      ++archive.blocked_packets;
    }
    std::ostringstream summary;
    summary << "index=" << entry.index
            << ",ready=" << (entry.ready ? 1 : 0)
            << ",pass_rate_bps=" << entry.pass_rate_bps
            << ",blocker_count=" << entry.blocker_count;
    entry.summary = summary.str();
    entries.push_back(std::move(entry));
  }

  const int limit = (max_entries <= 0)
                        ? static_cast<int>(entries.size())
                        : std::max(1, std::min(max_entries, static_cast<int>(entries.size())));
  if (static_cast<int>(entries.size()) > limit) {
    entries.erase(entries.begin(), entries.end() - limit);
  }
  archive.entries = std::move(entries);
  archive.entries_exported = static_cast<int>(archive.entries.size());

  std::ostringstream summary;
  summary << "packets=" << archive.packets
          << ",entries_exported=" << archive.entries_exported
          << ",ready_packets=" << archive.ready_packets
          << ",blocked_packets=" << archive.blocked_packets;
  archive.summary = summary.str();

  *out_archive = std::move(archive);
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::SerializeReplayArchiveReleaseDecisionArchive(
    const OcrRuntimeReplayArchiveReleaseDecisionArchive& archive,
    std::string* out_payload) const {
  if (out_payload == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  std::string payload;
  payload.reserve(4096);
  payload.append(kRuntimeReleaseDecisionArchiveHeader);
  payload.push_back('\n');
  AppendIntField(&payload, "archive.packets", archive.packets);
  AppendIntField(&payload, "archive.entries_exported", archive.entries_exported);
  AppendIntField(&payload, "archive.ready_packets", archive.ready_packets);
  AppendIntField(&payload, "archive.blocked_packets", archive.blocked_packets);
  AppendField(&payload, "archive.summary", archive.summary);
  AppendIntField(&payload, "archive.entries.count", static_cast<int>(archive.entries.size()));
  for (size_t i = 0; i < archive.entries.size(); ++i) {
    const auto& entry = archive.entries[i];
    const std::string prefix = "archive.entries." + std::to_string(i);
    AppendIntField(&payload, prefix + ".index", entry.index);
    AppendField(&payload, prefix + ".release_tag", entry.release_tag);
    AppendBoolField(&payload, prefix + ".ready", entry.ready);
    AppendIntField(&payload, prefix + ".pass_rate_bps", entry.pass_rate_bps);
    AppendIntField(&payload, prefix + ".blocker_count", entry.blocker_count);
    AppendField(&payload, prefix + ".checksum_value", entry.checksum_value);
    AppendField(&payload, prefix + ".summary", entry.summary);
  }
  *out_payload = std::move(payload);
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::DeserializeReplayArchiveReleaseDecisionArchive(
    const std::string& payload,
    OcrRuntimeReplayArchiveReleaseDecisionArchive* out_archive,
    OcrRuntimeReplayArchiveReleaseDecisionArchiveValidationReport* out_report) const {
  if (out_archive == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  std::unordered_map<std::string, std::string> fields;
  if (!ParseFieldMap(payload, kRuntimeReleaseDecisionArchiveHeader, &fields)) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  OcrRuntimeReplayArchiveReleaseDecisionArchiveValidationReport report;
  report.ok = true;
  report.message = "ok";

  OcrRuntimeReplayArchiveReleaseDecisionArchive archive;
  archive.packets = std::max(0, GetIntOrDefault(fields, "archive.packets", 0));
  archive.entries_exported = std::max(0, GetIntOrDefault(fields, "archive.entries_exported", 0));
  archive.ready_packets = std::max(0, GetIntOrDefault(fields, "archive.ready_packets", 0));
  archive.blocked_packets = std::max(0, GetIntOrDefault(fields, "archive.blocked_packets", 0));
  archive.summary = GetStringOrDefault(fields, "archive.summary");
  const int count = std::max(0, GetIntOrDefault(fields, "archive.entries.count", 0));
  archive.entries.reserve(static_cast<size_t>(count));
  for (int i = 0; i < count; ++i) {
    const std::string prefix = "archive.entries." + std::to_string(i);
    OcrRuntimeReplayArchiveReleaseDecisionArchiveEntry entry;
    entry.index = GetIntOrDefault(fields, prefix + ".index", i);
    entry.release_tag = GetStringOrDefault(fields, prefix + ".release_tag");
    entry.ready = GetBoolOrDefault(fields, prefix + ".ready", false);
    entry.pass_rate_bps = GetIntOrDefault(fields, prefix + ".pass_rate_bps", 0);
    entry.blocker_count = GetIntOrDefault(fields, prefix + ".blocker_count", 0);
    entry.checksum_value = GetStringOrDefault(fields, prefix + ".checksum_value", "0");
    entry.summary = GetStringOrDefault(fields, prefix + ".summary");
    archive.entries.push_back(std::move(entry));
  }
  if (archive.entries_exported != static_cast<int>(archive.entries.size())) {
    archive.entries_exported = static_cast<int>(archive.entries.size());
    ++report.fixed_fields;
  }
  if (report.fixed_fields > 0) {
    report.message = "normalized";
  }
  *out_archive = std::move(archive);
  if (out_report != nullptr) {
    *out_report = report;
  }
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::SaveReplayArchiveReleaseDecisionArchiveToFile(
    const OcrRuntimeReplayArchiveReleaseDecisionArchive& archive,
    const std::string& path) const {
  if (path.empty()) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  std::string payload;
  const preprocess::StatusCode status = SerializeReplayArchiveReleaseDecisionArchive(archive, &payload);
  if (status != preprocess::StatusCode::kOk) {
    return status;
  }
  std::ofstream out(path, std::ios::binary | std::ios::trunc);
  if (!out.good()) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  out.write(payload.data(), static_cast<std::streamsize>(payload.size()));
  if (!out.good()) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::LoadReplayArchiveReleaseDecisionArchiveFromFile(
    const std::string& path,
    OcrRuntimeReplayArchiveReleaseDecisionArchive* out_archive,
    OcrRuntimeReplayArchiveReleaseDecisionArchiveValidationReport* out_report) const {
  if (path.empty() || out_archive == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  std::ifstream in(path, std::ios::binary);
  if (!in.good()) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  std::ostringstream ss;
  ss << in.rdbuf();
  if (!in.good() && !in.eof()) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  return DeserializeReplayArchiveReleaseDecisionArchive(ss.str(), out_archive, out_report);
}

preprocess::StatusCode OcrRuntime::BuildReplayArchiveReleaseDecisionArchiveCompareReport(
    const OcrRuntimeReplayArchiveReleaseDecisionArchive& baseline,
    const OcrRuntimeReplayArchiveReleaseDecisionArchive& current,
    OcrRuntimeReplayArchiveReleaseDecisionArchiveCompareReport* out_report) const {
  if (out_report == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  std::unordered_map<std::string, OcrRuntimeReplayArchiveReleaseDecisionArchiveEntry> base_by_tag;
  std::unordered_map<std::string, OcrRuntimeReplayArchiveReleaseDecisionArchiveEntry> curr_by_tag;
  for (const auto& entry : baseline.entries) {
    base_by_tag[entry.release_tag] = entry;
  }
  for (const auto& entry : current.entries) {
    curr_by_tag[entry.release_tag] = entry;
  }

  OcrRuntimeReplayArchiveReleaseDecisionArchiveCompareReport report;
  report.baseline_entries = static_cast<int>(baseline.entries.size());
  report.current_entries = static_cast<int>(current.entries.size());
  for (const auto& kv : base_by_tag) {
    const auto it = curr_by_tag.find(kv.first);
    if (it == curr_by_tag.end()) {
      ++report.removed_releases;
      continue;
    }
    ++report.matched_releases;
    if (kv.second.ready != it->second.ready) {
      ++report.readiness_flips;
    }
    report.blocker_delta_total += (it->second.blocker_count - kv.second.blocker_count);
  }
  for (const auto& kv : curr_by_tag) {
    if (base_by_tag.find(kv.first) == base_by_tag.end()) {
      ++report.added_releases;
    }
  }
  std::ostringstream summary;
  summary << "baseline_entries=" << report.baseline_entries
          << ",current_entries=" << report.current_entries
          << ",matched_releases=" << report.matched_releases
          << ",added_releases=" << report.added_releases
          << ",removed_releases=" << report.removed_releases
          << ",readiness_flips=" << report.readiness_flips
          << ",blocker_delta_total=" << report.blocker_delta_total;
  report.summary = summary.str();

  *out_report = std::move(report);
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::ExportReplayArchiveReleaseDecisionArchiveCompareReportJson(
    const OcrRuntimeReplayArchiveReleaseDecisionArchiveCompareReport& report,
    std::string* out_json,
    bool pretty) const {
  if (out_json == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  std::ostringstream ss;
  ss << "{";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"baseline_entries\":" << report.baseline_entries << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"current_entries\":" << report.current_entries << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"matched_releases\":" << report.matched_releases << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"added_releases\":" << report.added_releases << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"removed_releases\":" << report.removed_releases << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"readiness_flips\":" << report.readiness_flips << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"blocker_delta_total\":" << report.blocker_delta_total << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"summary\":\"" << EscapeJson(report.summary) << "\"";
  AppendNewline(&ss, pretty);
  ss << "}";
  *out_json = ss.str();
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::BuildReplayArchivePolicyGuardrail(
    const OcrRuntimeReplayArchivePolicySimulationReport& simulation,
    OcrRuntimeReplayArchivePolicyGuardrail* out_guardrail) const {
  if (out_guardrail == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  OcrRuntimeReplayArchivePolicyGuardrail guardrail;
  if (!simulation.points.empty()) {
    const auto& best = simulation.points[0];
    guardrail.min_pass_rate_bps = std::max(5000, best.pass_rate_bps - 300);
    guardrail.max_blocked_runs = std::max(0, best.blocked_runs + 1);
    guardrail.min_policy_score = std::max(0, best.score - 120);
  }
  std::ostringstream summary;
  summary << "min_pass_rate_bps=" << guardrail.min_pass_rate_bps
          << ",max_blocked_runs=" << guardrail.max_blocked_runs
          << ",min_policy_score=" << guardrail.min_policy_score;
  guardrail.summary = summary.str();
  *out_guardrail = std::move(guardrail);
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::EvaluateReplayArchivePolicyGuardrail(
    const OcrRuntimeReplayArchivePolicySimulationReport& simulation,
    const OcrRuntimeReplayArchivePolicyGuardrail& guardrail,
    OcrRuntimeReplayArchivePolicyGuardrailEvaluation* out_evaluation) const {
  if (out_evaluation == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  OcrRuntimeReplayArchivePolicyGuardrailEvaluation evaluation;
  if (!simulation.points.empty()) {
    evaluation.best_score = simulation.points[0].score;
    evaluation.best_pass_rate_bps = simulation.points[0].pass_rate_bps;
    evaluation.best_blocked_runs = simulation.points[0].blocked_runs;
  }
  evaluation.passed = true;
  if (evaluation.best_pass_rate_bps < guardrail.min_pass_rate_bps) {
    evaluation.passed = false;
    evaluation.violations.push_back(
        "best pass rate below guardrail: " + std::to_string(evaluation.best_pass_rate_bps) +
        " < " + std::to_string(guardrail.min_pass_rate_bps));
  }
  if (evaluation.best_blocked_runs > guardrail.max_blocked_runs) {
    evaluation.passed = false;
    evaluation.violations.push_back(
        "best blocked runs above guardrail: " + std::to_string(evaluation.best_blocked_runs) +
        " > " + std::to_string(guardrail.max_blocked_runs));
  }
  if (evaluation.best_score < guardrail.min_policy_score) {
    evaluation.passed = false;
    evaluation.violations.push_back(
        "best policy score below guardrail: " + std::to_string(evaluation.best_score) +
        " < " + std::to_string(guardrail.min_policy_score));
  }
  if (evaluation.violations.empty()) {
    evaluation.violations.push_back("guardrail check passed");
  }
  std::ostringstream summary;
  summary << "passed=" << (evaluation.passed ? 1 : 0)
          << ",best_score=" << evaluation.best_score
          << ",best_pass_rate_bps=" << evaluation.best_pass_rate_bps
          << ",best_blocked_runs=" << evaluation.best_blocked_runs
          << ",violations=" << evaluation.violations.size();
  evaluation.summary = summary.str();
  *out_evaluation = std::move(evaluation);
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::ExportReplayArchivePolicyGuardrailEvaluationJson(
    const OcrRuntimeReplayArchivePolicyGuardrailEvaluation& evaluation,
    std::string* out_json,
    bool pretty) const {
  if (out_json == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  std::ostringstream ss;
  ss << "{";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"passed\":" << (evaluation.passed ? "true" : "false") << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"best_score\":" << evaluation.best_score << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"best_pass_rate_bps\":" << evaluation.best_pass_rate_bps << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"best_blocked_runs\":" << evaluation.best_blocked_runs << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"violations\":[";
  for (size_t i = 0; i < evaluation.violations.size(); ++i) {
    ss << "\"" << EscapeJson(evaluation.violations[i]) << "\"";
    if (i + 1 < evaluation.violations.size()) {
      ss << ",";
    }
  }
  ss << "],";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"summary\":\"" << EscapeJson(evaluation.summary) << "\"";
  AppendNewline(&ss, pretty);
  ss << "}";
  *out_json = ss.str();
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::BuildReplayArchiveRemediationCatalog(
    const OcrRuntimeReplayArchiveReleaseBlockerClusters& clusters,
    const OcrRuntimeReplayArchiveRolloutPlan& plan,
    OcrRuntimeReplayArchiveRemediationCatalog* out_catalog,
    int max_actions) const {
  if (out_catalog == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  OcrRuntimeReplayArchiveRemediationCatalog catalog;
  catalog.clusters_considered = static_cast<int>(clusters.clusters.size());
  std::vector<OcrRuntimeReplayArchiveRemediationAction> actions;
  actions.reserve(clusters.clusters.size());
  for (size_t i = 0; i < clusters.clusters.size(); ++i) {
    const auto& cluster = clusters.clusters[i];
    OcrRuntimeReplayArchiveRemediationAction action;
    action.action_id = static_cast<int>(i);
    action.cluster_id = cluster.cluster_id;
    action.reason_key = cluster.reason_key;
    action.owner = (i % 2 == 0) ? "ocr_runtime" : "ocr_pipeline";
    action.priority = (cluster.severity_score >= 80) ? "high" : ((cluster.severity_score >= 50) ? "medium" : "low");
    action.blocking = !plan.ready_for_release && action.priority != "low";
    action.action = "Investigate and remediate blocker cluster: " + cluster.reason_key;
    std::ostringstream summary;
    summary << "action_id=" << action.action_id
            << ",cluster_id=" << action.cluster_id
            << ",priority=" << action.priority
            << ",blocking=" << (action.blocking ? 1 : 0);
    action.summary = summary.str();
    actions.push_back(std::move(action));
  }
  const int limit = (max_actions <= 0)
                        ? static_cast<int>(actions.size())
                        : std::max(1, std::min(max_actions, static_cast<int>(actions.size())));
  if (static_cast<int>(actions.size()) > limit) {
    actions.resize(static_cast<size_t>(limit));
  }
  catalog.actions = std::move(actions);
  catalog.actions_selected = static_cast<int>(catalog.actions.size());
  std::ostringstream summary;
  summary << "clusters_considered=" << catalog.clusters_considered
          << ",actions_selected=" << catalog.actions_selected;
  catalog.summary = summary.str();
  *out_catalog = std::move(catalog);
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::ExportReplayArchiveRemediationCatalogJson(
    const OcrRuntimeReplayArchiveRemediationCatalog& catalog,
    std::string* out_json,
    bool pretty) const {
  if (out_json == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  std::ostringstream ss;
  ss << "{";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"clusters_considered\":" << catalog.clusters_considered << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"actions_selected\":" << catalog.actions_selected << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"actions\":[";
  AppendNewline(&ss, pretty);
  for (size_t i = 0; i < catalog.actions.size(); ++i) {
    const auto& action = catalog.actions[i];
    AppendIndent(&ss, 2, pretty);
    ss << "{\"action_id\":" << action.action_id
       << ",\"cluster_id\":" << action.cluster_id
       << ",\"reason_key\":\"" << EscapeJson(action.reason_key) << "\""
       << ",\"owner\":\"" << EscapeJson(action.owner) << "\""
       << ",\"action\":\"" << EscapeJson(action.action) << "\""
       << ",\"priority\":\"" << EscapeJson(action.priority) << "\""
       << ",\"blocking\":" << (action.blocking ? "true" : "false")
       << ",\"summary\":\"" << EscapeJson(action.summary) << "\"}";
    if (i + 1 < catalog.actions.size()) {
      ss << ",";
    }
    AppendNewline(&ss, pretty);
  }
  AppendIndent(&ss, 1, pretty);
  ss << "],";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"summary\":\"" << EscapeJson(catalog.summary) << "\"";
  AppendNewline(&ss, pretty);
  ss << "}";
  *out_json = ss.str();
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::BuildReplayArchiveRolloutExecutionTrace(
    const OcrRuntimeReplayArchiveRolloutPlan& plan,
    const std::vector<std::string>& step_statuses,
    const std::vector<int>* elapsed_ms,
    const std::vector<std::string>* notes,
    OcrRuntimeReplayArchiveRolloutExecutionTrace* out_trace) const {
  if (out_trace == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  auto normalize_status = [](const std::string& raw) {
    const std::string value = LowerAscii(raw);
    if (value == "done" || value == "completed" || value == "ok") {
      return std::string("completed");
    }
    if (value == "blocked" || value == "failed" || value == "error") {
      return std::string("blocked");
    }
    if (value == "skipped" || value == "skip") {
      return std::string("skipped");
    }
    return std::string("pending");
  };

  OcrRuntimeReplayArchiveRolloutExecutionTrace trace;
  trace.steps_total = static_cast<int>(plan.steps.size());
  trace.records.reserve(plan.steps.size());
  for (size_t i = 0; i < plan.steps.size(); ++i) {
    const auto& step = plan.steps[i];
    OcrRuntimeReplayArchiveRolloutExecutionStepRecord record;
    record.order = step.order;
    record.title = step.title;
    record.status = normalize_status((i < step_statuses.size()) ? step_statuses[i] : "pending");
    record.elapsed_ms = (elapsed_ms != nullptr && i < elapsed_ms->size()) ? std::max(0, (*elapsed_ms)[i]) : 0;
    record.note = (notes != nullptr && i < notes->size()) ? (*notes)[i] : std::string();
    if (record.status == "completed") {
      ++trace.steps_completed;
    } else if (record.status == "blocked") {
      ++trace.steps_blocked;
    } else if (record.status == "skipped") {
      ++trace.steps_skipped;
    }
    std::ostringstream summary;
    summary << "order=" << record.order
            << ",status=" << record.status
            << ",elapsed_ms=" << record.elapsed_ms;
    record.summary = summary.str();
    trace.records.push_back(std::move(record));
  }

  std::ostringstream summary;
  summary << "steps_total=" << trace.steps_total
          << ",steps_completed=" << trace.steps_completed
          << ",steps_blocked=" << trace.steps_blocked
          << ",steps_skipped=" << trace.steps_skipped;
  trace.summary = summary.str();

  *out_trace = std::move(trace);
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::SerializeReplayArchiveRolloutExecutionTrace(
    const OcrRuntimeReplayArchiveRolloutExecutionTrace& trace,
    std::string* out_payload) const {
  if (out_payload == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  std::string payload;
  payload.reserve(4096);
  payload.append(kRuntimeRolloutExecutionTraceHeader);
  payload.push_back('\n');
  AppendIntField(&payload, "trace.steps_total", trace.steps_total);
  AppendIntField(&payload, "trace.steps_completed", trace.steps_completed);
  AppendIntField(&payload, "trace.steps_blocked", trace.steps_blocked);
  AppendIntField(&payload, "trace.steps_skipped", trace.steps_skipped);
  AppendField(&payload, "trace.summary", trace.summary);
  AppendIntField(&payload, "trace.records.count", static_cast<int>(trace.records.size()));
  for (size_t i = 0; i < trace.records.size(); ++i) {
    const auto& record = trace.records[i];
    const std::string prefix = "trace.records." + std::to_string(i);
    AppendIntField(&payload, prefix + ".order", record.order);
    AppendField(&payload, prefix + ".title", record.title);
    AppendField(&payload, prefix + ".status", record.status);
    AppendIntField(&payload, prefix + ".elapsed_ms", record.elapsed_ms);
    AppendField(&payload, prefix + ".note", record.note);
    AppendField(&payload, prefix + ".summary", record.summary);
  }
  *out_payload = std::move(payload);
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::DeserializeReplayArchiveRolloutExecutionTrace(
    const std::string& payload,
    OcrRuntimeReplayArchiveRolloutExecutionTrace* out_trace,
    OcrRuntimeReplayArchiveRolloutExecutionTraceValidationReport* out_report) const {
  if (out_trace == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  std::unordered_map<std::string, std::string> fields;
  if (!ParseFieldMap(payload, kRuntimeRolloutExecutionTraceHeader, &fields)) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  OcrRuntimeReplayArchiveRolloutExecutionTraceValidationReport report;
  report.ok = true;
  report.message = "ok";

  OcrRuntimeReplayArchiveRolloutExecutionTrace trace;
  trace.steps_total = std::max(0, GetIntOrDefault(fields, "trace.steps_total", 0));
  trace.steps_completed = std::max(0, GetIntOrDefault(fields, "trace.steps_completed", 0));
  trace.steps_blocked = std::max(0, GetIntOrDefault(fields, "trace.steps_blocked", 0));
  trace.steps_skipped = std::max(0, GetIntOrDefault(fields, "trace.steps_skipped", 0));
  trace.summary = GetStringOrDefault(fields, "trace.summary");
  const int count = std::max(0, GetIntOrDefault(fields, "trace.records.count", 0));
  trace.records.reserve(static_cast<size_t>(count));
  for (int i = 0; i < count; ++i) {
    const std::string prefix = "trace.records." + std::to_string(i);
    OcrRuntimeReplayArchiveRolloutExecutionStepRecord record;
    record.order = GetIntOrDefault(fields, prefix + ".order", i + 1);
    record.title = GetStringOrDefault(fields, prefix + ".title");
    record.status = GetStringOrDefault(fields, prefix + ".status", "pending");
    record.elapsed_ms = std::max(0, GetIntOrDefault(fields, prefix + ".elapsed_ms", 0));
    record.note = GetStringOrDefault(fields, prefix + ".note");
    record.summary = GetStringOrDefault(fields, prefix + ".summary");
    trace.records.push_back(std::move(record));
  }
  if (trace.steps_total != static_cast<int>(trace.records.size())) {
    trace.steps_total = static_cast<int>(trace.records.size());
    ++report.fixed_fields;
  }
  if (report.fixed_fields > 0) {
    report.message = "normalized";
  }

  *out_trace = std::move(trace);
  if (out_report != nullptr) {
    *out_report = report;
  }
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::SaveReplayArchiveRolloutExecutionTraceToFile(
    const OcrRuntimeReplayArchiveRolloutExecutionTrace& trace,
    const std::string& path) const {
  if (path.empty()) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  std::string payload;
  const preprocess::StatusCode status = SerializeReplayArchiveRolloutExecutionTrace(trace, &payload);
  if (status != preprocess::StatusCode::kOk) {
    return status;
  }
  std::ofstream out(path, std::ios::binary | std::ios::trunc);
  if (!out.good()) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  out.write(payload.data(), static_cast<std::streamsize>(payload.size()));
  if (!out.good()) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::LoadReplayArchiveRolloutExecutionTraceFromFile(
    const std::string& path,
    OcrRuntimeReplayArchiveRolloutExecutionTrace* out_trace,
    OcrRuntimeReplayArchiveRolloutExecutionTraceValidationReport* out_report) const {
  if (path.empty() || out_trace == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  std::ifstream in(path, std::ios::binary);
  if (!in.good()) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  std::ostringstream ss;
  ss << in.rdbuf();
  if (!in.good() && !in.eof()) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  return DeserializeReplayArchiveRolloutExecutionTrace(ss.str(), out_trace, out_report);
}

preprocess::StatusCode OcrRuntime::ExportReplayArchiveRolloutExecutionTraceJson(
    const OcrRuntimeReplayArchiveRolloutExecutionTrace& trace,
    std::string* out_json,
    bool pretty) const {
  if (out_json == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  std::ostringstream ss;
  ss << "{";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"steps_total\":" << trace.steps_total << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"steps_completed\":" << trace.steps_completed << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"steps_blocked\":" << trace.steps_blocked << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"steps_skipped\":" << trace.steps_skipped << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"records\":[";
  AppendNewline(&ss, pretty);
  for (size_t i = 0; i < trace.records.size(); ++i) {
    const auto& record = trace.records[i];
    AppendIndent(&ss, 2, pretty);
    ss << "{\"order\":" << record.order
       << ",\"title\":\"" << EscapeJson(record.title) << "\""
       << ",\"status\":\"" << EscapeJson(record.status) << "\""
       << ",\"elapsed_ms\":" << record.elapsed_ms
       << ",\"note\":\"" << EscapeJson(record.note) << "\""
       << ",\"summary\":\"" << EscapeJson(record.summary) << "\"}";
    if (i + 1 < trace.records.size()) {
      ss << ",";
    }
    AppendNewline(&ss, pretty);
  }
  AppendIndent(&ss, 1, pretty);
  ss << "],";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"summary\":\"" << EscapeJson(trace.summary) << "\"";
  AppendNewline(&ss, pretty);
  ss << "}";
  *out_json = ss.str();
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::BuildReplayArchiveGovernanceDashboardSummary(
    const OcrRuntimeReplayArchiveReleaseDecisionPacket& packet,
    const OcrRuntimeReplayArchivePolicySimulationReport& simulation,
    const OcrRuntimeReplayArchiveRolloutExecutionTrace& trace,
    OcrRuntimeReplayArchiveGovernanceDashboardSummary* out_summary) const {
  if (out_summary == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  OcrRuntimeReplayArchiveGovernanceDashboardSummary summary;
  summary.release_ready = packet.readiness.ready;
  summary.pass_rate_bps = packet.readiness.pass_rate_bps;
  summary.average_confidence_bps = packet.readiness.average_confidence_bps;
  summary.blocker_count = static_cast<int>(packet.top_blockers.size());
  summary.rollout_completed_steps = trace.steps_completed;
  if (!simulation.points.empty()) {
    summary.policy_score = simulation.points[0].score;
  }
  summary.risk_score =
      std::max(0, 1000 - summary.pass_rate_bps / 10) +
      summary.blocker_count * 60 +
      trace.steps_blocked * 80 +
      std::max(0, 7000 - summary.average_confidence_bps) / 20;
  if (!summary.release_ready) {
    summary.alerts.push_back("release readiness is false");
  }
  if (summary.blocker_count > 0) {
    summary.alerts.push_back("top blockers present: " + std::to_string(summary.blocker_count));
  }
  if (trace.steps_blocked > 0) {
    summary.alerts.push_back("rollout has blocked steps: " + std::to_string(trace.steps_blocked));
  }
  if (summary.alerts.empty()) {
    summary.alerts.push_back("governance dashboard green");
  }
  std::ostringstream text;
  text << "release_ready=" << (summary.release_ready ? 1 : 0)
       << ",risk_score=" << summary.risk_score
       << ",pass_rate_bps=" << summary.pass_rate_bps
       << ",average_confidence_bps=" << summary.average_confidence_bps
       << ",blocker_count=" << summary.blocker_count
       << ",policy_score=" << summary.policy_score
       << ",rollout_completed_steps=" << summary.rollout_completed_steps
       << ",alerts=" << summary.alerts.size();
  summary.summary = text.str();
  *out_summary = std::move(summary);
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::ExportReplayArchiveGovernanceDashboardSummaryJson(
    const OcrRuntimeReplayArchiveGovernanceDashboardSummary& summary,
    std::string* out_json,
    bool pretty) const {
  if (out_json == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  std::ostringstream ss;
  ss << "{";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"release_ready\":" << (summary.release_ready ? "true" : "false") << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"risk_score\":" << summary.risk_score << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"pass_rate_bps\":" << summary.pass_rate_bps << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"average_confidence_bps\":" << summary.average_confidence_bps << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"blocker_count\":" << summary.blocker_count << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"policy_score\":" << summary.policy_score << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"rollout_completed_steps\":" << summary.rollout_completed_steps << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"alerts\":[";
  for (size_t i = 0; i < summary.alerts.size(); ++i) {
    ss << "\"" << EscapeJson(summary.alerts[i]) << "\"";
    if (i + 1 < summary.alerts.size()) {
      ss << ",";
    }
  }
  ss << "],";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"summary\":\"" << EscapeJson(summary.summary) << "\"";
  AppendNewline(&ss, pretty);
  ss << "}";
  *out_json = ss.str();
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::BuildReplayArchiveRemediationAssignmentPlan(
    const OcrRuntimeReplayArchiveRemediationCatalog& catalog,
    OcrRuntimeReplayArchiveRemediationAssignmentPlan* out_plan,
    int max_assignments) const {
  if (out_plan == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  OcrRuntimeReplayArchiveRemediationAssignmentPlan plan;
  plan.actions_considered = static_cast<int>(catalog.actions.size());

  std::vector<OcrRuntimeReplayArchiveRemediationAssignment> assignments;
  assignments.reserve(catalog.actions.size());
  for (size_t i = 0; i < catalog.actions.size(); ++i) {
    const auto& action = catalog.actions[i];
    OcrRuntimeReplayArchiveRemediationAssignment assignment;
    assignment.assignment_id = static_cast<int>(i);
    assignment.action_id = action.action_id;
    assignment.owner = action.owner.empty() ? "ocr_runtime" : action.owner;
    assignment.blocking = action.blocking;
    if (action.priority == "high") {
      assignment.sla_hours = action.blocking ? 12 : 24;
      assignment.escalation_level = action.blocking ? "critical" : "high";
    } else if (action.priority == "medium") {
      assignment.sla_hours = action.blocking ? 36 : 72;
      assignment.escalation_level = action.blocking ? "high" : "medium";
    } else {
      assignment.sla_hours = action.blocking ? 96 : 168;
      assignment.escalation_level = action.blocking ? "medium" : "low";
    }
    if (assignment.blocking) {
      ++plan.blocking_assignments;
    }
    std::ostringstream summary;
    summary << "assignment_id=" << assignment.assignment_id
            << ",action_id=" << assignment.action_id
            << ",owner=" << assignment.owner
            << ",sla_hours=" << assignment.sla_hours
            << ",escalation_level=" << assignment.escalation_level
            << ",blocking=" << (assignment.blocking ? 1 : 0);
    assignment.summary = summary.str();
    assignments.push_back(std::move(assignment));
  }

  const int limit = (max_assignments <= 0)
                        ? static_cast<int>(assignments.size())
                        : std::max(1, std::min(max_assignments, static_cast<int>(assignments.size())));
  if (static_cast<int>(assignments.size()) > limit) {
    assignments.resize(static_cast<size_t>(limit));
  }
  plan.assignments = std::move(assignments);
  plan.assignments_selected = static_cast<int>(plan.assignments.size());

  std::ostringstream summary;
  summary << "actions_considered=" << plan.actions_considered
          << ",assignments_selected=" << plan.assignments_selected
          << ",blocking_assignments=" << plan.blocking_assignments;
  plan.summary = summary.str();

  *out_plan = std::move(plan);
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::ExportReplayArchiveRemediationAssignmentPlanJson(
    const OcrRuntimeReplayArchiveRemediationAssignmentPlan& plan,
    std::string* out_json,
    bool pretty) const {
  if (out_json == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  std::ostringstream ss;
  ss << "{";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"actions_considered\":" << plan.actions_considered << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"assignments_selected\":" << plan.assignments_selected << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"blocking_assignments\":" << plan.blocking_assignments << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"assignments\":[";
  AppendNewline(&ss, pretty);
  for (size_t i = 0; i < plan.assignments.size(); ++i) {
    const auto& assignment = plan.assignments[i];
    AppendIndent(&ss, 2, pretty);
    ss << "{\"assignment_id\":" << assignment.assignment_id
       << ",\"action_id\":" << assignment.action_id
       << ",\"owner\":\"" << EscapeJson(assignment.owner) << "\""
       << ",\"sla_hours\":" << assignment.sla_hours
       << ",\"escalation_level\":\"" << EscapeJson(assignment.escalation_level) << "\""
       << ",\"blocking\":" << (assignment.blocking ? "true" : "false")
       << ",\"summary\":\"" << EscapeJson(assignment.summary) << "\"}";
    if (i + 1 < plan.assignments.size()) {
      ss << ",";
    }
    AppendNewline(&ss, pretty);
  }
  AppendIndent(&ss, 1, pretty);
  ss << "],";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"summary\":\"" << EscapeJson(plan.summary) << "\"";
  AppendNewline(&ss, pretty);
  ss << "}";
  *out_json = ss.str();
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::BuildReplayArchiveGovernanceTrendLedger(
    const std::vector<OcrRuntimeReplayArchiveGovernanceDashboardSummary>& snapshots,
    const std::vector<std::string>* labels,
    OcrRuntimeReplayArchiveGovernanceTrendLedger* out_ledger,
    int max_points) const {
  if (out_ledger == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  OcrRuntimeReplayArchiveGovernanceTrendLedger ledger;
  ledger.snapshots = static_cast<int>(snapshots.size());

  std::vector<OcrRuntimeReplayArchiveGovernanceTrendPoint> points;
  points.reserve(snapshots.size());
  for (size_t i = 0; i < snapshots.size(); ++i) {
    const auto& snap = snapshots[i];
    OcrRuntimeReplayArchiveGovernanceTrendPoint point;
    point.index = static_cast<int>(i);
    point.label = (labels != nullptr && i < labels->size() && !(*labels)[i].empty())
                      ? (*labels)[i]
                      : ("snapshot_" + std::to_string(i));
    point.release_ready = snap.release_ready;
    point.risk_score = snap.risk_score;
    point.blocker_count = snap.blocker_count;
    point.policy_score = snap.policy_score;
    if (point.release_ready) {
      ++ledger.ready_points;
    } else {
      ++ledger.blocked_points;
    }
    if (points.empty()) {
      ledger.risk_floor = point.risk_score;
      ledger.risk_ceiling = point.risk_score;
    } else {
      ledger.risk_floor = std::min(ledger.risk_floor, point.risk_score);
      ledger.risk_ceiling = std::max(ledger.risk_ceiling, point.risk_score);
    }
    std::ostringstream summary;
    summary << "index=" << point.index
            << ",label=" << point.label
            << ",release_ready=" << (point.release_ready ? 1 : 0)
            << ",risk_score=" << point.risk_score
            << ",blocker_count=" << point.blocker_count
            << ",policy_score=" << point.policy_score;
    point.summary = summary.str();
    points.push_back(std::move(point));
  }
  if (points.empty()) {
    ledger.risk_floor = 0;
    ledger.risk_ceiling = 0;
  }

  const int limit = (max_points <= 0)
                        ? static_cast<int>(points.size())
                        : std::max(1, std::min(max_points, static_cast<int>(points.size())));
  if (static_cast<int>(points.size()) > limit) {
    points.erase(points.begin(), points.end() - limit);
  }
  ledger.points = std::move(points);
  ledger.points_exported = static_cast<int>(ledger.points.size());

  std::ostringstream summary;
  summary << "snapshots=" << ledger.snapshots
          << ",points_exported=" << ledger.points_exported
          << ",ready_points=" << ledger.ready_points
          << ",blocked_points=" << ledger.blocked_points
          << ",risk_floor=" << ledger.risk_floor
          << ",risk_ceiling=" << ledger.risk_ceiling;
  ledger.summary = summary.str();

  *out_ledger = std::move(ledger);
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::ExportReplayArchiveGovernanceTrendLedgerJson(
    const OcrRuntimeReplayArchiveGovernanceTrendLedger& ledger,
    std::string* out_json,
    bool pretty) const {
  if (out_json == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  std::ostringstream ss;
  ss << "{";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"snapshots\":" << ledger.snapshots << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"points_exported\":" << ledger.points_exported << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"ready_points\":" << ledger.ready_points << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"blocked_points\":" << ledger.blocked_points << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"risk_floor\":" << ledger.risk_floor << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"risk_ceiling\":" << ledger.risk_ceiling << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"points\":[";
  AppendNewline(&ss, pretty);
  for (size_t i = 0; i < ledger.points.size(); ++i) {
    const auto& point = ledger.points[i];
    AppendIndent(&ss, 2, pretty);
    ss << "{\"index\":" << point.index
       << ",\"label\":\"" << EscapeJson(point.label) << "\""
       << ",\"release_ready\":" << (point.release_ready ? "true" : "false")
       << ",\"risk_score\":" << point.risk_score
       << ",\"blocker_count\":" << point.blocker_count
       << ",\"policy_score\":" << point.policy_score
       << ",\"summary\":\"" << EscapeJson(point.summary) << "\"}";
    if (i + 1 < ledger.points.size()) {
      ss << ",";
    }
    AppendNewline(&ss, pretty);
  }
  AppendIndent(&ss, 1, pretty);
  ss << "],";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"summary\":\"" << EscapeJson(ledger.summary) << "\"";
  AppendNewline(&ss, pretty);
  ss << "}";
  *out_json = ss.str();
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::SerializeReplayArchiveGovernanceTrendLedger(
    const OcrRuntimeReplayArchiveGovernanceTrendLedger& ledger,
    std::string* out_payload) const {
  if (out_payload == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  std::string payload;
  payload.reserve(4096);
  payload.append(kRuntimeGovernanceTrendLedgerHeader);
  payload.push_back('\n');
  AppendIntField(&payload, "ledger.snapshots", ledger.snapshots);
  AppendIntField(&payload, "ledger.points_exported", ledger.points_exported);
  AppendIntField(&payload, "ledger.ready_points", ledger.ready_points);
  AppendIntField(&payload, "ledger.blocked_points", ledger.blocked_points);
  AppendIntField(&payload, "ledger.risk_floor", ledger.risk_floor);
  AppendIntField(&payload, "ledger.risk_ceiling", ledger.risk_ceiling);
  AppendField(&payload, "ledger.summary", ledger.summary);
  AppendIntField(&payload, "ledger.points.count", static_cast<int>(ledger.points.size()));
  for (size_t i = 0; i < ledger.points.size(); ++i) {
    const auto& point = ledger.points[i];
    const std::string prefix = "ledger.points." + std::to_string(i);
    AppendIntField(&payload, prefix + ".index", point.index);
    AppendField(&payload, prefix + ".label", point.label);
    AppendBoolField(&payload, prefix + ".release_ready", point.release_ready);
    AppendIntField(&payload, prefix + ".risk_score", point.risk_score);
    AppendIntField(&payload, prefix + ".blocker_count", point.blocker_count);
    AppendIntField(&payload, prefix + ".policy_score", point.policy_score);
    AppendField(&payload, prefix + ".summary", point.summary);
  }
  *out_payload = std::move(payload);
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::DeserializeReplayArchiveGovernanceTrendLedger(
    const std::string& payload,
    OcrRuntimeReplayArchiveGovernanceTrendLedger* out_ledger,
    OcrRuntimeReplayArchiveGovernanceTrendLedgerValidationReport* out_report) const {
  if (out_ledger == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  std::unordered_map<std::string, std::string> fields;
  if (!ParseFieldMap(payload, kRuntimeGovernanceTrendLedgerHeader, &fields)) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  OcrRuntimeReplayArchiveGovernanceTrendLedgerValidationReport report;
  report.ok = true;
  report.message = "ok";

  OcrRuntimeReplayArchiveGovernanceTrendLedger ledger;
  ledger.snapshots = std::max(0, GetIntOrDefault(fields, "ledger.snapshots", 0));
  ledger.points_exported = std::max(0, GetIntOrDefault(fields, "ledger.points_exported", 0));
  ledger.ready_points = std::max(0, GetIntOrDefault(fields, "ledger.ready_points", 0));
  ledger.blocked_points = std::max(0, GetIntOrDefault(fields, "ledger.blocked_points", 0));
  ledger.risk_floor = GetIntOrDefault(fields, "ledger.risk_floor", 0);
  ledger.risk_ceiling = GetIntOrDefault(fields, "ledger.risk_ceiling", 0);
  ledger.summary = GetStringOrDefault(fields, "ledger.summary");
  const int count = std::max(0, GetIntOrDefault(fields, "ledger.points.count", 0));
  ledger.points.reserve(static_cast<size_t>(count));
  for (int i = 0; i < count; ++i) {
    const std::string prefix = "ledger.points." + std::to_string(i);
    OcrRuntimeReplayArchiveGovernanceTrendPoint point;
    point.index = GetIntOrDefault(fields, prefix + ".index", i);
    point.label = GetStringOrDefault(fields, prefix + ".label", "snapshot_" + std::to_string(i));
    point.release_ready = GetBoolOrDefault(fields, prefix + ".release_ready", false);
    point.risk_score = GetIntOrDefault(fields, prefix + ".risk_score", 0);
    point.blocker_count = GetIntOrDefault(fields, prefix + ".blocker_count", 0);
    point.policy_score = GetIntOrDefault(fields, prefix + ".policy_score", 0);
    point.summary = GetStringOrDefault(fields, prefix + ".summary");
    ledger.points.push_back(std::move(point));
  }
  if (ledger.points_exported != static_cast<int>(ledger.points.size())) {
    ledger.points_exported = static_cast<int>(ledger.points.size());
    ++report.fixed_fields;
  }
  if (report.fixed_fields > 0) {
    report.message = "normalized";
  }

  *out_ledger = std::move(ledger);
  if (out_report != nullptr) {
    *out_report = report;
  }
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::SaveReplayArchiveGovernanceTrendLedgerToFile(
    const OcrRuntimeReplayArchiveGovernanceTrendLedger& ledger,
    const std::string& path) const {
  if (path.empty()) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  std::string payload;
  const preprocess::StatusCode status = SerializeReplayArchiveGovernanceTrendLedger(ledger, &payload);
  if (status != preprocess::StatusCode::kOk) {
    return status;
  }
  std::ofstream out(path, std::ios::binary | std::ios::trunc);
  if (!out.good()) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  out.write(payload.data(), static_cast<std::streamsize>(payload.size()));
  if (!out.good()) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::LoadReplayArchiveGovernanceTrendLedgerFromFile(
    const std::string& path,
    OcrRuntimeReplayArchiveGovernanceTrendLedger* out_ledger,
    OcrRuntimeReplayArchiveGovernanceTrendLedgerValidationReport* out_report) const {
  if (path.empty() || out_ledger == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  std::ifstream in(path, std::ios::binary);
  if (!in.good()) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  std::ostringstream ss;
  ss << in.rdbuf();
  if (!in.good() && !in.eof()) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  return DeserializeReplayArchiveGovernanceTrendLedger(ss.str(), out_ledger, out_report);
}

preprocess::StatusCode OcrRuntime::BuildReplayArchiveDecisionRiskHistogram(
    const OcrRuntimeReplayArchiveReleaseDecisionArchive& archive,
    OcrRuntimeReplayArchiveDecisionRiskHistogram* out_histogram,
    int max_buckets) const {
  if (out_histogram == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  struct Agg {
    int packets = 0;
    int ready = 0;
    int blocked = 0;
    int pass_rate_sum = 0;
  };
  std::unordered_map<std::string, Agg> agg;
  auto band = [](int pass_rate_bps) {
    if (pass_rate_bps < 7000) {
      return std::string("high_risk");
    }
    if (pass_rate_bps < 8500) {
      return std::string("medium_risk");
    }
    return std::string("low_risk");
  };

  for (const auto& entry : archive.entries) {
    const std::string key = band(entry.pass_rate_bps);
    Agg& a = agg[key];
    ++a.packets;
    if (entry.ready) {
      ++a.ready;
    } else {
      ++a.blocked;
    }
    a.pass_rate_sum += entry.pass_rate_bps;
  }

  std::vector<OcrRuntimeReplayArchiveDecisionRiskHistogramBucket> buckets;
  buckets.reserve(agg.size());
  for (const auto& kv : agg) {
    OcrRuntimeReplayArchiveDecisionRiskHistogramBucket bucket;
    bucket.risk_band = kv.first;
    bucket.packets = kv.second.packets;
    bucket.ready_packets = kv.second.ready;
    bucket.blocked_packets = kv.second.blocked;
    bucket.average_pass_rate_bps = (kv.second.packets > 0) ? (kv.second.pass_rate_sum / kv.second.packets) : 0;
    std::ostringstream summary;
    summary << "risk_band=" << bucket.risk_band
            << ",packets=" << bucket.packets
            << ",ready_packets=" << bucket.ready_packets
            << ",blocked_packets=" << bucket.blocked_packets
            << ",average_pass_rate_bps=" << bucket.average_pass_rate_bps;
    bucket.summary = summary.str();
    buckets.push_back(std::move(bucket));
  }

  auto rank_band = [](const std::string& value) {
    if (value == "high_risk") return 0;
    if (value == "medium_risk") return 1;
    return 2;
  };
  std::sort(
      buckets.begin(),
      buckets.end(),
      [&](const OcrRuntimeReplayArchiveDecisionRiskHistogramBucket& lhs,
          const OcrRuntimeReplayArchiveDecisionRiskHistogramBucket& rhs) {
        const int lr = rank_band(lhs.risk_band);
        const int rr = rank_band(rhs.risk_band);
        if (lr != rr) {
          return lr < rr;
        }
        return lhs.risk_band < rhs.risk_band;
      });

  const int limit = (max_buckets <= 0)
                        ? static_cast<int>(buckets.size())
                        : std::max(1, std::min(max_buckets, static_cast<int>(buckets.size())));
  if (static_cast<int>(buckets.size()) > limit) {
    buckets.resize(static_cast<size_t>(limit));
  }

  OcrRuntimeReplayArchiveDecisionRiskHistogram histogram;
  histogram.packets = static_cast<int>(archive.entries.size());
  histogram.buckets = std::move(buckets);
  histogram.buckets_selected = static_cast<int>(histogram.buckets.size());
  std::ostringstream summary;
  summary << "packets=" << histogram.packets
          << ",buckets_selected=" << histogram.buckets_selected;
  histogram.summary = summary.str();

  *out_histogram = std::move(histogram);
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::ExportReplayArchiveDecisionRiskHistogramJson(
    const OcrRuntimeReplayArchiveDecisionRiskHistogram& histogram,
    std::string* out_json,
    bool pretty) const {
  if (out_json == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  std::ostringstream ss;
  ss << "{";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"packets\":" << histogram.packets << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"buckets_selected\":" << histogram.buckets_selected << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"buckets\":[";
  AppendNewline(&ss, pretty);
  for (size_t i = 0; i < histogram.buckets.size(); ++i) {
    const auto& bucket = histogram.buckets[i];
    AppendIndent(&ss, 2, pretty);
    ss << "{\"risk_band\":\"" << EscapeJson(bucket.risk_band) << "\""
       << ",\"packets\":" << bucket.packets
       << ",\"ready_packets\":" << bucket.ready_packets
       << ",\"blocked_packets\":" << bucket.blocked_packets
       << ",\"average_pass_rate_bps\":" << bucket.average_pass_rate_bps
       << ",\"summary\":\"" << EscapeJson(bucket.summary) << "\"}";
    if (i + 1 < histogram.buckets.size()) {
      ss << ",";
    }
    AppendNewline(&ss, pretty);
  }
  AppendIndent(&ss, 1, pretty);
  ss << "],";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"summary\":\"" << EscapeJson(histogram.summary) << "\"";
  AppendNewline(&ss, pretty);
  ss << "}";
  *out_json = ss.str();
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::BuildReplayArchivePolicySimulationConsensusReport(
    const OcrRuntimeReplayArchivePolicySimulationReport& simulation,
    OcrRuntimeReplayArchivePolicySimulationConsensusReport* out_report) const {
  if (out_report == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  OcrRuntimeReplayArchivePolicySimulationConsensusReport report;
  report.points_considered = static_cast<int>(simulation.points.size());
  if (simulation.points.empty()) {
    report.stable = true;
    report.recommendation = "no simulation points; keep existing policy";
    report.summary = "points_considered=0,stable=1";
    *out_report = std::move(report);
    return preprocess::StatusCode::kOk;
  }

  report.best_score = simulation.points[0].score;
  report.worst_score = simulation.points[0].score;
  int pass_rate_sum = 0;
  for (const auto& point : simulation.points) {
    report.best_score = std::max(report.best_score, point.score);
    report.worst_score = std::min(report.worst_score, point.score);
    pass_rate_sum += point.pass_rate_bps;
  }
  report.score_spread = report.best_score - report.worst_score;
  report.average_pass_rate_bps = pass_rate_sum / static_cast<int>(simulation.points.size());
  report.stable = report.score_spread <= 300 && report.average_pass_rate_bps >= 7800;
  report.recommendation =
      report.stable ? "simulation stable; keep best-ranked policy"
                    : "simulation spread high; review policy thresholds";
  std::ostringstream summary;
  summary << "points_considered=" << report.points_considered
          << ",best_score=" << report.best_score
          << ",worst_score=" << report.worst_score
          << ",score_spread=" << report.score_spread
          << ",average_pass_rate_bps=" << report.average_pass_rate_bps
          << ",stable=" << (report.stable ? 1 : 0);
  report.summary = summary.str();

  *out_report = std::move(report);
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::ExportReplayArchivePolicySimulationConsensusReportJson(
    const OcrRuntimeReplayArchivePolicySimulationConsensusReport& report,
    std::string* out_json,
    bool pretty) const {
  if (out_json == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  std::ostringstream ss;
  ss << "{";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"points_considered\":" << report.points_considered << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"best_score\":" << report.best_score << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"worst_score\":" << report.worst_score << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"score_spread\":" << report.score_spread << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"average_pass_rate_bps\":" << report.average_pass_rate_bps << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"stable\":" << (report.stable ? "true" : "false") << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"recommendation\":\"" << EscapeJson(report.recommendation) << "\",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"summary\":\"" << EscapeJson(report.summary) << "\"";
  AppendNewline(&ss, pretty);
  ss << "}";
  *out_json = ss.str();
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::EvaluateReplayArchiveRolloutSla(
    const OcrRuntimeReplayArchiveRolloutExecutionTrace& trace,
    const OcrRuntimeReplayArchiveRolloutSlaPolicy& policy,
    OcrRuntimeReplayArchiveRolloutSlaEvaluation* out_evaluation) const {
  if (out_evaluation == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  OcrRuntimeReplayArchiveRolloutSlaEvaluation evaluation;
  evaluation.blocked_steps = trace.steps_blocked;
  evaluation.pending_steps =
      std::max(0, trace.steps_total - trace.steps_completed - trace.steps_blocked - trace.steps_skipped);
  for (const auto& record : trace.records) {
    evaluation.max_step_elapsed_ms_observed =
        std::max(evaluation.max_step_elapsed_ms_observed, record.elapsed_ms);
  }
  evaluation.passed = true;
  if (evaluation.max_step_elapsed_ms_observed > policy.max_step_elapsed_ms) {
    evaluation.passed = false;
    evaluation.violations.push_back(
        "max step elapsed exceeds SLA: " +
        std::to_string(evaluation.max_step_elapsed_ms_observed) +
        " > " + std::to_string(policy.max_step_elapsed_ms));
  }
  if (evaluation.blocked_steps > policy.max_blocked_steps) {
    evaluation.passed = false;
    evaluation.violations.push_back(
        "blocked steps exceed SLA: " +
        std::to_string(evaluation.blocked_steps) +
        " > " + std::to_string(policy.max_blocked_steps));
  }
  if (evaluation.pending_steps > policy.max_pending_steps) {
    evaluation.passed = false;
    evaluation.violations.push_back(
        "pending steps exceed SLA: " +
        std::to_string(evaluation.pending_steps) +
        " > " + std::to_string(policy.max_pending_steps));
  }
  if (evaluation.violations.empty()) {
    evaluation.violations.push_back("rollout SLA passed");
  }
  std::ostringstream summary;
  summary << "passed=" << (evaluation.passed ? 1 : 0)
          << ",blocked_steps=" << evaluation.blocked_steps
          << ",pending_steps=" << evaluation.pending_steps
          << ",max_step_elapsed_ms_observed=" << evaluation.max_step_elapsed_ms_observed
          << ",violations=" << evaluation.violations.size();
  evaluation.summary = summary.str();
  *out_evaluation = std::move(evaluation);
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::ExportReplayArchiveRolloutSlaEvaluationJson(
    const OcrRuntimeReplayArchiveRolloutSlaEvaluation& evaluation,
    std::string* out_json,
    bool pretty) const {
  if (out_json == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  std::ostringstream ss;
  ss << "{";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"passed\":" << (evaluation.passed ? "true" : "false") << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"blocked_steps\":" << evaluation.blocked_steps << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"pending_steps\":" << evaluation.pending_steps << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"max_step_elapsed_ms_observed\":" << evaluation.max_step_elapsed_ms_observed << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"violations\":[";
  for (size_t i = 0; i < evaluation.violations.size(); ++i) {
    ss << "\"" << EscapeJson(evaluation.violations[i]) << "\"";
    if (i + 1 < evaluation.violations.size()) {
      ss << ",";
    }
  }
  ss << "],";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"summary\":\"" << EscapeJson(evaluation.summary) << "\"";
  AppendNewline(&ss, pretty);
  ss << "}";
  *out_json = ss.str();
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::BuildReplayArchiveRemediationProgressReport(
    const OcrRuntimeReplayArchiveRemediationCatalog& catalog,
    const std::vector<std::string>& statuses,
    OcrRuntimeReplayArchiveRemediationProgressReport* out_report) const {
  if (out_report == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  auto normalize_status = [](const std::string& raw) {
    const std::string value = LowerAscii(raw);
    if (value == "closed" || value == "done" || value == "resolved") {
      return std::string("closed");
    }
    if (value == "blocked" || value == "failed") {
      return std::string("blocked");
    }
    if (value == "in-progress" || value == "in_progress" || value == "working") {
      return std::string("in_progress");
    }
    return std::string("open");
  };

  OcrRuntimeReplayArchiveRemediationProgressReport report;
  report.actions_total = static_cast<int>(catalog.actions.size());
  int progress_sum = 0;
  std::vector<OcrRuntimeReplayArchiveRemediationProgressEntry> entries;
  entries.reserve(catalog.actions.size());
  for (size_t i = 0; i < catalog.actions.size(); ++i) {
    const auto& action = catalog.actions[i];
    OcrRuntimeReplayArchiveRemediationProgressEntry entry;
    entry.action_id = action.action_id;
    entry.owner = action.owner;
    entry.status = normalize_status((i < statuses.size()) ? statuses[i] : std::string("open"));
    if (entry.status == "closed") {
      entry.progress_bps = 10000;
      entry.closed = true;
      ++report.actions_closed;
    } else if (entry.status == "blocked") {
      entry.progress_bps = 2500;
      ++report.actions_blocked;
    } else if (entry.status == "in_progress") {
      entry.progress_bps = 6000;
    } else {
      entry.progress_bps = 1000;
    }
    progress_sum += entry.progress_bps;
    std::ostringstream summary;
    summary << "action_id=" << entry.action_id
            << ",owner=" << entry.owner
            << ",status=" << entry.status
            << ",progress_bps=" << entry.progress_bps
            << ",closed=" << (entry.closed ? 1 : 0);
    entry.summary = summary.str();
    entries.push_back(std::move(entry));
  }

  report.entries = std::move(entries);
  report.average_progress_bps =
      (report.actions_total > 0) ? (progress_sum / report.actions_total) : 0;

  std::ostringstream summary;
  summary << "actions_total=" << report.actions_total
          << ",actions_closed=" << report.actions_closed
          << ",actions_blocked=" << report.actions_blocked
          << ",average_progress_bps=" << report.average_progress_bps;
  report.summary = summary.str();

  *out_report = std::move(report);
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::ExportReplayArchiveRemediationProgressReportJson(
    const OcrRuntimeReplayArchiveRemediationProgressReport& report,
    std::string* out_json,
    bool pretty) const {
  if (out_json == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  std::ostringstream ss;
  ss << "{";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"actions_total\":" << report.actions_total << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"actions_closed\":" << report.actions_closed << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"actions_blocked\":" << report.actions_blocked << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"average_progress_bps\":" << report.average_progress_bps << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"entries\":[";
  AppendNewline(&ss, pretty);
  for (size_t i = 0; i < report.entries.size(); ++i) {
    const auto& entry = report.entries[i];
    AppendIndent(&ss, 2, pretty);
    ss << "{\"action_id\":" << entry.action_id
       << ",\"owner\":\"" << EscapeJson(entry.owner) << "\""
       << ",\"status\":\"" << EscapeJson(entry.status) << "\""
       << ",\"progress_bps\":" << entry.progress_bps
       << ",\"closed\":" << (entry.closed ? "true" : "false")
       << ",\"summary\":\"" << EscapeJson(entry.summary) << "\"}";
    if (i + 1 < report.entries.size()) {
      ss << ",";
    }
    AppendNewline(&ss, pretty);
  }
  AppendIndent(&ss, 1, pretty);
  ss << "],";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"summary\":\"" << EscapeJson(report.summary) << "\"";
  AppendNewline(&ss, pretty);
  ss << "}";
  *out_json = ss.str();
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::BuildReplayArchiveGovernancePackage(
    const std::string& package_name,
    const OcrRuntimeReplayArchiveGovernanceDashboardSummary& dashboard,
    const OcrRuntimeReplayArchiveRolloutSlaEvaluation& sla_evaluation,
    const OcrRuntimeReplayArchivePolicySimulationConsensusReport& consensus,
    OcrRuntimeReplayArchiveGovernancePackage* out_package) const {
  if (out_package == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  OcrRuntimeReplayArchiveGovernancePackage package;
  package.package_name = package_name.empty() ? "governance_package" : package_name;
  package.dashboard = dashboard;
  package.sla_evaluation = sla_evaluation;
  package.consensus = consensus;
  std::ostringstream digest;
  digest << package.package_name << "|"
         << package.dashboard.summary << "|"
         << package.sla_evaluation.summary << "|"
         << package.consensus.summary;
  const std::string digest_text = digest.str();
  package.checksum.algorithm = "fnv1a64";
  package.checksum.value = Fnv1a64(digest_text);
  package.checksum.bytes = static_cast<int>(digest_text.size());
  std::ostringstream summary;
  summary << "package_name=" << package.package_name
          << ",release_ready=" << (package.dashboard.release_ready ? 1 : 0)
          << ",risk_score=" << package.dashboard.risk_score
          << ",sla_passed=" << (package.sla_evaluation.passed ? 1 : 0)
          << ",consensus_stable=" << (package.consensus.stable ? 1 : 0)
          << ",checksum=" << package.checksum.value;
  package.summary = summary.str();
  *out_package = std::move(package);
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::ExportReplayArchiveGovernancePackageJson(
    const OcrRuntimeReplayArchiveGovernancePackage& package,
    std::string* out_json,
    bool pretty) const {
  if (out_json == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  std::ostringstream ss;
  ss << "{";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"package_name\":\"" << EscapeJson(package.package_name) << "\",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"dashboard\":{"
     << "\"release_ready\":" << (package.dashboard.release_ready ? "true" : "false")
     << ",\"risk_score\":" << package.dashboard.risk_score
     << ",\"blocker_count\":" << package.dashboard.blocker_count
     << ",\"policy_score\":" << package.dashboard.policy_score
     << "},";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"sla_evaluation\":{"
     << "\"passed\":" << (package.sla_evaluation.passed ? "true" : "false")
     << ",\"blocked_steps\":" << package.sla_evaluation.blocked_steps
     << ",\"pending_steps\":" << package.sla_evaluation.pending_steps
     << "},";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"consensus\":{"
     << "\"stable\":" << (package.consensus.stable ? "true" : "false")
     << ",\"score_spread\":" << package.consensus.score_spread
     << ",\"average_pass_rate_bps\":" << package.consensus.average_pass_rate_bps
     << "},";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"checksum\":{"
     << "\"algorithm\":\"" << EscapeJson(package.checksum.algorithm) << "\""
     << ",\"value\":\"" << package.checksum.value << "\""
     << ",\"bytes\":" << package.checksum.bytes
     << "},";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"summary\":\"" << EscapeJson(package.summary) << "\"";
  AppendNewline(&ss, pretty);
  ss << "}";
  *out_json = ss.str();
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::SerializeReplayArchiveGovernancePackage(
    const OcrRuntimeReplayArchiveGovernancePackage& package,
    std::string* out_payload) const {
  if (out_payload == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  std::string payload;
  payload.reserve(4096);
  payload.append(kRuntimeGovernancePackageHeader);
  payload.push_back('\n');
  AppendField(&payload, "package.name", package.package_name);
  AppendBoolField(&payload, "package.dashboard.release_ready", package.dashboard.release_ready);
  AppendIntField(&payload, "package.dashboard.risk_score", package.dashboard.risk_score);
  AppendIntField(&payload, "package.dashboard.pass_rate_bps", package.dashboard.pass_rate_bps);
  AppendIntField(
      &payload,
      "package.dashboard.average_confidence_bps",
      package.dashboard.average_confidence_bps);
  AppendIntField(&payload, "package.dashboard.blocker_count", package.dashboard.blocker_count);
  AppendIntField(&payload, "package.dashboard.policy_score", package.dashboard.policy_score);
  AppendIntField(
      &payload,
      "package.dashboard.rollout_completed_steps",
      package.dashboard.rollout_completed_steps);
  AppendIntField(
      &payload,
      "package.dashboard.alerts.count",
      static_cast<int>(package.dashboard.alerts.size()));
  for (size_t i = 0; i < package.dashboard.alerts.size(); ++i) {
    AppendField(
        &payload,
        "package.dashboard.alerts." + std::to_string(i),
        package.dashboard.alerts[i]);
  }
  AppendField(&payload, "package.dashboard.summary", package.dashboard.summary);
  AppendBoolField(&payload, "package.sla.passed", package.sla_evaluation.passed);
  AppendIntField(&payload, "package.sla.blocked_steps", package.sla_evaluation.blocked_steps);
  AppendIntField(&payload, "package.sla.pending_steps", package.sla_evaluation.pending_steps);
  AppendIntField(
      &payload,
      "package.sla.max_step_elapsed_ms_observed",
      package.sla_evaluation.max_step_elapsed_ms_observed);
  AppendIntField(
      &payload,
      "package.sla.violations.count",
      static_cast<int>(package.sla_evaluation.violations.size()));
  for (size_t i = 0; i < package.sla_evaluation.violations.size(); ++i) {
    AppendField(
        &payload,
        "package.sla.violations." + std::to_string(i),
        package.sla_evaluation.violations[i]);
  }
  AppendField(&payload, "package.sla.summary", package.sla_evaluation.summary);
  AppendIntField(
      &payload,
      "package.consensus.points_considered",
      package.consensus.points_considered);
  AppendIntField(&payload, "package.consensus.best_score", package.consensus.best_score);
  AppendIntField(&payload, "package.consensus.worst_score", package.consensus.worst_score);
  AppendIntField(&payload, "package.consensus.score_spread", package.consensus.score_spread);
  AppendIntField(
      &payload,
      "package.consensus.average_pass_rate_bps",
      package.consensus.average_pass_rate_bps);
  AppendBoolField(&payload, "package.consensus.stable", package.consensus.stable);
  AppendField(
      &payload,
      "package.consensus.recommendation",
      package.consensus.recommendation);
  AppendField(&payload, "package.consensus.summary", package.consensus.summary);
  AppendField(&payload, "package.checksum.algorithm", package.checksum.algorithm);
  AppendField(
      &payload,
      "package.checksum.value",
      std::to_string(package.checksum.value));
  AppendIntField(&payload, "package.checksum.bytes", package.checksum.bytes);
  AppendField(&payload, "package.summary", package.summary);
  *out_payload = std::move(payload);
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::DeserializeReplayArchiveGovernancePackage(
    const std::string& payload,
    OcrRuntimeReplayArchiveGovernancePackage* out_package,
    OcrRuntimeReplayArchiveGovernancePackageValidationReport* out_report) const {
  if (out_package == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  std::unordered_map<std::string, std::string> fields;
  if (!ParseFieldMap(payload, kRuntimeGovernancePackageHeader, &fields)) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  auto parse_u64 = [](const std::string& text, uint64_t* out_value) {
    if (out_value == nullptr) {
      return false;
    }
    try {
      size_t consumed = 0;
      const unsigned long long parsed = std::stoull(text, &consumed, 10);
      if (consumed != text.size() ||
          parsed > static_cast<unsigned long long>(std::numeric_limits<uint64_t>::max())) {
        return false;
      }
      *out_value = static_cast<uint64_t>(parsed);
      return true;
    } catch (...) {
      return false;
    }
  };

  OcrRuntimeReplayArchiveGovernancePackageValidationReport report;
  report.ok = true;
  report.message = "ok";

  OcrRuntimeReplayArchiveGovernancePackage package;
  package.package_name =
      GetStringOrDefault(fields, "package.name", std::string("governance_package"));
  if (package.package_name.empty()) {
    package.package_name = "governance_package";
    ++report.fixed_fields;
  }

  package.dashboard.release_ready =
      GetBoolOrDefault(fields, "package.dashboard.release_ready", false);
  package.dashboard.risk_score =
      ClampNonNegative(GetIntOrDefault(fields, "package.dashboard.risk_score", 0));
  package.dashboard.pass_rate_bps = ClampNonNegative(
      GetIntOrDefault(fields, "package.dashboard.pass_rate_bps", 0));
  package.dashboard.average_confidence_bps = ClampNonNegative(
      GetIntOrDefault(fields, "package.dashboard.average_confidence_bps", 0));
  package.dashboard.blocker_count = ClampNonNegative(
      GetIntOrDefault(fields, "package.dashboard.blocker_count", 0));
  package.dashboard.policy_score = ClampNonNegative(
      GetIntOrDefault(fields, "package.dashboard.policy_score", 0));
  package.dashboard.rollout_completed_steps = ClampNonNegative(
      GetIntOrDefault(fields, "package.dashboard.rollout_completed_steps", 0));
  const int alert_count =
      ClampNonNegative(GetIntOrDefault(fields, "package.dashboard.alerts.count", 0));
  package.dashboard.alerts.reserve(static_cast<size_t>(alert_count));
  for (int i = 0; i < alert_count; ++i) {
    package.dashboard.alerts.push_back(
        GetStringOrDefault(fields, "package.dashboard.alerts." + std::to_string(i)));
  }
  package.dashboard.summary = GetStringOrDefault(fields, "package.dashboard.summary");

  package.sla_evaluation.passed = GetBoolOrDefault(fields, "package.sla.passed", false);
  package.sla_evaluation.blocked_steps =
      ClampNonNegative(GetIntOrDefault(fields, "package.sla.blocked_steps", 0));
  package.sla_evaluation.pending_steps =
      ClampNonNegative(GetIntOrDefault(fields, "package.sla.pending_steps", 0));
  package.sla_evaluation.max_step_elapsed_ms_observed =
      ClampNonNegative(GetIntOrDefault(fields, "package.sla.max_step_elapsed_ms_observed", 0));
  const int violation_count =
      ClampNonNegative(GetIntOrDefault(fields, "package.sla.violations.count", 0));
  package.sla_evaluation.violations.reserve(static_cast<size_t>(violation_count));
  for (int i = 0; i < violation_count; ++i) {
    package.sla_evaluation.violations.push_back(
        GetStringOrDefault(fields, "package.sla.violations." + std::to_string(i)));
  }
  package.sla_evaluation.summary = GetStringOrDefault(fields, "package.sla.summary");

  package.consensus.points_considered =
      ClampNonNegative(GetIntOrDefault(fields, "package.consensus.points_considered", 0));
  package.consensus.best_score =
      ClampNonNegative(GetIntOrDefault(fields, "package.consensus.best_score", 0));
  package.consensus.worst_score =
      ClampNonNegative(GetIntOrDefault(fields, "package.consensus.worst_score", 0));
  package.consensus.score_spread =
      ClampNonNegative(GetIntOrDefault(fields, "package.consensus.score_spread", 0));
  package.consensus.average_pass_rate_bps = ClampNonNegative(
      GetIntOrDefault(fields, "package.consensus.average_pass_rate_bps", 0));
  package.consensus.stable = GetBoolOrDefault(fields, "package.consensus.stable", false);
  package.consensus.recommendation =
      GetStringOrDefault(fields, "package.consensus.recommendation");
  package.consensus.summary = GetStringOrDefault(fields, "package.consensus.summary");

  package.checksum.algorithm =
      GetStringOrDefault(fields, "package.checksum.algorithm", std::string("fnv1a64"));
  if (package.checksum.algorithm.empty()) {
    package.checksum.algorithm = "fnv1a64";
    ++report.fixed_fields;
  }
  const std::string checksum_text =
      GetStringOrDefault(fields, "package.checksum.value", "0");
  uint64_t checksum_value = 0;
  if (!parse_u64(checksum_text, &checksum_value)) {
    ++report.fixed_fields;
  }
  package.checksum.value = checksum_value;
  package.checksum.bytes =
      ClampNonNegative(GetIntOrDefault(fields, "package.checksum.bytes", 0));

  package.summary = GetStringOrDefault(fields, "package.summary");
  if (package.summary.empty()) {
    std::ostringstream summary;
    summary << "package_name=" << package.package_name
            << ",release_ready=" << (package.dashboard.release_ready ? 1 : 0)
            << ",risk_score=" << package.dashboard.risk_score
            << ",sla_passed=" << (package.sla_evaluation.passed ? 1 : 0)
            << ",consensus_stable=" << (package.consensus.stable ? 1 : 0);
    package.summary = summary.str();
    ++report.fixed_fields;
  }

  if (report.fixed_fields > 0) {
    report.message = "normalized";
  }
  *out_package = std::move(package);
  if (out_report != nullptr) {
    *out_report = report;
  }
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::SaveReplayArchiveGovernancePackageToFile(
    const OcrRuntimeReplayArchiveGovernancePackage& package,
    const std::string& path) const {
  if (path.empty()) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  std::string payload;
  const preprocess::StatusCode status = SerializeReplayArchiveGovernancePackage(package, &payload);
  if (status != preprocess::StatusCode::kOk) {
    return status;
  }
  std::ofstream out(path, std::ios::binary | std::ios::trunc);
  if (!out.good()) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  out.write(payload.data(), static_cast<std::streamsize>(payload.size()));
  if (!out.good()) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::LoadReplayArchiveGovernancePackageFromFile(
    const std::string& path,
    OcrRuntimeReplayArchiveGovernancePackage* out_package,
    OcrRuntimeReplayArchiveGovernancePackageValidationReport* out_report) const {
  if (path.empty() || out_package == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  std::ifstream in(path, std::ios::binary);
  if (!in.good()) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  std::ostringstream ss;
  ss << in.rdbuf();
  if (!in.good() && !in.eof()) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  return DeserializeReplayArchiveGovernancePackage(ss.str(), out_package, out_report);
}

preprocess::StatusCode OcrRuntime::BuildReplayArchiveGovernancePackageCompareReport(
    const OcrRuntimeReplayArchiveGovernancePackage& baseline,
    const OcrRuntimeReplayArchiveGovernancePackage& current,
    OcrRuntimeReplayArchiveGovernancePackageCompareReport* out_report) const {
  if (out_report == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  OcrRuntimeReplayArchiveGovernancePackageCompareReport report;
  report.baseline_package_name = baseline.package_name;
  report.current_package_name = current.package_name;
  report.release_ready_changed =
      baseline.dashboard.release_ready != current.dashboard.release_ready;
  report.risk_score_delta = current.dashboard.risk_score - baseline.dashboard.risk_score;
  report.pass_rate_delta_bps =
      current.dashboard.pass_rate_bps - baseline.dashboard.pass_rate_bps;
  report.confidence_delta_bps =
      current.dashboard.average_confidence_bps - baseline.dashboard.average_confidence_bps;
  report.blocker_delta = current.dashboard.blocker_count - baseline.dashboard.blocker_count;
  report.policy_score_delta = current.dashboard.policy_score - baseline.dashboard.policy_score;
  report.sla_passed_changed = baseline.sla_evaluation.passed != current.sla_evaluation.passed;
  report.consensus_stable_changed =
      baseline.consensus.stable != current.consensus.stable;
  report.checksum_changed =
      baseline.checksum.value != current.checksum.value ||
      baseline.checksum.algorithm != current.checksum.algorithm ||
      baseline.checksum.bytes != current.checksum.bytes;

  if (report.release_ready_changed) {
    report.alerts.push_back(
        std::string("release_ready changed to ") +
        (current.dashboard.release_ready ? "true" : "false"));
  }
  if (report.risk_score_delta >= 40) {
    report.alerts.push_back("risk score increased by " + std::to_string(report.risk_score_delta));
  } else if (report.risk_score_delta <= -40) {
    report.alerts.push_back(
        "risk score reduced by " + std::to_string(-report.risk_score_delta));
  }
  if (report.pass_rate_delta_bps <= -100) {
    report.alerts.push_back(
        "pass rate regressed by " + std::to_string(-report.pass_rate_delta_bps) + " bps");
  }
  if (report.blocker_delta > 0) {
    report.alerts.push_back(
        "blocker count increased by " + std::to_string(report.blocker_delta));
  }
  if (report.sla_passed_changed && !current.sla_evaluation.passed) {
    report.alerts.push_back("SLA moved to failed state");
  }
  if (report.consensus_stable_changed && !current.consensus.stable) {
    report.alerts.push_back("policy simulation consensus is unstable");
  }
  if (report.alerts.empty()) {
    report.alerts.push_back("governance package comparison stable");
  }

  if (report.risk_score_delta <= -40 && report.pass_rate_delta_bps >= 100 &&
      report.blocker_delta <= 0) {
    report.trend = "improved";
  } else if (report.risk_score_delta >= 40 || report.pass_rate_delta_bps <= -100 ||
             report.blocker_delta > 0) {
    report.trend = "degraded";
  } else {
    report.trend = "stable";
  }

  std::ostringstream summary;
  summary << "baseline=" << report.baseline_package_name
          << ",current=" << report.current_package_name
          << ",trend=" << report.trend
          << ",risk_score_delta=" << report.risk_score_delta
          << ",pass_rate_delta_bps=" << report.pass_rate_delta_bps
          << ",blocker_delta=" << report.blocker_delta
          << ",alerts=" << report.alerts.size();
  report.summary = summary.str();

  *out_report = std::move(report);
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::ExportReplayArchiveGovernancePackageCompareReportJson(
    const OcrRuntimeReplayArchiveGovernancePackageCompareReport& report,
    std::string* out_json,
    bool pretty) const {
  if (out_json == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  std::ostringstream ss;
  ss << "{";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"baseline_package_name\":\"" << EscapeJson(report.baseline_package_name) << "\",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"current_package_name\":\"" << EscapeJson(report.current_package_name) << "\",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"release_ready_changed\":" << (report.release_ready_changed ? "true" : "false") << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"risk_score_delta\":" << report.risk_score_delta << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"pass_rate_delta_bps\":" << report.pass_rate_delta_bps << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"confidence_delta_bps\":" << report.confidence_delta_bps << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"blocker_delta\":" << report.blocker_delta << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"policy_score_delta\":" << report.policy_score_delta << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"sla_passed_changed\":" << (report.sla_passed_changed ? "true" : "false") << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"consensus_stable_changed\":" << (report.consensus_stable_changed ? "true" : "false")
     << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"checksum_changed\":" << (report.checksum_changed ? "true" : "false") << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"trend\":\"" << EscapeJson(report.trend) << "\",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"alerts\":[";
  for (size_t i = 0; i < report.alerts.size(); ++i) {
    ss << "\"" << EscapeJson(report.alerts[i]) << "\"";
    if (i + 1 < report.alerts.size()) {
      ss << ",";
    }
  }
  ss << "],";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"summary\":\"" << EscapeJson(report.summary) << "\"";
  AppendNewline(&ss, pretty);
  ss << "}";
  *out_json = ss.str();
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::EvaluateReplayArchiveGovernanceReleaseGate(
    const OcrRuntimeReplayArchiveGovernancePackage& package,
    const OcrRuntimeReplayArchiveGovernancePackageCompareReport* compare_report,
    const OcrRuntimeReplayArchiveGovernanceReleaseGatePolicy& policy,
    OcrRuntimeReplayArchiveGovernanceReleaseGateDecision* out_decision) const {
  if (out_decision == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  OcrRuntimeReplayArchiveGovernanceReleaseGateDecision decision;
  decision.score = 1000;

  if (package.dashboard.risk_score > policy.max_risk_score) {
    decision.blockers.push_back(
        "risk score exceeds policy: " + std::to_string(package.dashboard.risk_score) +
        " > " + std::to_string(policy.max_risk_score));
    decision.score -= 220;
  }
  if (package.dashboard.pass_rate_bps < policy.min_pass_rate_bps) {
    decision.blockers.push_back(
        "pass rate below policy: " + std::to_string(package.dashboard.pass_rate_bps) +
        " < " + std::to_string(policy.min_pass_rate_bps));
    decision.score -= 220;
  }
  if (package.dashboard.average_confidence_bps < policy.min_average_confidence_bps) {
    decision.blockers.push_back(
        "average confidence below policy: " +
        std::to_string(package.dashboard.average_confidence_bps) + " < " +
        std::to_string(policy.min_average_confidence_bps));
    decision.score -= 160;
  }
  if (package.dashboard.blocker_count > policy.max_blocker_count) {
    decision.blockers.push_back(
        "blocker count exceeds policy: " + std::to_string(package.dashboard.blocker_count) +
        " > " + std::to_string(policy.max_blocker_count));
    decision.score -= 200;
  }
  if (policy.require_sla_passed && !package.sla_evaluation.passed) {
    decision.blockers.push_back("rollout SLA evaluation failed");
    decision.score -= 160;
  }
  if (policy.require_consensus_stable && !package.consensus.stable) {
    decision.blockers.push_back("policy simulation consensus unstable");
    decision.score -= 120;
  }

  if (compare_report != nullptr) {
    if (policy.block_on_risk_regression && compare_report->risk_score_delta > 0) {
      decision.blockers.push_back(
          "risk regressed vs baseline by " +
          std::to_string(compare_report->risk_score_delta));
      decision.score -= 120;
    } else if (compare_report->risk_score_delta > 0) {
      decision.warnings.push_back(
          "risk increased vs baseline by " +
          std::to_string(compare_report->risk_score_delta));
      decision.score -= 40;
    }
    if (compare_report->pass_rate_delta_bps < 0) {
      decision.warnings.push_back(
          "pass rate regressed vs baseline by " +
          std::to_string(-compare_report->pass_rate_delta_bps) + " bps");
      decision.score -= 30;
    }
    if (compare_report->blocker_delta > 0) {
      decision.warnings.push_back(
          "blocker count increased vs baseline by " +
          std::to_string(compare_report->blocker_delta));
      decision.score -= 40;
    }
  }

  decision.score = std::max(0, std::min(1000, decision.score));
  decision.approved = decision.blockers.empty();
  decision.decision = decision.approved ? "approve" : "block";

  std::ostringstream summary;
  summary << "approved=" << (decision.approved ? 1 : 0)
          << ",score=" << decision.score
          << ",blockers=" << decision.blockers.size()
          << ",warnings=" << decision.warnings.size();
  decision.summary = summary.str();

  *out_decision = std::move(decision);
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::ExportReplayArchiveGovernanceReleaseGateDecisionJson(
    const OcrRuntimeReplayArchiveGovernanceReleaseGateDecision& decision,
    std::string* out_json,
    bool pretty) const {
  if (out_json == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  std::ostringstream ss;
  ss << "{";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"approved\":" << (decision.approved ? "true" : "false") << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"score\":" << decision.score << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"decision\":\"" << EscapeJson(decision.decision) << "\",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"blockers\":[";
  for (size_t i = 0; i < decision.blockers.size(); ++i) {
    ss << "\"" << EscapeJson(decision.blockers[i]) << "\"";
    if (i + 1 < decision.blockers.size()) {
      ss << ",";
    }
  }
  ss << "],";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"warnings\":[";
  for (size_t i = 0; i < decision.warnings.size(); ++i) {
    ss << "\"" << EscapeJson(decision.warnings[i]) << "\"";
    if (i + 1 < decision.warnings.size()) {
      ss << ",";
    }
  }
  ss << "],";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"summary\":\"" << EscapeJson(decision.summary) << "\"";
  AppendNewline(&ss, pretty);
  ss << "}";
  *out_json = ss.str();
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::BuildReplayArchiveGovernanceAlertRoutingPlan(
    const OcrRuntimeReplayArchiveGovernancePackage& package,
    const OcrRuntimeReplayArchiveRemediationAssignmentPlan& assignment_plan,
    OcrRuntimeReplayArchiveGovernanceAlertRoutingPlan* out_plan,
    int max_routes) const {
  if (out_plan == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  OcrRuntimeReplayArchiveGovernanceAlertRoutingPlan plan;
  plan.alerts_total = static_cast<int>(package.dashboard.alerts.size());

  std::string blocking_owner = "ocr_runtime";
  for (const auto& assignment : assignment_plan.assignments) {
    if (assignment.blocking && !assignment.owner.empty()) {
      blocking_owner = assignment.owner;
      break;
    }
  }
  if (blocking_owner.empty() && !assignment_plan.assignments.empty()) {
    blocking_owner = assignment_plan.assignments.front().owner;
  }
  if (blocking_owner.empty()) {
    blocking_owner = "ocr_runtime";
  }

  std::vector<OcrRuntimeReplayArchiveGovernanceAlertRoute> routes;
  routes.reserve(package.dashboard.alerts.size());
  for (size_t i = 0; i < package.dashboard.alerts.size(); ++i) {
    const std::string& alert = package.dashboard.alerts[i];
    const std::string lower = LowerAscii(alert);
    OcrRuntimeReplayArchiveGovernanceAlertRoute route;
    route.route_id = static_cast<int>(i);
    route.alert = alert;
    if (lower.find("blocked") != std::string::npos ||
        lower.find("readiness") != std::string::npos ||
        lower.find("failed") != std::string::npos) {
      route.severity = "critical";
    } else if (lower.find("risk") != std::string::npos ||
               lower.find("blocker") != std::string::npos) {
      route.severity = "high";
    } else {
      route.severity = "medium";
    }

    if (route.severity == "critical") {
      route.owner = blocking_owner;
      route.channel = "pagerduty";
      route.ack_required = true;
      ++plan.escalated_routes;
    } else if (route.severity == "high") {
      route.owner = blocking_owner;
      route.channel = "slack-high";
      route.ack_required = true;
      ++plan.escalated_routes;
    } else {
      if (assignment_plan.assignments.empty()) {
        route.owner = "ocr_runtime";
      } else {
        route.owner =
            assignment_plan.assignments[i % assignment_plan.assignments.size()].owner;
        if (route.owner.empty()) {
          route.owner = "ocr_runtime";
        }
      }
      route.channel = "slack-ops";
      route.ack_required = false;
    }
    std::ostringstream summary;
    summary << "route_id=" << route.route_id
            << ",severity=" << route.severity
            << ",owner=" << route.owner
            << ",channel=" << route.channel
            << ",ack_required=" << (route.ack_required ? 1 : 0);
    route.summary = summary.str();
    routes.push_back(std::move(route));
  }

  const int limit = (max_routes <= 0)
                        ? static_cast<int>(routes.size())
                        : std::max(1, std::min(max_routes, static_cast<int>(routes.size())));
  if (static_cast<int>(routes.size()) > limit) {
    routes.resize(static_cast<size_t>(limit));
  }
  plan.routes = std::move(routes);
  plan.routes_selected = static_cast<int>(plan.routes.size());
  plan.escalated_routes = std::min(plan.escalated_routes, plan.routes_selected);

  std::ostringstream summary;
  summary << "alerts_total=" << plan.alerts_total
          << ",routes_selected=" << plan.routes_selected
          << ",escalated_routes=" << plan.escalated_routes;
  plan.summary = summary.str();

  *out_plan = std::move(plan);
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::ExportReplayArchiveGovernanceAlertRoutingPlanJson(
    const OcrRuntimeReplayArchiveGovernanceAlertRoutingPlan& plan,
    std::string* out_json,
    bool pretty) const {
  if (out_json == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  std::ostringstream ss;
  ss << "{";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"alerts_total\":" << plan.alerts_total << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"routes_selected\":" << plan.routes_selected << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"escalated_routes\":" << plan.escalated_routes << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"routes\":[";
  AppendNewline(&ss, pretty);
  for (size_t i = 0; i < plan.routes.size(); ++i) {
    const auto& route = plan.routes[i];
    AppendIndent(&ss, 2, pretty);
    ss << "{\"route_id\":" << route.route_id
       << ",\"alert\":\"" << EscapeJson(route.alert) << "\""
       << ",\"owner\":\"" << EscapeJson(route.owner) << "\""
       << ",\"severity\":\"" << EscapeJson(route.severity) << "\""
       << ",\"channel\":\"" << EscapeJson(route.channel) << "\""
       << ",\"ack_required\":" << (route.ack_required ? "true" : "false")
       << ",\"summary\":\"" << EscapeJson(route.summary) << "\"}";
    if (i + 1 < plan.routes.size()) {
      ss << ",";
    }
    AppendNewline(&ss, pretty);
  }
  AppendIndent(&ss, 1, pretty);
  ss << "],";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"summary\":\"" << EscapeJson(plan.summary) << "\"";
  AppendNewline(&ss, pretty);
  ss << "}";
  *out_json = ss.str();
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::BuildReplayArchiveGovernanceControlTowerSnapshot(
    const std::vector<OcrRuntimeReplayArchiveGovernancePackage>& packages,
    const std::vector<OcrRuntimeReplayArchiveGovernanceReleaseGateDecision>* decisions,
    OcrRuntimeReplayArchiveGovernanceControlTowerSnapshot* out_snapshot,
    int max_priority_alerts) const {
  if (out_snapshot == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  OcrRuntimeReplayArchiveGovernanceControlTowerSnapshot snapshot;
  snapshot.packages_considered = static_cast<int>(packages.size());

  int risk_sum = 0;
  int pass_rate_sum = 0;
  std::set<std::string> seen_alerts;
  for (size_t i = 0; i < packages.size(); ++i) {
    const auto& package = packages[i];
    risk_sum += package.dashboard.risk_score;
    pass_rate_sum += package.dashboard.pass_rate_bps;
    snapshot.max_blocker_count =
        std::max(snapshot.max_blocker_count, package.dashboard.blocker_count);

    bool approved = package.dashboard.release_ready && package.sla_evaluation.passed;
    if (decisions != nullptr && i < decisions->size()) {
      approved = (*decisions)[i].approved;
      if (!(*decisions)[i].blockers.empty()) {
        const std::string alert = package.package_name + ": " + (*decisions)[i].blockers.front();
        if (seen_alerts.insert(alert).second) {
          snapshot.priority_alerts.push_back(alert);
        }
      }
    }
    if (approved) {
      ++snapshot.approved_packages;
    } else {
      ++snapshot.blocked_packages;
      const std::string alert = package.package_name + ": release gate blocked";
      if (seen_alerts.insert(alert).second) {
        snapshot.priority_alerts.push_back(alert);
      }
    }

    if (package.dashboard.risk_score > 500) {
      const std::string alert = package.package_name + ": risk score above 500";
      if (seen_alerts.insert(alert).second) {
        snapshot.priority_alerts.push_back(alert);
      }
    }
    for (size_t j = 0; j < package.dashboard.alerts.size() && j < 2; ++j) {
      const std::string alert = package.package_name + ": " + package.dashboard.alerts[j];
      if (seen_alerts.insert(alert).second) {
        snapshot.priority_alerts.push_back(alert);
      }
    }
  }

  if (snapshot.packages_considered > 0) {
    snapshot.average_risk_score = risk_sum / snapshot.packages_considered;
    snapshot.average_pass_rate_bps = pass_rate_sum / snapshot.packages_considered;
  }
  const int alert_limit = (max_priority_alerts <= 0)
                              ? static_cast<int>(snapshot.priority_alerts.size())
                              : std::max(
                                    1,
                                    std::min(
                                        max_priority_alerts,
                                        static_cast<int>(snapshot.priority_alerts.size())));
  if (static_cast<int>(snapshot.priority_alerts.size()) > alert_limit) {
    snapshot.priority_alerts.resize(static_cast<size_t>(alert_limit));
  }

  std::ostringstream summary;
  summary << "packages_considered=" << snapshot.packages_considered
          << ",approved_packages=" << snapshot.approved_packages
          << ",blocked_packages=" << snapshot.blocked_packages
          << ",average_risk_score=" << snapshot.average_risk_score
          << ",average_pass_rate_bps=" << snapshot.average_pass_rate_bps
          << ",max_blocker_count=" << snapshot.max_blocker_count
          << ",priority_alerts=" << snapshot.priority_alerts.size();
  snapshot.summary = summary.str();

  *out_snapshot = std::move(snapshot);
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::ExportReplayArchiveGovernanceControlTowerSnapshotJson(
    const OcrRuntimeReplayArchiveGovernanceControlTowerSnapshot& snapshot,
    std::string* out_json,
    bool pretty) const {
  if (out_json == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  std::ostringstream ss;
  ss << "{";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"packages_considered\":" << snapshot.packages_considered << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"approved_packages\":" << snapshot.approved_packages << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"blocked_packages\":" << snapshot.blocked_packages << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"average_risk_score\":" << snapshot.average_risk_score << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"average_pass_rate_bps\":" << snapshot.average_pass_rate_bps << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"max_blocker_count\":" << snapshot.max_blocker_count << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"priority_alerts\":[";
  for (size_t i = 0; i < snapshot.priority_alerts.size(); ++i) {
    ss << "\"" << EscapeJson(snapshot.priority_alerts[i]) << "\"";
    if (i + 1 < snapshot.priority_alerts.size()) {
      ss << ",";
    }
  }
  ss << "],";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"summary\":\"" << EscapeJson(snapshot.summary) << "\"";
  AppendNewline(&ss, pretty);
  ss << "}";
  *out_json = ss.str();
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::SerializeReplayArchiveGovernanceControlTowerSnapshot(
    const OcrRuntimeReplayArchiveGovernanceControlTowerSnapshot& snapshot,
    std::string* out_payload) const {
  if (out_payload == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  std::string payload;
  payload.reserve(2048);
  payload.append(kRuntimeGovernanceControlTowerHeader);
  payload.push_back('\n');
  AppendIntField(&payload, "snapshot.packages_considered", snapshot.packages_considered);
  AppendIntField(&payload, "snapshot.approved_packages", snapshot.approved_packages);
  AppendIntField(&payload, "snapshot.blocked_packages", snapshot.blocked_packages);
  AppendIntField(&payload, "snapshot.average_risk_score", snapshot.average_risk_score);
  AppendIntField(&payload, "snapshot.average_pass_rate_bps", snapshot.average_pass_rate_bps);
  AppendIntField(&payload, "snapshot.max_blocker_count", snapshot.max_blocker_count);
  AppendIntField(
      &payload,
      "snapshot.priority_alerts.count",
      static_cast<int>(snapshot.priority_alerts.size()));
  for (size_t i = 0; i < snapshot.priority_alerts.size(); ++i) {
    AppendField(
        &payload,
        "snapshot.priority_alerts." + std::to_string(i),
        snapshot.priority_alerts[i]);
  }
  AppendField(&payload, "snapshot.summary", snapshot.summary);
  *out_payload = std::move(payload);
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::DeserializeReplayArchiveGovernanceControlTowerSnapshot(
    const std::string& payload,
    OcrRuntimeReplayArchiveGovernanceControlTowerSnapshot* out_snapshot,
    OcrRuntimeReplayArchiveGovernanceControlTowerValidationReport* out_report) const {
  if (out_snapshot == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  std::unordered_map<std::string, std::string> fields;
  if (!ParseFieldMap(payload, kRuntimeGovernanceControlTowerHeader, &fields)) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  OcrRuntimeReplayArchiveGovernanceControlTowerValidationReport report;
  report.ok = true;
  report.message = "ok";

  OcrRuntimeReplayArchiveGovernanceControlTowerSnapshot snapshot;
  snapshot.packages_considered =
      ClampNonNegative(GetIntOrDefault(fields, "snapshot.packages_considered", 0));
  snapshot.approved_packages =
      ClampNonNegative(GetIntOrDefault(fields, "snapshot.approved_packages", 0));
  snapshot.blocked_packages =
      ClampNonNegative(GetIntOrDefault(fields, "snapshot.blocked_packages", 0));
  snapshot.average_risk_score =
      ClampNonNegative(GetIntOrDefault(fields, "snapshot.average_risk_score", 0));
  snapshot.average_pass_rate_bps =
      ClampNonNegative(GetIntOrDefault(fields, "snapshot.average_pass_rate_bps", 0));
  snapshot.max_blocker_count =
      ClampNonNegative(GetIntOrDefault(fields, "snapshot.max_blocker_count", 0));
  const int alert_count =
      ClampNonNegative(GetIntOrDefault(fields, "snapshot.priority_alerts.count", 0));
  snapshot.priority_alerts.reserve(static_cast<size_t>(alert_count));
  for (int i = 0; i < alert_count; ++i) {
    snapshot.priority_alerts.push_back(
        GetStringOrDefault(fields, "snapshot.priority_alerts." + std::to_string(i)));
  }
  snapshot.summary = GetStringOrDefault(fields, "snapshot.summary");

  const int classified = snapshot.approved_packages + snapshot.blocked_packages;
  if (classified > snapshot.packages_considered) {
    snapshot.packages_considered = classified;
    ++report.fixed_fields;
  }
  if (snapshot.summary.empty()) {
    std::ostringstream summary;
    summary << "packages_considered=" << snapshot.packages_considered
            << ",approved_packages=" << snapshot.approved_packages
            << ",blocked_packages=" << snapshot.blocked_packages
            << ",average_risk_score=" << snapshot.average_risk_score
            << ",average_pass_rate_bps=" << snapshot.average_pass_rate_bps
            << ",max_blocker_count=" << snapshot.max_blocker_count
            << ",priority_alerts=" << snapshot.priority_alerts.size();
    snapshot.summary = summary.str();
    ++report.fixed_fields;
  }
  if (report.fixed_fields > 0) {
    report.message = "normalized";
  }
  *out_snapshot = std::move(snapshot);
  if (out_report != nullptr) {
    *out_report = report;
  }
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::SaveReplayArchiveGovernanceControlTowerSnapshotToFile(
    const OcrRuntimeReplayArchiveGovernanceControlTowerSnapshot& snapshot,
    const std::string& path) const {
  if (path.empty()) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  std::string payload;
  const preprocess::StatusCode status =
      SerializeReplayArchiveGovernanceControlTowerSnapshot(snapshot, &payload);
  if (status != preprocess::StatusCode::kOk) {
    return status;
  }
  std::ofstream out(path, std::ios::binary | std::ios::trunc);
  if (!out.good()) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  out.write(payload.data(), static_cast<std::streamsize>(payload.size()));
  if (!out.good()) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::LoadReplayArchiveGovernanceControlTowerSnapshotFromFile(
    const std::string& path,
    OcrRuntimeReplayArchiveGovernanceControlTowerSnapshot* out_snapshot,
    OcrRuntimeReplayArchiveGovernanceControlTowerValidationReport* out_report) const {
  if (path.empty() || out_snapshot == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  std::ifstream in(path, std::ios::binary);
  if (!in.good()) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  std::ostringstream ss;
  ss << in.rdbuf();
  if (!in.good() && !in.eof()) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  return DeserializeReplayArchiveGovernanceControlTowerSnapshot(ss.str(), out_snapshot, out_report);
}

preprocess::StatusCode OcrRuntime::BuildReplayArchiveGovernanceAlertExecutionLedger(
    const OcrRuntimeReplayArchiveGovernanceAlertRoutingPlan& routing_plan,
    const std::vector<std::string>& statuses,
    const std::vector<int>* latencies_ms,
    OcrRuntimeReplayArchiveGovernanceAlertExecutionLedger* out_ledger,
    int max_records) const {
  if (out_ledger == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  auto normalize_status = [](const std::string& raw) {
    const std::string value = LowerAscii(raw);
    if (value == "resolved" || value == "closed" || value == "done") {
      return std::string("resolved");
    }
    if (value == "acknowledged" || value == "acked" || value == "ack") {
      return std::string("acknowledged");
    }
    if (value == "blocked" || value == "failed") {
      return std::string("blocked");
    }
    if (value == "in_progress" || value == "in-progress" || value == "working") {
      return std::string("in_progress");
    }
    return std::string("open");
  };

  OcrRuntimeReplayArchiveGovernanceAlertExecutionLedger ledger;
  ledger.routes_total = static_cast<int>(routing_plan.routes.size());
  int latency_sum = 0;
  std::vector<OcrRuntimeReplayArchiveGovernanceAlertExecutionRecord> records;
  records.reserve(routing_plan.routes.size());

  for (size_t i = 0; i < routing_plan.routes.size(); ++i) {
    const auto& route = routing_plan.routes[i];
    OcrRuntimeReplayArchiveGovernanceAlertExecutionRecord record;
    record.record_id = static_cast<int>(i);
    record.route_id = route.route_id;
    record.alert = route.alert;
    record.owner = route.owner;
    record.severity = route.severity;
    record.channel = route.channel;
    record.ack_required = route.ack_required;
    record.resolution_status =
        normalize_status((i < statuses.size()) ? statuses[i] : std::string("open"));
    record.acknowledged =
        (record.resolution_status == "acknowledged" || record.resolution_status == "resolved");
    if (record.acknowledged) {
      ++ledger.acknowledged_count;
    }
    const bool unresolved = record.resolution_status != "resolved";
    if (unresolved) {
      ++ledger.unresolved_count;
    }
    record.escalated =
        route.ack_required &&
        (record.resolution_status == "blocked" || record.resolution_status == "open" ||
         (record.resolution_status == "in_progress" &&
          (LowerAscii(route.severity) == "critical" || LowerAscii(route.severity) == "high")));
    if (record.escalated) {
      ++ledger.escalated_count;
    }

    int latency = 0;
    if (latencies_ms != nullptr && i < latencies_ms->size()) {
      latency = (*latencies_ms)[i];
    } else if (LowerAscii(route.severity) == "critical") {
      latency = unresolved ? 900 : 350;
    } else if (LowerAscii(route.severity) == "high") {
      latency = unresolved ? 1200 : 600;
    } else {
      latency = unresolved ? 1800 : 950;
    }
    record.latency_ms = std::max(0, latency);
    latency_sum += record.latency_ms;

    std::ostringstream summary;
    summary << "record_id=" << record.record_id
            << ",route_id=" << record.route_id
            << ",owner=" << record.owner
            << ",severity=" << record.severity
            << ",status=" << record.resolution_status
            << ",ack_required=" << (record.ack_required ? 1 : 0)
            << ",acknowledged=" << (record.acknowledged ? 1 : 0)
            << ",escalated=" << (record.escalated ? 1 : 0)
            << ",latency_ms=" << record.latency_ms;
    record.summary = summary.str();
    records.push_back(std::move(record));
  }

  const int limit = (max_records <= 0)
                        ? static_cast<int>(records.size())
                        : std::max(1, std::min(max_records, static_cast<int>(records.size())));
  if (static_cast<int>(records.size()) > limit) {
    records.resize(static_cast<size_t>(limit));
  }
  ledger.records = std::move(records);
  ledger.records_selected = static_cast<int>(ledger.records.size());
  if (ledger.records_selected > 0) {
    ledger.average_latency_ms = latency_sum / static_cast<int>(routing_plan.routes.size());
  }

  std::ostringstream summary;
  summary << "routes_total=" << ledger.routes_total
          << ",records_selected=" << ledger.records_selected
          << ",acknowledged_count=" << ledger.acknowledged_count
          << ",unresolved_count=" << ledger.unresolved_count
          << ",escalated_count=" << ledger.escalated_count
          << ",average_latency_ms=" << ledger.average_latency_ms;
  ledger.summary = summary.str();

  *out_ledger = std::move(ledger);
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::ExportReplayArchiveGovernanceAlertExecutionLedgerJson(
    const OcrRuntimeReplayArchiveGovernanceAlertExecutionLedger& ledger,
    std::string* out_json,
    bool pretty) const {
  if (out_json == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  std::ostringstream ss;
  ss << "{";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"routes_total\":" << ledger.routes_total << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"records_selected\":" << ledger.records_selected << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"acknowledged_count\":" << ledger.acknowledged_count << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"unresolved_count\":" << ledger.unresolved_count << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"escalated_count\":" << ledger.escalated_count << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"average_latency_ms\":" << ledger.average_latency_ms << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"records\":[";
  AppendNewline(&ss, pretty);
  for (size_t i = 0; i < ledger.records.size(); ++i) {
    const auto& record = ledger.records[i];
    AppendIndent(&ss, 2, pretty);
    ss << "{\"record_id\":" << record.record_id
       << ",\"route_id\":" << record.route_id
       << ",\"alert\":\"" << EscapeJson(record.alert) << "\""
       << ",\"owner\":\"" << EscapeJson(record.owner) << "\""
       << ",\"severity\":\"" << EscapeJson(record.severity) << "\""
       << ",\"channel\":\"" << EscapeJson(record.channel) << "\""
       << ",\"ack_required\":" << (record.ack_required ? "true" : "false")
       << ",\"acknowledged\":" << (record.acknowledged ? "true" : "false")
       << ",\"escalated\":" << (record.escalated ? "true" : "false")
       << ",\"resolution_status\":\"" << EscapeJson(record.resolution_status) << "\""
       << ",\"latency_ms\":" << record.latency_ms
       << ",\"summary\":\"" << EscapeJson(record.summary) << "\"}";
    if (i + 1 < ledger.records.size()) {
      ss << ",";
    }
    AppendNewline(&ss, pretty);
  }
  AppendIndent(&ss, 1, pretty);
  ss << "],";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"summary\":\"" << EscapeJson(ledger.summary) << "\"";
  AppendNewline(&ss, pretty);
  ss << "}";
  *out_json = ss.str();
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::BuildReplayArchiveGovernanceDecisionDossier(
    const std::string& release_tag,
    const OcrRuntimeReplayArchiveGovernancePackage& package,
    const OcrRuntimeReplayArchiveGovernancePackageCompareReport& compare_report,
    const OcrRuntimeReplayArchiveGovernanceReleaseGateDecision& gate_decision,
    const OcrRuntimeReplayArchiveGovernanceAlertRoutingPlan& alert_routing_plan,
    const OcrRuntimeReplayArchiveGovernanceAlertExecutionLedger& alert_execution_ledger,
    const OcrRuntimeReplayArchiveGovernanceControlTowerSnapshot& control_tower_snapshot,
    OcrRuntimeReplayArchiveGovernanceDecisionDossier* out_dossier) const {
  if (out_dossier == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  OcrRuntimeReplayArchiveGovernanceDecisionDossier dossier;
  dossier.release_tag = release_tag.empty() ? "release_0" : release_tag;
  dossier.package = package;
  dossier.compare_report = compare_report;
  dossier.gate_decision = gate_decision;
  dossier.alert_routing_plan = alert_routing_plan;
  dossier.alert_execution_ledger = alert_execution_ledger;
  dossier.control_tower_snapshot = control_tower_snapshot;

  std::ostringstream digest;
  digest << dossier.release_tag << "|"
         << dossier.package.summary << "|"
         << dossier.compare_report.summary << "|"
         << dossier.gate_decision.summary << "|"
         << dossier.alert_routing_plan.summary << "|"
         << dossier.alert_execution_ledger.summary << "|"
         << dossier.control_tower_snapshot.summary << "|"
         << dossier.package.checksum.value;
  const std::string digest_text = digest.str();
  dossier.checksum.algorithm = "fnv1a64";
  dossier.checksum.value = Fnv1a64(digest_text);
  dossier.checksum.bytes = static_cast<int>(digest_text.size());

  std::ostringstream summary;
  summary << "release_tag=" << dossier.release_tag
          << ",approved=" << (dossier.gate_decision.approved ? 1 : 0)
          << ",risk_score=" << dossier.package.dashboard.risk_score
          << ",trend=" << dossier.compare_report.trend
          << ",routes=" << dossier.alert_routing_plan.routes_selected
          << ",alerts_unresolved=" << dossier.alert_execution_ledger.unresolved_count
          << ",control_blocked_packages=" << dossier.control_tower_snapshot.blocked_packages
          << ",checksum=" << dossier.checksum.value;
  dossier.summary = summary.str();

  *out_dossier = std::move(dossier);
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::ExportReplayArchiveGovernanceDecisionDossierJson(
    const OcrRuntimeReplayArchiveGovernanceDecisionDossier& dossier,
    std::string* out_json,
    bool pretty) const {
  if (out_json == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  std::ostringstream ss;
  ss << "{";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"release_tag\":\"" << EscapeJson(dossier.release_tag) << "\",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"package\":{"
     << "\"package_name\":\"" << EscapeJson(dossier.package.package_name) << "\""
     << ",\"release_ready\":" << (dossier.package.dashboard.release_ready ? "true" : "false")
     << ",\"risk_score\":" << dossier.package.dashboard.risk_score
     << ",\"pass_rate_bps\":" << dossier.package.dashboard.pass_rate_bps
     << ",\"blocker_count\":" << dossier.package.dashboard.blocker_count
     << "},";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"compare\":{"
     << "\"trend\":\"" << EscapeJson(dossier.compare_report.trend) << "\""
     << ",\"risk_score_delta\":" << dossier.compare_report.risk_score_delta
     << ",\"pass_rate_delta_bps\":" << dossier.compare_report.pass_rate_delta_bps
     << ",\"blocker_delta\":" << dossier.compare_report.blocker_delta
     << "},";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"gate\":{"
     << "\"approved\":" << (dossier.gate_decision.approved ? "true" : "false")
     << ",\"score\":" << dossier.gate_decision.score
     << ",\"decision\":\"" << EscapeJson(dossier.gate_decision.decision) << "\""
     << ",\"blockers\":" << dossier.gate_decision.blockers.size()
     << ",\"warnings\":" << dossier.gate_decision.warnings.size()
     << "},";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"routing\":{"
     << "\"routes_selected\":" << dossier.alert_routing_plan.routes_selected
     << ",\"escalated_routes\":" << dossier.alert_routing_plan.escalated_routes
     << "},";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"execution\":{"
     << "\"records_selected\":" << dossier.alert_execution_ledger.records_selected
     << ",\"acknowledged_count\":" << dossier.alert_execution_ledger.acknowledged_count
     << ",\"unresolved_count\":" << dossier.alert_execution_ledger.unresolved_count
     << ",\"escalated_count\":" << dossier.alert_execution_ledger.escalated_count
     << ",\"average_latency_ms\":" << dossier.alert_execution_ledger.average_latency_ms
     << "},";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"control_tower\":{"
     << "\"packages_considered\":" << dossier.control_tower_snapshot.packages_considered
     << ",\"approved_packages\":" << dossier.control_tower_snapshot.approved_packages
     << ",\"blocked_packages\":" << dossier.control_tower_snapshot.blocked_packages
     << ",\"average_risk_score\":" << dossier.control_tower_snapshot.average_risk_score
     << "},";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"checksum\":{"
     << "\"algorithm\":\"" << EscapeJson(dossier.checksum.algorithm) << "\""
     << ",\"value\":\"" << dossier.checksum.value << "\""
     << ",\"bytes\":" << dossier.checksum.bytes
     << "},";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"summary\":\"" << EscapeJson(dossier.summary) << "\"";
  AppendNewline(&ss, pretty);
  ss << "}";
  *out_json = ss.str();
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::SerializeReplayArchiveGovernanceDecisionDossier(
    const OcrRuntimeReplayArchiveGovernanceDecisionDossier& dossier,
    std::string* out_payload) const {
  if (out_payload == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  std::string payload;
  payload.reserve(4096);
  payload.append(kRuntimeGovernanceDecisionDossierHeader);
  payload.push_back('\n');
  AppendField(&payload, "dossier.release_tag", dossier.release_tag);
  AppendField(&payload, "dossier.summary", dossier.summary);

  AppendField(&payload, "dossier.package.name", dossier.package.package_name);
  AppendField(&payload, "dossier.package.summary", dossier.package.summary);
  AppendBoolField(
      &payload, "dossier.package.dashboard.release_ready", dossier.package.dashboard.release_ready);
  AppendIntField(&payload, "dossier.package.dashboard.risk_score", dossier.package.dashboard.risk_score);
  AppendIntField(&payload, "dossier.package.dashboard.pass_rate_bps", dossier.package.dashboard.pass_rate_bps);
  AppendIntField(
      &payload,
      "dossier.package.dashboard.average_confidence_bps",
      dossier.package.dashboard.average_confidence_bps);
  AppendIntField(
      &payload, "dossier.package.dashboard.blocker_count", dossier.package.dashboard.blocker_count);
  AppendIntField(
      &payload, "dossier.package.dashboard.policy_score", dossier.package.dashboard.policy_score);
  AppendBoolField(&payload, "dossier.package.sla.passed", dossier.package.sla_evaluation.passed);
  AppendIntField(
      &payload,
      "dossier.package.sla.blocked_steps",
      dossier.package.sla_evaluation.blocked_steps);
  AppendIntField(
      &payload,
      "dossier.package.sla.pending_steps",
      dossier.package.sla_evaluation.pending_steps);
  AppendBoolField(
      &payload, "dossier.package.consensus.stable", dossier.package.consensus.stable);
  AppendIntField(
      &payload,
      "dossier.package.consensus.score_spread",
      dossier.package.consensus.score_spread);
  AppendIntField(
      &payload,
      "dossier.package.consensus.average_pass_rate_bps",
      dossier.package.consensus.average_pass_rate_bps);

  AppendField(&payload, "dossier.compare.trend", dossier.compare_report.trend);
  AppendField(&payload, "dossier.compare.summary", dossier.compare_report.summary);
  AppendIntField(
      &payload,
      "dossier.compare.risk_score_delta",
      dossier.compare_report.risk_score_delta);
  AppendIntField(
      &payload,
      "dossier.compare.pass_rate_delta_bps",
      dossier.compare_report.pass_rate_delta_bps);
  AppendIntField(
      &payload,
      "dossier.compare.blocker_delta",
      dossier.compare_report.blocker_delta);
  AppendIntField(
      &payload,
      "dossier.compare.alerts.count",
      static_cast<int>(dossier.compare_report.alerts.size()));
  for (size_t i = 0; i < dossier.compare_report.alerts.size(); ++i) {
    AppendField(
        &payload,
        "dossier.compare.alerts." + std::to_string(i),
        dossier.compare_report.alerts[i]);
  }

  AppendBoolField(&payload, "dossier.gate.approved", dossier.gate_decision.approved);
  AppendIntField(&payload, "dossier.gate.score", dossier.gate_decision.score);
  AppendField(&payload, "dossier.gate.decision", dossier.gate_decision.decision);
  AppendField(&payload, "dossier.gate.summary", dossier.gate_decision.summary);
  AppendIntField(
      &payload,
      "dossier.gate.blockers.count",
      static_cast<int>(dossier.gate_decision.blockers.size()));
  for (size_t i = 0; i < dossier.gate_decision.blockers.size(); ++i) {
    AppendField(
        &payload,
        "dossier.gate.blockers." + std::to_string(i),
        dossier.gate_decision.blockers[i]);
  }
  AppendIntField(
      &payload,
      "dossier.gate.warnings.count",
      static_cast<int>(dossier.gate_decision.warnings.size()));
  for (size_t i = 0; i < dossier.gate_decision.warnings.size(); ++i) {
    AppendField(
        &payload,
        "dossier.gate.warnings." + std::to_string(i),
        dossier.gate_decision.warnings[i]);
  }

  AppendIntField(
      &payload,
      "dossier.routing.alerts_total",
      dossier.alert_routing_plan.alerts_total);
  AppendIntField(
      &payload,
      "dossier.routing.routes_selected",
      dossier.alert_routing_plan.routes_selected);
  AppendIntField(
      &payload,
      "dossier.routing.escalated_routes",
      dossier.alert_routing_plan.escalated_routes);
  AppendField(&payload, "dossier.routing.summary", dossier.alert_routing_plan.summary);

  AppendIntField(
      &payload,
      "dossier.execution.routes_total",
      dossier.alert_execution_ledger.routes_total);
  AppendIntField(
      &payload,
      "dossier.execution.records_selected",
      dossier.alert_execution_ledger.records_selected);
  AppendIntField(
      &payload,
      "dossier.execution.acknowledged_count",
      dossier.alert_execution_ledger.acknowledged_count);
  AppendIntField(
      &payload,
      "dossier.execution.unresolved_count",
      dossier.alert_execution_ledger.unresolved_count);
  AppendIntField(
      &payload,
      "dossier.execution.escalated_count",
      dossier.alert_execution_ledger.escalated_count);
  AppendIntField(
      &payload,
      "dossier.execution.average_latency_ms",
      dossier.alert_execution_ledger.average_latency_ms);
  AppendField(&payload, "dossier.execution.summary", dossier.alert_execution_ledger.summary);

  AppendIntField(
      &payload,
      "dossier.control.packages_considered",
      dossier.control_tower_snapshot.packages_considered);
  AppendIntField(
      &payload,
      "dossier.control.approved_packages",
      dossier.control_tower_snapshot.approved_packages);
  AppendIntField(
      &payload,
      "dossier.control.blocked_packages",
      dossier.control_tower_snapshot.blocked_packages);
  AppendIntField(
      &payload,
      "dossier.control.average_risk_score",
      dossier.control_tower_snapshot.average_risk_score);
  AppendIntField(
      &payload,
      "dossier.control.average_pass_rate_bps",
      dossier.control_tower_snapshot.average_pass_rate_bps);
  AppendIntField(
      &payload,
      "dossier.control.max_blocker_count",
      dossier.control_tower_snapshot.max_blocker_count);
  AppendIntField(
      &payload,
      "dossier.control.priority_alerts.count",
      static_cast<int>(dossier.control_tower_snapshot.priority_alerts.size()));
  for (size_t i = 0; i < dossier.control_tower_snapshot.priority_alerts.size(); ++i) {
    AppendField(
        &payload,
        "dossier.control.priority_alerts." + std::to_string(i),
        dossier.control_tower_snapshot.priority_alerts[i]);
  }
  AppendField(&payload, "dossier.control.summary", dossier.control_tower_snapshot.summary);

  AppendField(&payload, "dossier.checksum.algorithm", dossier.checksum.algorithm);
  AppendField(&payload, "dossier.checksum.value", std::to_string(dossier.checksum.value));
  AppendIntField(&payload, "dossier.checksum.bytes", dossier.checksum.bytes);

  *out_payload = std::move(payload);
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::DeserializeReplayArchiveGovernanceDecisionDossier(
    const std::string& payload,
    OcrRuntimeReplayArchiveGovernanceDecisionDossier* out_dossier,
    OcrRuntimeReplayArchiveGovernanceDecisionDossierValidationReport* out_report) const {
  if (out_dossier == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  std::unordered_map<std::string, std::string> fields;
  if (!ParseFieldMap(payload, kRuntimeGovernanceDecisionDossierHeader, &fields)) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  auto parse_u64 = [](const std::string& text, uint64_t* out_value) {
    if (out_value == nullptr) {
      return false;
    }
    try {
      size_t consumed = 0;
      const unsigned long long parsed = std::stoull(text, &consumed, 10);
      if (consumed != text.size() ||
          parsed > static_cast<unsigned long long>(std::numeric_limits<uint64_t>::max())) {
        return false;
      }
      *out_value = static_cast<uint64_t>(parsed);
      return true;
    } catch (...) {
      return false;
    }
  };

  OcrRuntimeReplayArchiveGovernanceDecisionDossierValidationReport report;
  report.ok = true;
  report.message = "ok";

  OcrRuntimeReplayArchiveGovernanceDecisionDossier dossier;
  dossier.release_tag = GetStringOrDefault(fields, "dossier.release_tag", "release_0");
  if (dossier.release_tag.empty()) {
    dossier.release_tag = "release_0";
    ++report.fixed_fields;
  }
  dossier.summary = GetStringOrDefault(fields, "dossier.summary");

  dossier.package.package_name = GetStringOrDefault(fields, "dossier.package.name");
  dossier.package.summary = GetStringOrDefault(fields, "dossier.package.summary");
  dossier.package.dashboard.release_ready =
      GetBoolOrDefault(fields, "dossier.package.dashboard.release_ready", false);
  dossier.package.dashboard.risk_score =
      ClampNonNegative(GetIntOrDefault(fields, "dossier.package.dashboard.risk_score", 0));
  dossier.package.dashboard.pass_rate_bps =
      ClampNonNegative(GetIntOrDefault(fields, "dossier.package.dashboard.pass_rate_bps", 0));
  dossier.package.dashboard.average_confidence_bps =
      ClampNonNegative(GetIntOrDefault(fields, "dossier.package.dashboard.average_confidence_bps", 0));
  dossier.package.dashboard.blocker_count =
      ClampNonNegative(GetIntOrDefault(fields, "dossier.package.dashboard.blocker_count", 0));
  dossier.package.dashboard.policy_score =
      ClampNonNegative(GetIntOrDefault(fields, "dossier.package.dashboard.policy_score", 0));
  dossier.package.sla_evaluation.passed =
      GetBoolOrDefault(fields, "dossier.package.sla.passed", false);
  dossier.package.sla_evaluation.blocked_steps =
      ClampNonNegative(GetIntOrDefault(fields, "dossier.package.sla.blocked_steps", 0));
  dossier.package.sla_evaluation.pending_steps =
      ClampNonNegative(GetIntOrDefault(fields, "dossier.package.sla.pending_steps", 0));
  dossier.package.consensus.stable =
      GetBoolOrDefault(fields, "dossier.package.consensus.stable", false);
  dossier.package.consensus.score_spread =
      ClampNonNegative(GetIntOrDefault(fields, "dossier.package.consensus.score_spread", 0));
  dossier.package.consensus.average_pass_rate_bps =
      ClampNonNegative(GetIntOrDefault(fields, "dossier.package.consensus.average_pass_rate_bps", 0));

  dossier.compare_report.trend = GetStringOrDefault(fields, "dossier.compare.trend");
  dossier.compare_report.summary = GetStringOrDefault(fields, "dossier.compare.summary");
  dossier.compare_report.risk_score_delta =
      GetIntOrDefault(fields, "dossier.compare.risk_score_delta", 0);
  dossier.compare_report.pass_rate_delta_bps =
      GetIntOrDefault(fields, "dossier.compare.pass_rate_delta_bps", 0);
  dossier.compare_report.blocker_delta =
      GetIntOrDefault(fields, "dossier.compare.blocker_delta", 0);
  const int compare_alerts_count =
      ClampNonNegative(GetIntOrDefault(fields, "dossier.compare.alerts.count", 0));
  for (int i = 0; i < compare_alerts_count; ++i) {
    dossier.compare_report.alerts.push_back(
        GetStringOrDefault(fields, "dossier.compare.alerts." + std::to_string(i)));
  }

  dossier.gate_decision.approved = GetBoolOrDefault(fields, "dossier.gate.approved", false);
  dossier.gate_decision.score = ClampNonNegative(GetIntOrDefault(fields, "dossier.gate.score", 0));
  dossier.gate_decision.decision = GetStringOrDefault(fields, "dossier.gate.decision");
  dossier.gate_decision.summary = GetStringOrDefault(fields, "dossier.gate.summary");
  const int blockers_count =
      ClampNonNegative(GetIntOrDefault(fields, "dossier.gate.blockers.count", 0));
  for (int i = 0; i < blockers_count; ++i) {
    dossier.gate_decision.blockers.push_back(
        GetStringOrDefault(fields, "dossier.gate.blockers." + std::to_string(i)));
  }
  const int warnings_count =
      ClampNonNegative(GetIntOrDefault(fields, "dossier.gate.warnings.count", 0));
  for (int i = 0; i < warnings_count; ++i) {
    dossier.gate_decision.warnings.push_back(
        GetStringOrDefault(fields, "dossier.gate.warnings." + std::to_string(i)));
  }

  dossier.alert_routing_plan.alerts_total =
      ClampNonNegative(GetIntOrDefault(fields, "dossier.routing.alerts_total", 0));
  dossier.alert_routing_plan.routes_selected =
      ClampNonNegative(GetIntOrDefault(fields, "dossier.routing.routes_selected", 0));
  dossier.alert_routing_plan.escalated_routes =
      ClampNonNegative(GetIntOrDefault(fields, "dossier.routing.escalated_routes", 0));
  dossier.alert_routing_plan.summary = GetStringOrDefault(fields, "dossier.routing.summary");

  dossier.alert_execution_ledger.routes_total =
      ClampNonNegative(GetIntOrDefault(fields, "dossier.execution.routes_total", 0));
  dossier.alert_execution_ledger.records_selected =
      ClampNonNegative(GetIntOrDefault(fields, "dossier.execution.records_selected", 0));
  dossier.alert_execution_ledger.acknowledged_count =
      ClampNonNegative(GetIntOrDefault(fields, "dossier.execution.acknowledged_count", 0));
  dossier.alert_execution_ledger.unresolved_count =
      ClampNonNegative(GetIntOrDefault(fields, "dossier.execution.unresolved_count", 0));
  dossier.alert_execution_ledger.escalated_count =
      ClampNonNegative(GetIntOrDefault(fields, "dossier.execution.escalated_count", 0));
  dossier.alert_execution_ledger.average_latency_ms =
      ClampNonNegative(GetIntOrDefault(fields, "dossier.execution.average_latency_ms", 0));
  dossier.alert_execution_ledger.summary = GetStringOrDefault(fields, "dossier.execution.summary");

  dossier.control_tower_snapshot.packages_considered =
      ClampNonNegative(GetIntOrDefault(fields, "dossier.control.packages_considered", 0));
  dossier.control_tower_snapshot.approved_packages =
      ClampNonNegative(GetIntOrDefault(fields, "dossier.control.approved_packages", 0));
  dossier.control_tower_snapshot.blocked_packages =
      ClampNonNegative(GetIntOrDefault(fields, "dossier.control.blocked_packages", 0));
  dossier.control_tower_snapshot.average_risk_score =
      ClampNonNegative(GetIntOrDefault(fields, "dossier.control.average_risk_score", 0));
  dossier.control_tower_snapshot.average_pass_rate_bps =
      ClampNonNegative(GetIntOrDefault(fields, "dossier.control.average_pass_rate_bps", 0));
  dossier.control_tower_snapshot.max_blocker_count =
      ClampNonNegative(GetIntOrDefault(fields, "dossier.control.max_blocker_count", 0));
  const int priority_alerts_count =
      ClampNonNegative(GetIntOrDefault(fields, "dossier.control.priority_alerts.count", 0));
  for (int i = 0; i < priority_alerts_count; ++i) {
    dossier.control_tower_snapshot.priority_alerts.push_back(
        GetStringOrDefault(fields, "dossier.control.priority_alerts." + std::to_string(i)));
  }
  dossier.control_tower_snapshot.summary = GetStringOrDefault(fields, "dossier.control.summary");

  dossier.checksum.algorithm =
      GetStringOrDefault(fields, "dossier.checksum.algorithm", "fnv1a64");
  uint64_t checksum_value = 0;
  if (!parse_u64(GetStringOrDefault(fields, "dossier.checksum.value", "0"), &checksum_value)) {
    ++report.fixed_fields;
  }
  dossier.checksum.value = checksum_value;
  dossier.checksum.bytes =
      ClampNonNegative(GetIntOrDefault(fields, "dossier.checksum.bytes", 0));

  if (dossier.summary.empty()) {
    std::ostringstream summary;
    summary << "release_tag=" << dossier.release_tag
            << ",approved=" << (dossier.gate_decision.approved ? 1 : 0)
            << ",risk_score=" << dossier.package.dashboard.risk_score
            << ",trend=" << dossier.compare_report.trend
            << ",routes=" << dossier.alert_routing_plan.routes_selected
            << ",alerts_unresolved=" << dossier.alert_execution_ledger.unresolved_count
            << ",control_blocked_packages=" << dossier.control_tower_snapshot.blocked_packages;
    dossier.summary = summary.str();
    ++report.fixed_fields;
  }

  if (report.fixed_fields > 0) {
    report.message = "normalized";
  }
  *out_dossier = std::move(dossier);
  if (out_report != nullptr) {
    *out_report = report;
  }
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::SaveReplayArchiveGovernanceDecisionDossierToFile(
    const OcrRuntimeReplayArchiveGovernanceDecisionDossier& dossier,
    const std::string& path) const {
  if (path.empty()) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  std::string payload;
  const preprocess::StatusCode status =
      SerializeReplayArchiveGovernanceDecisionDossier(dossier, &payload);
  if (status != preprocess::StatusCode::kOk) {
    return status;
  }
  std::ofstream out(path, std::ios::binary | std::ios::trunc);
  if (!out.good()) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  out.write(payload.data(), static_cast<std::streamsize>(payload.size()));
  if (!out.good()) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::LoadReplayArchiveGovernanceDecisionDossierFromFile(
    const std::string& path,
    OcrRuntimeReplayArchiveGovernanceDecisionDossier* out_dossier,
    OcrRuntimeReplayArchiveGovernanceDecisionDossierValidationReport* out_report) const {
  if (path.empty() || out_dossier == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  std::ifstream in(path, std::ios::binary);
  if (!in.good()) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  std::ostringstream ss;
  ss << in.rdbuf();
  if (!in.good() && !in.eof()) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  return DeserializeReplayArchiveGovernanceDecisionDossier(ss.str(), out_dossier, out_report);
}

preprocess::StatusCode OcrRuntime::BuildReplayArchiveGovernanceReleaseBoardPortfolio(
    const std::vector<OcrRuntimeReplayArchiveGovernanceDecisionDossier>& dossiers,
    OcrRuntimeReplayArchiveGovernanceReleaseBoardPortfolio* out_portfolio,
    int max_entries) const {
  if (out_portfolio == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  OcrRuntimeReplayArchiveGovernanceReleaseBoardPortfolio portfolio;
  portfolio.dossiers_considered = static_cast<int>(dossiers.size());

  std::vector<OcrRuntimeReplayArchiveGovernanceReleaseBoardEntry> entries;
  entries.reserve(dossiers.size());
  for (size_t i = 0; i < dossiers.size(); ++i) {
    const auto& dossier = dossiers[i];
    OcrRuntimeReplayArchiveGovernanceReleaseBoardEntry entry;
    entry.entry_id = static_cast<int>(i);
    entry.release_tag = dossier.release_tag.empty() ? ("release_" + std::to_string(i)) : dossier.release_tag;
    entry.approved = dossier.gate_decision.approved;
    entry.risk_score = std::max(0, dossier.package.dashboard.risk_score);
    entry.pass_rate_bps = std::max(0, dossier.package.dashboard.pass_rate_bps);
    entry.blocker_count = std::max(
        0,
        dossier.package.dashboard.blocker_count + static_cast<int>(dossier.gate_decision.blockers.size()));
    entry.unresolved_alerts = std::max(0, dossier.alert_execution_ledger.unresolved_count);
    entry.gate_score = std::max(0, dossier.gate_decision.score);
    entry.trend = dossier.compare_report.trend.empty() ? "stable" : dossier.compare_report.trend;
    std::ostringstream summary;
    summary << "release_tag=" << entry.release_tag
            << ",approved=" << (entry.approved ? 1 : 0)
            << ",risk_score=" << entry.risk_score
            << ",pass_rate_bps=" << entry.pass_rate_bps
            << ",blocker_count=" << entry.blocker_count
            << ",unresolved_alerts=" << entry.unresolved_alerts
            << ",gate_score=" << entry.gate_score
            << ",trend=" << entry.trend;
    entry.summary = summary.str();
    entries.push_back(std::move(entry));
  }

  std::sort(
      entries.begin(),
      entries.end(),
      [](const OcrRuntimeReplayArchiveGovernanceReleaseBoardEntry& lhs,
         const OcrRuntimeReplayArchiveGovernanceReleaseBoardEntry& rhs) {
        if (lhs.approved != rhs.approved) {
          return !lhs.approved && rhs.approved;
        }
        if (lhs.risk_score != rhs.risk_score) {
          return lhs.risk_score > rhs.risk_score;
        }
        if (lhs.unresolved_alerts != rhs.unresolved_alerts) {
          return lhs.unresolved_alerts > rhs.unresolved_alerts;
        }
        if (lhs.gate_score != rhs.gate_score) {
          return lhs.gate_score < rhs.gate_score;
        }
        return lhs.release_tag < rhs.release_tag;
      });

  const int limit = (max_entries <= 0)
                        ? static_cast<int>(entries.size())
                        : std::max(1, std::min(max_entries, static_cast<int>(entries.size())));
  if (static_cast<int>(entries.size()) > limit) {
    entries.resize(static_cast<size_t>(limit));
  }

  int risk_sum = 0;
  int gate_sum = 0;
  for (size_t i = 0; i < entries.size(); ++i) {
    auto& entry = entries[i];
    entry.priority_rank = static_cast<int>(i + 1);
    risk_sum += entry.risk_score;
    gate_sum += entry.gate_score;
    if (entry.approved) {
      ++portfolio.approved_entries;
    } else {
      ++portfolio.blocked_entries;
    }
  }
  portfolio.entries = std::move(entries);
  portfolio.entries_selected = static_cast<int>(portfolio.entries.size());
  if (portfolio.entries_selected > 0) {
    portfolio.average_risk_score = risk_sum / portfolio.entries_selected;
    portfolio.average_gate_score = gate_sum / portfolio.entries_selected;
  }

  std::ostringstream summary;
  summary << "dossiers_considered=" << portfolio.dossiers_considered
          << ",entries_selected=" << portfolio.entries_selected
          << ",approved_entries=" << portfolio.approved_entries
          << ",blocked_entries=" << portfolio.blocked_entries
          << ",average_risk_score=" << portfolio.average_risk_score
          << ",average_gate_score=" << portfolio.average_gate_score;
  portfolio.summary = summary.str();

  *out_portfolio = std::move(portfolio);
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::ExportReplayArchiveGovernanceReleaseBoardPortfolioJson(
    const OcrRuntimeReplayArchiveGovernanceReleaseBoardPortfolio& portfolio,
    std::string* out_json,
    bool pretty) const {
  if (out_json == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  std::ostringstream ss;
  ss << "{";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"dossiers_considered\":" << portfolio.dossiers_considered << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"entries_selected\":" << portfolio.entries_selected << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"approved_entries\":" << portfolio.approved_entries << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"blocked_entries\":" << portfolio.blocked_entries << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"average_risk_score\":" << portfolio.average_risk_score << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"average_gate_score\":" << portfolio.average_gate_score << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"entries\":[";
  AppendNewline(&ss, pretty);
  for (size_t i = 0; i < portfolio.entries.size(); ++i) {
    const auto& entry = portfolio.entries[i];
    AppendIndent(&ss, 2, pretty);
    ss << "{\"entry_id\":" << entry.entry_id
       << ",\"release_tag\":\"" << EscapeJson(entry.release_tag) << "\""
       << ",\"approved\":" << (entry.approved ? "true" : "false")
       << ",\"risk_score\":" << entry.risk_score
       << ",\"pass_rate_bps\":" << entry.pass_rate_bps
       << ",\"blocker_count\":" << entry.blocker_count
       << ",\"unresolved_alerts\":" << entry.unresolved_alerts
       << ",\"gate_score\":" << entry.gate_score
       << ",\"priority_rank\":" << entry.priority_rank
       << ",\"trend\":\"" << EscapeJson(entry.trend) << "\""
       << ",\"summary\":\"" << EscapeJson(entry.summary) << "\"}";
    if (i + 1 < portfolio.entries.size()) {
      ss << ",";
    }
    AppendNewline(&ss, pretty);
  }
  AppendIndent(&ss, 1, pretty);
  ss << "],";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"summary\":\"" << EscapeJson(portfolio.summary) << "\"";
  AppendNewline(&ss, pretty);
  ss << "}";
  *out_json = ss.str();
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::SerializeReplayArchiveGovernanceReleaseBoardPortfolio(
    const OcrRuntimeReplayArchiveGovernanceReleaseBoardPortfolio& portfolio,
    std::string* out_payload) const {
  if (out_payload == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  std::string payload;
  payload.reserve(4096);
  payload.append(kRuntimeGovernanceReleaseBoardPortfolioHeader);
  payload.push_back('\n');
  AppendIntField(&payload, "portfolio.dossiers_considered", portfolio.dossiers_considered);
  AppendIntField(&payload, "portfolio.entries_selected", portfolio.entries_selected);
  AppendIntField(&payload, "portfolio.approved_entries", portfolio.approved_entries);
  AppendIntField(&payload, "portfolio.blocked_entries", portfolio.blocked_entries);
  AppendIntField(&payload, "portfolio.average_risk_score", portfolio.average_risk_score);
  AppendIntField(&payload, "portfolio.average_gate_score", portfolio.average_gate_score);
  AppendIntField(&payload, "portfolio.entries.count", static_cast<int>(portfolio.entries.size()));
  for (size_t i = 0; i < portfolio.entries.size(); ++i) {
    const auto& entry = portfolio.entries[i];
    const std::string prefix = "portfolio.entries." + std::to_string(i);
    AppendIntField(&payload, prefix + ".entry_id", entry.entry_id);
    AppendField(&payload, prefix + ".release_tag", entry.release_tag);
    AppendBoolField(&payload, prefix + ".approved", entry.approved);
    AppendIntField(&payload, prefix + ".risk_score", entry.risk_score);
    AppendIntField(&payload, prefix + ".pass_rate_bps", entry.pass_rate_bps);
    AppendIntField(&payload, prefix + ".blocker_count", entry.blocker_count);
    AppendIntField(&payload, prefix + ".unresolved_alerts", entry.unresolved_alerts);
    AppendIntField(&payload, prefix + ".gate_score", entry.gate_score);
    AppendIntField(&payload, prefix + ".priority_rank", entry.priority_rank);
    AppendField(&payload, prefix + ".trend", entry.trend);
    AppendField(&payload, prefix + ".summary", entry.summary);
  }
  AppendField(&payload, "portfolio.summary", portfolio.summary);
  *out_payload = std::move(payload);
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::DeserializeReplayArchiveGovernanceReleaseBoardPortfolio(
    const std::string& payload,
    OcrRuntimeReplayArchiveGovernanceReleaseBoardPortfolio* out_portfolio,
    OcrRuntimeReplayArchiveGovernanceReleaseBoardPortfolioValidationReport* out_report) const {
  if (out_portfolio == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  std::unordered_map<std::string, std::string> fields;
  if (!ParseFieldMap(payload, kRuntimeGovernanceReleaseBoardPortfolioHeader, &fields)) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  OcrRuntimeReplayArchiveGovernanceReleaseBoardPortfolioValidationReport report;
  report.ok = true;
  report.message = "ok";

  OcrRuntimeReplayArchiveGovernanceReleaseBoardPortfolio portfolio;
  portfolio.dossiers_considered =
      ClampNonNegative(GetIntOrDefault(fields, "portfolio.dossiers_considered", 0));
  portfolio.entries_selected =
      ClampNonNegative(GetIntOrDefault(fields, "portfolio.entries_selected", 0));
  portfolio.approved_entries =
      ClampNonNegative(GetIntOrDefault(fields, "portfolio.approved_entries", 0));
  portfolio.blocked_entries =
      ClampNonNegative(GetIntOrDefault(fields, "portfolio.blocked_entries", 0));
  portfolio.average_risk_score =
      ClampNonNegative(GetIntOrDefault(fields, "portfolio.average_risk_score", 0));
  portfolio.average_gate_score =
      ClampNonNegative(GetIntOrDefault(fields, "portfolio.average_gate_score", 0));
  const int count = ClampNonNegative(GetIntOrDefault(fields, "portfolio.entries.count", 0));
  portfolio.entries.reserve(static_cast<size_t>(count));
  for (int i = 0; i < count; ++i) {
    const std::string prefix = "portfolio.entries." + std::to_string(i);
    OcrRuntimeReplayArchiveGovernanceReleaseBoardEntry entry;
    entry.entry_id = GetIntOrDefault(fields, prefix + ".entry_id", i);
    entry.release_tag = GetStringOrDefault(fields, prefix + ".release_tag", "release_" + std::to_string(i));
    entry.approved = GetBoolOrDefault(fields, prefix + ".approved", false);
    entry.risk_score = ClampNonNegative(GetIntOrDefault(fields, prefix + ".risk_score", 0));
    entry.pass_rate_bps = ClampNonNegative(GetIntOrDefault(fields, prefix + ".pass_rate_bps", 0));
    entry.blocker_count = ClampNonNegative(GetIntOrDefault(fields, prefix + ".blocker_count", 0));
    entry.unresolved_alerts =
        ClampNonNegative(GetIntOrDefault(fields, prefix + ".unresolved_alerts", 0));
    entry.gate_score = ClampNonNegative(GetIntOrDefault(fields, prefix + ".gate_score", 0));
    entry.priority_rank = ClampNonNegative(GetIntOrDefault(fields, prefix + ".priority_rank", i + 1));
    entry.trend = GetStringOrDefault(fields, prefix + ".trend", "stable");
    entry.summary = GetStringOrDefault(fields, prefix + ".summary");
    portfolio.entries.push_back(std::move(entry));
  }
  portfolio.summary = GetStringOrDefault(fields, "portfolio.summary");
  if (portfolio.entries_selected != static_cast<int>(portfolio.entries.size())) {
    portfolio.entries_selected = static_cast<int>(portfolio.entries.size());
    ++report.fixed_fields;
  }
  if (portfolio.summary.empty()) {
    std::ostringstream summary;
    summary << "dossiers_considered=" << portfolio.dossiers_considered
            << ",entries_selected=" << portfolio.entries_selected
            << ",approved_entries=" << portfolio.approved_entries
            << ",blocked_entries=" << portfolio.blocked_entries
            << ",average_risk_score=" << portfolio.average_risk_score
            << ",average_gate_score=" << portfolio.average_gate_score;
    portfolio.summary = summary.str();
    ++report.fixed_fields;
  }
  if (report.fixed_fields > 0) {
    report.message = "normalized";
  }
  *out_portfolio = std::move(portfolio);
  if (out_report != nullptr) {
    *out_report = report;
  }
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::SaveReplayArchiveGovernanceReleaseBoardPortfolioToFile(
    const OcrRuntimeReplayArchiveGovernanceReleaseBoardPortfolio& portfolio,
    const std::string& path) const {
  if (path.empty()) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  std::string payload;
  const preprocess::StatusCode status =
      SerializeReplayArchiveGovernanceReleaseBoardPortfolio(portfolio, &payload);
  if (status != preprocess::StatusCode::kOk) {
    return status;
  }
  std::ofstream out(path, std::ios::binary | std::ios::trunc);
  if (!out.good()) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  out.write(payload.data(), static_cast<std::streamsize>(payload.size()));
  if (!out.good()) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::LoadReplayArchiveGovernanceReleaseBoardPortfolioFromFile(
    const std::string& path,
    OcrRuntimeReplayArchiveGovernanceReleaseBoardPortfolio* out_portfolio,
    OcrRuntimeReplayArchiveGovernanceReleaseBoardPortfolioValidationReport* out_report) const {
  if (path.empty() || out_portfolio == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  std::ifstream in(path, std::ios::binary);
  if (!in.good()) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  std::ostringstream ss;
  ss << in.rdbuf();
  if (!in.good() && !in.eof()) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  return DeserializeReplayArchiveGovernanceReleaseBoardPortfolio(ss.str(), out_portfolio, out_report);
}

preprocess::StatusCode OcrRuntime::BuildReplayArchiveGovernanceReleaseBoardCompareReport(
    const std::string& baseline_name,
    const OcrRuntimeReplayArchiveGovernanceReleaseBoardPortfolio& baseline,
    const std::string& current_name,
    const OcrRuntimeReplayArchiveGovernanceReleaseBoardPortfolio& current,
    OcrRuntimeReplayArchiveGovernanceReleaseBoardCompareReport* out_report,
    int max_deltas) const {
  if (out_report == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  OcrRuntimeReplayArchiveGovernanceReleaseBoardCompareReport report;
  report.baseline_name = baseline_name.empty() ? "baseline" : baseline_name;
  report.current_name = current_name.empty() ? "current" : current_name;

  std::unordered_map<std::string, OcrRuntimeReplayArchiveGovernanceReleaseBoardEntry> baseline_map;
  std::unordered_map<std::string, OcrRuntimeReplayArchiveGovernanceReleaseBoardEntry> current_map;
  for (const auto& entry : baseline.entries) {
    baseline_map[entry.release_tag] = entry;
  }
  for (const auto& entry : current.entries) {
    current_map[entry.release_tag] = entry;
  }

  std::set<std::string> all_tags;
  for (const auto& kv : baseline_map) {
    all_tags.insert(kv.first);
  }
  for (const auto& kv : current_map) {
    all_tags.insert(kv.first);
  }

  std::vector<OcrRuntimeReplayArchiveGovernanceReleaseBoardDiffEntry> deltas;
  deltas.reserve(all_tags.size());
  for (const auto& tag : all_tags) {
    const auto bit = baseline_map.find(tag);
    const auto cit = current_map.find(tag);
    const bool in_baseline = bit != baseline_map.end();
    const bool in_current = cit != current_map.end();
    if (in_current && !in_baseline) {
      ++report.entries_added;
    } else if (in_baseline && !in_current) {
      ++report.entries_removed;
    }
    OcrRuntimeReplayArchiveGovernanceReleaseBoardDiffEntry delta;
    delta.release_tag = tag;
    delta.present_in_baseline = in_baseline;
    delta.present_in_current = in_current;
    const bool baseline_approved = in_baseline ? bit->second.approved : false;
    const bool current_approved = in_current ? cit->second.approved : false;
    delta.approval_flipped = in_baseline && in_current && (baseline_approved != current_approved);
    if (delta.approval_flipped) {
      ++report.approval_flips;
    }
    const int baseline_risk = in_baseline ? bit->second.risk_score : 0;
    const int current_risk = in_current ? cit->second.risk_score : 0;
    delta.risk_score_delta = current_risk - baseline_risk;
    report.risk_delta_total += delta.risk_score_delta;

    const int baseline_gate = in_baseline ? bit->second.gate_score : 0;
    const int current_gate = in_current ? cit->second.gate_score : 0;
    delta.gate_score_delta = current_gate - baseline_gate;

    const int baseline_unresolved = in_baseline ? bit->second.unresolved_alerts : 0;
    const int current_unresolved = in_current ? cit->second.unresolved_alerts : 0;
    delta.unresolved_alert_delta = current_unresolved - baseline_unresolved;
    report.unresolved_alert_delta_total += delta.unresolved_alert_delta;

    if (!in_baseline && in_current) {
      delta.trend = "added";
    } else if (in_baseline && !in_current) {
      delta.trend = "removed";
    } else if (delta.risk_score_delta <= -40 && delta.unresolved_alert_delta <= 0) {
      delta.trend = "improved";
    } else if (delta.risk_score_delta >= 40 || delta.unresolved_alert_delta > 0) {
      delta.trend = "degraded";
    } else {
      delta.trend = "stable";
    }
    std::ostringstream summary;
    summary << "release_tag=" << delta.release_tag
            << ",approval_flipped=" << (delta.approval_flipped ? 1 : 0)
            << ",risk_score_delta=" << delta.risk_score_delta
            << ",gate_score_delta=" << delta.gate_score_delta
            << ",unresolved_alert_delta=" << delta.unresolved_alert_delta
            << ",trend=" << delta.trend;
    delta.summary = summary.str();
    deltas.push_back(std::move(delta));
  }

  auto abs_int = [](int v) { return (v < 0) ? -v : v; };
  std::sort(
      deltas.begin(),
      deltas.end(),
      [&](const OcrRuntimeReplayArchiveGovernanceReleaseBoardDiffEntry& lhs,
          const OcrRuntimeReplayArchiveGovernanceReleaseBoardDiffEntry& rhs) {
        const int lhs_mag = abs_int(lhs.risk_score_delta) * 3 + abs_int(lhs.unresolved_alert_delta) * 5 +
                            abs_int(lhs.gate_score_delta) + (lhs.approval_flipped ? 60 : 0);
        const int rhs_mag = abs_int(rhs.risk_score_delta) * 3 + abs_int(rhs.unresolved_alert_delta) * 5 +
                            abs_int(rhs.gate_score_delta) + (rhs.approval_flipped ? 60 : 0);
        if (lhs_mag != rhs_mag) {
          return lhs_mag > rhs_mag;
        }
        return lhs.release_tag < rhs.release_tag;
      });

  const int limit = (max_deltas <= 0)
                        ? static_cast<int>(deltas.size())
                        : std::max(1, std::min(max_deltas, static_cast<int>(deltas.size())));
  if (static_cast<int>(deltas.size()) > limit) {
    deltas.resize(static_cast<size_t>(limit));
  }
  report.top_deltas = std::move(deltas);

  std::ostringstream summary;
  summary << "baseline_name=" << report.baseline_name
          << ",current_name=" << report.current_name
          << ",entries_added=" << report.entries_added
          << ",entries_removed=" << report.entries_removed
          << ",approval_flips=" << report.approval_flips
          << ",risk_delta_total=" << report.risk_delta_total
          << ",unresolved_alert_delta_total=" << report.unresolved_alert_delta_total
          << ",top_deltas=" << report.top_deltas.size();
  report.summary = summary.str();

  *out_report = std::move(report);
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::ExportReplayArchiveGovernanceReleaseBoardCompareReportJson(
    const OcrRuntimeReplayArchiveGovernanceReleaseBoardCompareReport& report,
    std::string* out_json,
    bool pretty) const {
  if (out_json == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  std::ostringstream ss;
  ss << "{";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"baseline_name\":\"" << EscapeJson(report.baseline_name) << "\",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"current_name\":\"" << EscapeJson(report.current_name) << "\",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"entries_added\":" << report.entries_added << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"entries_removed\":" << report.entries_removed << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"approval_flips\":" << report.approval_flips << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"risk_delta_total\":" << report.risk_delta_total << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"unresolved_alert_delta_total\":" << report.unresolved_alert_delta_total << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"top_deltas\":[";
  AppendNewline(&ss, pretty);
  for (size_t i = 0; i < report.top_deltas.size(); ++i) {
    const auto& delta = report.top_deltas[i];
    AppendIndent(&ss, 2, pretty);
    ss << "{\"release_tag\":\"" << EscapeJson(delta.release_tag) << "\""
       << ",\"present_in_baseline\":" << (delta.present_in_baseline ? "true" : "false")
       << ",\"present_in_current\":" << (delta.present_in_current ? "true" : "false")
       << ",\"approval_flipped\":" << (delta.approval_flipped ? "true" : "false")
       << ",\"risk_score_delta\":" << delta.risk_score_delta
       << ",\"gate_score_delta\":" << delta.gate_score_delta
       << ",\"unresolved_alert_delta\":" << delta.unresolved_alert_delta
       << ",\"trend\":\"" << EscapeJson(delta.trend) << "\""
       << ",\"summary\":\"" << EscapeJson(delta.summary) << "\"}";
    if (i + 1 < report.top_deltas.size()) {
      ss << ",";
    }
    AppendNewline(&ss, pretty);
  }
  AppendIndent(&ss, 1, pretty);
  ss << "],";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"summary\":\"" << EscapeJson(report.summary) << "\"";
  AppendNewline(&ss, pretty);
  ss << "}";
  *out_json = ss.str();
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::EvaluateReplayArchiveGovernanceReleaseBoardPolicy(
    const OcrRuntimeReplayArchiveGovernanceReleaseBoardPortfolio& portfolio,
    const OcrRuntimeReplayArchiveGovernanceReleaseBoardCompareReport* compare_report,
    const OcrRuntimeReplayArchiveGovernancePortfolioPolicy& policy,
    OcrRuntimeReplayArchiveGovernancePortfolioDecision* out_decision) const {
  if (out_decision == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  OcrRuntimeReplayArchiveGovernancePortfolioDecision decision;
  decision.score = 1000;
  const int approval_rate_bps =
      (portfolio.entries_selected > 0)
          ? (portfolio.approved_entries * 10000 / portfolio.entries_selected)
          : 0;
  int unresolved_total = 0;
  for (const auto& entry : portfolio.entries) {
    unresolved_total += std::max(0, entry.unresolved_alerts);
  }

  if (portfolio.blocked_entries > policy.max_blocked_entries) {
    decision.blockers.push_back(
        "blocked entries exceed policy: " + std::to_string(portfolio.blocked_entries) +
        " > " + std::to_string(policy.max_blocked_entries));
    decision.score -= 220;
  }
  if (portfolio.average_risk_score > policy.max_average_risk_score) {
    decision.blockers.push_back(
        "average risk exceeds policy: " + std::to_string(portfolio.average_risk_score) +
        " > " + std::to_string(policy.max_average_risk_score));
    decision.score -= 200;
  }
  if (approval_rate_bps < policy.min_approval_rate_bps) {
    decision.blockers.push_back(
        "approval rate below policy: " + std::to_string(approval_rate_bps) +
        " < " + std::to_string(policy.min_approval_rate_bps));
    decision.score -= 180;
  }
  if (unresolved_total > policy.max_total_unresolved_alerts) {
    decision.blockers.push_back(
        "total unresolved alerts exceed policy: " + std::to_string(unresolved_total) +
        " > " + std::to_string(policy.max_total_unresolved_alerts));
    decision.score -= 160;
  }

  if (compare_report != nullptr) {
    if (policy.block_on_degraded_board_trend && compare_report->risk_delta_total > 0) {
      decision.blockers.push_back(
          "board risk regressed vs baseline by " + std::to_string(compare_report->risk_delta_total));
      decision.score -= 120;
    } else if (compare_report->risk_delta_total > 0) {
      decision.warnings.push_back(
          "board risk increased vs baseline by " + std::to_string(compare_report->risk_delta_total));
      decision.score -= 40;
    }
    if (compare_report->unresolved_alert_delta_total > 0) {
      decision.warnings.push_back(
          "unresolved alerts increased by " +
          std::to_string(compare_report->unresolved_alert_delta_total));
      decision.score -= 30;
    }
    if (compare_report->approval_flips > 0) {
      decision.warnings.push_back(
          "approval flips detected: " + std::to_string(compare_report->approval_flips));
      decision.score -= 20;
    }
  }

  decision.score = std::max(0, std::min(1000, decision.score));
  decision.approved = decision.blockers.empty();
  decision.decision = decision.approved ? "approve" : "block";
  std::ostringstream summary;
  summary << "approved=" << (decision.approved ? 1 : 0)
          << ",score=" << decision.score
          << ",approval_rate_bps=" << approval_rate_bps
          << ",blocked_entries=" << portfolio.blocked_entries
          << ",average_risk_score=" << portfolio.average_risk_score
          << ",unresolved_total=" << unresolved_total
          << ",blockers=" << decision.blockers.size()
          << ",warnings=" << decision.warnings.size();
  decision.summary = summary.str();
  *out_decision = std::move(decision);
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::ExportReplayArchiveGovernancePortfolioDecisionJson(
    const OcrRuntimeReplayArchiveGovernancePortfolioDecision& decision,
    std::string* out_json,
    bool pretty) const {
  if (out_json == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  std::ostringstream ss;
  ss << "{";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"approved\":" << (decision.approved ? "true" : "false") << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"score\":" << decision.score << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"decision\":\"" << EscapeJson(decision.decision) << "\",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"blockers\":[";
  for (size_t i = 0; i < decision.blockers.size(); ++i) {
    ss << "\"" << EscapeJson(decision.blockers[i]) << "\"";
    if (i + 1 < decision.blockers.size()) {
      ss << ",";
    }
  }
  ss << "],";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"warnings\":[";
  for (size_t i = 0; i < decision.warnings.size(); ++i) {
    ss << "\"" << EscapeJson(decision.warnings[i]) << "\"";
    if (i + 1 < decision.warnings.size()) {
      ss << ",";
    }
  }
  ss << "],";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"summary\":\"" << EscapeJson(decision.summary) << "\"";
  AppendNewline(&ss, pretty);
  ss << "}";
  *out_json = ss.str();
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::BuildReplayArchiveGovernancePortfolioActionPlan(
    const OcrRuntimeReplayArchiveGovernanceReleaseBoardPortfolio& portfolio,
    const OcrRuntimeReplayArchiveGovernancePortfolioDecision& decision,
    OcrRuntimeReplayArchiveGovernancePortfolioActionPlan* out_plan,
    int max_actions) const {
  if (out_plan == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  OcrRuntimeReplayArchiveGovernancePortfolioActionPlan plan;
  plan.entries_considered = portfolio.entries_selected;
  std::vector<OcrRuntimeReplayArchiveGovernancePortfolioActionItem> items;
  items.reserve(static_cast<size_t>(std::max(1, portfolio.entries_selected * 2)));

  auto push_item = [&](const std::string& tag,
                       const std::string& action,
                       const std::string& owner,
                       const std::string& priority,
                       bool blocking) {
    OcrRuntimeReplayArchiveGovernancePortfolioActionItem item;
    item.item_id = static_cast<int>(items.size());
    item.release_tag = tag;
    item.action = action;
    item.owner = owner;
    item.priority = priority;
    item.blocking = blocking;
    if (blocking) {
      ++plan.blocking_actions;
    }
    std::ostringstream summary;
    summary << "item_id=" << item.item_id
            << ",release_tag=" << item.release_tag
            << ",owner=" << item.owner
            << ",priority=" << item.priority
            << ",blocking=" << (item.blocking ? 1 : 0)
            << ",action=" << item.action;
    item.summary = summary.str();
    items.push_back(std::move(item));
  };

  for (const auto& entry : portfolio.entries) {
    const std::string owner = (!entry.approved || entry.risk_score > 450) ? "ocr_runtime" : "ocr_pipeline";
    if (!entry.approved) {
      push_item(
          entry.release_tag,
          "resolve release blockers and re-run governance package",
          owner,
          "high",
          true);
    }
    if (entry.unresolved_alerts > 0) {
      push_item(
          entry.release_tag,
          "clear unresolved governance alerts (" + std::to_string(entry.unresolved_alerts) + ")",
          "ocr_ops",
          entry.unresolved_alerts >= 3 ? "high" : "medium",
          entry.unresolved_alerts >= 3);
    }
    if (entry.approved && entry.risk_score <= 280) {
      push_item(
          entry.release_tag,
          "monitor approved release in canary lane",
          "ocr_release",
          "low",
          false);
    }
  }
  if (!decision.approved) {
    push_item(
        "portfolio",
        "execute governance board remediation checklist before promotion",
        "ocr_governance",
        "critical",
        true);
  } else {
    push_item(
        "portfolio",
        "proceed with staged release and governance monitoring",
        "ocr_release",
        "medium",
        false);
  }

  const int limit = (max_actions <= 0)
                        ? static_cast<int>(items.size())
                        : std::max(1, std::min(max_actions, static_cast<int>(items.size())));
  if (static_cast<int>(items.size()) > limit) {
    items.resize(static_cast<size_t>(limit));
  }
  plan.items = std::move(items);
  plan.actions_selected = static_cast<int>(plan.items.size());

  std::ostringstream summary;
  summary << "entries_considered=" << plan.entries_considered
          << ",actions_selected=" << plan.actions_selected
          << ",blocking_actions=" << plan.blocking_actions
          << ",decision=" << decision.decision;
  plan.summary = summary.str();
  *out_plan = std::move(plan);
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::ExportReplayArchiveGovernancePortfolioActionPlanJson(
    const OcrRuntimeReplayArchiveGovernancePortfolioActionPlan& plan,
    std::string* out_json,
    bool pretty) const {
  if (out_json == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  std::ostringstream ss;
  ss << "{";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"entries_considered\":" << plan.entries_considered << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"actions_selected\":" << plan.actions_selected << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"blocking_actions\":" << plan.blocking_actions << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"items\":[";
  AppendNewline(&ss, pretty);
  for (size_t i = 0; i < plan.items.size(); ++i) {
    const auto& item = plan.items[i];
    AppendIndent(&ss, 2, pretty);
    ss << "{\"item_id\":" << item.item_id
       << ",\"release_tag\":\"" << EscapeJson(item.release_tag) << "\""
       << ",\"action\":\"" << EscapeJson(item.action) << "\""
       << ",\"owner\":\"" << EscapeJson(item.owner) << "\""
       << ",\"priority\":\"" << EscapeJson(item.priority) << "\""
       << ",\"blocking\":" << (item.blocking ? "true" : "false")
       << ",\"summary\":\"" << EscapeJson(item.summary) << "\"}";
    if (i + 1 < plan.items.size()) {
      ss << ",";
    }
    AppendNewline(&ss, pretty);
  }
  AppendIndent(&ss, 1, pretty);
  ss << "],";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"summary\":\"" << EscapeJson(plan.summary) << "\"";
  AppendNewline(&ss, pretty);
  ss << "}";
  *out_json = ss.str();
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::SerializeReplayArchiveGovernancePortfolioActionPlan(
    const OcrRuntimeReplayArchiveGovernancePortfolioActionPlan& plan,
    std::string* out_payload) const {
  if (out_payload == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  std::string payload;
  payload.reserve(4096);
  payload.append(kRuntimeGovernancePortfolioActionPlanHeader);
  payload.push_back('\n');
  AppendIntField(&payload, "plan.entries_considered", plan.entries_considered);
  AppendIntField(&payload, "plan.actions_selected", plan.actions_selected);
  AppendIntField(&payload, "plan.blocking_actions", plan.blocking_actions);
  AppendIntField(&payload, "plan.items.count", static_cast<int>(plan.items.size()));
  for (size_t i = 0; i < plan.items.size(); ++i) {
    const auto& item = plan.items[i];
    const std::string prefix = "plan.items." + std::to_string(i);
    AppendIntField(&payload, prefix + ".item_id", item.item_id);
    AppendField(&payload, prefix + ".release_tag", item.release_tag);
    AppendField(&payload, prefix + ".action", item.action);
    AppendField(&payload, prefix + ".owner", item.owner);
    AppendField(&payload, prefix + ".priority", item.priority);
    AppendBoolField(&payload, prefix + ".blocking", item.blocking);
    AppendField(&payload, prefix + ".summary", item.summary);
  }
  AppendField(&payload, "plan.summary", plan.summary);
  *out_payload = std::move(payload);
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::DeserializeReplayArchiveGovernancePortfolioActionPlan(
    const std::string& payload,
    OcrRuntimeReplayArchiveGovernancePortfolioActionPlan* out_plan,
    OcrRuntimeReplayArchiveGovernancePortfolioActionPlanValidationReport* out_report) const {
  if (out_plan == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  std::unordered_map<std::string, std::string> fields;
  if (!ParseFieldMap(payload, kRuntimeGovernancePortfolioActionPlanHeader, &fields)) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  OcrRuntimeReplayArchiveGovernancePortfolioActionPlanValidationReport report;
  report.ok = true;
  report.message = "ok";

  OcrRuntimeReplayArchiveGovernancePortfolioActionPlan plan;
  plan.entries_considered = ClampNonNegative(GetIntOrDefault(fields, "plan.entries_considered", 0));
  plan.actions_selected = ClampNonNegative(GetIntOrDefault(fields, "plan.actions_selected", 0));
  plan.blocking_actions = ClampNonNegative(GetIntOrDefault(fields, "plan.blocking_actions", 0));
  const int count = ClampNonNegative(GetIntOrDefault(fields, "plan.items.count", 0));
  plan.items.reserve(static_cast<size_t>(count));
  for (int i = 0; i < count; ++i) {
    const std::string prefix = "plan.items." + std::to_string(i);
    OcrRuntimeReplayArchiveGovernancePortfolioActionItem item;
    item.item_id = GetIntOrDefault(fields, prefix + ".item_id", i);
    item.release_tag = GetStringOrDefault(fields, prefix + ".release_tag", "release_" + std::to_string(i));
    item.action = GetStringOrDefault(fields, prefix + ".action");
    item.owner = GetStringOrDefault(fields, prefix + ".owner", "ocr_runtime");
    item.priority = GetStringOrDefault(fields, prefix + ".priority", "medium");
    item.blocking = GetBoolOrDefault(fields, prefix + ".blocking", false);
    item.summary = GetStringOrDefault(fields, prefix + ".summary");
    plan.items.push_back(std::move(item));
  }
  plan.summary = GetStringOrDefault(fields, "plan.summary");
  if (plan.actions_selected != static_cast<int>(plan.items.size())) {
    plan.actions_selected = static_cast<int>(plan.items.size());
    ++report.fixed_fields;
  }
  if (plan.summary.empty()) {
    std::ostringstream summary;
    summary << "entries_considered=" << plan.entries_considered
            << ",actions_selected=" << plan.actions_selected
            << ",blocking_actions=" << plan.blocking_actions;
    plan.summary = summary.str();
    ++report.fixed_fields;
  }
  if (report.fixed_fields > 0) {
    report.message = "normalized";
  }
  *out_plan = std::move(plan);
  if (out_report != nullptr) {
    *out_report = report;
  }
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::SaveReplayArchiveGovernancePortfolioActionPlanToFile(
    const OcrRuntimeReplayArchiveGovernancePortfolioActionPlan& plan,
    const std::string& path) const {
  if (path.empty()) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  std::string payload;
  const preprocess::StatusCode status =
      SerializeReplayArchiveGovernancePortfolioActionPlan(plan, &payload);
  if (status != preprocess::StatusCode::kOk) {
    return status;
  }
  std::ofstream out(path, std::ios::binary | std::ios::trunc);
  if (!out.good()) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  out.write(payload.data(), static_cast<std::streamsize>(payload.size()));
  if (!out.good()) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::LoadReplayArchiveGovernancePortfolioActionPlanFromFile(
    const std::string& path,
    OcrRuntimeReplayArchiveGovernancePortfolioActionPlan* out_plan,
    OcrRuntimeReplayArchiveGovernancePortfolioActionPlanValidationReport* out_report) const {
  if (path.empty() || out_plan == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  std::ifstream in(path, std::ios::binary);
  if (!in.good()) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  std::ostringstream ss;
  ss << in.rdbuf();
  if (!in.good() && !in.eof()) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  return DeserializeReplayArchiveGovernancePortfolioActionPlan(ss.str(), out_plan, out_report);
}

preprocess::StatusCode OcrRuntime::BuildReplayArchiveGovernanceCampaignTimelineLedger(
    const std::vector<OcrRuntimeReplayArchiveGovernanceReleaseBoardPortfolio>& snapshots,
    const std::vector<std::string>* labels,
    OcrRuntimeReplayArchiveGovernanceCampaignTimelineLedger* out_ledger,
    int max_points) const {
  if (out_ledger == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  OcrRuntimeReplayArchiveGovernanceCampaignTimelineLedger ledger;
  ledger.snapshots = static_cast<int>(snapshots.size());

  std::vector<OcrRuntimeReplayArchiveGovernanceCampaignTimelinePoint> points;
  points.reserve(snapshots.size());
  for (size_t i = 0; i < snapshots.size(); ++i) {
    const auto& snapshot = snapshots[i];
    OcrRuntimeReplayArchiveGovernanceCampaignTimelinePoint point;
    point.index = static_cast<int>(i);
    point.label = (labels != nullptr && i < labels->size() && !(*labels)[i].empty())
                      ? (*labels)[i]
                      : ("snapshot_" + std::to_string(i));
    point.approved_entries = snapshot.approved_entries;
    point.blocked_entries = snapshot.blocked_entries;
    point.average_risk_score = snapshot.average_risk_score;
    point.average_gate_score = snapshot.average_gate_score;
    if (point.blocked_entries <= 0) {
      ++ledger.approved_points;
    } else {
      ++ledger.blocked_points;
    }
    if (points.empty()) {
      ledger.risk_floor = point.average_risk_score;
      ledger.risk_ceiling = point.average_risk_score;
    } else {
      ledger.risk_floor = std::min(ledger.risk_floor, point.average_risk_score);
      ledger.risk_ceiling = std::max(ledger.risk_ceiling, point.average_risk_score);
    }
    std::ostringstream summary;
    summary << "index=" << point.index
            << ",label=" << point.label
            << ",approved_entries=" << point.approved_entries
            << ",blocked_entries=" << point.blocked_entries
            << ",average_risk_score=" << point.average_risk_score
            << ",average_gate_score=" << point.average_gate_score;
    point.summary = summary.str();
    points.push_back(std::move(point));
  }
  if (points.empty()) {
    ledger.risk_floor = 0;
    ledger.risk_ceiling = 0;
  }
  const int limit = (max_points <= 0)
                        ? static_cast<int>(points.size())
                        : std::max(1, std::min(max_points, static_cast<int>(points.size())));
  if (static_cast<int>(points.size()) > limit) {
    points.erase(points.begin(), points.end() - limit);
  }
  ledger.points = std::move(points);
  ledger.points_exported = static_cast<int>(ledger.points.size());
  std::ostringstream summary;
  summary << "snapshots=" << ledger.snapshots
          << ",points_exported=" << ledger.points_exported
          << ",approved_points=" << ledger.approved_points
          << ",blocked_points=" << ledger.blocked_points
          << ",risk_floor=" << ledger.risk_floor
          << ",risk_ceiling=" << ledger.risk_ceiling;
  ledger.summary = summary.str();
  *out_ledger = std::move(ledger);
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::ExportReplayArchiveGovernanceCampaignTimelineLedgerJson(
    const OcrRuntimeReplayArchiveGovernanceCampaignTimelineLedger& ledger,
    std::string* out_json,
    bool pretty) const {
  if (out_json == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  std::ostringstream ss;
  ss << "{";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"snapshots\":" << ledger.snapshots << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"points_exported\":" << ledger.points_exported << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"approved_points\":" << ledger.approved_points << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"blocked_points\":" << ledger.blocked_points << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"risk_floor\":" << ledger.risk_floor << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"risk_ceiling\":" << ledger.risk_ceiling << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"points\":[";
  AppendNewline(&ss, pretty);
  for (size_t i = 0; i < ledger.points.size(); ++i) {
    const auto& point = ledger.points[i];
    AppendIndent(&ss, 2, pretty);
    ss << "{\"index\":" << point.index
       << ",\"label\":\"" << EscapeJson(point.label) << "\""
       << ",\"approved_entries\":" << point.approved_entries
       << ",\"blocked_entries\":" << point.blocked_entries
       << ",\"average_risk_score\":" << point.average_risk_score
       << ",\"average_gate_score\":" << point.average_gate_score
       << ",\"summary\":\"" << EscapeJson(point.summary) << "\"}";
    if (i + 1 < ledger.points.size()) {
      ss << ",";
    }
    AppendNewline(&ss, pretty);
  }
  AppendIndent(&ss, 1, pretty);
  ss << "],";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"summary\":\"" << EscapeJson(ledger.summary) << "\"";
  AppendNewline(&ss, pretty);
  ss << "}";
  *out_json = ss.str();
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::SerializeReplayArchiveGovernanceCampaignTimelineLedger(
    const OcrRuntimeReplayArchiveGovernanceCampaignTimelineLedger& ledger,
    std::string* out_payload) const {
  if (out_payload == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  std::string payload;
  payload.reserve(4096);
  payload.append(kRuntimeGovernanceCampaignTimelineHeader);
  payload.push_back('\n');
  AppendIntField(&payload, "ledger.snapshots", ledger.snapshots);
  AppendIntField(&payload, "ledger.points_exported", ledger.points_exported);
  AppendIntField(&payload, "ledger.approved_points", ledger.approved_points);
  AppendIntField(&payload, "ledger.blocked_points", ledger.blocked_points);
  AppendIntField(&payload, "ledger.risk_floor", ledger.risk_floor);
  AppendIntField(&payload, "ledger.risk_ceiling", ledger.risk_ceiling);
  AppendIntField(&payload, "ledger.points.count", static_cast<int>(ledger.points.size()));
  for (size_t i = 0; i < ledger.points.size(); ++i) {
    const auto& point = ledger.points[i];
    const std::string prefix = "ledger.points." + std::to_string(i);
    AppendIntField(&payload, prefix + ".index", point.index);
    AppendField(&payload, prefix + ".label", point.label);
    AppendIntField(&payload, prefix + ".approved_entries", point.approved_entries);
    AppendIntField(&payload, prefix + ".blocked_entries", point.blocked_entries);
    AppendIntField(&payload, prefix + ".average_risk_score", point.average_risk_score);
    AppendIntField(&payload, prefix + ".average_gate_score", point.average_gate_score);
    AppendField(&payload, prefix + ".summary", point.summary);
  }
  AppendField(&payload, "ledger.summary", ledger.summary);
  *out_payload = std::move(payload);
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::DeserializeReplayArchiveGovernanceCampaignTimelineLedger(
    const std::string& payload,
    OcrRuntimeReplayArchiveGovernanceCampaignTimelineLedger* out_ledger,
    OcrRuntimeReplayArchiveGovernanceCampaignTimelineValidationReport* out_report) const {
  if (out_ledger == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  std::unordered_map<std::string, std::string> fields;
  if (!ParseFieldMap(payload, kRuntimeGovernanceCampaignTimelineHeader, &fields)) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  OcrRuntimeReplayArchiveGovernanceCampaignTimelineValidationReport report;
  report.ok = true;
  report.message = "ok";

  OcrRuntimeReplayArchiveGovernanceCampaignTimelineLedger ledger;
  ledger.snapshots = ClampNonNegative(GetIntOrDefault(fields, "ledger.snapshots", 0));
  ledger.points_exported = ClampNonNegative(GetIntOrDefault(fields, "ledger.points_exported", 0));
  ledger.approved_points = ClampNonNegative(GetIntOrDefault(fields, "ledger.approved_points", 0));
  ledger.blocked_points = ClampNonNegative(GetIntOrDefault(fields, "ledger.blocked_points", 0));
  ledger.risk_floor = ClampNonNegative(GetIntOrDefault(fields, "ledger.risk_floor", 0));
  ledger.risk_ceiling = ClampNonNegative(GetIntOrDefault(fields, "ledger.risk_ceiling", 0));
  const int count = ClampNonNegative(GetIntOrDefault(fields, "ledger.points.count", 0));
  ledger.points.reserve(static_cast<size_t>(count));
  for (int i = 0; i < count; ++i) {
    const std::string prefix = "ledger.points." + std::to_string(i);
    OcrRuntimeReplayArchiveGovernanceCampaignTimelinePoint point;
    point.index = GetIntOrDefault(fields, prefix + ".index", i);
    point.label = GetStringOrDefault(fields, prefix + ".label", "snapshot_" + std::to_string(i));
    point.approved_entries =
        ClampNonNegative(GetIntOrDefault(fields, prefix + ".approved_entries", 0));
    point.blocked_entries =
        ClampNonNegative(GetIntOrDefault(fields, prefix + ".blocked_entries", 0));
    point.average_risk_score =
        ClampNonNegative(GetIntOrDefault(fields, prefix + ".average_risk_score", 0));
    point.average_gate_score =
        ClampNonNegative(GetIntOrDefault(fields, prefix + ".average_gate_score", 0));
    point.summary = GetStringOrDefault(fields, prefix + ".summary");
    ledger.points.push_back(std::move(point));
  }
  ledger.summary = GetStringOrDefault(fields, "ledger.summary");
  if (ledger.points_exported != static_cast<int>(ledger.points.size())) {
    ledger.points_exported = static_cast<int>(ledger.points.size());
    ++report.fixed_fields;
  }
  if (ledger.summary.empty()) {
    std::ostringstream summary;
    summary << "snapshots=" << ledger.snapshots
            << ",points_exported=" << ledger.points_exported
            << ",approved_points=" << ledger.approved_points
            << ",blocked_points=" << ledger.blocked_points
            << ",risk_floor=" << ledger.risk_floor
            << ",risk_ceiling=" << ledger.risk_ceiling;
    ledger.summary = summary.str();
    ++report.fixed_fields;
  }
  if (report.fixed_fields > 0) {
    report.message = "normalized";
  }
  *out_ledger = std::move(ledger);
  if (out_report != nullptr) {
    *out_report = report;
  }
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::SaveReplayArchiveGovernanceCampaignTimelineLedgerToFile(
    const OcrRuntimeReplayArchiveGovernanceCampaignTimelineLedger& ledger,
    const std::string& path) const {
  if (path.empty()) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  std::string payload;
  const preprocess::StatusCode status =
      SerializeReplayArchiveGovernanceCampaignTimelineLedger(ledger, &payload);
  if (status != preprocess::StatusCode::kOk) {
    return status;
  }
  std::ofstream out(path, std::ios::binary | std::ios::trunc);
  if (!out.good()) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  out.write(payload.data(), static_cast<std::streamsize>(payload.size()));
  if (!out.good()) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::LoadReplayArchiveGovernanceCampaignTimelineLedgerFromFile(
    const std::string& path,
    OcrRuntimeReplayArchiveGovernanceCampaignTimelineLedger* out_ledger,
    OcrRuntimeReplayArchiveGovernanceCampaignTimelineValidationReport* out_report) const {
  if (path.empty() || out_ledger == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  std::ifstream in(path, std::ios::binary);
  if (!in.good()) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  std::ostringstream ss;
  ss << in.rdbuf();
  if (!in.good() && !in.eof()) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  return DeserializeReplayArchiveGovernanceCampaignTimelineLedger(ss.str(), out_ledger, out_report);
}

preprocess::StatusCode OcrRuntime::BuildReplayArchiveGovernanceCampaignPacket(
    const std::string& campaign_name,
    const OcrRuntimeReplayArchiveGovernanceReleaseBoardPortfolio& portfolio,
    const OcrRuntimeReplayArchiveGovernancePortfolioDecision& decision,
    const OcrRuntimeReplayArchiveGovernancePortfolioActionPlan& action_plan,
    const OcrRuntimeReplayArchiveGovernanceCampaignTimelineLedger& timeline,
    OcrRuntimeReplayArchiveGovernanceCampaignPacket* out_packet) const {
  if (out_packet == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  OcrRuntimeReplayArchiveGovernanceCampaignPacket packet;
  packet.campaign_name = campaign_name.empty() ? "campaign_0" : campaign_name;
  packet.portfolio = portfolio;
  packet.decision = decision;
  packet.action_plan = action_plan;
  packet.timeline = timeline;

  std::ostringstream digest;
  digest << packet.campaign_name << "|"
         << packet.portfolio.summary << "|"
         << packet.decision.summary << "|"
         << packet.action_plan.summary << "|"
         << packet.timeline.summary;
  const std::string digest_text = digest.str();
  packet.checksum.algorithm = "fnv1a64";
  packet.checksum.value = Fnv1a64(digest_text);
  packet.checksum.bytes = static_cast<int>(digest_text.size());

  std::ostringstream summary;
  summary << "campaign_name=" << packet.campaign_name
          << ",entries_selected=" << packet.portfolio.entries_selected
          << ",approved_entries=" << packet.portfolio.approved_entries
          << ",blocked_entries=" << packet.portfolio.blocked_entries
          << ",decision=" << packet.decision.decision
          << ",actions_selected=" << packet.action_plan.actions_selected
          << ",timeline_points=" << packet.timeline.points_exported
          << ",checksum=" << packet.checksum.value;
  packet.summary = summary.str();

  *out_packet = std::move(packet);
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::ExportReplayArchiveGovernanceCampaignPacketJson(
    const OcrRuntimeReplayArchiveGovernanceCampaignPacket& packet,
    std::string* out_json,
    bool pretty) const {
  if (out_json == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  std::ostringstream ss;
  ss << "{";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"campaign_name\":\"" << EscapeJson(packet.campaign_name) << "\",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"portfolio\":{"
     << "\"entries_selected\":" << packet.portfolio.entries_selected
     << ",\"approved_entries\":" << packet.portfolio.approved_entries
     << ",\"blocked_entries\":" << packet.portfolio.blocked_entries
     << ",\"average_risk_score\":" << packet.portfolio.average_risk_score
     << ",\"average_gate_score\":" << packet.portfolio.average_gate_score
     << "},";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"decision\":{"
     << "\"approved\":" << (packet.decision.approved ? "true" : "false")
     << ",\"score\":" << packet.decision.score
     << ",\"decision\":\"" << EscapeJson(packet.decision.decision) << "\""
     << ",\"blockers\":" << packet.decision.blockers.size()
     << ",\"warnings\":" << packet.decision.warnings.size()
     << "},";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"action_plan\":{"
     << "\"actions_selected\":" << packet.action_plan.actions_selected
     << ",\"blocking_actions\":" << packet.action_plan.blocking_actions
     << "},";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"timeline\":{"
     << "\"points_exported\":" << packet.timeline.points_exported
     << ",\"approved_points\":" << packet.timeline.approved_points
     << ",\"blocked_points\":" << packet.timeline.blocked_points
     << ",\"risk_floor\":" << packet.timeline.risk_floor
     << ",\"risk_ceiling\":" << packet.timeline.risk_ceiling
     << "},";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"checksum\":{"
     << "\"algorithm\":\"" << EscapeJson(packet.checksum.algorithm) << "\""
     << ",\"value\":\"" << packet.checksum.value << "\""
     << ",\"bytes\":" << packet.checksum.bytes
     << "},";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"summary\":\"" << EscapeJson(packet.summary) << "\"";
  AppendNewline(&ss, pretty);
  ss << "}";
  *out_json = ss.str();
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::SerializeReplayArchiveGovernanceCampaignPacket(
    const OcrRuntimeReplayArchiveGovernanceCampaignPacket& packet,
    std::string* out_payload) const {
  if (out_payload == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  std::string payload;
  payload.reserve(4096);
  payload.append(kRuntimeGovernanceCampaignPacketHeader);
  payload.push_back('\n');
  AppendField(&payload, "packet.campaign_name", packet.campaign_name);
  AppendField(&payload, "packet.summary", packet.summary);
  AppendIntField(&payload, "packet.portfolio.entries_selected", packet.portfolio.entries_selected);
  AppendIntField(&payload, "packet.portfolio.approved_entries", packet.portfolio.approved_entries);
  AppendIntField(&payload, "packet.portfolio.blocked_entries", packet.portfolio.blocked_entries);
  AppendIntField(&payload, "packet.portfolio.average_risk_score", packet.portfolio.average_risk_score);
  AppendIntField(&payload, "packet.portfolio.average_gate_score", packet.portfolio.average_gate_score);
  AppendField(&payload, "packet.portfolio.summary", packet.portfolio.summary);
  AppendBoolField(&payload, "packet.decision.approved", packet.decision.approved);
  AppendIntField(&payload, "packet.decision.score", packet.decision.score);
  AppendField(&payload, "packet.decision.decision", packet.decision.decision);
  AppendField(&payload, "packet.decision.summary", packet.decision.summary);
  AppendIntField(&payload, "packet.decision.blockers.count", static_cast<int>(packet.decision.blockers.size()));
  for (size_t i = 0; i < packet.decision.blockers.size(); ++i) {
    AppendField(&payload, "packet.decision.blockers." + std::to_string(i), packet.decision.blockers[i]);
  }
  AppendIntField(&payload, "packet.decision.warnings.count", static_cast<int>(packet.decision.warnings.size()));
  for (size_t i = 0; i < packet.decision.warnings.size(); ++i) {
    AppendField(&payload, "packet.decision.warnings." + std::to_string(i), packet.decision.warnings[i]);
  }
  AppendIntField(&payload, "packet.action_plan.entries_considered", packet.action_plan.entries_considered);
  AppendIntField(&payload, "packet.action_plan.actions_selected", packet.action_plan.actions_selected);
  AppendIntField(&payload, "packet.action_plan.blocking_actions", packet.action_plan.blocking_actions);
  AppendField(&payload, "packet.action_plan.summary", packet.action_plan.summary);
  AppendIntField(&payload, "packet.timeline.snapshots", packet.timeline.snapshots);
  AppendIntField(&payload, "packet.timeline.points_exported", packet.timeline.points_exported);
  AppendIntField(&payload, "packet.timeline.approved_points", packet.timeline.approved_points);
  AppendIntField(&payload, "packet.timeline.blocked_points", packet.timeline.blocked_points);
  AppendIntField(&payload, "packet.timeline.risk_floor", packet.timeline.risk_floor);
  AppendIntField(&payload, "packet.timeline.risk_ceiling", packet.timeline.risk_ceiling);
  AppendField(&payload, "packet.timeline.summary", packet.timeline.summary);
  AppendField(&payload, "packet.checksum.algorithm", packet.checksum.algorithm);
  AppendField(&payload, "packet.checksum.value", std::to_string(packet.checksum.value));
  AppendIntField(&payload, "packet.checksum.bytes", packet.checksum.bytes);
  *out_payload = std::move(payload);
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::DeserializeReplayArchiveGovernanceCampaignPacket(
    const std::string& payload,
    OcrRuntimeReplayArchiveGovernanceCampaignPacket* out_packet,
    OcrRuntimeReplayArchiveGovernanceCampaignPacketValidationReport* out_report) const {
  if (out_packet == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  std::unordered_map<std::string, std::string> fields;
  if (!ParseFieldMap(payload, kRuntimeGovernanceCampaignPacketHeader, &fields)) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  auto parse_u64 = [](const std::string& text, uint64_t* out_value) {
    if (out_value == nullptr) {
      return false;
    }
    try {
      size_t consumed = 0;
      const unsigned long long parsed = std::stoull(text, &consumed, 10);
      if (consumed != text.size() ||
          parsed > static_cast<unsigned long long>(std::numeric_limits<uint64_t>::max())) {
        return false;
      }
      *out_value = static_cast<uint64_t>(parsed);
      return true;
    } catch (...) {
      return false;
    }
  };

  OcrRuntimeReplayArchiveGovernanceCampaignPacketValidationReport report;
  report.ok = true;
  report.message = "ok";

  OcrRuntimeReplayArchiveGovernanceCampaignPacket packet;
  packet.campaign_name = GetStringOrDefault(fields, "packet.campaign_name", "campaign_0");
  if (packet.campaign_name.empty()) {
    packet.campaign_name = "campaign_0";
    ++report.fixed_fields;
  }
  packet.summary = GetStringOrDefault(fields, "packet.summary");
  packet.portfolio.entries_selected =
      ClampNonNegative(GetIntOrDefault(fields, "packet.portfolio.entries_selected", 0));
  packet.portfolio.approved_entries =
      ClampNonNegative(GetIntOrDefault(fields, "packet.portfolio.approved_entries", 0));
  packet.portfolio.blocked_entries =
      ClampNonNegative(GetIntOrDefault(fields, "packet.portfolio.blocked_entries", 0));
  packet.portfolio.average_risk_score =
      ClampNonNegative(GetIntOrDefault(fields, "packet.portfolio.average_risk_score", 0));
  packet.portfolio.average_gate_score =
      ClampNonNegative(GetIntOrDefault(fields, "packet.portfolio.average_gate_score", 0));
  packet.portfolio.summary = GetStringOrDefault(fields, "packet.portfolio.summary");
  packet.decision.approved = GetBoolOrDefault(fields, "packet.decision.approved", false);
  packet.decision.score = ClampNonNegative(GetIntOrDefault(fields, "packet.decision.score", 0));
  packet.decision.decision = GetStringOrDefault(fields, "packet.decision.decision");
  packet.decision.summary = GetStringOrDefault(fields, "packet.decision.summary");
  const int blockers_count =
      ClampNonNegative(GetIntOrDefault(fields, "packet.decision.blockers.count", 0));
  for (int i = 0; i < blockers_count; ++i) {
    packet.decision.blockers.push_back(
        GetStringOrDefault(fields, "packet.decision.blockers." + std::to_string(i)));
  }
  const int warnings_count =
      ClampNonNegative(GetIntOrDefault(fields, "packet.decision.warnings.count", 0));
  for (int i = 0; i < warnings_count; ++i) {
    packet.decision.warnings.push_back(
        GetStringOrDefault(fields, "packet.decision.warnings." + std::to_string(i)));
  }
  packet.action_plan.entries_considered =
      ClampNonNegative(GetIntOrDefault(fields, "packet.action_plan.entries_considered", 0));
  packet.action_plan.actions_selected =
      ClampNonNegative(GetIntOrDefault(fields, "packet.action_plan.actions_selected", 0));
  packet.action_plan.blocking_actions =
      ClampNonNegative(GetIntOrDefault(fields, "packet.action_plan.blocking_actions", 0));
  packet.action_plan.summary = GetStringOrDefault(fields, "packet.action_plan.summary");
  packet.timeline.snapshots = ClampNonNegative(GetIntOrDefault(fields, "packet.timeline.snapshots", 0));
  packet.timeline.points_exported =
      ClampNonNegative(GetIntOrDefault(fields, "packet.timeline.points_exported", 0));
  packet.timeline.approved_points =
      ClampNonNegative(GetIntOrDefault(fields, "packet.timeline.approved_points", 0));
  packet.timeline.blocked_points =
      ClampNonNegative(GetIntOrDefault(fields, "packet.timeline.blocked_points", 0));
  packet.timeline.risk_floor = ClampNonNegative(GetIntOrDefault(fields, "packet.timeline.risk_floor", 0));
  packet.timeline.risk_ceiling = ClampNonNegative(GetIntOrDefault(fields, "packet.timeline.risk_ceiling", 0));
  packet.timeline.summary = GetStringOrDefault(fields, "packet.timeline.summary");
  packet.checksum.algorithm = GetStringOrDefault(fields, "packet.checksum.algorithm", "fnv1a64");
  uint64_t checksum_value = 0;
  if (!parse_u64(GetStringOrDefault(fields, "packet.checksum.value", "0"), &checksum_value)) {
    ++report.fixed_fields;
  }
  packet.checksum.value = checksum_value;
  packet.checksum.bytes = ClampNonNegative(GetIntOrDefault(fields, "packet.checksum.bytes", 0));

  if (packet.summary.empty()) {
    std::ostringstream summary;
    summary << "campaign_name=" << packet.campaign_name
            << ",entries_selected=" << packet.portfolio.entries_selected
            << ",approved_entries=" << packet.portfolio.approved_entries
            << ",blocked_entries=" << packet.portfolio.blocked_entries
            << ",decision=" << packet.decision.decision
            << ",actions_selected=" << packet.action_plan.actions_selected
            << ",timeline_points=" << packet.timeline.points_exported;
    packet.summary = summary.str();
    ++report.fixed_fields;
  }
  if (report.fixed_fields > 0) {
    report.message = "normalized";
  }
  *out_packet = std::move(packet);
  if (out_report != nullptr) {
    *out_report = report;
  }
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::SaveReplayArchiveGovernanceCampaignPacketToFile(
    const OcrRuntimeReplayArchiveGovernanceCampaignPacket& packet,
    const std::string& path) const {
  if (path.empty()) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  std::string payload;
  const preprocess::StatusCode status =
      SerializeReplayArchiveGovernanceCampaignPacket(packet, &payload);
  if (status != preprocess::StatusCode::kOk) {
    return status;
  }
  std::ofstream out(path, std::ios::binary | std::ios::trunc);
  if (!out.good()) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  out.write(payload.data(), static_cast<std::streamsize>(payload.size()));
  if (!out.good()) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::LoadReplayArchiveGovernanceCampaignPacketFromFile(
    const std::string& path,
    OcrRuntimeReplayArchiveGovernanceCampaignPacket* out_packet,
    OcrRuntimeReplayArchiveGovernanceCampaignPacketValidationReport* out_report) const {
  if (path.empty() || out_packet == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  std::ifstream in(path, std::ios::binary);
  if (!in.good()) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  std::ostringstream ss;
  ss << in.rdbuf();
  if (!in.good() && !in.eof()) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  return DeserializeReplayArchiveGovernanceCampaignPacket(ss.str(), out_packet, out_report);
}

preprocess::StatusCode OcrRuntime::BuildReplayArchiveGovernanceFederationBoard(
    const std::vector<OcrRuntimeReplayArchiveGovernanceCampaignPacket>& packets,
    OcrRuntimeReplayArchiveGovernanceFederationBoard* out_board,
    int max_entries) const {
  if (out_board == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  OcrRuntimeReplayArchiveGovernanceFederationBoard board;
  board.campaigns_considered = static_cast<int>(packets.size());

  std::vector<OcrRuntimeReplayArchiveGovernanceFederationEntry> entries;
  entries.reserve(packets.size());
  for (size_t i = 0; i < packets.size(); ++i) {
    const auto& packet = packets[i];
    OcrRuntimeReplayArchiveGovernanceFederationEntry entry;
    entry.entry_id = static_cast<int>(i);
    entry.campaign_name = packet.campaign_name.empty() ? ("campaign_" + std::to_string(i)) : packet.campaign_name;
    entry.approved = packet.decision.approved;
    entry.decision_score = std::max(0, packet.decision.score);
    entry.portfolio_entries = std::max(0, packet.portfolio.entries_selected);
    entry.blocked_entries = std::max(0, packet.portfolio.blocked_entries);
    entry.blocking_actions = std::max(0, packet.action_plan.blocking_actions);
    entry.average_risk_score = std::max(0, packet.portfolio.average_risk_score);
    const std::string trend =
        (packet.portfolio.blocked_entries <= 0 && packet.portfolio.average_risk_score <= 280)
            ? "improved"
            : ((packet.portfolio.blocked_entries > 0 || packet.portfolio.average_risk_score > 420)
                   ? "degraded"
                   : "stable");
    entry.trend = trend;
    std::ostringstream summary;
    summary << "campaign_name=" << entry.campaign_name
            << ",approved=" << (entry.approved ? 1 : 0)
            << ",decision_score=" << entry.decision_score
            << ",portfolio_entries=" << entry.portfolio_entries
            << ",blocked_entries=" << entry.blocked_entries
            << ",blocking_actions=" << entry.blocking_actions
            << ",average_risk_score=" << entry.average_risk_score
            << ",trend=" << entry.trend;
    entry.summary = summary.str();
    entries.push_back(std::move(entry));
  }

  std::sort(
      entries.begin(),
      entries.end(),
      [](const OcrRuntimeReplayArchiveGovernanceFederationEntry& lhs,
         const OcrRuntimeReplayArchiveGovernanceFederationEntry& rhs) {
        if (lhs.approved != rhs.approved) {
          return !lhs.approved && rhs.approved;
        }
        if (lhs.average_risk_score != rhs.average_risk_score) {
          return lhs.average_risk_score > rhs.average_risk_score;
        }
        if (lhs.blocking_actions != rhs.blocking_actions) {
          return lhs.blocking_actions > rhs.blocking_actions;
        }
        if (lhs.decision_score != rhs.decision_score) {
          return lhs.decision_score < rhs.decision_score;
        }
        return lhs.campaign_name < rhs.campaign_name;
      });

  const int limit = (max_entries <= 0)
                        ? static_cast<int>(entries.size())
                        : std::max(1, std::min(max_entries, static_cast<int>(entries.size())));
  if (static_cast<int>(entries.size()) > limit) {
    entries.resize(static_cast<size_t>(limit));
  }

  int risk_sum = 0;
  int score_sum = 0;
  int blocking_sum = 0;
  for (size_t i = 0; i < entries.size(); ++i) {
    auto& entry = entries[i];
    entry.priority_rank = static_cast<int>(i + 1);
    risk_sum += entry.average_risk_score;
    score_sum += entry.decision_score;
    blocking_sum += entry.blocking_actions;
    if (entry.approved) {
      ++board.approved_campaigns;
    } else {
      ++board.blocked_campaigns;
    }
  }
  board.entries = std::move(entries);
  board.entries_selected = static_cast<int>(board.entries.size());
  if (board.entries_selected > 0) {
    board.average_risk_score = risk_sum / board.entries_selected;
    board.average_decision_score = score_sum / board.entries_selected;
  }
  board.total_blocking_actions = blocking_sum;

  std::ostringstream summary;
  summary << "campaigns_considered=" << board.campaigns_considered
          << ",entries_selected=" << board.entries_selected
          << ",approved_campaigns=" << board.approved_campaigns
          << ",blocked_campaigns=" << board.blocked_campaigns
          << ",average_risk_score=" << board.average_risk_score
          << ",average_decision_score=" << board.average_decision_score
          << ",total_blocking_actions=" << board.total_blocking_actions;
  board.summary = summary.str();

  *out_board = std::move(board);
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::ExportReplayArchiveGovernanceFederationBoardJson(
    const OcrRuntimeReplayArchiveGovernanceFederationBoard& board,
    std::string* out_json,
    bool pretty) const {
  if (out_json == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  std::ostringstream ss;
  ss << "{";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"campaigns_considered\":" << board.campaigns_considered << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"entries_selected\":" << board.entries_selected << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"approved_campaigns\":" << board.approved_campaigns << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"blocked_campaigns\":" << board.blocked_campaigns << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"average_risk_score\":" << board.average_risk_score << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"average_decision_score\":" << board.average_decision_score << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"total_blocking_actions\":" << board.total_blocking_actions << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"entries\":[";
  AppendNewline(&ss, pretty);
  for (size_t i = 0; i < board.entries.size(); ++i) {
    const auto& entry = board.entries[i];
    AppendIndent(&ss, 2, pretty);
    ss << "{\"entry_id\":" << entry.entry_id
       << ",\"campaign_name\":\"" << EscapeJson(entry.campaign_name) << "\""
       << ",\"approved\":" << (entry.approved ? "true" : "false")
       << ",\"decision_score\":" << entry.decision_score
       << ",\"portfolio_entries\":" << entry.portfolio_entries
       << ",\"blocked_entries\":" << entry.blocked_entries
       << ",\"blocking_actions\":" << entry.blocking_actions
       << ",\"average_risk_score\":" << entry.average_risk_score
       << ",\"trend\":\"" << EscapeJson(entry.trend) << "\""
       << ",\"priority_rank\":" << entry.priority_rank
       << ",\"summary\":\"" << EscapeJson(entry.summary) << "\"}";
    if (i + 1 < board.entries.size()) {
      ss << ",";
    }
    AppendNewline(&ss, pretty);
  }
  AppendIndent(&ss, 1, pretty);
  ss << "],";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"summary\":\"" << EscapeJson(board.summary) << "\"";
  AppendNewline(&ss, pretty);
  ss << "}";
  *out_json = ss.str();
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::SerializeReplayArchiveGovernanceFederationBoard(
    const OcrRuntimeReplayArchiveGovernanceFederationBoard& board,
    std::string* out_payload) const {
  if (out_payload == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  std::string payload;
  payload.reserve(4096);
  payload.append(kRuntimeGovernanceFederationBoardHeader);
  payload.push_back('\n');
  AppendIntField(&payload, "board.campaigns_considered", board.campaigns_considered);
  AppendIntField(&payload, "board.entries_selected", board.entries_selected);
  AppendIntField(&payload, "board.approved_campaigns", board.approved_campaigns);
  AppendIntField(&payload, "board.blocked_campaigns", board.blocked_campaigns);
  AppendIntField(&payload, "board.average_risk_score", board.average_risk_score);
  AppendIntField(&payload, "board.average_decision_score", board.average_decision_score);
  AppendIntField(&payload, "board.total_blocking_actions", board.total_blocking_actions);
  AppendIntField(&payload, "board.entries.count", static_cast<int>(board.entries.size()));
  for (size_t i = 0; i < board.entries.size(); ++i) {
    const auto& entry = board.entries[i];
    const std::string prefix = "board.entries." + std::to_string(i);
    AppendIntField(&payload, prefix + ".entry_id", entry.entry_id);
    AppendField(&payload, prefix + ".campaign_name", entry.campaign_name);
    AppendBoolField(&payload, prefix + ".approved", entry.approved);
    AppendIntField(&payload, prefix + ".decision_score", entry.decision_score);
    AppendIntField(&payload, prefix + ".portfolio_entries", entry.portfolio_entries);
    AppendIntField(&payload, prefix + ".blocked_entries", entry.blocked_entries);
    AppendIntField(&payload, prefix + ".blocking_actions", entry.blocking_actions);
    AppendIntField(&payload, prefix + ".average_risk_score", entry.average_risk_score);
    AppendField(&payload, prefix + ".trend", entry.trend);
    AppendIntField(&payload, prefix + ".priority_rank", entry.priority_rank);
    AppendField(&payload, prefix + ".summary", entry.summary);
  }
  AppendField(&payload, "board.summary", board.summary);
  *out_payload = std::move(payload);
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::DeserializeReplayArchiveGovernanceFederationBoard(
    const std::string& payload,
    OcrRuntimeReplayArchiveGovernanceFederationBoard* out_board,
    OcrRuntimeReplayArchiveGovernanceFederationBoardValidationReport* out_report) const {
  if (out_board == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  std::unordered_map<std::string, std::string> fields;
  if (!ParseFieldMap(payload, kRuntimeGovernanceFederationBoardHeader, &fields)) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  OcrRuntimeReplayArchiveGovernanceFederationBoardValidationReport report;
  report.ok = true;
  report.message = "ok";

  OcrRuntimeReplayArchiveGovernanceFederationBoard board;
  board.campaigns_considered = ClampNonNegative(GetIntOrDefault(fields, "board.campaigns_considered", 0));
  board.entries_selected = ClampNonNegative(GetIntOrDefault(fields, "board.entries_selected", 0));
  board.approved_campaigns = ClampNonNegative(GetIntOrDefault(fields, "board.approved_campaigns", 0));
  board.blocked_campaigns = ClampNonNegative(GetIntOrDefault(fields, "board.blocked_campaigns", 0));
  board.average_risk_score = ClampNonNegative(GetIntOrDefault(fields, "board.average_risk_score", 0));
  board.average_decision_score = ClampNonNegative(GetIntOrDefault(fields, "board.average_decision_score", 0));
  board.total_blocking_actions = ClampNonNegative(GetIntOrDefault(fields, "board.total_blocking_actions", 0));
  const int count = ClampNonNegative(GetIntOrDefault(fields, "board.entries.count", 0));
  board.entries.reserve(static_cast<size_t>(count));
  for (int i = 0; i < count; ++i) {
    const std::string prefix = "board.entries." + std::to_string(i);
    OcrRuntimeReplayArchiveGovernanceFederationEntry entry;
    entry.entry_id = GetIntOrDefault(fields, prefix + ".entry_id", i);
    entry.campaign_name = GetStringOrDefault(fields, prefix + ".campaign_name", "campaign_" + std::to_string(i));
    entry.approved = GetBoolOrDefault(fields, prefix + ".approved", false);
    entry.decision_score = ClampNonNegative(GetIntOrDefault(fields, prefix + ".decision_score", 0));
    entry.portfolio_entries = ClampNonNegative(GetIntOrDefault(fields, prefix + ".portfolio_entries", 0));
    entry.blocked_entries = ClampNonNegative(GetIntOrDefault(fields, prefix + ".blocked_entries", 0));
    entry.blocking_actions = ClampNonNegative(GetIntOrDefault(fields, prefix + ".blocking_actions", 0));
    entry.average_risk_score = ClampNonNegative(GetIntOrDefault(fields, prefix + ".average_risk_score", 0));
    entry.trend = GetStringOrDefault(fields, prefix + ".trend", "stable");
    entry.priority_rank = ClampNonNegative(GetIntOrDefault(fields, prefix + ".priority_rank", i + 1));
    entry.summary = GetStringOrDefault(fields, prefix + ".summary");
    board.entries.push_back(std::move(entry));
  }
  board.summary = GetStringOrDefault(fields, "board.summary");
  if (board.entries_selected != static_cast<int>(board.entries.size())) {
    board.entries_selected = static_cast<int>(board.entries.size());
    ++report.fixed_fields;
  }
  if (board.summary.empty()) {
    std::ostringstream summary;
    summary << "campaigns_considered=" << board.campaigns_considered
            << ",entries_selected=" << board.entries_selected
            << ",approved_campaigns=" << board.approved_campaigns
            << ",blocked_campaigns=" << board.blocked_campaigns
            << ",average_risk_score=" << board.average_risk_score
            << ",average_decision_score=" << board.average_decision_score
            << ",total_blocking_actions=" << board.total_blocking_actions;
    board.summary = summary.str();
    ++report.fixed_fields;
  }
  if (report.fixed_fields > 0) {
    report.message = "normalized";
  }
  *out_board = std::move(board);
  if (out_report != nullptr) {
    *out_report = report;
  }
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::SaveReplayArchiveGovernanceFederationBoardToFile(
    const OcrRuntimeReplayArchiveGovernanceFederationBoard& board,
    const std::string& path) const {
  if (path.empty()) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  std::string payload;
  const preprocess::StatusCode status =
      SerializeReplayArchiveGovernanceFederationBoard(board, &payload);
  if (status != preprocess::StatusCode::kOk) {
    return status;
  }
  std::ofstream out(path, std::ios::binary | std::ios::trunc);
  if (!out.good()) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  out.write(payload.data(), static_cast<std::streamsize>(payload.size()));
  if (!out.good()) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::LoadReplayArchiveGovernanceFederationBoardFromFile(
    const std::string& path,
    OcrRuntimeReplayArchiveGovernanceFederationBoard* out_board,
    OcrRuntimeReplayArchiveGovernanceFederationBoardValidationReport* out_report) const {
  if (path.empty() || out_board == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  std::ifstream in(path, std::ios::binary);
  if (!in.good()) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  std::ostringstream ss;
  ss << in.rdbuf();
  if (!in.good() && !in.eof()) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  return DeserializeReplayArchiveGovernanceFederationBoard(ss.str(), out_board, out_report);
}

preprocess::StatusCode OcrRuntime::BuildReplayArchiveGovernanceFederationCompareReport(
    const std::string& baseline_name,
    const OcrRuntimeReplayArchiveGovernanceFederationBoard& baseline,
    const std::string& current_name,
    const OcrRuntimeReplayArchiveGovernanceFederationBoard& current,
    OcrRuntimeReplayArchiveGovernanceFederationCompareReport* out_report,
    int max_deltas) const {
  if (out_report == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  OcrRuntimeReplayArchiveGovernanceFederationCompareReport report;
  report.baseline_name = baseline_name.empty() ? "baseline" : baseline_name;
  report.current_name = current_name.empty() ? "current" : current_name;

  std::unordered_map<std::string, OcrRuntimeReplayArchiveGovernanceFederationEntry> baseline_map;
  std::unordered_map<std::string, OcrRuntimeReplayArchiveGovernanceFederationEntry> current_map;
  for (const auto& entry : baseline.entries) {
    baseline_map[entry.campaign_name] = entry;
  }
  for (const auto& entry : current.entries) {
    current_map[entry.campaign_name] = entry;
  }
  std::set<std::string> keys;
  for (const auto& kv : baseline_map) {
    keys.insert(kv.first);
  }
  for (const auto& kv : current_map) {
    keys.insert(kv.first);
  }

  std::vector<OcrRuntimeReplayArchiveGovernanceFederationDiffEntry> deltas;
  deltas.reserve(keys.size());
  for (const auto& key : keys) {
    const auto bit = baseline_map.find(key);
    const auto cit = current_map.find(key);
    const bool in_baseline = bit != baseline_map.end();
    const bool in_current = cit != current_map.end();
    if (in_current && !in_baseline) {
      ++report.entries_added;
    } else if (in_baseline && !in_current) {
      ++report.entries_removed;
    }
    OcrRuntimeReplayArchiveGovernanceFederationDiffEntry delta;
    delta.campaign_name = key;
    delta.present_in_baseline = in_baseline;
    delta.present_in_current = in_current;
    const bool baseline_approved = in_baseline ? bit->second.approved : false;
    const bool current_approved = in_current ? cit->second.approved : false;
    delta.approval_flipped = in_baseline && in_current && (baseline_approved != current_approved);
    if (delta.approval_flipped) {
      ++report.approval_flips;
    }
    const int baseline_score = in_baseline ? bit->second.decision_score : 0;
    const int current_score = in_current ? cit->second.decision_score : 0;
    delta.decision_score_delta = current_score - baseline_score;
    const int baseline_risk = in_baseline ? bit->second.average_risk_score : 0;
    const int current_risk = in_current ? cit->second.average_risk_score : 0;
    delta.risk_score_delta = current_risk - baseline_risk;
    report.risk_delta_total += delta.risk_score_delta;
    const int baseline_blocked = in_baseline ? bit->second.blocked_entries : 0;
    const int current_blocked = in_current ? cit->second.blocked_entries : 0;
    delta.blocked_entries_delta = current_blocked - baseline_blocked;
    const int baseline_blocking_actions = in_baseline ? bit->second.blocking_actions : 0;
    const int current_blocking_actions = in_current ? cit->second.blocking_actions : 0;
    delta.blocking_actions_delta = current_blocking_actions - baseline_blocking_actions;
    report.blocking_actions_delta_total += delta.blocking_actions_delta;
    if (!in_baseline && in_current) {
      delta.trend = "added";
    } else if (in_baseline && !in_current) {
      delta.trend = "removed";
    } else if (delta.risk_score_delta <= -30 && delta.blocking_actions_delta <= 0) {
      delta.trend = "improved";
    } else if (delta.risk_score_delta >= 30 || delta.blocking_actions_delta > 0) {
      delta.trend = "degraded";
    } else {
      delta.trend = "stable";
    }
    std::ostringstream summary;
    summary << "campaign_name=" << delta.campaign_name
            << ",approval_flipped=" << (delta.approval_flipped ? 1 : 0)
            << ",decision_score_delta=" << delta.decision_score_delta
            << ",risk_score_delta=" << delta.risk_score_delta
            << ",blocked_entries_delta=" << delta.blocked_entries_delta
            << ",blocking_actions_delta=" << delta.blocking_actions_delta
            << ",trend=" << delta.trend;
    delta.summary = summary.str();
    deltas.push_back(std::move(delta));
  }

  auto abs_i = [](int v) { return (v < 0) ? -v : v; };
  std::sort(
      deltas.begin(),
      deltas.end(),
      [&](const OcrRuntimeReplayArchiveGovernanceFederationDiffEntry& lhs,
          const OcrRuntimeReplayArchiveGovernanceFederationDiffEntry& rhs) {
        const int lm = abs_i(lhs.risk_score_delta) * 4 + abs_i(lhs.blocking_actions_delta) * 5 +
                       abs_i(lhs.decision_score_delta) + (lhs.approval_flipped ? 60 : 0);
        const int rm = abs_i(rhs.risk_score_delta) * 4 + abs_i(rhs.blocking_actions_delta) * 5 +
                       abs_i(rhs.decision_score_delta) + (rhs.approval_flipped ? 60 : 0);
        if (lm != rm) {
          return lm > rm;
        }
        return lhs.campaign_name < rhs.campaign_name;
      });
  const int limit = (max_deltas <= 0)
                        ? static_cast<int>(deltas.size())
                        : std::max(1, std::min(max_deltas, static_cast<int>(deltas.size())));
  if (static_cast<int>(deltas.size()) > limit) {
    deltas.resize(static_cast<size_t>(limit));
  }
  report.top_deltas = std::move(deltas);
  std::ostringstream summary;
  summary << "baseline_name=" << report.baseline_name
          << ",current_name=" << report.current_name
          << ",entries_added=" << report.entries_added
          << ",entries_removed=" << report.entries_removed
          << ",approval_flips=" << report.approval_flips
          << ",risk_delta_total=" << report.risk_delta_total
          << ",blocking_actions_delta_total=" << report.blocking_actions_delta_total
          << ",top_deltas=" << report.top_deltas.size();
  report.summary = summary.str();
  *out_report = std::move(report);
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::ExportReplayArchiveGovernanceFederationCompareReportJson(
    const OcrRuntimeReplayArchiveGovernanceFederationCompareReport& report,
    std::string* out_json,
    bool pretty) const {
  if (out_json == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  std::ostringstream ss;
  ss << "{";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"baseline_name\":\"" << EscapeJson(report.baseline_name) << "\",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"current_name\":\"" << EscapeJson(report.current_name) << "\",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"entries_added\":" << report.entries_added << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"entries_removed\":" << report.entries_removed << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"approval_flips\":" << report.approval_flips << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"risk_delta_total\":" << report.risk_delta_total << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"blocking_actions_delta_total\":" << report.blocking_actions_delta_total << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"top_deltas\":[";
  AppendNewline(&ss, pretty);
  for (size_t i = 0; i < report.top_deltas.size(); ++i) {
    const auto& delta = report.top_deltas[i];
    AppendIndent(&ss, 2, pretty);
    ss << "{\"campaign_name\":\"" << EscapeJson(delta.campaign_name) << "\""
       << ",\"present_in_baseline\":" << (delta.present_in_baseline ? "true" : "false")
       << ",\"present_in_current\":" << (delta.present_in_current ? "true" : "false")
       << ",\"approval_flipped\":" << (delta.approval_flipped ? "true" : "false")
       << ",\"decision_score_delta\":" << delta.decision_score_delta
       << ",\"risk_score_delta\":" << delta.risk_score_delta
       << ",\"blocked_entries_delta\":" << delta.blocked_entries_delta
       << ",\"blocking_actions_delta\":" << delta.blocking_actions_delta
       << ",\"trend\":\"" << EscapeJson(delta.trend) << "\""
       << ",\"summary\":\"" << EscapeJson(delta.summary) << "\"}";
    if (i + 1 < report.top_deltas.size()) {
      ss << ",";
    }
    AppendNewline(&ss, pretty);
  }
  AppendIndent(&ss, 1, pretty);
  ss << "],";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"summary\":\"" << EscapeJson(report.summary) << "\"";
  AppendNewline(&ss, pretty);
  ss << "}";
  *out_json = ss.str();
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::EvaluateReplayArchiveGovernanceFederationPolicy(
    const OcrRuntimeReplayArchiveGovernanceFederationBoard& board,
    const OcrRuntimeReplayArchiveGovernanceFederationCompareReport* compare_report,
    const OcrRuntimeReplayArchiveGovernanceFederationPolicy& policy,
    OcrRuntimeReplayArchiveGovernanceFederationDecision* out_decision) const {
  if (out_decision == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  OcrRuntimeReplayArchiveGovernanceFederationDecision decision;
  decision.score = 1000;
  const int approval_rate_bps =
      (board.entries_selected > 0) ? (board.approved_campaigns * 10000 / board.entries_selected) : 0;

  if (board.blocked_campaigns > policy.max_blocked_campaigns) {
    decision.blockers.push_back(
        "blocked campaigns exceed policy: " + std::to_string(board.blocked_campaigns) +
        " > " + std::to_string(policy.max_blocked_campaigns));
    decision.score -= 220;
  }
  if (board.average_risk_score > policy.max_average_risk_score) {
    decision.blockers.push_back(
        "average risk exceeds policy: " + std::to_string(board.average_risk_score) +
        " > " + std::to_string(policy.max_average_risk_score));
    decision.score -= 200;
  }
  if (approval_rate_bps < policy.min_approval_rate_bps) {
    decision.blockers.push_back(
        "approval rate below policy: " + std::to_string(approval_rate_bps) +
        " < " + std::to_string(policy.min_approval_rate_bps));
    decision.score -= 180;
  }
  if (board.total_blocking_actions > policy.max_total_blocking_actions) {
    decision.blockers.push_back(
        "total blocking actions exceed policy: " + std::to_string(board.total_blocking_actions) +
        " > " + std::to_string(policy.max_total_blocking_actions));
    decision.score -= 160;
  }
  if (compare_report != nullptr) {
    if (policy.block_on_regressive_trend && compare_report->risk_delta_total > 0) {
      decision.blockers.push_back(
          "federation risk regressed by " + std::to_string(compare_report->risk_delta_total));
      decision.score -= 120;
    } else if (compare_report->risk_delta_total > 0) {
      decision.warnings.push_back(
          "federation risk increased by " + std::to_string(compare_report->risk_delta_total));
      decision.score -= 40;
    }
    if (compare_report->blocking_actions_delta_total > 0) {
      decision.warnings.push_back(
          "blocking actions increased by " + std::to_string(compare_report->blocking_actions_delta_total));
      decision.score -= 30;
    }
    if (compare_report->approval_flips > 0) {
      decision.warnings.push_back(
          "approval flips detected: " + std::to_string(compare_report->approval_flips));
      decision.score -= 20;
    }
  }
  decision.score = std::max(0, std::min(1000, decision.score));
  decision.approved = decision.blockers.empty();
  decision.decision = decision.approved ? "approve" : "block";
  std::ostringstream summary;
  summary << "approved=" << (decision.approved ? 1 : 0)
          << ",score=" << decision.score
          << ",approval_rate_bps=" << approval_rate_bps
          << ",blocked_campaigns=" << board.blocked_campaigns
          << ",average_risk_score=" << board.average_risk_score
          << ",total_blocking_actions=" << board.total_blocking_actions
          << ",blockers=" << decision.blockers.size()
          << ",warnings=" << decision.warnings.size();
  decision.summary = summary.str();
  *out_decision = std::move(decision);
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::ExportReplayArchiveGovernanceFederationDecisionJson(
    const OcrRuntimeReplayArchiveGovernanceFederationDecision& decision,
    std::string* out_json,
    bool pretty) const {
  if (out_json == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  std::ostringstream ss;
  ss << "{";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"approved\":" << (decision.approved ? "true" : "false") << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"score\":" << decision.score << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"decision\":\"" << EscapeJson(decision.decision) << "\",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"blockers\":[";
  for (size_t i = 0; i < decision.blockers.size(); ++i) {
    ss << "\"" << EscapeJson(decision.blockers[i]) << "\"";
    if (i + 1 < decision.blockers.size()) {
      ss << ",";
    }
  }
  ss << "],";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"warnings\":[";
  for (size_t i = 0; i < decision.warnings.size(); ++i) {
    ss << "\"" << EscapeJson(decision.warnings[i]) << "\"";
    if (i + 1 < decision.warnings.size()) {
      ss << ",";
    }
  }
  ss << "],";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"summary\":\"" << EscapeJson(decision.summary) << "\"";
  AppendNewline(&ss, pretty);
  ss << "}";
  *out_json = ss.str();
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::BuildReplayArchiveGovernanceFederationActionPlan(
    const OcrRuntimeReplayArchiveGovernanceFederationBoard& board,
    const OcrRuntimeReplayArchiveGovernanceFederationDecision& decision,
    OcrRuntimeReplayArchiveGovernanceFederationActionPlan* out_plan,
    int max_actions) const {
  if (out_plan == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  OcrRuntimeReplayArchiveGovernanceFederationActionPlan plan;
  plan.entries_considered = board.entries_selected;
  std::vector<OcrRuntimeReplayArchiveGovernanceFederationActionItem> items;
  items.reserve(static_cast<size_t>(std::max(1, board.entries_selected * 2)));

  auto add_item = [&](const std::string& campaign_name,
                      const std::string& action,
                      const std::string& owner,
                      const std::string& priority,
                      bool blocking) {
    OcrRuntimeReplayArchiveGovernanceFederationActionItem item;
    item.item_id = static_cast<int>(items.size());
    item.campaign_name = campaign_name;
    item.action = action;
    item.owner = owner;
    item.priority = priority;
    item.blocking = blocking;
    if (blocking) {
      ++plan.blocking_actions;
    }
    std::ostringstream summary;
    summary << "item_id=" << item.item_id
            << ",campaign_name=" << item.campaign_name
            << ",owner=" << item.owner
            << ",priority=" << item.priority
            << ",blocking=" << (item.blocking ? 1 : 0)
            << ",action=" << item.action;
    item.summary = summary.str();
    items.push_back(std::move(item));
  };

  for (const auto& entry : board.entries) {
    if (!entry.approved) {
      add_item(
          entry.campaign_name,
          "resolve blocked campaigns and re-evaluate federation board",
          "ocr_governance",
          "critical",
          true);
    }
    if (entry.blocking_actions > 0) {
      add_item(
          entry.campaign_name,
          "close blocking campaign actions (" + std::to_string(entry.blocking_actions) + ")",
          "ocr_ops",
          entry.blocking_actions >= 3 ? "high" : "medium",
          entry.blocking_actions >= 3);
    }
    if (entry.approved && entry.average_risk_score <= 260) {
      add_item(
          entry.campaign_name,
          "monitor approved campaign in federation watchlist",
          "ocr_release",
          "low",
          false);
    }
  }
  if (!decision.approved) {
    add_item(
        "federation",
        "execute federation remediation playbook before promotion",
        "ocr_governance",
        "critical",
        true);
  } else {
    add_item(
        "federation",
        "proceed with staged federation rollout and monitoring",
        "ocr_release",
        "medium",
        false);
  }

  const int limit = (max_actions <= 0)
                        ? static_cast<int>(items.size())
                        : std::max(1, std::min(max_actions, static_cast<int>(items.size())));
  if (static_cast<int>(items.size()) > limit) {
    items.resize(static_cast<size_t>(limit));
  }
  plan.items = std::move(items);
  plan.actions_selected = static_cast<int>(plan.items.size());

  std::ostringstream summary;
  summary << "entries_considered=" << plan.entries_considered
          << ",actions_selected=" << plan.actions_selected
          << ",blocking_actions=" << plan.blocking_actions
          << ",decision=" << decision.decision;
  plan.summary = summary.str();
  *out_plan = std::move(plan);
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::ExportReplayArchiveGovernanceFederationActionPlanJson(
    const OcrRuntimeReplayArchiveGovernanceFederationActionPlan& plan,
    std::string* out_json,
    bool pretty) const {
  if (out_json == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  std::ostringstream ss;
  ss << "{";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"entries_considered\":" << plan.entries_considered << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"actions_selected\":" << plan.actions_selected << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"blocking_actions\":" << plan.blocking_actions << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"items\":[";
  AppendNewline(&ss, pretty);
  for (size_t i = 0; i < plan.items.size(); ++i) {
    const auto& item = plan.items[i];
    AppendIndent(&ss, 2, pretty);
    ss << "{\"item_id\":" << item.item_id
       << ",\"campaign_name\":\"" << EscapeJson(item.campaign_name) << "\""
       << ",\"action\":\"" << EscapeJson(item.action) << "\""
       << ",\"owner\":\"" << EscapeJson(item.owner) << "\""
       << ",\"priority\":\"" << EscapeJson(item.priority) << "\""
       << ",\"blocking\":" << (item.blocking ? "true" : "false")
       << ",\"summary\":\"" << EscapeJson(item.summary) << "\"}";
    if (i + 1 < plan.items.size()) {
      ss << ",";
    }
    AppendNewline(&ss, pretty);
  }
  AppendIndent(&ss, 1, pretty);
  ss << "],";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"summary\":\"" << EscapeJson(plan.summary) << "\"";
  AppendNewline(&ss, pretty);
  ss << "}";
  *out_json = ss.str();
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::SerializeReplayArchiveGovernanceFederationActionPlan(
    const OcrRuntimeReplayArchiveGovernanceFederationActionPlan& plan,
    std::string* out_payload) const {
  if (out_payload == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  std::string payload;
  payload.reserve(4096);
  payload.append(kRuntimeGovernanceFederationActionPlanHeader);
  payload.push_back('\n');
  AppendIntField(&payload, "plan.entries_considered", plan.entries_considered);
  AppendIntField(&payload, "plan.actions_selected", plan.actions_selected);
  AppendIntField(&payload, "plan.blocking_actions", plan.blocking_actions);
  AppendIntField(&payload, "plan.items.count", static_cast<int>(plan.items.size()));
  for (size_t i = 0; i < plan.items.size(); ++i) {
    const auto& item = plan.items[i];
    const std::string prefix = "plan.items." + std::to_string(i);
    AppendIntField(&payload, prefix + ".item_id", item.item_id);
    AppendField(&payload, prefix + ".campaign_name", item.campaign_name);
    AppendField(&payload, prefix + ".action", item.action);
    AppendField(&payload, prefix + ".owner", item.owner);
    AppendField(&payload, prefix + ".priority", item.priority);
    AppendBoolField(&payload, prefix + ".blocking", item.blocking);
    AppendField(&payload, prefix + ".summary", item.summary);
  }
  AppendField(&payload, "plan.summary", plan.summary);
  *out_payload = std::move(payload);
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::DeserializeReplayArchiveGovernanceFederationActionPlan(
    const std::string& payload,
    OcrRuntimeReplayArchiveGovernanceFederationActionPlan* out_plan,
    OcrRuntimeReplayArchiveGovernanceFederationActionPlanValidationReport* out_report) const {
  if (out_plan == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  std::unordered_map<std::string, std::string> fields;
  if (!ParseFieldMap(payload, kRuntimeGovernanceFederationActionPlanHeader, &fields)) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  OcrRuntimeReplayArchiveGovernanceFederationActionPlanValidationReport report;
  report.ok = true;
  report.message = "ok";

  OcrRuntimeReplayArchiveGovernanceFederationActionPlan plan;
  plan.entries_considered = ClampNonNegative(GetIntOrDefault(fields, "plan.entries_considered", 0));
  plan.actions_selected = ClampNonNegative(GetIntOrDefault(fields, "plan.actions_selected", 0));
  plan.blocking_actions = ClampNonNegative(GetIntOrDefault(fields, "plan.blocking_actions", 0));
  const int count = ClampNonNegative(GetIntOrDefault(fields, "plan.items.count", 0));
  plan.items.reserve(static_cast<size_t>(count));
  for (int i = 0; i < count; ++i) {
    const std::string prefix = "plan.items." + std::to_string(i);
    OcrRuntimeReplayArchiveGovernanceFederationActionItem item;
    item.item_id = GetIntOrDefault(fields, prefix + ".item_id", i);
    item.campaign_name =
        GetStringOrDefault(fields, prefix + ".campaign_name", "campaign_" + std::to_string(i));
    item.action = GetStringOrDefault(fields, prefix + ".action");
    item.owner = GetStringOrDefault(fields, prefix + ".owner", "ocr_governance");
    item.priority = GetStringOrDefault(fields, prefix + ".priority", "medium");
    item.blocking = GetBoolOrDefault(fields, prefix + ".blocking", false);
    item.summary = GetStringOrDefault(fields, prefix + ".summary");
    plan.items.push_back(std::move(item));
  }
  plan.summary = GetStringOrDefault(fields, "plan.summary");
  if (plan.actions_selected != static_cast<int>(plan.items.size())) {
    plan.actions_selected = static_cast<int>(plan.items.size());
    ++report.fixed_fields;
  }
  if (plan.summary.empty()) {
    std::ostringstream summary;
    summary << "entries_considered=" << plan.entries_considered
            << ",actions_selected=" << plan.actions_selected
            << ",blocking_actions=" << plan.blocking_actions;
    plan.summary = summary.str();
    ++report.fixed_fields;
  }
  if (report.fixed_fields > 0) {
    report.message = "normalized";
  }
  *out_plan = std::move(plan);
  if (out_report != nullptr) {
    *out_report = report;
  }
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::SaveReplayArchiveGovernanceFederationActionPlanToFile(
    const OcrRuntimeReplayArchiveGovernanceFederationActionPlan& plan,
    const std::string& path) const {
  if (path.empty()) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  std::string payload;
  const preprocess::StatusCode status =
      SerializeReplayArchiveGovernanceFederationActionPlan(plan, &payload);
  if (status != preprocess::StatusCode::kOk) {
    return status;
  }
  std::ofstream out(path, std::ios::binary | std::ios::trunc);
  if (!out.good()) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  out.write(payload.data(), static_cast<std::streamsize>(payload.size()));
  if (!out.good()) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::LoadReplayArchiveGovernanceFederationActionPlanFromFile(
    const std::string& path,
    OcrRuntimeReplayArchiveGovernanceFederationActionPlan* out_plan,
    OcrRuntimeReplayArchiveGovernanceFederationActionPlanValidationReport* out_report) const {
  if (path.empty() || out_plan == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  std::ifstream in(path, std::ios::binary);
  if (!in.good()) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  std::ostringstream ss;
  ss << in.rdbuf();
  if (!in.good() && !in.eof()) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  return DeserializeReplayArchiveGovernanceFederationActionPlan(ss.str(), out_plan, out_report);
}

preprocess::StatusCode OcrRuntime::BuildReplayArchiveGovernanceFederationTimelineLedger(
    const std::vector<OcrRuntimeReplayArchiveGovernanceFederationBoard>& snapshots,
    const std::vector<std::string>* labels,
    OcrRuntimeReplayArchiveGovernanceFederationTimelineLedger* out_ledger,
    int max_points) const {
  if (out_ledger == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  OcrRuntimeReplayArchiveGovernanceFederationTimelineLedger ledger;
  ledger.snapshots = static_cast<int>(snapshots.size());
  std::vector<OcrRuntimeReplayArchiveGovernanceFederationTimelinePoint> points;
  points.reserve(snapshots.size());
  for (size_t i = 0; i < snapshots.size(); ++i) {
    const auto& snapshot = snapshots[i];
    OcrRuntimeReplayArchiveGovernanceFederationTimelinePoint point;
    point.index = static_cast<int>(i);
    point.label = (labels != nullptr && i < labels->size() && !(*labels)[i].empty())
                      ? (*labels)[i]
                      : ("snapshot_" + std::to_string(i));
    point.approved_campaigns = snapshot.approved_campaigns;
    point.blocked_campaigns = snapshot.blocked_campaigns;
    point.average_risk_score = snapshot.average_risk_score;
    point.average_decision_score = snapshot.average_decision_score;
    if (point.blocked_campaigns <= 0) {
      ++ledger.approved_points;
    } else {
      ++ledger.blocked_points;
    }
    if (points.empty()) {
      ledger.risk_floor = point.average_risk_score;
      ledger.risk_ceiling = point.average_risk_score;
    } else {
      ledger.risk_floor = std::min(ledger.risk_floor, point.average_risk_score);
      ledger.risk_ceiling = std::max(ledger.risk_ceiling, point.average_risk_score);
    }
    std::ostringstream summary;
    summary << "index=" << point.index
            << ",label=" << point.label
            << ",approved_campaigns=" << point.approved_campaigns
            << ",blocked_campaigns=" << point.blocked_campaigns
            << ",average_risk_score=" << point.average_risk_score
            << ",average_decision_score=" << point.average_decision_score;
    point.summary = summary.str();
    points.push_back(std::move(point));
  }
  if (points.empty()) {
    ledger.risk_floor = 0;
    ledger.risk_ceiling = 0;
  }
  const int limit = (max_points <= 0)
                        ? static_cast<int>(points.size())
                        : std::max(1, std::min(max_points, static_cast<int>(points.size())));
  if (static_cast<int>(points.size()) > limit) {
    points.erase(points.begin(), points.end() - limit);
  }
  ledger.points = std::move(points);
  ledger.points_exported = static_cast<int>(ledger.points.size());

  std::ostringstream summary;
  summary << "snapshots=" << ledger.snapshots
          << ",points_exported=" << ledger.points_exported
          << ",approved_points=" << ledger.approved_points
          << ",blocked_points=" << ledger.blocked_points
          << ",risk_floor=" << ledger.risk_floor
          << ",risk_ceiling=" << ledger.risk_ceiling;
  ledger.summary = summary.str();
  *out_ledger = std::move(ledger);
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::ExportReplayArchiveGovernanceFederationTimelineLedgerJson(
    const OcrRuntimeReplayArchiveGovernanceFederationTimelineLedger& ledger,
    std::string* out_json,
    bool pretty) const {
  if (out_json == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  std::ostringstream ss;
  ss << "{";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"snapshots\":" << ledger.snapshots << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"points_exported\":" << ledger.points_exported << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"approved_points\":" << ledger.approved_points << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"blocked_points\":" << ledger.blocked_points << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"risk_floor\":" << ledger.risk_floor << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"risk_ceiling\":" << ledger.risk_ceiling << ",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"points\":[";
  AppendNewline(&ss, pretty);
  for (size_t i = 0; i < ledger.points.size(); ++i) {
    const auto& point = ledger.points[i];
    AppendIndent(&ss, 2, pretty);
    ss << "{\"index\":" << point.index
       << ",\"label\":\"" << EscapeJson(point.label) << "\""
       << ",\"approved_campaigns\":" << point.approved_campaigns
       << ",\"blocked_campaigns\":" << point.blocked_campaigns
       << ",\"average_risk_score\":" << point.average_risk_score
       << ",\"average_decision_score\":" << point.average_decision_score
       << ",\"summary\":\"" << EscapeJson(point.summary) << "\"}";
    if (i + 1 < ledger.points.size()) {
      ss << ",";
    }
    AppendNewline(&ss, pretty);
  }
  AppendIndent(&ss, 1, pretty);
  ss << "],";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"summary\":\"" << EscapeJson(ledger.summary) << "\"";
  AppendNewline(&ss, pretty);
  ss << "}";
  *out_json = ss.str();
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::SerializeReplayArchiveGovernanceFederationTimelineLedger(
    const OcrRuntimeReplayArchiveGovernanceFederationTimelineLedger& ledger,
    std::string* out_payload) const {
  if (out_payload == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  std::string payload;
  payload.reserve(4096);
  payload.append(kRuntimeGovernanceFederationTimelineHeader);
  payload.push_back('\n');
  AppendIntField(&payload, "ledger.snapshots", ledger.snapshots);
  AppendIntField(&payload, "ledger.points_exported", ledger.points_exported);
  AppendIntField(&payload, "ledger.approved_points", ledger.approved_points);
  AppendIntField(&payload, "ledger.blocked_points", ledger.blocked_points);
  AppendIntField(&payload, "ledger.risk_floor", ledger.risk_floor);
  AppendIntField(&payload, "ledger.risk_ceiling", ledger.risk_ceiling);
  AppendIntField(&payload, "ledger.points.count", static_cast<int>(ledger.points.size()));
  for (size_t i = 0; i < ledger.points.size(); ++i) {
    const auto& point = ledger.points[i];
    const std::string prefix = "ledger.points." + std::to_string(i);
    AppendIntField(&payload, prefix + ".index", point.index);
    AppendField(&payload, prefix + ".label", point.label);
    AppendIntField(&payload, prefix + ".approved_campaigns", point.approved_campaigns);
    AppendIntField(&payload, prefix + ".blocked_campaigns", point.blocked_campaigns);
    AppendIntField(&payload, prefix + ".average_risk_score", point.average_risk_score);
    AppendIntField(&payload, prefix + ".average_decision_score", point.average_decision_score);
    AppendField(&payload, prefix + ".summary", point.summary);
  }
  AppendField(&payload, "ledger.summary", ledger.summary);
  *out_payload = std::move(payload);
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::DeserializeReplayArchiveGovernanceFederationTimelineLedger(
    const std::string& payload,
    OcrRuntimeReplayArchiveGovernanceFederationTimelineLedger* out_ledger,
    OcrRuntimeReplayArchiveGovernanceFederationTimelineValidationReport* out_report) const {
  if (out_ledger == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  std::unordered_map<std::string, std::string> fields;
  if (!ParseFieldMap(payload, kRuntimeGovernanceFederationTimelineHeader, &fields)) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  OcrRuntimeReplayArchiveGovernanceFederationTimelineValidationReport report;
  report.ok = true;
  report.message = "ok";

  OcrRuntimeReplayArchiveGovernanceFederationTimelineLedger ledger;
  ledger.snapshots = ClampNonNegative(GetIntOrDefault(fields, "ledger.snapshots", 0));
  ledger.points_exported = ClampNonNegative(GetIntOrDefault(fields, "ledger.points_exported", 0));
  ledger.approved_points = ClampNonNegative(GetIntOrDefault(fields, "ledger.approved_points", 0));
  ledger.blocked_points = ClampNonNegative(GetIntOrDefault(fields, "ledger.blocked_points", 0));
  ledger.risk_floor = ClampNonNegative(GetIntOrDefault(fields, "ledger.risk_floor", 0));
  ledger.risk_ceiling = ClampNonNegative(GetIntOrDefault(fields, "ledger.risk_ceiling", 0));
  const int count = ClampNonNegative(GetIntOrDefault(fields, "ledger.points.count", 0));
  ledger.points.reserve(static_cast<size_t>(count));
  for (int i = 0; i < count; ++i) {
    const std::string prefix = "ledger.points." + std::to_string(i);
    OcrRuntimeReplayArchiveGovernanceFederationTimelinePoint point;
    point.index = GetIntOrDefault(fields, prefix + ".index", i);
    point.label = GetStringOrDefault(fields, prefix + ".label", "snapshot_" + std::to_string(i));
    point.approved_campaigns =
        ClampNonNegative(GetIntOrDefault(fields, prefix + ".approved_campaigns", 0));
    point.blocked_campaigns =
        ClampNonNegative(GetIntOrDefault(fields, prefix + ".blocked_campaigns", 0));
    point.average_risk_score =
        ClampNonNegative(GetIntOrDefault(fields, prefix + ".average_risk_score", 0));
    point.average_decision_score =
        ClampNonNegative(GetIntOrDefault(fields, prefix + ".average_decision_score", 0));
    point.summary = GetStringOrDefault(fields, prefix + ".summary");
    ledger.points.push_back(std::move(point));
  }
  ledger.summary = GetStringOrDefault(fields, "ledger.summary");
  if (ledger.points_exported != static_cast<int>(ledger.points.size())) {
    ledger.points_exported = static_cast<int>(ledger.points.size());
    ++report.fixed_fields;
  }
  if (ledger.summary.empty()) {
    std::ostringstream summary;
    summary << "snapshots=" << ledger.snapshots
            << ",points_exported=" << ledger.points_exported
            << ",approved_points=" << ledger.approved_points
            << ",blocked_points=" << ledger.blocked_points
            << ",risk_floor=" << ledger.risk_floor
            << ",risk_ceiling=" << ledger.risk_ceiling;
    ledger.summary = summary.str();
    ++report.fixed_fields;
  }
  if (report.fixed_fields > 0) {
    report.message = "normalized";
  }
  *out_ledger = std::move(ledger);
  if (out_report != nullptr) {
    *out_report = report;
  }
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::SaveReplayArchiveGovernanceFederationTimelineLedgerToFile(
    const OcrRuntimeReplayArchiveGovernanceFederationTimelineLedger& ledger,
    const std::string& path) const {
  if (path.empty()) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  std::string payload;
  const preprocess::StatusCode status =
      SerializeReplayArchiveGovernanceFederationTimelineLedger(ledger, &payload);
  if (status != preprocess::StatusCode::kOk) {
    return status;
  }
  std::ofstream out(path, std::ios::binary | std::ios::trunc);
  if (!out.good()) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  out.write(payload.data(), static_cast<std::streamsize>(payload.size()));
  if (!out.good()) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::LoadReplayArchiveGovernanceFederationTimelineLedgerFromFile(
    const std::string& path,
    OcrRuntimeReplayArchiveGovernanceFederationTimelineLedger* out_ledger,
    OcrRuntimeReplayArchiveGovernanceFederationTimelineValidationReport* out_report) const {
  if (path.empty() || out_ledger == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  std::ifstream in(path, std::ios::binary);
  if (!in.good()) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  std::ostringstream ss;
  ss << in.rdbuf();
  if (!in.good() && !in.eof()) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  return DeserializeReplayArchiveGovernanceFederationTimelineLedger(ss.str(), out_ledger, out_report);
}

preprocess::StatusCode OcrRuntime::BuildReplayArchiveGovernanceFederationBundle(
    const std::string& bundle_name,
    const OcrRuntimeReplayArchiveGovernanceFederationBoard& board,
    const OcrRuntimeReplayArchiveGovernanceFederationDecision& decision,
    const OcrRuntimeReplayArchiveGovernanceFederationActionPlan& action_plan,
    const OcrRuntimeReplayArchiveGovernanceFederationTimelineLedger& timeline,
    OcrRuntimeReplayArchiveGovernanceFederationBundle* out_bundle) const {
  if (out_bundle == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  OcrRuntimeReplayArchiveGovernanceFederationBundle bundle;
  bundle.bundle_name = bundle_name.empty() ? "federation_bundle" : bundle_name;
  bundle.board = board;
  bundle.decision = decision;
  bundle.action_plan = action_plan;
  bundle.timeline = timeline;
  std::ostringstream digest;
  digest << bundle.bundle_name << "|"
         << bundle.board.summary << "|"
         << bundle.decision.summary << "|"
         << bundle.action_plan.summary << "|"
         << bundle.timeline.summary;
  const std::string digest_text = digest.str();
  bundle.checksum.algorithm = "fnv1a64";
  bundle.checksum.value = Fnv1a64(digest_text);
  bundle.checksum.bytes = static_cast<int>(digest_text.size());
  std::ostringstream summary;
  summary << "bundle_name=" << bundle.bundle_name
          << ",entries_selected=" << bundle.board.entries_selected
          << ",approved_campaigns=" << bundle.board.approved_campaigns
          << ",blocked_campaigns=" << bundle.board.blocked_campaigns
          << ",decision=" << bundle.decision.decision
          << ",actions_selected=" << bundle.action_plan.actions_selected
          << ",timeline_points=" << bundle.timeline.points_exported
          << ",checksum=" << bundle.checksum.value;
  bundle.summary = summary.str();
  *out_bundle = std::move(bundle);
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::ExportReplayArchiveGovernanceFederationBundleJson(
    const OcrRuntimeReplayArchiveGovernanceFederationBundle& bundle,
    std::string* out_json,
    bool pretty) const {
  if (out_json == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  std::ostringstream ss;
  ss << "{";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"bundle_name\":\"" << EscapeJson(bundle.bundle_name) << "\",";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"board\":{"
     << "\"entries_selected\":" << bundle.board.entries_selected
     << ",\"approved_campaigns\":" << bundle.board.approved_campaigns
     << ",\"blocked_campaigns\":" << bundle.board.blocked_campaigns
     << ",\"average_risk_score\":" << bundle.board.average_risk_score
     << ",\"average_decision_score\":" << bundle.board.average_decision_score
     << ",\"total_blocking_actions\":" << bundle.board.total_blocking_actions
     << "},";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"decision\":{"
     << "\"approved\":" << (bundle.decision.approved ? "true" : "false")
     << ",\"score\":" << bundle.decision.score
     << ",\"decision\":\"" << EscapeJson(bundle.decision.decision) << "\""
     << ",\"blockers\":" << bundle.decision.blockers.size()
     << ",\"warnings\":" << bundle.decision.warnings.size()
     << "},";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"action_plan\":{"
     << "\"actions_selected\":" << bundle.action_plan.actions_selected
     << ",\"blocking_actions\":" << bundle.action_plan.blocking_actions
     << "},";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"timeline\":{"
     << "\"points_exported\":" << bundle.timeline.points_exported
     << ",\"approved_points\":" << bundle.timeline.approved_points
     << ",\"blocked_points\":" << bundle.timeline.blocked_points
     << ",\"risk_floor\":" << bundle.timeline.risk_floor
     << ",\"risk_ceiling\":" << bundle.timeline.risk_ceiling
     << "},";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"checksum\":{"
     << "\"algorithm\":\"" << EscapeJson(bundle.checksum.algorithm) << "\""
     << ",\"value\":\"" << bundle.checksum.value << "\""
     << ",\"bytes\":" << bundle.checksum.bytes
     << "},";
  AppendNewline(&ss, pretty);
  AppendIndent(&ss, 1, pretty);
  ss << "\"summary\":\"" << EscapeJson(bundle.summary) << "\"";
  AppendNewline(&ss, pretty);
  ss << "}";
  *out_json = ss.str();
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::SerializeReplayArchiveGovernanceFederationBundle(
    const OcrRuntimeReplayArchiveGovernanceFederationBundle& bundle,
    std::string* out_payload) const {
  if (out_payload == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  std::string payload;
  payload.reserve(4096);
  payload.append(kRuntimeGovernanceFederationBundleHeader);
  payload.push_back('\n');
  AppendField(&payload, "bundle.name", bundle.bundle_name);
  AppendField(&payload, "bundle.summary", bundle.summary);
  AppendIntField(&payload, "bundle.board.entries_selected", bundle.board.entries_selected);
  AppendIntField(&payload, "bundle.board.approved_campaigns", bundle.board.approved_campaigns);
  AppendIntField(&payload, "bundle.board.blocked_campaigns", bundle.board.blocked_campaigns);
  AppendIntField(&payload, "bundle.board.average_risk_score", bundle.board.average_risk_score);
  AppendIntField(&payload, "bundle.board.average_decision_score", bundle.board.average_decision_score);
  AppendIntField(&payload, "bundle.board.total_blocking_actions", bundle.board.total_blocking_actions);
  AppendField(&payload, "bundle.board.summary", bundle.board.summary);
  AppendBoolField(&payload, "bundle.decision.approved", bundle.decision.approved);
  AppendIntField(&payload, "bundle.decision.score", bundle.decision.score);
  AppendField(&payload, "bundle.decision.decision", bundle.decision.decision);
  AppendField(&payload, "bundle.decision.summary", bundle.decision.summary);
  AppendIntField(&payload, "bundle.decision.blockers.count", static_cast<int>(bundle.decision.blockers.size()));
  for (size_t i = 0; i < bundle.decision.blockers.size(); ++i) {
    AppendField(&payload, "bundle.decision.blockers." + std::to_string(i), bundle.decision.blockers[i]);
  }
  AppendIntField(&payload, "bundle.decision.warnings.count", static_cast<int>(bundle.decision.warnings.size()));
  for (size_t i = 0; i < bundle.decision.warnings.size(); ++i) {
    AppendField(&payload, "bundle.decision.warnings." + std::to_string(i), bundle.decision.warnings[i]);
  }
  AppendIntField(&payload, "bundle.action_plan.entries_considered", bundle.action_plan.entries_considered);
  AppendIntField(&payload, "bundle.action_plan.actions_selected", bundle.action_plan.actions_selected);
  AppendIntField(&payload, "bundle.action_plan.blocking_actions", bundle.action_plan.blocking_actions);
  AppendField(&payload, "bundle.action_plan.summary", bundle.action_plan.summary);
  AppendIntField(&payload, "bundle.timeline.snapshots", bundle.timeline.snapshots);
  AppendIntField(&payload, "bundle.timeline.points_exported", bundle.timeline.points_exported);
  AppendIntField(&payload, "bundle.timeline.approved_points", bundle.timeline.approved_points);
  AppendIntField(&payload, "bundle.timeline.blocked_points", bundle.timeline.blocked_points);
  AppendIntField(&payload, "bundle.timeline.risk_floor", bundle.timeline.risk_floor);
  AppendIntField(&payload, "bundle.timeline.risk_ceiling", bundle.timeline.risk_ceiling);
  AppendField(&payload, "bundle.timeline.summary", bundle.timeline.summary);
  AppendField(&payload, "bundle.checksum.algorithm", bundle.checksum.algorithm);
  AppendField(&payload, "bundle.checksum.value", std::to_string(bundle.checksum.value));
  AppendIntField(&payload, "bundle.checksum.bytes", bundle.checksum.bytes);
  *out_payload = std::move(payload);
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::DeserializeReplayArchiveGovernanceFederationBundle(
    const std::string& payload,
    OcrRuntimeReplayArchiveGovernanceFederationBundle* out_bundle,
    OcrRuntimeReplayArchiveGovernanceFederationBundleValidationReport* out_report) const {
  if (out_bundle == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  std::unordered_map<std::string, std::string> fields;
  if (!ParseFieldMap(payload, kRuntimeGovernanceFederationBundleHeader, &fields)) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  auto parse_u64 = [](const std::string& text, uint64_t* out_value) {
    if (out_value == nullptr) {
      return false;
    }
    try {
      size_t consumed = 0;
      const unsigned long long parsed = std::stoull(text, &consumed, 10);
      if (consumed != text.size() ||
          parsed > static_cast<unsigned long long>(std::numeric_limits<uint64_t>::max())) {
        return false;
      }
      *out_value = static_cast<uint64_t>(parsed);
      return true;
    } catch (...) {
      return false;
    }
  };

  OcrRuntimeReplayArchiveGovernanceFederationBundleValidationReport report;
  report.ok = true;
  report.message = "ok";

  OcrRuntimeReplayArchiveGovernanceFederationBundle bundle;
  bundle.bundle_name = GetStringOrDefault(fields, "bundle.name", "federation_bundle");
  if (bundle.bundle_name.empty()) {
    bundle.bundle_name = "federation_bundle";
    ++report.fixed_fields;
  }
  bundle.summary = GetStringOrDefault(fields, "bundle.summary");
  bundle.board.entries_selected =
      ClampNonNegative(GetIntOrDefault(fields, "bundle.board.entries_selected", 0));
  bundle.board.approved_campaigns =
      ClampNonNegative(GetIntOrDefault(fields, "bundle.board.approved_campaigns", 0));
  bundle.board.blocked_campaigns =
      ClampNonNegative(GetIntOrDefault(fields, "bundle.board.blocked_campaigns", 0));
  bundle.board.average_risk_score =
      ClampNonNegative(GetIntOrDefault(fields, "bundle.board.average_risk_score", 0));
  bundle.board.average_decision_score =
      ClampNonNegative(GetIntOrDefault(fields, "bundle.board.average_decision_score", 0));
  bundle.board.total_blocking_actions =
      ClampNonNegative(GetIntOrDefault(fields, "bundle.board.total_blocking_actions", 0));
  bundle.board.summary = GetStringOrDefault(fields, "bundle.board.summary");
  bundle.decision.approved = GetBoolOrDefault(fields, "bundle.decision.approved", false);
  bundle.decision.score = ClampNonNegative(GetIntOrDefault(fields, "bundle.decision.score", 0));
  bundle.decision.decision = GetStringOrDefault(fields, "bundle.decision.decision");
  bundle.decision.summary = GetStringOrDefault(fields, "bundle.decision.summary");
  const int blockers_count =
      ClampNonNegative(GetIntOrDefault(fields, "bundle.decision.blockers.count", 0));
  for (int i = 0; i < blockers_count; ++i) {
    bundle.decision.blockers.push_back(
        GetStringOrDefault(fields, "bundle.decision.blockers." + std::to_string(i)));
  }
  const int warnings_count =
      ClampNonNegative(GetIntOrDefault(fields, "bundle.decision.warnings.count", 0));
  for (int i = 0; i < warnings_count; ++i) {
    bundle.decision.warnings.push_back(
        GetStringOrDefault(fields, "bundle.decision.warnings." + std::to_string(i)));
  }
  bundle.action_plan.entries_considered =
      ClampNonNegative(GetIntOrDefault(fields, "bundle.action_plan.entries_considered", 0));
  bundle.action_plan.actions_selected =
      ClampNonNegative(GetIntOrDefault(fields, "bundle.action_plan.actions_selected", 0));
  bundle.action_plan.blocking_actions =
      ClampNonNegative(GetIntOrDefault(fields, "bundle.action_plan.blocking_actions", 0));
  bundle.action_plan.summary = GetStringOrDefault(fields, "bundle.action_plan.summary");
  bundle.timeline.snapshots = ClampNonNegative(GetIntOrDefault(fields, "bundle.timeline.snapshots", 0));
  bundle.timeline.points_exported =
      ClampNonNegative(GetIntOrDefault(fields, "bundle.timeline.points_exported", 0));
  bundle.timeline.approved_points =
      ClampNonNegative(GetIntOrDefault(fields, "bundle.timeline.approved_points", 0));
  bundle.timeline.blocked_points =
      ClampNonNegative(GetIntOrDefault(fields, "bundle.timeline.blocked_points", 0));
  bundle.timeline.risk_floor = ClampNonNegative(GetIntOrDefault(fields, "bundle.timeline.risk_floor", 0));
  bundle.timeline.risk_ceiling = ClampNonNegative(GetIntOrDefault(fields, "bundle.timeline.risk_ceiling", 0));
  bundle.timeline.summary = GetStringOrDefault(fields, "bundle.timeline.summary");
  bundle.checksum.algorithm = GetStringOrDefault(fields, "bundle.checksum.algorithm", "fnv1a64");
  uint64_t checksum_value = 0;
  if (!parse_u64(GetStringOrDefault(fields, "bundle.checksum.value", "0"), &checksum_value)) {
    ++report.fixed_fields;
  }
  bundle.checksum.value = checksum_value;
  bundle.checksum.bytes = ClampNonNegative(GetIntOrDefault(fields, "bundle.checksum.bytes", 0));
  if (bundle.summary.empty()) {
    std::ostringstream summary;
    summary << "bundle_name=" << bundle.bundle_name
            << ",entries_selected=" << bundle.board.entries_selected
            << ",approved_campaigns=" << bundle.board.approved_campaigns
            << ",blocked_campaigns=" << bundle.board.blocked_campaigns
            << ",decision=" << bundle.decision.decision
            << ",actions_selected=" << bundle.action_plan.actions_selected
            << ",timeline_points=" << bundle.timeline.points_exported;
    bundle.summary = summary.str();
    ++report.fixed_fields;
  }
  if (report.fixed_fields > 0) {
    report.message = "normalized";
  }
  *out_bundle = std::move(bundle);
  if (out_report != nullptr) {
    *out_report = report;
  }
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::SaveReplayArchiveGovernanceFederationBundleToFile(
    const OcrRuntimeReplayArchiveGovernanceFederationBundle& bundle,
    const std::string& path) const {
  if (path.empty()) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  std::string payload;
  const preprocess::StatusCode status =
      SerializeReplayArchiveGovernanceFederationBundle(bundle, &payload);
  if (status != preprocess::StatusCode::kOk) {
    return status;
  }
  std::ofstream out(path, std::ios::binary | std::ios::trunc);
  if (!out.good()) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  out.write(payload.data(), static_cast<std::streamsize>(payload.size()));
  if (!out.good()) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode OcrRuntime::LoadReplayArchiveGovernanceFederationBundleFromFile(
    const std::string& path,
    OcrRuntimeReplayArchiveGovernanceFederationBundle* out_bundle,
    OcrRuntimeReplayArchiveGovernanceFederationBundleValidationReport* out_report) const {
  if (path.empty() || out_bundle == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  std::ifstream in(path, std::ios::binary);
  if (!in.good()) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  std::ostringstream ss;
  ss << in.rdbuf();
  if (!in.good() && !in.eof()) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  return DeserializeReplayArchiveGovernanceFederationBundle(ss.str(), out_bundle, out_report);
}

preprocess::StatusCode OcrRuntime::Close() {
  ocr_session_.CloseOcrSession();
  initialized_ = false;
  return preprocess::StatusCode::kOk;
}

std::vector<int> OcrRuntime::LanguageCodeToIds(const std::string& language_code) {
  static const std::unordered_map<std::string, std::vector<int>> kMap = {
      {"en", {9}},
      {"en-us", {9}},
      {"fr", {12}},
      {"de", {7}},
      {"es", {15}},
      {"pt", {29}},
      {"it", {17}},
      {"ar", {25}},
      {"ar-sa", {25}},
      {"fa", {26}},
      {"ur", {28}},
      {"he", {24}},
      {"ja", {50}},
      {"ko", {51}},
      {"zh", {52}},
      {"zh-cn", {52}},
      {"zh-tw", {53}},
  };

  const std::string key = LowerAscii(language_code);
  const auto it = kMap.find(key);
  if (it != kMap.end()) {
    return it->second;
  }
  return {};
}

}  // namespace ocr::core::api
