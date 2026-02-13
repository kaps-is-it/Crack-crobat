#pragma once

#include <string>
#include <vector>

#include "ocr/core/init/drs15_init.h"
#include "ocr/core/orientation/drs15_orientation.h"
#include "ocr/core/output/drs15_output.h"
#include "ocr/core/postprocess/drs15_postprocess.h"
#include "ocr/core/preprocess/drs15_preprocess.h"
#include "ocr/core/recognition/drs15_recognition.h"

namespace ocr::core::pipeline {

struct PipelineStageTrace {
  std::string stage;
  preprocess::StatusCode status = preprocess::StatusCode::kOk;
  int zones = 0;
  int text_zones = 0;
  int table_zones = 0;
  int image_zones = 0;
  int table_candidates = 0;
  int lines = 0;
  int words = 0;
  int blobs = 0;
  float quality = 0.0f;
  std::string details;
};

struct PipelineOptions {
  preprocess::BinarizeOptions preprocess_options;
  orientation::ScriptOrientationOptions orientation_options;
  recognition::RecognitionOptions recognition_options;
  output::OutputOptions output_options;
  postprocess::PostprocessOptions postprocess_options;

  init::Drs15EngineSession* engine_session = nullptr;
  bool use_engine_session = true;
  bool reset_engine_entries_on_run = true;
  bool record_engine_entries_after_run = true;

  bool run_orientation_and_script = true;
  bool auto_dispatch_recognition_mode = true;
  bool run_autolang_partial_ocr = true;
  bool enable_script_branch_fallback_compare = true;
  float branch_fallback_min_quality_gain = 0.02f;
  bool branch_fallback_prefer_longer_text_on_tie = true;
  bool enable_branch_line_vote_reconcile = true;
  float branch_line_vote_min_confidence_gain = 0.01f;
  float branch_line_vote_min_quality_gain = 0.008f;
  int branch_line_vote_max_lines = 256;
  bool enable_zone_aware_line_reconcile = true;
  float zone_reconcile_min_zone_iou = 0.08f;
  float zone_reconcile_min_zone_vertical_overlap = 0.35f;
  float zone_reconcile_min_line_iou = 0.06f;
  float zone_reconcile_min_line_vertical_overlap = 0.45f;
  bool zone_reconcile_allow_global_fallback = true;
  int zone_reconcile_max_zone_pairs = 24;
  bool include_pipeline_trace = false;
  bool include_pipeline_stage_counters = true;
  bool include_pipeline_branch_trace = true;
  bool include_pipeline_postprocess_provenance = true;
  int max_pipeline_trace_events = 48;
  bool run_postprocess = true;
  bool run_postprocess_only_for_hqocr_mode = true;
};

struct PipelineResult {
  bool used_engine_session = false;
  uint64_t engine_reset_generation = 0;
  int engine_retained_blob_count = 0;
  int engine_retained_line_count = 0;

  bool has_orientation = false;
  orientation::ScriptOrientationResult orientation;
  bool used_script_branch_fallback = false;
  bool used_autolang_partial_ocr = false;
  bool used_branch_line_reconcile = false;
  bool used_zone_aware_reconcile = false;
  int reconciled_line_count = 0;
  int reconciled_zone_pairs = 0;
  int reconcile_conflict_count = 0;
  float primary_branch_quality = 0.0f;
  float fallback_branch_quality = 0.0f;
  float reconciled_branch_quality = 0.0f;

  bool has_postprocess_stats = false;
  bool postprocess_applied = false;
  postprocess::PostprocessStats postprocess_stats;
  bool has_postprocess_provenance = false;
  postprocess::PostprocessProvenanceDigest postprocess_provenance;
  std::string postprocess_provenance_json;
  bool has_pipeline_trace = false;
  std::string pipeline_route;
  std::vector<PipelineStageTrace> pipeline_trace;

  recognition::RecognitionMode effective_recognition_mode = recognition::RecognitionMode::kStandard;
  recognition::RecognitionResult recognition;

  std::string plain_text;
  std::string json;
};

struct PipelineResultSnapshot {
  bool used_engine_session = false;
  uint64_t engine_reset_generation = 0;
  int engine_retained_blob_count = 0;
  int engine_retained_line_count = 0;

  bool has_orientation = false;
  orientation::ScriptOrientationResult orientation;
  bool used_script_branch_fallback = false;
  bool used_autolang_partial_ocr = false;
  bool used_branch_line_reconcile = false;
  bool used_zone_aware_reconcile = false;
  int reconciled_line_count = 0;
  int reconciled_zone_pairs = 0;
  int reconcile_conflict_count = 0;
  float primary_branch_quality = 0.0f;
  float fallback_branch_quality = 0.0f;
  float reconciled_branch_quality = 0.0f;

  bool has_postprocess_stats = false;
  bool postprocess_applied = false;
  postprocess::PostprocessStats postprocess_stats;
  bool has_postprocess_provenance = false;
  postprocess::PostprocessProvenanceDigest postprocess_provenance;
  std::string postprocess_provenance_json;
  bool has_pipeline_trace = false;
  std::string pipeline_route;
  std::vector<PipelineStageTrace> pipeline_trace;

