#pragma once

#include <string>
#include <vector>

#include "ocr/core/preprocess/drs15_preprocess.h"
#include "ocr/core/recognition/drs15_recognition.h"

namespace ocr::core::output {

struct OutputOptions {
  bool include_confidence = true;
  bool pretty_json = true;
  bool include_update_metadata = true;
  bool include_alternates = true;
  bool include_zone_sides = true;
  bool include_zone_metadata = true;
  bool include_zone_text = true;
  bool include_zone_element_counts = true;
  bool include_table_zone_csv = false;
  bool include_zone_alternates = true;
  bool include_blob_details = false;
  bool include_word_image_boxes = false;
  bool include_alternate_provenance = true;
  bool sort_alternates_by_source_weight = true;
  bool include_debug_trace = false;
  bool include_trace_zone_metrics = true;
  bool include_trace_update_source_summary = true;
  bool include_trace_update_records = true;
  bool include_root_hypothesis_graph = false;
  bool include_line_alt_graph = false;
  bool include_detailed_logs = false;
  bool include_export_truncation_summary = true;
  int max_trace_update_records = 32;
  int max_trace_zone_words = 24;
  int max_root_hypotheses_per_word = 6;
  int max_line_alt_candidates = 12;
  int max_alternates_per_node = 8;
  int max_detailed_log_lines = 64;
  int max_detailed_log_alternates = 4;
  int max_zones_per_result = 0;  // 0 means unlimited.
  int max_lines_per_zone = 0;    // 0 means unlimited.
  int max_words_per_line = 0;    // 0 means unlimited.
  int max_blobs_per_word = 0;    // 0 means unlimited.
};

enum class OutputProfile {
  kDefault = 0,
  kCompact = 1,
  kReadable = 2,
  kDebug = 3,
  kForensics = 4,
};

struct OutputBuildSummary {
  OutputProfile profile = OutputProfile::kDefault;
  int json_bytes = 0;
  int zone_count = 0;
  int line_count = 0;
  int word_count = 0;
  int blob_count = 0;
  bool truncated = false;
  bool includes_trace = false;
  bool includes_graphs = false;
  bool includes_detailed_logs = false;
};

struct ZoneManifestEntry {
  int zone_index = -1;
  recognition::ZoneType zone_type = recognition::ZoneType::kUnknown;
  recognition::Rect bbox;
  int line_count = 0;
  int word_count = 0;
  int blob_count = 0;
  int table_cols = 0;
  int table_rows = 0;
  float zone_signification = 0.0f;
  bool table_candidate = false;
};

struct ZoneManifestValidationReport {
  bool ok = true;
  int fixed_entries = 0;
  int dropped_entries = 0;
  std::string message;
};

struct WordRootsOutput {
  int line_index = -1;
  int word_index = -1;
  std::vector<std::string> roots;
};

struct OutputPipelineStageEvent {
  std::string stage;
  std::string status;
  int zones = 0;
  int lines = 0;
  int words = 0;
  int blobs = 0;
  float quality = 0.0f;
  std::string details;
};

struct OutputPipelineContext {
  std::string route;
  bool used_autolang_partial_ocr = false;
  bool used_script_branch_fallback = false;
  bool used_branch_line_reconcile = false;
  bool postprocess_applied = false;
  bool has_postprocess_provenance = false;
  std::string postprocess_provenance_json;
  float primary_branch_quality = 0.0f;
  float fallback_branch_quality = 0.0f;
  float reconciled_branch_quality = 0.0f;
  int reconciled_line_count = 0;
  int reconciled_zone_pairs = 0;
  int reconcile_conflict_count = 0;
  std::vector<OutputPipelineStageEvent> stage_events;
};

struct OutputReplayDiffContext {
  bool available = false;
  bool equivalent = true;
  int field_mismatches = 0;
  int recognition_field_mismatches = 0;
  int line_count_delta = 0;
  int word_count_delta = 0;
  int text_length_delta = 0;
  std::string summary;
  std::string recognition_summary;
};

struct OutputArtifactValidationReport {
  bool ok = true;
  int fixed_fields = 0;
  std::string message;
};

struct OutputAuditArtifacts {
  OutputProfile profile = OutputProfile::kDefault;
  std::string plain_text;
  std::string json;
  std::string zone_manifest_csv;
  std::string zone_manifest_json;
  std::vector<WordRootsOutput> roots;
  bool has_pipeline_context = false;
  std::string pipeline_context_json;
  bool has_replay_diff = false;
  std::string replay_diff_json;
  std::string replay_diff_summary;
  bool replay_equivalent = true;
  int replay_field_mismatches = 0;
  std::string unified_audit_json;
  OutputBuildSummary summary;
};

class Drs15OutputBuilder {
 public:
  static recognition::RecognitionResult* CreateOcrResult();
  static void DeleteOcrResult(recognition::RecognitionResult* result);