  recognition::RecognitionMode effective_recognition_mode = recognition::RecognitionMode::kStandard;
  std::vector<recognition::BridgeZoneRecord> recognition_zones;
  int recognition_total_lines = 0;
  int recognition_total_words = 0;
  int recognition_total_blobs = 0;
  std::string recognition_text;

  std::string plain_text;
  std::string json;
};

struct PipelineSnapshotValidationReport {
  bool ok = true;
  int fixed_stage_events = 0;
  int fixed_zones = 0;
  std::string message;
};

struct PipelineSnapshotDiff {
  bool equivalent = true;
  int field_mismatches = 0;
  int stage_count_delta = 0;
  int zone_count_delta = 0;
  int line_count_delta = 0;
  int word_count_delta = 0;
  int blob_count_delta = 0;
  int text_length_delta = 0;
  bool recognition_equivalent = true;
  int recognition_field_mismatches = 0;
  int recognition_zone_metadata_mismatches = 0;
  int recognition_line_text_mismatches = 0;
  int recognition_word_text_mismatches = 0;
  std::string recognition_summary;
  std::string summary;
};

struct PipelineAuditBundle {
  output::OutputAuditArtifacts output_artifacts;
  bool has_pipeline_context = false;
  output::OutputPipelineContext pipeline_context;
  bool has_replay_diff = false;
  output::OutputReplayDiffContext replay_diff;
  std::string bundle_json;
};

struct PipelineAuditBundleValidationReport {
  bool ok = true;
  int fixed_fields = 0;
  std::string message;
};

struct PipelineAuditBundleCompareReport {
  bool equivalent = true;
  int mismatches = 0;
  int root_count_delta = 0;
  int stage_event_count_delta = 0;
  int replay_field_mismatch_delta = 0;
  std::string summary;
};

class Drs15Pipeline {
 public:
  static preprocess::StatusCode Run(
      const preprocess::ImageView& input,
      const PipelineOptions& options,
      PipelineResult* out_result);

  static preprocess::StatusCode ExportSnapshot(
      const PipelineResult& result,
      PipelineResultSnapshot* out_snapshot);

  static preprocess::StatusCode ReadSnapshot(
      const PipelineResultSnapshot& snapshot,
      PipelineResult* out_result);

  static preprocess::StatusCode ValidateSnapshot(
      PipelineResultSnapshot* io_snapshot,
      PipelineSnapshotValidationReport* out_report = nullptr);

  static preprocess::StatusCode CompareSnapshotToResult(
      const PipelineResultSnapshot& snapshot,
      const PipelineResult& result,
      PipelineSnapshotDiff* out_diff);

  static preprocess::StatusCode ReplaySnapshot(
      const PipelineResultSnapshot& snapshot,
      PipelineResult* out_result,
      PipelineSnapshotDiff* out_diff = nullptr);

  static preprocess::StatusCode BuildOutputPipelineContext(
      const PipelineResult& result,
      output::OutputPipelineContext* out_context);

  static preprocess::StatusCode BuildReplayDiffContext(
      const PipelineSnapshotDiff& diff,
      output::OutputReplayDiffContext* out_context);

  static preprocess::StatusCode ExportAuditBundle(
      const PipelineResult& result,
      output::OutputProfile profile,
      PipelineAuditBundle* out_bundle,
      const output::OutputOptions* overrides = nullptr,
      bool pretty_manifest_json = false,
      bool include_replay_self_check = true,
      bool pretty_bundle_json = false);

  static preprocess::StatusCode ExportAuditBundleFromSnapshot(
      const PipelineResultSnapshot& snapshot,
      output::OutputProfile profile,
      PipelineAuditBundle* out_bundle,
      const output::OutputOptions* overrides = nullptr,
      bool pretty_manifest_json = false,
      bool pretty_bundle_json = false);

  static preprocess::StatusCode ValidateAuditBundle(
      PipelineAuditBundle* io_bundle,
      PipelineAuditBundleValidationReport* out_report = nullptr);

  static preprocess::StatusCode SerializeAuditBundle(
      const PipelineAuditBundle& bundle,
      std::string* out_payload);

  static preprocess::StatusCode DeserializeAuditBundle(
      const std::string& payload,
      PipelineAuditBundle* out_bundle,
      PipelineAuditBundleValidationReport* out_report = nullptr);

  static preprocess::StatusCode SaveAuditBundleToFile(
      const PipelineAuditBundle& bundle,
      const std::string& path);

  static preprocess::StatusCode LoadAuditBundleFromFile(
      const std::string& path,
      PipelineAuditBundle* out_bundle,
      PipelineAuditBundleValidationReport* out_report = nullptr);

  static preprocess::StatusCode CompareAuditBundles(
      const PipelineAuditBundle& lhs,
      const PipelineAuditBundle& rhs,
      PipelineAuditBundleCompareReport* out_report);
};

}  // namespace ocr::core::pipeline