  static std::string ToPlainText(const recognition::RecognitionResult& result);

  static std::string ToJson(
      const recognition::RecognitionResult& result,
      const OutputOptions& options = {});

  static OutputOptions BuildOptionsForProfile(
      OutputProfile profile,
      const OutputOptions* overrides = nullptr);

  static preprocess::StatusCode ToJsonWithProfile(
      const recognition::RecognitionResult& result,
      OutputProfile profile,
      std::string* out_json,
      OutputBuildSummary* out_summary = nullptr,
      const OutputOptions* overrides = nullptr);

  static preprocess::StatusCode UpdateResult(
      const recognition::RecognitionResult& result,
      std::string* plain_text_out);

  static preprocess::StatusCode ExportWordImageBoxes(
      const recognition::RecognitionResult& result,
      int line_index,
      std::vector<recognition::Rect>* out_word_bboxes);

  static preprocess::StatusCode ExportBlobImageBoxes(
      const recognition::RecognitionResult& result,
      int line_index,
      int word_index,
      std::vector<recognition::Rect>* out_blob_bboxes);

  static preprocess::StatusCode ExportZoneText(
      const recognition::RecognitionResult& result,
      int zone_index,
      std::string* out_zone_text);

  static preprocess::StatusCode ExportTableZoneCsv(
      const recognition::RecognitionResult& result,
      int zone_index,
      std::string* out_table_csv);

  static preprocess::StatusCode ExportZoneJson(
      const recognition::RecognitionResult& result,
      int zone_index,
      std::string* out_zone_json,
      const OutputOptions& options = {});

  static std::string PrintReplacedLines(const recognition::RecognitionResult& result);

  static std::string PrintDrsSolutionInCurrentDebugDir(
      const recognition::RecognitionResult& result);

  static std::string OutputDetailedLogs(
      const recognition::RecognitionResult& result,
      const OutputOptions& options = {});

  static preprocess::StatusCode BuildZoneManifest(
      const recognition::RecognitionResult& result,
      std::vector<ZoneManifestEntry>* out_manifest);

  static preprocess::StatusCode ValidateZoneManifest(
      std::vector<ZoneManifestEntry>* io_manifest,
      ZoneManifestValidationReport* out_report = nullptr);

  static preprocess::StatusCode ExportZoneManifestCsv(
      const recognition::RecognitionResult& result,
      std::string* out_csv);

  static preprocess::StatusCode ExportZoneManifestJson(
      const recognition::RecognitionResult& result,
      std::string* out_json,
      bool pretty = false);

  static preprocess::StatusCode ExportResultBundle(
      const recognition::RecognitionResult& result,
      OutputProfile profile,
      std::string* out_plain_text,
      std::string* out_json,
      std::vector<ZoneManifestEntry>* out_manifest = nullptr,
      OutputBuildSummary* out_summary = nullptr,
      const OutputOptions* overrides = nullptr);

  static preprocess::StatusCode ExportAuditArtifacts(
      const recognition::RecognitionResult& result,
      OutputProfile profile,
      OutputAuditArtifacts* out_artifacts,
      const OutputOptions* overrides = nullptr,
      bool pretty_manifest_json = false);

  static preprocess::StatusCode ValidatePipelineContext(
      OutputPipelineContext* io_context,
      OutputArtifactValidationReport* out_report = nullptr);

  static std::string BuildPipelineContextJson(
      const OutputPipelineContext& context,
      bool pretty = false);

  static std::string BuildReplayDiffJson(
      const OutputReplayDiffContext& replay_diff,
      bool pretty = false);

  static preprocess::StatusCode MergePipelineContextIntoArtifacts(
      OutputAuditArtifacts* io_artifacts,
      const OutputPipelineContext& context,
      const OutputReplayDiffContext* replay_diff = nullptr,
      bool pretty = false);

  static preprocess::StatusCode ValidateAuditArtifacts(
      OutputAuditArtifacts* io_artifacts,
      OutputArtifactValidationReport* out_report = nullptr);

  static std::string BuildAuditEnvelopeJson(
      const OutputAuditArtifacts& artifacts,
      bool pretty = false);

  static preprocess::StatusCode GetRootsOutput(
      const recognition::RecognitionResult& result,
      std::vector<WordRootsOutput>* out_roots);
};

}  // namespace ocr::core::output
