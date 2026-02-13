#pragma once

#include <cstdint>
#include <string>
#include <vector>

#include "ocr/core/api/ocr_dylib_bridge.h"
#include "ocr/core/init/drs15_init.h"
#include "ocr/core/pipeline/drs15_pipeline.h"
#include "ocr/core/preprocess/drs15_preprocess.h"

namespace ocr::core::api {

struct OcrRuntimeConfig {
  std::string language = "en";
  uint32_t engine_mask = OcrEngineMask::kAll;
  bool enforce_language_support = false;
  bool use_engine_session = true;
  bool capture_pipeline_snapshot = true;
  bool verify_snapshot_replay = false;
  bool enforce_snapshot_replay_match = false;
  bool include_audit_bundle = true;
  output::OutputProfile audit_profile = output::OutputProfile::kDebug;
  bool pretty_audit_json = false;
  bool include_replay_drift_triage = true;
  int replay_drift_top_k = 6;
  int replay_drift_min_mismatches = 1;

  init::ResourceInitOptions resource_options;
  pipeline::PipelineOptions pipeline_options;
};

struct OcrRuntimeBatchOptions {
  bool stop_on_error = false;
  bool keep_partial_results = true;
  int max_pages = 0;  // 0 means no explicit cap.
};

struct OcrRuntimeBatchStats {
  int requested_pages = 0;
  int processed_pages = 0;
  int failed_pages = 0;
  int first_failed_index = -1;
  preprocess::StatusCode first_error = preprocess::StatusCode::kOk;
  std::vector<int> failed_indices;
  int snapshot_replay_mismatch_pages = 0;
  int snapshot_replay_unverified_pages = 0;
  int snapshot_replay_verified_pages = 0;
  int snapshot_replay_match_pages = 0;
  std::vector<int> snapshot_replay_mismatch_indices;
  std::vector<int> snapshot_replay_unverified_indices;
};

struct OcrRuntimeReplayAuditEntry {
  int page_index = -1;
  bool replay_verified = false;
  bool replay_match = false;
  int replay_mismatches = 0;
  int replay_recognition_mismatches = 0;
  int replay_line_count_delta = 0;
  int replay_word_count_delta = 0;
  int replay_text_length_delta = 0;
  std::string replay_summary;
  std::string replay_recognition_summary;
};

struct OcrRuntimeReplayAuditReport {
  int total_pages = 0;
  int verified_pages = 0;
  int matched_pages = 0;
  int mismatched_pages = 0;
  int unverified_pages = 0;
  bool strict_mode_enforced = false;
  bool strict_mode_blocked = false;
  int worst_page_index = -1;
  int worst_mismatch_count = 0;
  int worst_recognition_mismatch_count = 0;
  std::vector<int> mismatched_indices;
  std::vector<int> unverified_indices;
  std::string summary;
  std::vector<OcrRuntimeReplayAuditEntry> entries;
};

struct OcrRuntimeReplayDriftCauseCounts {
  int replay_mismatch_pages = 0;
  int recognition_mismatch_pages = 0;
  int line_count_drift_pages = 0;
  int word_count_drift_pages = 0;
  int text_length_drift_pages = 0;
  int unverified_pages = 0;
};

struct OcrRuntimeReplayDriftPage {
  int page_index = -1;
  int mismatch_count = 0;
  int recognition_mismatch_count = 0;
  int line_count_delta = 0;
  int word_count_delta = 0;
  int text_length_delta = 0;
  std::string summary;
  std::string recognition_summary;
};

struct OcrRuntimeReplayDriftTriageReport {
  int considered_pages = 0;
  int candidate_pages = 0;
  int selected_pages = 0;
  OcrRuntimeReplayDriftCauseCounts causes;
  std::vector<OcrRuntimeReplayDriftPage> top_pages;
  std::string summary;
};

struct OcrRuntimeReplayPersistenceValidationReport {
  bool ok = true;
  int fixed_fields = 0;
  std::string message;
};

struct OcrRuntimeReplayBaselineDiffEntry {
  int page_index = -1;
  int baseline_mismatches = 0;
  int current_mismatches = 0;
  int mismatch_delta = 0;
  int baseline_recognition_mismatches = 0;
  int current_recognition_mismatches = 0;
  int recognition_mismatch_delta = 0;
  bool became_unverified = false;
  bool became_verified = false;
  std::string baseline_summary;
  std::string current_summary;
};

struct OcrRuntimeReplayBaselineDiffReport {
  int baseline_pages = 0;
  int current_pages = 0;
  int comparable_pages = 0;
  int new_mismatch_pages = 0;
  int resolved_mismatch_pages = 0;
  int worsened_pages = 0;
  int improved_pages = 0;
  int unchanged_pages = 0;
  int newly_unverified_pages = 0;
  int recovered_verified_pages = 0;
  std::vector<OcrRuntimeReplayBaselineDiffEntry> top_regressions;
  std::vector<OcrRuntimeReplayBaselineDiffEntry> top_improvements;
  std::string summary;
};

struct OcrRuntimeReplayTrendRunSummary {
  int run_index = -1;
  int pages = 0;
  int mismatched_pages = 0;
  int unverified_pages = 0;
  int matched_pages = 0;
  float mismatch_ratio = 0.0f;
};

struct OcrRuntimeReplayTrendSummary {
  int runs_total = 0;
  int pages_total = 0;
  int mismatched_pages_total = 0;
  int unverified_pages_total = 0;
  int matched_pages_total = 0;
  int worst_run_index = -1;
  int worst_run_mismatched_pages = 0;
  float average_mismatch_ratio = 0.0f;
  std::vector<OcrRuntimeReplayTrendRunSummary> runs;
  std::string summary;
};

struct OcrRuntimeArtifactCompatibilityIssue {
  int page_index = -1;
  std::string category;
  int expected = 0;
  int actual = 0;
  std::string message;
};

struct OcrRuntimeArtifactCompatibilityReport {
  bool compatible = true;
  int pages_checked = 0;
  int pages_with_issues = 0;
  int issues = 0;
  int missing_bundle_pages = 0;
  int pipeline_context_missing_pages = 0;
  int replay_payload_missing_pages = 0;
  int replay_field_mismatch_pages = 0;
  int manifest_count_mismatch_pages = 0;
  int audit_entry_mismatch_pages = 0;
  std::string summary;
  std::vector<OcrRuntimeArtifactCompatibilityIssue> issue_list;
};

struct OcrRuntimeArtifactChecksum {
  std::string algorithm = "fnv1a64";
  uint64_t value = 1469598103934665603ull;
  int bytes = 0;
};

struct OcrRuntimeReplayAuditArchive {
  std::vector<OcrRuntimeReplayAuditReport> audits;
  std::vector<OcrRuntimeReplayDriftTriageReport> triages;
  std::vector<std::string> tags;
  std::string summary;
};

struct OcrRuntimeReplayArchiveValidationReport {
  bool ok = true;
  int fixed_fields = 0;
  std::string message;
};

struct OcrRuntimeReplayArchiveCompareReport {
  bool equivalent = true;
  int baseline_runs = 0;
  int current_runs = 0;
  int comparable_runs = 0;
  int worsened_runs = 0;
  int improved_runs = 0;
  int unchanged_runs = 0;
  std::vector<int> worsened_indices;
  std::vector<int> improved_indices;
  std::string summary;
};

struct OcrRuntimeReplayArchiveMergeReport {
  int run_index = -1;
  std::string run_tag;
  int pages_considered = 0;
  int pages_merged = 0;
  int pages_missing_bundle = 0;
  int pages_missing_archive_entry = 0;
  int triage_selected_pages = 0;
  int replay_mismatch_pages = 0;
  std::vector<int> merged_page_indices;
  std::string summary;
};

struct OcrRuntimeReplayArchiveRetentionPolicy {
  int max_runs = 12;
  int keep_recent_runs = 4;
  int keep_worst_runs = 4;
  bool always_keep_first_run = true;
};

struct OcrRuntimeReplayArchivePruneReport {
  int original_runs = 0;
  int retained_runs = 0;
  int dropped_runs = 0;
  int retained_recent_runs = 0;
  int retained_worst_runs = 0;
  std::vector<int> retained_indices;
  std::vector<int> dropped_indices;
  std::string summary;
};

struct OcrRuntimeReplayArchiveLabelAliasEntry {
  std::string canonical_tag;
  std::vector<std::string> aliases;
};

struct OcrRuntimeReplayArchiveLabelNormalizationReport {
  int runs = 0;
  int normalized_tags = 0;
  int generated_tags = 0;
  int alias_matches = 0;
  int alias_collisions = 0;
  std::vector<std::string> normalized_tag_list;
  std::string summary;
};

struct OcrRuntimeReplayArchiveTriageRunSummary {
  int run_index = -1;
  std::string run_tag;
  int selected_pages = 0;
  int candidate_pages = 0;
  int mismatch_pages = 0;
  int unverified_pages = 0;
  int top_mismatch_page = -1;
  int top_mismatch_count = 0;
  float severity_score = 0.0f;
  std::string summary;
};

struct OcrRuntimeReplayArchiveTriageSummary {
  int runs_total = 0;
  int runs_considered = 0;
  int runs_with_selected_pages = 0;
  int total_selected_pages = 0;
  int total_mismatch_pages = 0;
  int total_unverified_pages = 0;
  int worst_run_index = -1;
  std::string worst_run_tag;
  float average_selected_pages = 0.0f;
  std::vector<OcrRuntimeReplayArchiveTriageRunSummary> runs;
  std::string summary;
};

struct OcrRuntimeReplayArchiveLeaderboardEntry {
  int run_index = -1;
  std::string run_tag;
  int bad_pages = 0;
  int mismatched_pages = 0;
  int unverified_pages = 0;
  int selected_pages = 0;
  float score = 0.0f;
};

struct OcrRuntimeReplayArchiveLeaderboard {
  int runs_total = 0;
  int entries_exported = 0;
  std::vector<OcrRuntimeReplayArchiveLeaderboardEntry> entries;
  std::string summary;
};

struct OcrRuntimeReplayArchiveStageAttributionEntry {
  std::string stage;
  int drift_pages = 0;
  int weighted_score = 0;
  std::vector<int> top_run_indices;
};

struct OcrRuntimeReplayArchiveStageAttributionMatrix {
  int runs_total = 0;
  int comparable_pages = 0;
  std::vector<OcrRuntimeReplayArchiveStageAttributionEntry> stages;
  std::string summary;
};

struct OcrRuntimeReplayArchiveWatchlistItem {
  int representative_run_index = -1;
  std::string representative_run_tag;
  int page_index = -1;
  int occurrences = 0;
  int total_mismatches = 0;
  int total_recognition_mismatches = 0;
  bool ever_unverified = false;
  float priority_score = 0.0f;
  std::string summary;
};

struct OcrRuntimeReplayArchiveWatchlist {
  int runs_total = 0;
  int candidate_pages = 0;
  int items_selected = 0;
  std::vector<OcrRuntimeReplayArchiveWatchlistItem> items;
  std::string summary;
};

struct OcrRuntimeReplayArchiveStageTransitionEdge {
  std::string from_stage;
  std::string to_stage;
  int transitions = 0;
  int weighted_score = 0;
  std::vector<int> top_run_indices;
};

struct OcrRuntimeReplayArchiveStageTransitionGraph {
  int runs_total = 0;
  int pages_observed = 0;
  int edges_exported = 0;
  std::vector<OcrRuntimeReplayArchiveStageTransitionEdge> edges;
  std::string summary;
};

struct OcrRuntimeReplayArchiveAnomalyCluster {
  int cluster_id = -1;
  std::string cluster_key;
  int representative_page_index = -1;
  int representative_run_index = -1;
  std::string representative_run_tag;
  int runs_covered = 0;
  int sample_count = 0;
  int mismatch_total = 0;
  int recognition_mismatch_total = 0;
  int unverified_hits = 0;
  float severity_score = 0.0f;
  std::vector<int> run_indices;
  std::string summary;
};

struct OcrRuntimeReplayArchiveAnomalyClusters {
  int runs_total = 0;
  int candidates = 0;
  int clusters_selected = 0;
  std::vector<OcrRuntimeReplayArchiveAnomalyCluster> clusters;
  std::string summary;
};

struct OcrRuntimeReplayArchiveStageTransitionDeltaEdge {
  std::string from_stage;
  std::string to_stage;
  int baseline_transitions = 0;
  int current_transitions = 0;
  int transition_delta = 0;
  int baseline_weighted_score = 0;
  int current_weighted_score = 0;
  int weighted_score_delta = 0;
};

struct OcrRuntimeReplayArchiveStageTransitionDiff {
  bool equivalent = true;
  int baseline_edges = 0;
  int current_edges = 0;
  int comparable_edges = 0;
  int regression_edges = 0;
  int improvement_edges = 0;
  std::vector<OcrRuntimeReplayArchiveStageTransitionDeltaEdge> top_regressions;
  std::vector<OcrRuntimeReplayArchiveStageTransitionDeltaEdge> top_improvements;
  std::string summary;
};

struct OcrRuntimeReplayArchiveClusterWatchlistLink {
  int cluster_id = -1;
  std::string cluster_key;
  int matched_watchlist_items = 0;
  std::vector<int> watchlist_item_indices;
  std::vector<int> shared_run_indices;
  float linkage_score = 0.0f;
  std::string summary;
};

struct OcrRuntimeReplayArchiveClusterWatchlistLinks {
  int clusters = 0;
  int watchlist_items = 0;
  int links_selected = 0;
  std::vector<OcrRuntimeReplayArchiveClusterWatchlistLink> links;
  std::string summary;
};

struct OcrRuntimeReplayArchiveTransitionDiffTrendPoint {
  int comparison_index = -1;
  std::string label;
  int regression_edges = 0;
  int improvement_edges = 0;
  int net_weighted_delta = 0;
};

struct OcrRuntimeReplayArchiveTransitionDiffTrend {
  int comparisons = 0;
  int points_exported = 0;
  int cumulative_regression_edges = 0;
  int cumulative_improvement_edges = 0;
  int worst_comparison_index = -1;
  int worst_net_weighted_delta = 0;
  std::vector<OcrRuntimeReplayArchiveTransitionDiffTrendPoint> points;
  std::string summary;
};

struct OcrRuntimeReplayArchiveTriageActionPackItem {
  int rank = -1;
  int cluster_id = -1;
  std::string cluster_key;
  int representative_page_index = -1;
  int recommended_run_index = -1;
  std::vector<int> watchlist_item_indices;
  float priority_score = 0.0f;
  std::string recommendation;
  std::string summary;
};

struct OcrRuntimeReplayArchiveTriageActionPack {
  int links_considered = 0;
  int items_selected = 0;
  std::vector<OcrRuntimeReplayArchiveTriageActionPackItem> items;
  std::string summary;
};

struct OcrRuntimeReplayArchiveActionPackExecutionRecord {
  int rank = -1;
  int cluster_id = -1;
  std::string outcome;
  int elapsed_ms = 0;
  bool resolved = false;
  std::string note;
};

struct OcrRuntimeReplayArchiveActionPackExecutionTrace {
  int generated_items = 0;
  int executed_items = 0;
  int resolved_items = 0;
  int failed_items = 0;
  int skipped_items = 0;
  int average_elapsed_ms = 0;
  std::vector<OcrRuntimeReplayArchiveActionPackExecutionRecord> records;
  std::string summary;
};

struct OcrRuntimeReplayArchiveConfidenceScorecard {
  int transition_risk = 0;
  int cluster_risk = 0;
  int watchlist_risk = 0;
  int action_risk = 0;
  int execution_penalty = 0;
  int transition_regression_edges = 0;
  int unresolved_action_items = 0;
  int confidence_bps = 0;
  std::string confidence_level;
  std::string summary;
};

struct OcrRuntimeReplayArchiveConfidenceGatePolicy {
  int min_confidence_bps = 6500;
  int max_transition_regression_edges = 8;
  int max_unresolved_action_items = 4;
};

struct OcrRuntimeReplayArchiveConfidenceGateResult {
  bool passed = false;
  int confidence_bps = 0;
  int transition_regression_edges = 0;
  int unresolved_action_items = 0;
  std::vector<std::string> reasons;
  std::string summary;
};

struct OcrRuntimeReplayArchiveExecutionTrendPoint {
  int index = -1;
  int executed_items = 0;
  int resolved_items = 0;
  int failed_items = 0;
  int resolved_ratio_bps = 0;
};

struct OcrRuntimeReplayArchiveExecutionTrend {
  int traces = 0;
  int points_exported = 0;
  int total_executed = 0;
  int total_resolved = 0;
  int total_failed = 0;
  int worst_point_index = -1;
  int worst_resolved_ratio_bps = 10000;
  std::vector<OcrRuntimeReplayArchiveExecutionTrendPoint> points;
  std::string summary;
};

struct OcrRuntimeReplayArchiveEvidenceBundle {
  std::string label;
  OcrRuntimeReplayArchiveConfidenceScorecard scorecard;
  OcrRuntimeReplayArchiveConfidenceGateResult gate;
  OcrRuntimeReplayArchiveActionPackExecutionTrace execution_trace;
  OcrRuntimeArtifactChecksum checksum;
  std::string summary;
};

struct OcrRuntimeReplayArchiveEvidenceBundleValidationReport {
  bool ok = true;
  int fixed_fields = 0;
  std::string message;
};

struct OcrRuntimeReplayArchiveConfidenceScorecardDiff {
  bool equivalent = true;
  int baseline_confidence_bps = 0;
  int current_confidence_bps = 0;
  int confidence_delta_bps = 0;
  int baseline_unresolved_action_items = 0;
  int current_unresolved_action_items = 0;
  int unresolved_action_delta = 0;
  bool gate_pass_flipped = false;
  std::string summary;
};

struct OcrRuntimeReplayArchiveEvidenceLedgerEntry {
  int bundle_index = -1;
  std::string label;
  int confidence_bps = 0;
  bool gate_passed = false;
  int transition_regression_edges = 0;
  int unresolved_action_items = 0;
  int resolved_ratio_bps = 0;
  int failed_items = 0;
  std::string checksum_value;
  std::string summary;
};

struct OcrRuntimeReplayArchiveEvidenceLedger {
  int bundles = 0;
  int entries_exported = 0;
  int gate_passes = 0;
  int gate_failures = 0;
  int average_confidence_bps = 0;
  int average_resolved_ratio_bps = 0;
  int confidence_floor_bps = 10000;
  int confidence_ceiling_bps = 0;
  std::vector<OcrRuntimeReplayArchiveEvidenceLedgerEntry> entries;
  std::string summary;
};

struct OcrRuntimeReplayArchiveEvidenceStabilityEdge {
  int from_index = -1;
  int to_index = -1;
  int confidence_delta_bps = 0;
  int unresolved_delta = 0;
  int transition_delta = 0;
  bool gate_flip = false;
  int drift_score = 0;
  std::string summary;
};

struct OcrRuntimeReplayArchiveEvidenceStabilityMatrix {
  int bundles = 0;
  int comparisons = 0;
  int unstable_edges = 0;
  int max_drift_score = 0;
  int worst_to_index = -1;
  std::vector<OcrRuntimeReplayArchiveEvidenceStabilityEdge> edges;
  std::string summary;
};

struct OcrRuntimeReplayArchiveEvidenceCampaignRun {
  int bundle_index = -1;
  std::string label;
  bool passed = false;
  int confidence_bps = 0;
  int unresolved_action_items = 0;
  int transition_regression_edges = 0;
  std::vector<std::string> reasons;
  std::string summary;
};

struct OcrRuntimeReplayArchiveEvidenceCampaignReport {
  int runs = 0;
  int runs_exported = 0;
  int passed_runs = 0;
  int failed_runs = 0;
  int pass_rate_bps = 0;
  int average_confidence_bps = 0;
  int worst_run_index = -1;
  int worst_confidence_bps = 0;
  std::vector<OcrRuntimeReplayArchiveEvidenceCampaignRun> run_reports;
  std::string summary;
};

struct OcrRuntimeReplayArchiveConfidenceGatePolicyRecommendation {
  OcrRuntimeReplayArchiveConfidenceGatePolicy recommended_policy;
  int source_runs = 0;
  int predicted_pass_rate_bps = 0;
  int p25_confidence_bps = 0;
  int p75_transition_regression_edges = 0;
  int p75_unresolved_action_items = 0;
  std::string strategy;
  std::string summary;
};

struct OcrRuntimeReplayArchiveReleaseReadinessReport {
  bool ready = false;
  int bundles = 0;
  int pass_rate_bps = 0;
  int average_confidence_bps = 0;
  int worst_confidence_bps = 0;
  int max_drift_score = 0;
  int blocked_runs = 0;
  std::vector<std::string> blockers;
  std::string summary;
};

struct OcrRuntimeReplayArchiveEvidenceBaselineSetEntry {
  int bundle_index = -1;
  std::string label;
  int confidence_bps = 0;
  bool gate_passed = false;
  std::string checksum_value;
  std::string summary;
};

struct OcrRuntimeReplayArchiveEvidenceBaselineSet {
  std::string baseline_name;
  int created_from_bundles = 0;
  int entries_exported = 0;
  std::vector<OcrRuntimeReplayArchiveEvidenceBaselineSetEntry> entries;
  std::string summary;
};

struct OcrRuntimeReplayArchiveEvidenceBaselineSetValidationReport {
  bool ok = true;
  int fixed_fields = 0;
  std::string message;
};

struct OcrRuntimeReplayArchiveEvidenceBaselineDelta {
  std::string label;
  int baseline_confidence_bps = 0;
  int current_confidence_bps = 0;
  int confidence_delta_bps = 0;
  bool gate_flip = false;
  bool checksum_changed = false;
  std::string summary;
};

struct OcrRuntimeReplayArchiveEvidenceBaselineCompareReport {
  int baseline_entries = 0;
  int current_entries = 0;
  int matched_labels = 0;
  int added_labels = 0;
  int removed_labels = 0;
  int regressions = 0;
  int improvements = 0;
  std::vector<OcrRuntimeReplayArchiveEvidenceBaselineDelta> deltas;
  std::string summary;
};

struct OcrRuntimeReplayArchiveReleaseDecisionPacket {
  std::string release_tag;
  OcrRuntimeReplayArchiveReleaseReadinessReport readiness;
  OcrRuntimeReplayArchiveConfidenceGatePolicy policy;
  OcrRuntimeReplayArchiveConfidenceGatePolicyRecommendation recommendation;
  std::vector<std::string> top_blockers;
  OcrRuntimeArtifactChecksum checksum;
  std::string summary;
};

struct OcrRuntimeReplayArchiveReleaseDecisionPacketValidationReport {
  bool ok = true;
  int fixed_fields = 0;
  std::string message;
};

struct OcrRuntimeReplayArchivePolicySimulationPoint {
  int index = -1;
  OcrRuntimeReplayArchiveConfidenceGatePolicy policy;
  int pass_rate_bps = 0;
  int average_confidence_bps = 0;
  int blocked_runs = 0;
  int score = 0;
  std::string summary;
};

struct OcrRuntimeReplayArchivePolicySimulationReport {
  int runs = 0;
  int points_evaluated = 0;
  int best_index = -1;
  int best_score = 0;
  std::vector<OcrRuntimeReplayArchivePolicySimulationPoint> points;
  std::string summary;
};

struct OcrRuntimeReplayArchiveReleaseBlockerCluster {
  int cluster_id = -1;
  std::string reason_key;
  int occurrences = 0;
  int reports_covered = 0;
  int worst_run_index = -1;
  int average_confidence_bps = 0;
  int severity_score = 0;
  std::vector<std::string> sample_blockers;
  std::string summary;
};

struct OcrRuntimeReplayArchiveReleaseBlockerClusters {
  int reports = 0;
  int clusters_selected = 0;
  std::vector<OcrRuntimeReplayArchiveReleaseBlockerCluster> clusters;
  std::string summary;
};

struct OcrRuntimeReplayArchiveRolloutStep {
  int order = -1;
  std::string title;
  std::string action;
  std::string risk_level;
  bool blocking = false;
  std::vector<int> linked_cluster_ids;
  std::string summary;
};

struct OcrRuntimeReplayArchiveRolloutPlan {
  bool ready_for_release = false;
  int steps_selected = 0;
  int blocking_steps = 0;
  std::vector<OcrRuntimeReplayArchiveRolloutStep> steps;
  std::string summary;
};

struct OcrRuntimeReplayArchiveDecisionSignaturePolicy {
  std::string policy_name;
  bool require_checksum_match = true;
  int min_pass_rate_bps = 8000;
  int min_average_confidence_bps = 7000;
  int max_allowed_blockers = 3;
};

struct OcrRuntimeReplayArchiveDecisionSignatureValidationReport {
  bool passed = false;
  std::string policy_name;
  int blocker_count = 0;
  std::vector<std::string> violations;
  std::string summary;
};

struct OcrRuntimeReplayArchiveBaselineDriftHeatmapCell {
  std::string band;
  int comparisons = 0;
  int regressions = 0;
  int improvements = 0;
  int stable = 0;
  int average_abs_confidence_delta_bps = 0;
  std::string summary;
};

struct OcrRuntimeReplayArchiveBaselineDriftHeatmap {
  int reports = 0;
  int cells_selected = 0;
  std::vector<OcrRuntimeReplayArchiveBaselineDriftHeatmapCell> cells;
  std::string summary;
};

struct OcrRuntimeReplayArchiveReleaseDecisionArchiveEntry {
  int index = -1;
  std::string release_tag;
  bool ready = false;
  int pass_rate_bps = 0;
  int blocker_count = 0;
  std::string checksum_value;
  std::string summary;
};

struct OcrRuntimeReplayArchiveReleaseDecisionArchive {
  int packets = 0;
  int entries_exported = 0;
  int ready_packets = 0;
  int blocked_packets = 0;
  std::vector<OcrRuntimeReplayArchiveReleaseDecisionArchiveEntry> entries;
  std::string summary;
};

struct OcrRuntimeReplayArchiveReleaseDecisionArchiveValidationReport {
  bool ok = true;
  int fixed_fields = 0;
  std::string message;
};

struct OcrRuntimeReplayArchiveReleaseDecisionArchiveCompareReport {
  int baseline_entries = 0;
  int current_entries = 0;
  int matched_releases = 0;
  int added_releases = 0;
  int removed_releases = 0;
  int readiness_flips = 0;
  int blocker_delta_total = 0;
  std::string summary;
};

struct OcrRuntimeReplayArchivePolicyGuardrail {
  int min_pass_rate_bps = 7800;
  int max_blocked_runs = 2;
  int min_policy_score = 1500;
  std::string summary;
};

struct OcrRuntimeReplayArchivePolicyGuardrailEvaluation {
  bool passed = false;
  int best_score = 0;
  int best_pass_rate_bps = 0;
  int best_blocked_runs = 0;
  std::vector<std::string> violations;
  std::string summary;
};

struct OcrRuntimeReplayArchiveRemediationAction {
  int action_id = -1;
  int cluster_id = -1;
  std::string reason_key;
  std::string owner;
  std::string action;
  std::string priority;
  bool blocking = false;
  std::string summary;
};

struct OcrRuntimeReplayArchiveRemediationCatalog {
  int clusters_considered = 0;
  int actions_selected = 0;
  std::vector<OcrRuntimeReplayArchiveRemediationAction> actions;
  std::string summary;
};

struct OcrRuntimeReplayArchiveRolloutExecutionStepRecord {
  int order = -1;
  std::string title;
  std::string status;
  int elapsed_ms = 0;
  std::string note;
  std::string summary;
};

struct OcrRuntimeReplayArchiveRolloutExecutionTrace {
  int steps_total = 0;
  int steps_completed = 0;
  int steps_blocked = 0;
  int steps_skipped = 0;
  std::vector<OcrRuntimeReplayArchiveRolloutExecutionStepRecord> records;
  std::string summary;
};

struct OcrRuntimeReplayArchiveRolloutExecutionTraceValidationReport {
  bool ok = true;
  int fixed_fields = 0;
  std::string message;
};

struct OcrRuntimeReplayArchiveGovernanceDashboardSummary {
  bool release_ready = false;
  int risk_score = 0;
  int pass_rate_bps = 0;
  int average_confidence_bps = 0;
  int blocker_count = 0;
  int policy_score = 0;
  int rollout_completed_steps = 0;
  std::vector<std::string> alerts;
  std::string summary;
};

struct OcrRuntimeReplayArchiveRemediationAssignment {
  int assignment_id = -1;
  int action_id = -1;
  std::string owner;
  int sla_hours = 0;
  std::string escalation_level;
  bool blocking = false;
  std::string summary;
};

struct OcrRuntimeReplayArchiveRemediationAssignmentPlan {
  int actions_considered = 0;
  int assignments_selected = 0;
  int blocking_assignments = 0;
  std::vector<OcrRuntimeReplayArchiveRemediationAssignment> assignments;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceTrendPoint {
  int index = -1;
  std::string label;
  bool release_ready = false;
  int risk_score = 0;
  int blocker_count = 0;
  int policy_score = 0;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceTrendLedger {
  int snapshots = 0;
  int points_exported = 0;
  int ready_points = 0;
  int blocked_points = 0;
  int risk_floor = 0;
  int risk_ceiling = 0;
  std::vector<OcrRuntimeReplayArchiveGovernanceTrendPoint> points;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceTrendLedgerValidationReport {
  bool ok = true;
  int fixed_fields = 0;
  std::string message;
};

struct OcrRuntimeReplayArchiveDecisionRiskHistogramBucket {
  std::string risk_band;
  int packets = 0;
  int ready_packets = 0;
  int blocked_packets = 0;
  int average_pass_rate_bps = 0;
  std::string summary;
};

struct OcrRuntimeReplayArchiveDecisionRiskHistogram {
  int packets = 0;
  int buckets_selected = 0;
  std::vector<OcrRuntimeReplayArchiveDecisionRiskHistogramBucket> buckets;
  std::string summary;
};

struct OcrRuntimeReplayArchivePolicySimulationConsensusReport {
  int points_considered = 0;
  int best_score = 0;
  int worst_score = 0;
  int score_spread = 0;
  int average_pass_rate_bps = 0;
  bool stable = false;
  std::string recommendation;
  std::string summary;
};

struct OcrRuntimeReplayArchiveRolloutSlaPolicy {
  int max_step_elapsed_ms = 600;
  int max_blocked_steps = 0;
  int max_pending_steps = 1;
};

struct OcrRuntimeReplayArchiveRolloutSlaEvaluation {
  bool passed = false;
  int blocked_steps = 0;
  int pending_steps = 0;
  int max_step_elapsed_ms_observed = 0;
  std::vector<std::string> violations;
  std::string summary;
};

struct OcrRuntimeReplayArchiveRemediationProgressEntry {
  int action_id = -1;
  std::string owner;
  std::string status;
  int progress_bps = 0;
  bool closed = false;
  std::string summary;
};

struct OcrRuntimeReplayArchiveRemediationProgressReport {
  int actions_total = 0;
  int actions_closed = 0;
  int actions_blocked = 0;
  int average_progress_bps = 0;
  std::vector<OcrRuntimeReplayArchiveRemediationProgressEntry> entries;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernancePackage {
  std::string package_name;
  OcrRuntimeReplayArchiveGovernanceDashboardSummary dashboard;
  OcrRuntimeReplayArchiveRolloutSlaEvaluation sla_evaluation;
  OcrRuntimeReplayArchivePolicySimulationConsensusReport consensus;
  OcrRuntimeArtifactChecksum checksum;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernancePackageValidationReport {
  bool ok = true;
  int fixed_fields = 0;
  std::string message;
};

struct OcrRuntimeReplayArchiveGovernancePackageCompareReport {
  std::string baseline_package_name;
  std::string current_package_name;
  bool release_ready_changed = false;
  int risk_score_delta = 0;
  int pass_rate_delta_bps = 0;
  int confidence_delta_bps = 0;
  int blocker_delta = 0;
  int policy_score_delta = 0;
  bool sla_passed_changed = false;
  bool consensus_stable_changed = false;
  bool checksum_changed = false;
  std::vector<std::string> alerts;
  std::string trend;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceReleaseGatePolicy {
  int max_risk_score = 350;
  int min_pass_rate_bps = 7800;
  int min_average_confidence_bps = 7000;
  int max_blocker_count = 0;
  bool require_sla_passed = true;
  bool require_consensus_stable = false;
  bool block_on_risk_regression = true;
};

struct OcrRuntimeReplayArchiveGovernanceReleaseGateDecision {
  bool approved = false;
  int score = 0;
  std::string decision;
  std::vector<std::string> blockers;
  std::vector<std::string> warnings;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceAlertRoute {
  int route_id = -1;
  std::string alert;
  std::string owner;
  std::string severity;
  std::string channel;
  bool ack_required = false;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceAlertRoutingPlan {
  int alerts_total = 0;
  int routes_selected = 0;
  int escalated_routes = 0;
  std::vector<OcrRuntimeReplayArchiveGovernanceAlertRoute> routes;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceControlTowerSnapshot {
  int packages_considered = 0;
  int approved_packages = 0;
  int blocked_packages = 0;
  int average_risk_score = 0;
  int average_pass_rate_bps = 0;
  int max_blocker_count = 0;
  std::vector<std::string> priority_alerts;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceControlTowerValidationReport {
  bool ok = true;
  int fixed_fields = 0;
  std::string message;
};

struct OcrRuntimeReplayArchiveGovernanceAlertExecutionRecord {
  int record_id = -1;
  int route_id = -1;
  std::string alert;
  std::string owner;
  std::string severity;
  std::string channel;
  bool ack_required = false;
  bool acknowledged = false;
  bool escalated = false;
  std::string resolution_status;
  int latency_ms = 0;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceAlertExecutionLedger {
  int routes_total = 0;
  int records_selected = 0;
  int acknowledged_count = 0;
  int unresolved_count = 0;
  int escalated_count = 0;
  int average_latency_ms = 0;
  std::vector<OcrRuntimeReplayArchiveGovernanceAlertExecutionRecord> records;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceDecisionDossier {
  std::string release_tag;
  OcrRuntimeReplayArchiveGovernancePackage package;
  OcrRuntimeReplayArchiveGovernancePackageCompareReport compare_report;
  OcrRuntimeReplayArchiveGovernanceReleaseGateDecision gate_decision;
  OcrRuntimeReplayArchiveGovernanceAlertRoutingPlan alert_routing_plan;
  OcrRuntimeReplayArchiveGovernanceAlertExecutionLedger alert_execution_ledger;
  OcrRuntimeReplayArchiveGovernanceControlTowerSnapshot control_tower_snapshot;
  OcrRuntimeArtifactChecksum checksum;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceDecisionDossierValidationReport {
  bool ok = true;
  int fixed_fields = 0;
  std::string message;
};

struct OcrRuntimeReplayArchiveGovernanceReleaseBoardEntry {
  int entry_id = -1;
  std::string release_tag;
  bool approved = false;
  int risk_score = 0;
  int pass_rate_bps = 0;
  int blocker_count = 0;
  int unresolved_alerts = 0;
  int gate_score = 0;
  int priority_rank = 0;
  std::string trend;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceReleaseBoardPortfolio {
  int dossiers_considered = 0;
  int entries_selected = 0;
  int approved_entries = 0;
  int blocked_entries = 0;
  int average_risk_score = 0;
  int average_gate_score = 0;
  std::vector<OcrRuntimeReplayArchiveGovernanceReleaseBoardEntry> entries;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceReleaseBoardPortfolioValidationReport {
  bool ok = true;
  int fixed_fields = 0;
  std::string message;
};

struct OcrRuntimeReplayArchiveGovernanceReleaseBoardDiffEntry {
  std::string release_tag;
  bool present_in_baseline = false;
  bool present_in_current = false;
  bool approval_flipped = false;
  int risk_score_delta = 0;
  int gate_score_delta = 0;
  int unresolved_alert_delta = 0;
  std::string trend;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceReleaseBoardCompareReport {
  std::string baseline_name;
  std::string current_name;
  int entries_added = 0;
  int entries_removed = 0;
  int approval_flips = 0;
  int risk_delta_total = 0;
  int unresolved_alert_delta_total = 0;
  std::vector<OcrRuntimeReplayArchiveGovernanceReleaseBoardDiffEntry> top_deltas;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernancePortfolioPolicy {
  int max_blocked_entries = 0;
  int max_average_risk_score = 350;
  int min_approval_rate_bps = 8500;
  int max_total_unresolved_alerts = 6;
  bool block_on_degraded_board_trend = true;
};

struct OcrRuntimeReplayArchiveGovernancePortfolioDecision {
  bool approved = false;
  int score = 0;
  std::string decision;
  std::vector<std::string> blockers;
  std::vector<std::string> warnings;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernancePortfolioActionItem {
  int item_id = -1;
  std::string release_tag;
  std::string action;
  std::string owner;
  std::string priority;
  bool blocking = false;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernancePortfolioActionPlan {
  int entries_considered = 0;
  int actions_selected = 0;
  int blocking_actions = 0;
  std::vector<OcrRuntimeReplayArchiveGovernancePortfolioActionItem> items;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernancePortfolioActionPlanValidationReport {
  bool ok = true;
  int fixed_fields = 0;
  std::string message;
};

struct OcrRuntimeReplayArchiveGovernanceCampaignTimelinePoint {
  int index = -1;
  std::string label;
  int approved_entries = 0;
  int blocked_entries = 0;
  int average_risk_score = 0;
  int average_gate_score = 0;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceCampaignTimelineLedger {
  int snapshots = 0;
  int points_exported = 0;
  int approved_points = 0;
  int blocked_points = 0;
  int risk_floor = 0;
  int risk_ceiling = 0;
  std::vector<OcrRuntimeReplayArchiveGovernanceCampaignTimelinePoint> points;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceCampaignTimelineValidationReport {
  bool ok = true;
  int fixed_fields = 0;
  std::string message;
};

struct OcrRuntimeReplayArchiveGovernanceCampaignPacket {
  std::string campaign_name;
  OcrRuntimeReplayArchiveGovernanceReleaseBoardPortfolio portfolio;
  OcrRuntimeReplayArchiveGovernancePortfolioDecision decision;
  OcrRuntimeReplayArchiveGovernancePortfolioActionPlan action_plan;
  OcrRuntimeReplayArchiveGovernanceCampaignTimelineLedger timeline;
  OcrRuntimeArtifactChecksum checksum;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceCampaignPacketValidationReport {
  bool ok = true;
  int fixed_fields = 0;
  std::string message;
};

struct OcrRuntimeReplayArchiveGovernanceFederationEntry {
  int entry_id = -1;
  std::string campaign_name;
  bool approved = false;
  int decision_score = 0;
  int portfolio_entries = 0;
  int blocked_entries = 0;
  int blocking_actions = 0;
  int average_risk_score = 0;
  std::string trend;
  int priority_rank = 0;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationBoard {
  int campaigns_considered = 0;
  int entries_selected = 0;
  int approved_campaigns = 0;
  int blocked_campaigns = 0;
  int average_risk_score = 0;
  int average_decision_score = 0;
  int total_blocking_actions = 0;
  std::vector<OcrRuntimeReplayArchiveGovernanceFederationEntry> entries;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationBoardValidationReport {
  bool ok = true;
  int fixed_fields = 0;
  std::string message;
};

struct OcrRuntimeReplayArchiveGovernanceFederationDiffEntry {
  std::string campaign_name;
  bool present_in_baseline = false;
  bool present_in_current = false;
  bool approval_flipped = false;
  int decision_score_delta = 0;
  int risk_score_delta = 0;
  int blocked_entries_delta = 0;
  int blocking_actions_delta = 0;
  std::string trend;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationCompareReport {
  std::string baseline_name;
  std::string current_name;
  int entries_added = 0;
  int entries_removed = 0;
  int approval_flips = 0;
  int risk_delta_total = 0;
  int blocking_actions_delta_total = 0;
  std::vector<OcrRuntimeReplayArchiveGovernanceFederationDiffEntry> top_deltas;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationPolicy {
  int max_blocked_campaigns = 0;
  int max_average_risk_score = 320;
  int min_approval_rate_bps = 9000;
  int max_total_blocking_actions = 8;
  bool block_on_regressive_trend = true;
};

struct OcrRuntimeReplayArchiveGovernanceFederationDecision {
  bool approved = false;
  int score = 0;
  std::string decision;
  std::vector<std::string> blockers;
  std::vector<std::string> warnings;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationActionItem {
  int item_id = -1;
  std::string campaign_name;
  std::string action;
  std::string owner;
  std::string priority;
  bool blocking = false;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationActionPlan {
  int entries_considered = 0;
  int actions_selected = 0;
  int blocking_actions = 0;
  std::vector<OcrRuntimeReplayArchiveGovernanceFederationActionItem> items;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationActionPlanValidationReport {
  bool ok = true;
  int fixed_fields = 0;
  std::string message;
};

struct OcrRuntimeReplayArchiveGovernanceFederationTimelinePoint {
  int index = -1;
  std::string label;
  int approved_campaigns = 0;
  int blocked_campaigns = 0;
  int average_risk_score = 0;
  int average_decision_score = 0;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationTimelineLedger {
  int snapshots = 0;
  int points_exported = 0;
  int approved_points = 0;
  int blocked_points = 0;
  int risk_floor = 0;
  int risk_ceiling = 0;
  std::vector<OcrRuntimeReplayArchiveGovernanceFederationTimelinePoint> points;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationTimelineValidationReport {
  bool ok = true;
  int fixed_fields = 0;
  std::string message;
};

struct OcrRuntimeReplayArchiveGovernanceFederationBundle {
  std::string bundle_name;
  OcrRuntimeReplayArchiveGovernanceFederationBoard board;
  OcrRuntimeReplayArchiveGovernanceFederationDecision decision;
  OcrRuntimeReplayArchiveGovernanceFederationActionPlan action_plan;
  OcrRuntimeReplayArchiveGovernanceFederationTimelineLedger timeline;
  OcrRuntimeArtifactChecksum checksum;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationBundleValidationReport {
  bool ok = true;
  int fixed_fields = 0;
  std::string message;
};

struct OcrRuntimeResult {
  pipeline::PipelineResult pipeline_result;
  bool has_pipeline_snapshot = false;
  pipeline::PipelineResultSnapshot pipeline_snapshot;
  bool snapshot_replay_verified = false;
  bool snapshot_replay_match = false;
  pipeline::PipelineSnapshotDiff snapshot_replay_diff;
  bool has_audit_bundle = false;
  pipeline::PipelineAuditBundle audit_bundle;
  OcrEngineKind active_engine = OcrEngineKind::kNone;
  std::vector<std::string> available_languages;
  bool has_language_summary = false;
  init::LanguageSummaryV2 language_summary;
  std::vector<std::string> diagnostics;
};

class OcrRuntime {
 public:
  OcrRuntime();
  explicit OcrRuntime(std::vector<OcrEngineSpec> engine_specs);

  preprocess::StatusCode Initialize(const OcrRuntimeConfig& config);
  preprocess::StatusCode ProcessImage(
      const preprocess::ImageView& image,
      OcrRuntimeResult* out_result);
  preprocess::StatusCode ProcessImages(
      const std::vector<preprocess::ImageView>& images,
      std::vector<OcrRuntimeResult>* out_results,
      const OcrRuntimeBatchOptions& options = {},
      OcrRuntimeBatchStats* out_stats = nullptr);
  preprocess::StatusCode ProcessImagesWithAudit(
      const std::vector<preprocess::ImageView>& images,
      std::vector<OcrRuntimeResult>* out_results,
      OcrRuntimeReplayAuditReport* out_audit,
      const OcrRuntimeBatchOptions& options = {},
      OcrRuntimeBatchStats* out_stats = nullptr);
  preprocess::StatusCode ProcessImagesWithAuditAndTriage(
      const std::vector<preprocess::ImageView>& images,
      std::vector<OcrRuntimeResult>* out_results,
      OcrRuntimeReplayAuditReport* out_audit,
      OcrRuntimeReplayDriftTriageReport* out_triage,
      std::string* out_audit_json = nullptr,
      const OcrRuntimeBatchOptions& options = {},
      OcrRuntimeBatchStats* out_stats = nullptr);
  preprocess::StatusCode Close();

  preprocess::StatusCode BuildReplayAuditReport(
      const std::vector<OcrRuntimeResult>& results,
      const OcrRuntimeBatchStats& stats,
      OcrRuntimeReplayAuditReport* out_audit) const;
  preprocess::StatusCode BuildReplayDriftTriageReport(
      const std::vector<OcrRuntimeResult>& results,
      const OcrRuntimeBatchStats& stats,
      OcrRuntimeReplayDriftTriageReport* out_triage) const;
  preprocess::StatusCode ExportReplayAuditJson(
      const OcrRuntimeReplayAuditReport& audit,
      const OcrRuntimeReplayDriftTriageReport* triage,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode SerializeReplayAuditReport(
      const OcrRuntimeReplayAuditReport& audit,
      const OcrRuntimeReplayDriftTriageReport* triage,
      std::string* out_payload) const;
  preprocess::StatusCode DeserializeReplayAuditReport(
      const std::string& payload,
      OcrRuntimeReplayAuditReport* out_audit,
      OcrRuntimeReplayDriftTriageReport* out_triage = nullptr,
      OcrRuntimeReplayPersistenceValidationReport* out_report = nullptr) const;
  preprocess::StatusCode SaveReplayAuditReportToFile(
      const OcrRuntimeReplayAuditReport& audit,
      const OcrRuntimeReplayDriftTriageReport* triage,
      const std::string& path) const;
  preprocess::StatusCode LoadReplayAuditReportFromFile(
      const std::string& path,
      OcrRuntimeReplayAuditReport* out_audit,
      OcrRuntimeReplayDriftTriageReport* out_triage = nullptr,
      OcrRuntimeReplayPersistenceValidationReport* out_report = nullptr) const;
  preprocess::StatusCode BuildReplayBaselineDiffReport(
      const OcrRuntimeReplayAuditReport& baseline,
      const OcrRuntimeReplayAuditReport& current,
      OcrRuntimeReplayBaselineDiffReport* out_report,
      int top_k = 8) const;
  preprocess::StatusCode ExportReplayBaselineDiffJson(
      const OcrRuntimeReplayBaselineDiffReport& diff,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode BuildReplayTrendSummary(
      const std::vector<OcrRuntimeReplayAuditReport>& reports,
      OcrRuntimeReplayTrendSummary* out_summary) const;
  preprocess::StatusCode ExportReplayTrendSummaryJson(
      const OcrRuntimeReplayTrendSummary& summary,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode ValidateArtifactCompatibility(
      const std::vector<OcrRuntimeResult>& results,
      const OcrRuntimeReplayAuditReport* audit,
      OcrRuntimeArtifactCompatibilityReport* out_report) const;
  preprocess::StatusCode ComputeReplayAuditChecksum(
      const OcrRuntimeReplayAuditReport& audit,
      const OcrRuntimeReplayDriftTriageReport* triage,
      OcrRuntimeArtifactChecksum* out_checksum) const;
  preprocess::StatusCode ComputePipelineBundleChecksum(
      const pipeline::PipelineAuditBundle& bundle,
      OcrRuntimeArtifactChecksum* out_checksum) const;
  preprocess::StatusCode BuildCompactReplayAuditJson(
      const OcrRuntimeReplayAuditReport& audit,
      const OcrRuntimeReplayDriftTriageReport* triage,
      std::string* out_json,
      int max_entries = 8) const;
  preprocess::StatusCode BuildCompactPipelineBundleJson(
      const pipeline::PipelineAuditBundle& bundle,
      std::string* out_json,
      int max_roots = 12) const;
  preprocess::StatusCode BuildReplayAuditArchive(
      const std::vector<OcrRuntimeReplayAuditReport>& audits,
      const std::vector<OcrRuntimeReplayDriftTriageReport>* triages,
      const std::vector<std::string>* tags,
      OcrRuntimeReplayAuditArchive* out_archive) const;
  preprocess::StatusCode SerializeReplayAuditArchive(
      const OcrRuntimeReplayAuditArchive& archive,
      std::string* out_payload) const;
  preprocess::StatusCode DeserializeReplayAuditArchive(
      const std::string& payload,
      OcrRuntimeReplayAuditArchive* out_archive,
      OcrRuntimeReplayArchiveValidationReport* out_report = nullptr) const;
  preprocess::StatusCode SaveReplayAuditArchiveToFile(
      const OcrRuntimeReplayAuditArchive& archive,
      const std::string& path) const;
  preprocess::StatusCode LoadReplayAuditArchiveFromFile(
      const std::string& path,
      OcrRuntimeReplayAuditArchive* out_archive,
      OcrRuntimeReplayArchiveValidationReport* out_report = nullptr) const;
  preprocess::StatusCode CompareReplayAuditArchives(
      const OcrRuntimeReplayAuditArchive& baseline,
      const OcrRuntimeReplayAuditArchive& current,
      OcrRuntimeReplayArchiveCompareReport* out_report) const;
  preprocess::StatusCode ExportReplayAuditArchiveJson(
      const OcrRuntimeReplayAuditArchive& archive,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode ExportReplayAuditArchiveCompareJson(
      const OcrRuntimeReplayArchiveCompareReport& report,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode MergeReplayArchiveRunIntoArtifacts(
      const std::vector<OcrRuntimeResult>& results,
      const OcrRuntimeReplayAuditArchive& archive,
      int run_index,
      std::vector<pipeline::PipelineAuditBundle>* out_bundles,
      OcrRuntimeReplayArchiveMergeReport* out_report = nullptr) const;
  preprocess::StatusCode PruneReplayAuditArchive(
      const OcrRuntimeReplayAuditArchive& archive,
      const OcrRuntimeReplayArchiveRetentionPolicy& policy,
      OcrRuntimeReplayAuditArchive* out_archive,
      OcrRuntimeReplayArchivePruneReport* out_report = nullptr) const;
  preprocess::StatusCode ExportReplayAuditArchivePruneJson(
      const OcrRuntimeReplayArchivePruneReport& report,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode NormalizeReplayArchiveLabels(
      const OcrRuntimeReplayAuditArchive& archive,
      const std::vector<OcrRuntimeReplayArchiveLabelAliasEntry>& aliases,
      OcrRuntimeReplayAuditArchive* out_archive,
      OcrRuntimeReplayArchiveLabelNormalizationReport* out_report = nullptr) const;
  preprocess::StatusCode ResolveReplayArchiveRunIndexByTag(
      const OcrRuntimeReplayAuditArchive& archive,
      const std::vector<OcrRuntimeReplayArchiveLabelAliasEntry>& aliases,
      const std::string& run_tag_or_alias,
      int* out_run_index,
      std::string* out_canonical_tag = nullptr) const;
  preprocess::StatusCode BuildReplayArchiveTriageSummary(
      const OcrRuntimeReplayAuditArchive& archive,
      OcrRuntimeReplayArchiveTriageSummary* out_summary,
      int max_runs = 8) const;
  preprocess::StatusCode ExportReplayArchiveTriageSummaryJson(
      const OcrRuntimeReplayArchiveTriageSummary& summary,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode MergeReplayArchiveRunByTagIntoArtifacts(
      const std::vector<OcrRuntimeResult>& results,
      const OcrRuntimeReplayAuditArchive& archive,
      const std::vector<OcrRuntimeReplayArchiveLabelAliasEntry>& aliases,
      const std::string& run_tag_or_alias,
      std::vector<pipeline::PipelineAuditBundle>* out_bundles,
      OcrRuntimeReplayArchiveMergeReport* out_report = nullptr) const;
  preprocess::StatusCode BuildReplayArchiveLeaderboard(
      const OcrRuntimeReplayAuditArchive& archive,
      OcrRuntimeReplayArchiveLeaderboard* out_board,
      int max_entries = 8) const;
  preprocess::StatusCode ExportReplayArchiveLeaderboardJson(
      const OcrRuntimeReplayArchiveLeaderboard& board,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode BuildReplayArchiveStageAttributionMatrix(
      const OcrRuntimeReplayAuditArchive& archive,
      OcrRuntimeReplayArchiveStageAttributionMatrix* out_matrix,
      int top_runs = 4) const;
  preprocess::StatusCode ExportReplayArchiveStageAttributionMatrixJson(
      const OcrRuntimeReplayArchiveStageAttributionMatrix& matrix,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode BuildReplayArchiveRegressionWatchlist(
      const OcrRuntimeReplayAuditArchive& archive,
      OcrRuntimeReplayArchiveWatchlist* out_watchlist,
      int max_items = 12) const;
  preprocess::StatusCode ExportReplayArchiveRegressionWatchlistJson(
      const OcrRuntimeReplayArchiveWatchlist& watchlist,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode BuildReplayArchiveStageTransitionGraph(
      const OcrRuntimeReplayAuditArchive& archive,
      OcrRuntimeReplayArchiveStageTransitionGraph* out_graph,
      int top_edges = 16) const;
  preprocess::StatusCode ExportReplayArchiveStageTransitionGraphJson(
      const OcrRuntimeReplayArchiveStageTransitionGraph& graph,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode BuildReplayArchiveAnomalyClusters(
      const OcrRuntimeReplayAuditArchive& archive,
      OcrRuntimeReplayArchiveAnomalyClusters* out_clusters,
      int max_clusters = 12) const;
  preprocess::StatusCode ExportReplayArchiveAnomalyClustersJson(
      const OcrRuntimeReplayArchiveAnomalyClusters& clusters,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode BuildReplayArchiveStageTransitionDiff(
      const OcrRuntimeReplayAuditArchive& baseline,
      const OcrRuntimeReplayAuditArchive& current,
      OcrRuntimeReplayArchiveStageTransitionDiff* out_diff,
      int top_k = 10) const;
  preprocess::StatusCode ExportReplayArchiveStageTransitionDiffJson(
      const OcrRuntimeReplayArchiveStageTransitionDiff& diff,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode BuildReplayArchiveClusterWatchlistLinks(
      const OcrRuntimeReplayArchiveAnomalyClusters& clusters,
      const OcrRuntimeReplayArchiveWatchlist& watchlist,
      OcrRuntimeReplayArchiveClusterWatchlistLinks* out_links,
      int max_links = 12) const;
  preprocess::StatusCode ExportReplayArchiveClusterWatchlistLinksJson(
      const OcrRuntimeReplayArchiveClusterWatchlistLinks& links,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode BuildReplayArchiveStageTransitionDiffTrend(
      const std::vector<OcrRuntimeReplayArchiveStageTransitionDiff>& diffs,
      OcrRuntimeReplayArchiveTransitionDiffTrend* out_trend,
      int max_points = 20) const;
  preprocess::StatusCode ExportReplayArchiveStageTransitionDiffTrendJson(
      const OcrRuntimeReplayArchiveTransitionDiffTrend& trend,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode BuildReplayArchiveTriageActionPack(
      const OcrRuntimeReplayArchiveClusterWatchlistLinks& links,
      const OcrRuntimeReplayArchiveAnomalyClusters& clusters,
      const OcrRuntimeReplayArchiveWatchlist& watchlist,
      OcrRuntimeReplayArchiveTriageActionPack* out_pack,
      int max_items = 10) const;
  preprocess::StatusCode ExportReplayArchiveTriageActionPackJson(
      const OcrRuntimeReplayArchiveTriageActionPack& pack,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode BuildReplayArchiveTriageActionPackExecutionTrace(
      const OcrRuntimeReplayArchiveTriageActionPack& pack,
      const std::vector<std::string>& outcomes,
      const std::vector<int>* elapsed_ms,
      const std::vector<std::string>* notes,
      OcrRuntimeReplayArchiveActionPackExecutionTrace* out_trace) const;
  preprocess::StatusCode ExportReplayArchiveTriageActionPackExecutionTraceJson(
      const OcrRuntimeReplayArchiveActionPackExecutionTrace& trace,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode BuildReplayArchiveConfidenceScorecard(
      const OcrRuntimeReplayArchiveStageTransitionDiff& transition_diff,
      const OcrRuntimeReplayArchiveAnomalyClusters& clusters,
      const OcrRuntimeReplayArchiveWatchlist& watchlist,
      const OcrRuntimeReplayArchiveTriageActionPack* action_pack,
      const OcrRuntimeReplayArchiveActionPackExecutionTrace* execution_trace,
      OcrRuntimeReplayArchiveConfidenceScorecard* out_scorecard) const;
  preprocess::StatusCode ExportReplayArchiveConfidenceScorecardJson(
      const OcrRuntimeReplayArchiveConfidenceScorecard& scorecard,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode EvaluateReplayArchiveConfidenceGate(
      const OcrRuntimeReplayArchiveConfidenceScorecard& scorecard,
      const OcrRuntimeReplayArchiveConfidenceGatePolicy& policy,
      OcrRuntimeReplayArchiveConfidenceGateResult* out_result) const;
  preprocess::StatusCode ExportReplayArchiveConfidenceGateResultJson(
      const OcrRuntimeReplayArchiveConfidenceGateResult& result,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode BuildReplayArchiveActionExecutionTrend(
      const std::vector<OcrRuntimeReplayArchiveActionPackExecutionTrace>& traces,
      OcrRuntimeReplayArchiveExecutionTrend* out_trend,
      int max_points = 20) const;
  preprocess::StatusCode ExportReplayArchiveActionExecutionTrendJson(
      const OcrRuntimeReplayArchiveExecutionTrend& trend,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode BuildReplayArchiveEvidenceBundle(
      const std::string& label,
      const OcrRuntimeReplayArchiveConfidenceScorecard& scorecard,
      const OcrRuntimeReplayArchiveConfidenceGateResult& gate,
      const OcrRuntimeReplayArchiveActionPackExecutionTrace& execution_trace,
      OcrRuntimeReplayArchiveEvidenceBundle* out_bundle) const;
  preprocess::StatusCode SerializeReplayArchiveEvidenceBundle(
      const OcrRuntimeReplayArchiveEvidenceBundle& bundle,
      std::string* out_payload) const;
  preprocess::StatusCode DeserializeReplayArchiveEvidenceBundle(
      const std::string& payload,
      OcrRuntimeReplayArchiveEvidenceBundle* out_bundle,
      OcrRuntimeReplayArchiveEvidenceBundleValidationReport* out_report = nullptr) const;
  preprocess::StatusCode SaveReplayArchiveEvidenceBundleToFile(
      const OcrRuntimeReplayArchiveEvidenceBundle& bundle,
      const std::string& path) const;
  preprocess::StatusCode LoadReplayArchiveEvidenceBundleFromFile(
      const std::string& path,
      OcrRuntimeReplayArchiveEvidenceBundle* out_bundle,
      OcrRuntimeReplayArchiveEvidenceBundleValidationReport* out_report = nullptr) const;
  preprocess::StatusCode BuildReplayArchiveConfidenceScorecardDiff(
      const OcrRuntimeReplayArchiveEvidenceBundle& baseline,
      const OcrRuntimeReplayArchiveEvidenceBundle& current,
      OcrRuntimeReplayArchiveConfidenceScorecardDiff* out_diff) const;
  preprocess::StatusCode ExportReplayArchiveConfidenceScorecardDiffJson(
      const OcrRuntimeReplayArchiveConfidenceScorecardDiff& diff,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode BuildReplayArchiveEvidenceLedger(
      const std::vector<OcrRuntimeReplayArchiveEvidenceBundle>& bundles,
      OcrRuntimeReplayArchiveEvidenceLedger* out_ledger,
      int max_entries = 32) const;
  preprocess::StatusCode ExportReplayArchiveEvidenceLedgerJson(
      const OcrRuntimeReplayArchiveEvidenceLedger& ledger,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode BuildReplayArchiveEvidenceStabilityMatrix(
      const std::vector<OcrRuntimeReplayArchiveEvidenceBundle>& bundles,
      OcrRuntimeReplayArchiveEvidenceStabilityMatrix* out_matrix,
      int max_edges = 32) const;
  preprocess::StatusCode ExportReplayArchiveEvidenceStabilityMatrixJson(
      const OcrRuntimeReplayArchiveEvidenceStabilityMatrix& matrix,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode BuildReplayArchiveEvidenceCampaignReport(
      const std::vector<OcrRuntimeReplayArchiveEvidenceBundle>& bundles,
      const OcrRuntimeReplayArchiveConfidenceGatePolicy& policy,
      OcrRuntimeReplayArchiveEvidenceCampaignReport* out_report,
      int max_runs = 64) const;
  preprocess::StatusCode ExportReplayArchiveEvidenceCampaignReportJson(
      const OcrRuntimeReplayArchiveEvidenceCampaignReport& report,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode RecommendReplayArchiveConfidenceGatePolicy(
      const std::vector<OcrRuntimeReplayArchiveEvidenceBundle>& bundles,
      int target_pass_rate_bps,
      OcrRuntimeReplayArchiveConfidenceGatePolicyRecommendation* out_recommendation) const;
  preprocess::StatusCode ExportReplayArchiveConfidenceGatePolicyRecommendationJson(
      const OcrRuntimeReplayArchiveConfidenceGatePolicyRecommendation& recommendation,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode BuildReplayArchiveReleaseReadinessReport(
      const std::vector<OcrRuntimeReplayArchiveEvidenceBundle>& bundles,
      const OcrRuntimeReplayArchiveConfidenceGatePolicy& policy,
      OcrRuntimeReplayArchiveReleaseReadinessReport* out_report,
      int min_pass_rate_bps = 8500,
      int min_average_confidence_bps = 7000,
      int max_allowed_drift_score = 160) const;
  preprocess::StatusCode ExportReplayArchiveReleaseReadinessReportJson(
      const OcrRuntimeReplayArchiveReleaseReadinessReport& report,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode BuildReplayArchiveEvidenceBaselineSet(
      const std::vector<OcrRuntimeReplayArchiveEvidenceBundle>& bundles,
      const std::string& baseline_name,
      OcrRuntimeReplayArchiveEvidenceBaselineSet* out_set,
      int max_entries = 128) const;
  preprocess::StatusCode SerializeReplayArchiveEvidenceBaselineSet(
      const OcrRuntimeReplayArchiveEvidenceBaselineSet& set,
      std::string* out_payload) const;
  preprocess::StatusCode DeserializeReplayArchiveEvidenceBaselineSet(
      const std::string& payload,
      OcrRuntimeReplayArchiveEvidenceBaselineSet* out_set,
      OcrRuntimeReplayArchiveEvidenceBaselineSetValidationReport* out_report = nullptr) const;
  preprocess::StatusCode SaveReplayArchiveEvidenceBaselineSetToFile(
      const OcrRuntimeReplayArchiveEvidenceBaselineSet& set,
      const std::string& path) const;
  preprocess::StatusCode LoadReplayArchiveEvidenceBaselineSetFromFile(
      const std::string& path,
      OcrRuntimeReplayArchiveEvidenceBaselineSet* out_set,
      OcrRuntimeReplayArchiveEvidenceBaselineSetValidationReport* out_report = nullptr) const;
  preprocess::StatusCode BuildReplayArchiveEvidenceBaselineCompareReport(
      const OcrRuntimeReplayArchiveEvidenceBaselineSet& baseline,
      const OcrRuntimeReplayArchiveEvidenceBaselineSet& current,
      OcrRuntimeReplayArchiveEvidenceBaselineCompareReport* out_report,
      int max_deltas = 32) const;
  preprocess::StatusCode ExportReplayArchiveEvidenceBaselineCompareReportJson(
      const OcrRuntimeReplayArchiveEvidenceBaselineCompareReport& report,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode BuildReplayArchiveReleaseDecisionPacket(
      const std::string& release_tag,
      const OcrRuntimeReplayArchiveReleaseReadinessReport& readiness,
      const OcrRuntimeReplayArchiveConfidenceGatePolicy& policy,
      const OcrRuntimeReplayArchiveConfidenceGatePolicyRecommendation& recommendation,
      OcrRuntimeReplayArchiveReleaseDecisionPacket* out_packet,
      int max_blockers = 8) const;
  preprocess::StatusCode SerializeReplayArchiveReleaseDecisionPacket(
      const OcrRuntimeReplayArchiveReleaseDecisionPacket& packet,
      std::string* out_payload) const;
  preprocess::StatusCode DeserializeReplayArchiveReleaseDecisionPacket(
      const std::string& payload,
      OcrRuntimeReplayArchiveReleaseDecisionPacket* out_packet,
      OcrRuntimeReplayArchiveReleaseDecisionPacketValidationReport* out_report = nullptr) const;
  preprocess::StatusCode ExportReplayArchiveReleaseDecisionPacketJson(
      const OcrRuntimeReplayArchiveReleaseDecisionPacket& packet,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode SimulateReplayArchiveConfidencePolicies(
      const std::vector<OcrRuntimeReplayArchiveEvidenceBundle>& bundles,
      const std::vector<OcrRuntimeReplayArchiveConfidenceGatePolicy>& policies,
      OcrRuntimeReplayArchivePolicySimulationReport* out_report,
      int max_points = 24) const;
  preprocess::StatusCode ExportReplayArchivePolicySimulationReportJson(
      const OcrRuntimeReplayArchivePolicySimulationReport& report,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode BuildReplayArchiveReleaseBlockerClusters(
      const std::vector<OcrRuntimeReplayArchiveReleaseReadinessReport>& reports,
      OcrRuntimeReplayArchiveReleaseBlockerClusters* out_clusters,
      int max_clusters = 10) const;
  preprocess::StatusCode ExportReplayArchiveReleaseBlockerClustersJson(
      const OcrRuntimeReplayArchiveReleaseBlockerClusters& clusters,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode BuildReplayArchiveRolloutPlan(
      const OcrRuntimeReplayArchiveReleaseReadinessReport& readiness,
      const OcrRuntimeReplayArchiveReleaseBlockerClusters& clusters,
      const OcrRuntimeReplayArchiveEvidenceCampaignReport& campaign,
      OcrRuntimeReplayArchiveRolloutPlan* out_plan,
      int max_steps = 12) const;
  preprocess::StatusCode ExportReplayArchiveRolloutPlanJson(
      const OcrRuntimeReplayArchiveRolloutPlan& plan,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode ValidateReplayArchiveReleaseDecisionPacketSignaturePolicy(
      const OcrRuntimeReplayArchiveReleaseDecisionPacket& packet,
      const OcrRuntimeReplayArchiveDecisionSignaturePolicy& policy,
      OcrRuntimeReplayArchiveDecisionSignatureValidationReport* out_report) const;
  preprocess::StatusCode ExportReplayArchiveDecisionSignatureValidationReportJson(
      const OcrRuntimeReplayArchiveDecisionSignatureValidationReport& report,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode BuildReplayArchiveBaselineDriftHeatmap(
      const std::vector<OcrRuntimeReplayArchiveEvidenceBaselineCompareReport>& reports,
      OcrRuntimeReplayArchiveBaselineDriftHeatmap* out_heatmap,
      int max_cells = 8) const;
  preprocess::StatusCode ExportReplayArchiveBaselineDriftHeatmapJson(
      const OcrRuntimeReplayArchiveBaselineDriftHeatmap& heatmap,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode BuildReplayArchiveReleaseDecisionArchive(
      const std::vector<OcrRuntimeReplayArchiveReleaseDecisionPacket>& packets,
      OcrRuntimeReplayArchiveReleaseDecisionArchive* out_archive,
      int max_entries = 64) const;
  preprocess::StatusCode SerializeReplayArchiveReleaseDecisionArchive(
      const OcrRuntimeReplayArchiveReleaseDecisionArchive& archive,
      std::string* out_payload) const;
  preprocess::StatusCode DeserializeReplayArchiveReleaseDecisionArchive(
      const std::string& payload,
      OcrRuntimeReplayArchiveReleaseDecisionArchive* out_archive,
      OcrRuntimeReplayArchiveReleaseDecisionArchiveValidationReport* out_report = nullptr) const;
  preprocess::StatusCode SaveReplayArchiveReleaseDecisionArchiveToFile(
      const OcrRuntimeReplayArchiveReleaseDecisionArchive& archive,
      const std::string& path) const;
  preprocess::StatusCode LoadReplayArchiveReleaseDecisionArchiveFromFile(
      const std::string& path,
      OcrRuntimeReplayArchiveReleaseDecisionArchive* out_archive,
      OcrRuntimeReplayArchiveReleaseDecisionArchiveValidationReport* out_report = nullptr) const;
  preprocess::StatusCode BuildReplayArchiveReleaseDecisionArchiveCompareReport(
      const OcrRuntimeReplayArchiveReleaseDecisionArchive& baseline,
      const OcrRuntimeReplayArchiveReleaseDecisionArchive& current,
      OcrRuntimeReplayArchiveReleaseDecisionArchiveCompareReport* out_report) const;
  preprocess::StatusCode ExportReplayArchiveReleaseDecisionArchiveCompareReportJson(
      const OcrRuntimeReplayArchiveReleaseDecisionArchiveCompareReport& report,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode BuildReplayArchivePolicyGuardrail(
      const OcrRuntimeReplayArchivePolicySimulationReport& simulation,
      OcrRuntimeReplayArchivePolicyGuardrail* out_guardrail) const;
  preprocess::StatusCode EvaluateReplayArchivePolicyGuardrail(
      const OcrRuntimeReplayArchivePolicySimulationReport& simulation,
      const OcrRuntimeReplayArchivePolicyGuardrail& guardrail,
      OcrRuntimeReplayArchivePolicyGuardrailEvaluation* out_evaluation) const;
  preprocess::StatusCode ExportReplayArchivePolicyGuardrailEvaluationJson(
      const OcrRuntimeReplayArchivePolicyGuardrailEvaluation& evaluation,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode BuildReplayArchiveRemediationCatalog(
      const OcrRuntimeReplayArchiveReleaseBlockerClusters& clusters,
      const OcrRuntimeReplayArchiveRolloutPlan& plan,
      OcrRuntimeReplayArchiveRemediationCatalog* out_catalog,
      int max_actions = 16) const;
  preprocess::StatusCode ExportReplayArchiveRemediationCatalogJson(
      const OcrRuntimeReplayArchiveRemediationCatalog& catalog,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode BuildReplayArchiveRolloutExecutionTrace(
      const OcrRuntimeReplayArchiveRolloutPlan& plan,
      const std::vector<std::string>& step_statuses,
      const std::vector<int>* elapsed_ms,
      const std::vector<std::string>* notes,
      OcrRuntimeReplayArchiveRolloutExecutionTrace* out_trace) const;
  preprocess::StatusCode SerializeReplayArchiveRolloutExecutionTrace(
      const OcrRuntimeReplayArchiveRolloutExecutionTrace& trace,
      std::string* out_payload) const;
  preprocess::StatusCode DeserializeReplayArchiveRolloutExecutionTrace(
      const std::string& payload,
      OcrRuntimeReplayArchiveRolloutExecutionTrace* out_trace,
      OcrRuntimeReplayArchiveRolloutExecutionTraceValidationReport* out_report = nullptr) const;
  preprocess::StatusCode SaveReplayArchiveRolloutExecutionTraceToFile(
      const OcrRuntimeReplayArchiveRolloutExecutionTrace& trace,
      const std::string& path) const;
  preprocess::StatusCode LoadReplayArchiveRolloutExecutionTraceFromFile(
      const std::string& path,
      OcrRuntimeReplayArchiveRolloutExecutionTrace* out_trace,
      OcrRuntimeReplayArchiveRolloutExecutionTraceValidationReport* out_report = nullptr) const;
  preprocess::StatusCode ExportReplayArchiveRolloutExecutionTraceJson(
      const OcrRuntimeReplayArchiveRolloutExecutionTrace& trace,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode BuildReplayArchiveGovernanceDashboardSummary(
      const OcrRuntimeReplayArchiveReleaseDecisionPacket& packet,
      const OcrRuntimeReplayArchivePolicySimulationReport& simulation,
      const OcrRuntimeReplayArchiveRolloutExecutionTrace& trace,
      OcrRuntimeReplayArchiveGovernanceDashboardSummary* out_summary) const;
  preprocess::StatusCode ExportReplayArchiveGovernanceDashboardSummaryJson(
      const OcrRuntimeReplayArchiveGovernanceDashboardSummary& summary,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode BuildReplayArchiveRemediationAssignmentPlan(
      const OcrRuntimeReplayArchiveRemediationCatalog& catalog,
      OcrRuntimeReplayArchiveRemediationAssignmentPlan* out_plan,
      int max_assignments = 16) const;
  preprocess::StatusCode ExportReplayArchiveRemediationAssignmentPlanJson(
      const OcrRuntimeReplayArchiveRemediationAssignmentPlan& plan,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode BuildReplayArchiveGovernanceTrendLedger(
      const std::vector<OcrRuntimeReplayArchiveGovernanceDashboardSummary>& snapshots,
      const std::vector<std::string>* labels,
      OcrRuntimeReplayArchiveGovernanceTrendLedger* out_ledger,
      int max_points = 32) const;
  preprocess::StatusCode ExportReplayArchiveGovernanceTrendLedgerJson(
      const OcrRuntimeReplayArchiveGovernanceTrendLedger& ledger,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode SerializeReplayArchiveGovernanceTrendLedger(
      const OcrRuntimeReplayArchiveGovernanceTrendLedger& ledger,
      std::string* out_payload) const;
  preprocess::StatusCode DeserializeReplayArchiveGovernanceTrendLedger(
      const std::string& payload,
      OcrRuntimeReplayArchiveGovernanceTrendLedger* out_ledger,
      OcrRuntimeReplayArchiveGovernanceTrendLedgerValidationReport* out_report = nullptr) const;
  preprocess::StatusCode SaveReplayArchiveGovernanceTrendLedgerToFile(
      const OcrRuntimeReplayArchiveGovernanceTrendLedger& ledger,
      const std::string& path) const;
  preprocess::StatusCode LoadReplayArchiveGovernanceTrendLedgerFromFile(
      const std::string& path,
      OcrRuntimeReplayArchiveGovernanceTrendLedger* out_ledger,
      OcrRuntimeReplayArchiveGovernanceTrendLedgerValidationReport* out_report = nullptr) const;
  preprocess::StatusCode BuildReplayArchiveDecisionRiskHistogram(
      const OcrRuntimeReplayArchiveReleaseDecisionArchive& archive,
      OcrRuntimeReplayArchiveDecisionRiskHistogram* out_histogram,
      int max_buckets = 4) const;
  preprocess::StatusCode ExportReplayArchiveDecisionRiskHistogramJson(
      const OcrRuntimeReplayArchiveDecisionRiskHistogram& histogram,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode BuildReplayArchivePolicySimulationConsensusReport(
      const OcrRuntimeReplayArchivePolicySimulationReport& simulation,
      OcrRuntimeReplayArchivePolicySimulationConsensusReport* out_report) const;
  preprocess::StatusCode ExportReplayArchivePolicySimulationConsensusReportJson(
      const OcrRuntimeReplayArchivePolicySimulationConsensusReport& report,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode EvaluateReplayArchiveRolloutSla(
      const OcrRuntimeReplayArchiveRolloutExecutionTrace& trace,
      const OcrRuntimeReplayArchiveRolloutSlaPolicy& policy,
      OcrRuntimeReplayArchiveRolloutSlaEvaluation* out_evaluation) const;
  preprocess::StatusCode ExportReplayArchiveRolloutSlaEvaluationJson(
      const OcrRuntimeReplayArchiveRolloutSlaEvaluation& evaluation,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode BuildReplayArchiveRemediationProgressReport(
      const OcrRuntimeReplayArchiveRemediationCatalog& catalog,
      const std::vector<std::string>& statuses,
      OcrRuntimeReplayArchiveRemediationProgressReport* out_report) const;
  preprocess::StatusCode ExportReplayArchiveRemediationProgressReportJson(
      const OcrRuntimeReplayArchiveRemediationProgressReport& report,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode BuildReplayArchiveGovernancePackage(
      const std::string& package_name,
      const OcrRuntimeReplayArchiveGovernanceDashboardSummary& dashboard,
      const OcrRuntimeReplayArchiveRolloutSlaEvaluation& sla_evaluation,
      const OcrRuntimeReplayArchivePolicySimulationConsensusReport& consensus,
      OcrRuntimeReplayArchiveGovernancePackage* out_package) const;
  preprocess::StatusCode ExportReplayArchiveGovernancePackageJson(
      const OcrRuntimeReplayArchiveGovernancePackage& package,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode SerializeReplayArchiveGovernancePackage(
      const OcrRuntimeReplayArchiveGovernancePackage& package,
      std::string* out_payload) const;
  preprocess::StatusCode DeserializeReplayArchiveGovernancePackage(
      const std::string& payload,
      OcrRuntimeReplayArchiveGovernancePackage* out_package,
      OcrRuntimeReplayArchiveGovernancePackageValidationReport* out_report = nullptr) const;
  preprocess::StatusCode SaveReplayArchiveGovernancePackageToFile(
      const OcrRuntimeReplayArchiveGovernancePackage& package,
      const std::string& path) const;
  preprocess::StatusCode LoadReplayArchiveGovernancePackageFromFile(
      const std::string& path,
      OcrRuntimeReplayArchiveGovernancePackage* out_package,
      OcrRuntimeReplayArchiveGovernancePackageValidationReport* out_report = nullptr) const;
  preprocess::StatusCode BuildReplayArchiveGovernancePackageCompareReport(
      const OcrRuntimeReplayArchiveGovernancePackage& baseline,
      const OcrRuntimeReplayArchiveGovernancePackage& current,
      OcrRuntimeReplayArchiveGovernancePackageCompareReport* out_report) const;
  preprocess::StatusCode ExportReplayArchiveGovernancePackageCompareReportJson(
      const OcrRuntimeReplayArchiveGovernancePackageCompareReport& report,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode EvaluateReplayArchiveGovernanceReleaseGate(
      const OcrRuntimeReplayArchiveGovernancePackage& package,
      const OcrRuntimeReplayArchiveGovernancePackageCompareReport* compare_report,
      const OcrRuntimeReplayArchiveGovernanceReleaseGatePolicy& policy,
      OcrRuntimeReplayArchiveGovernanceReleaseGateDecision* out_decision) const;
  preprocess::StatusCode ExportReplayArchiveGovernanceReleaseGateDecisionJson(
      const OcrRuntimeReplayArchiveGovernanceReleaseGateDecision& decision,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode BuildReplayArchiveGovernanceAlertRoutingPlan(
      const OcrRuntimeReplayArchiveGovernancePackage& package,
      const OcrRuntimeReplayArchiveRemediationAssignmentPlan& assignment_plan,
      OcrRuntimeReplayArchiveGovernanceAlertRoutingPlan* out_plan,
      int max_routes = 16) const;
  preprocess::StatusCode ExportReplayArchiveGovernanceAlertRoutingPlanJson(
      const OcrRuntimeReplayArchiveGovernanceAlertRoutingPlan& plan,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode BuildReplayArchiveGovernanceControlTowerSnapshot(
      const std::vector<OcrRuntimeReplayArchiveGovernancePackage>& packages,
      const std::vector<OcrRuntimeReplayArchiveGovernanceReleaseGateDecision>* decisions,
      OcrRuntimeReplayArchiveGovernanceControlTowerSnapshot* out_snapshot,
      int max_priority_alerts = 10) const;
  preprocess::StatusCode ExportReplayArchiveGovernanceControlTowerSnapshotJson(
      const OcrRuntimeReplayArchiveGovernanceControlTowerSnapshot& snapshot,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode SerializeReplayArchiveGovernanceControlTowerSnapshot(
      const OcrRuntimeReplayArchiveGovernanceControlTowerSnapshot& snapshot,
      std::string* out_payload) const;
  preprocess::StatusCode DeserializeReplayArchiveGovernanceControlTowerSnapshot(
      const std::string& payload,
      OcrRuntimeReplayArchiveGovernanceControlTowerSnapshot* out_snapshot,
      OcrRuntimeReplayArchiveGovernanceControlTowerValidationReport* out_report = nullptr) const;
  preprocess::StatusCode SaveReplayArchiveGovernanceControlTowerSnapshotToFile(
      const OcrRuntimeReplayArchiveGovernanceControlTowerSnapshot& snapshot,
      const std::string& path) const;
  preprocess::StatusCode LoadReplayArchiveGovernanceControlTowerSnapshotFromFile(
      const std::string& path,
      OcrRuntimeReplayArchiveGovernanceControlTowerSnapshot* out_snapshot,
      OcrRuntimeReplayArchiveGovernanceControlTowerValidationReport* out_report = nullptr) const;
  preprocess::StatusCode BuildReplayArchiveGovernanceAlertExecutionLedger(
      const OcrRuntimeReplayArchiveGovernanceAlertRoutingPlan& routing_plan,
      const std::vector<std::string>& statuses,
      const std::vector<int>* latencies_ms,
      OcrRuntimeReplayArchiveGovernanceAlertExecutionLedger* out_ledger,
      int max_records = 32) const;
  preprocess::StatusCode ExportReplayArchiveGovernanceAlertExecutionLedgerJson(
      const OcrRuntimeReplayArchiveGovernanceAlertExecutionLedger& ledger,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode BuildReplayArchiveGovernanceDecisionDossier(
      const std::string& release_tag,
      const OcrRuntimeReplayArchiveGovernancePackage& package,
      const OcrRuntimeReplayArchiveGovernancePackageCompareReport& compare_report,
      const OcrRuntimeReplayArchiveGovernanceReleaseGateDecision& gate_decision,
      const OcrRuntimeReplayArchiveGovernanceAlertRoutingPlan& alert_routing_plan,
      const OcrRuntimeReplayArchiveGovernanceAlertExecutionLedger& alert_execution_ledger,
      const OcrRuntimeReplayArchiveGovernanceControlTowerSnapshot& control_tower_snapshot,
      OcrRuntimeReplayArchiveGovernanceDecisionDossier* out_dossier) const;
  preprocess::StatusCode ExportReplayArchiveGovernanceDecisionDossierJson(
      const OcrRuntimeReplayArchiveGovernanceDecisionDossier& dossier,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode SerializeReplayArchiveGovernanceDecisionDossier(
      const OcrRuntimeReplayArchiveGovernanceDecisionDossier& dossier,
      std::string* out_payload) const;
  preprocess::StatusCode DeserializeReplayArchiveGovernanceDecisionDossier(
      const std::string& payload,
      OcrRuntimeReplayArchiveGovernanceDecisionDossier* out_dossier,
      OcrRuntimeReplayArchiveGovernanceDecisionDossierValidationReport* out_report = nullptr) const;
  preprocess::StatusCode SaveReplayArchiveGovernanceDecisionDossierToFile(
      const OcrRuntimeReplayArchiveGovernanceDecisionDossier& dossier,
      const std::string& path) const;
  preprocess::StatusCode LoadReplayArchiveGovernanceDecisionDossierFromFile(
      const std::string& path,
      OcrRuntimeReplayArchiveGovernanceDecisionDossier* out_dossier,
      OcrRuntimeReplayArchiveGovernanceDecisionDossierValidationReport* out_report = nullptr) const;
  preprocess::StatusCode BuildReplayArchiveGovernanceReleaseBoardPortfolio(
      const std::vector<OcrRuntimeReplayArchiveGovernanceDecisionDossier>& dossiers,
      OcrRuntimeReplayArchiveGovernanceReleaseBoardPortfolio* out_portfolio,
      int max_entries = 64) const;
  preprocess::StatusCode ExportReplayArchiveGovernanceReleaseBoardPortfolioJson(
      const OcrRuntimeReplayArchiveGovernanceReleaseBoardPortfolio& portfolio,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode SerializeReplayArchiveGovernanceReleaseBoardPortfolio(
      const OcrRuntimeReplayArchiveGovernanceReleaseBoardPortfolio& portfolio,
      std::string* out_payload) const;
  preprocess::StatusCode DeserializeReplayArchiveGovernanceReleaseBoardPortfolio(
      const std::string& payload,
      OcrRuntimeReplayArchiveGovernanceReleaseBoardPortfolio* out_portfolio,
      OcrRuntimeReplayArchiveGovernanceReleaseBoardPortfolioValidationReport* out_report = nullptr) const;
  preprocess::StatusCode SaveReplayArchiveGovernanceReleaseBoardPortfolioToFile(
      const OcrRuntimeReplayArchiveGovernanceReleaseBoardPortfolio& portfolio,
      const std::string& path) const;
  preprocess::StatusCode LoadReplayArchiveGovernanceReleaseBoardPortfolioFromFile(
      const std::string& path,
      OcrRuntimeReplayArchiveGovernanceReleaseBoardPortfolio* out_portfolio,
      OcrRuntimeReplayArchiveGovernanceReleaseBoardPortfolioValidationReport* out_report = nullptr) const;
  preprocess::StatusCode BuildReplayArchiveGovernanceReleaseBoardCompareReport(
      const std::string& baseline_name,
      const OcrRuntimeReplayArchiveGovernanceReleaseBoardPortfolio& baseline,
      const std::string& current_name,
      const OcrRuntimeReplayArchiveGovernanceReleaseBoardPortfolio& current,
      OcrRuntimeReplayArchiveGovernanceReleaseBoardCompareReport* out_report,
      int max_deltas = 20) const;
  preprocess::StatusCode ExportReplayArchiveGovernanceReleaseBoardCompareReportJson(
      const OcrRuntimeReplayArchiveGovernanceReleaseBoardCompareReport& report,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode EvaluateReplayArchiveGovernanceReleaseBoardPolicy(
      const OcrRuntimeReplayArchiveGovernanceReleaseBoardPortfolio& portfolio,
      const OcrRuntimeReplayArchiveGovernanceReleaseBoardCompareReport* compare_report,
      const OcrRuntimeReplayArchiveGovernancePortfolioPolicy& policy,
      OcrRuntimeReplayArchiveGovernancePortfolioDecision* out_decision) const;
  preprocess::StatusCode ExportReplayArchiveGovernancePortfolioDecisionJson(
      const OcrRuntimeReplayArchiveGovernancePortfolioDecision& decision,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode BuildReplayArchiveGovernancePortfolioActionPlan(
      const OcrRuntimeReplayArchiveGovernanceReleaseBoardPortfolio& portfolio,
      const OcrRuntimeReplayArchiveGovernancePortfolioDecision& decision,
      OcrRuntimeReplayArchiveGovernancePortfolioActionPlan* out_plan,
      int max_actions = 64) const;
  preprocess::StatusCode ExportReplayArchiveGovernancePortfolioActionPlanJson(
      const OcrRuntimeReplayArchiveGovernancePortfolioActionPlan& plan,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode SerializeReplayArchiveGovernancePortfolioActionPlan(
      const OcrRuntimeReplayArchiveGovernancePortfolioActionPlan& plan,
      std::string* out_payload) const;
  preprocess::StatusCode DeserializeReplayArchiveGovernancePortfolioActionPlan(
      const std::string& payload,
      OcrRuntimeReplayArchiveGovernancePortfolioActionPlan* out_plan,
      OcrRuntimeReplayArchiveGovernancePortfolioActionPlanValidationReport* out_report = nullptr) const;
  preprocess::StatusCode SaveReplayArchiveGovernancePortfolioActionPlanToFile(
      const OcrRuntimeReplayArchiveGovernancePortfolioActionPlan& plan,
      const std::string& path) const;
  preprocess::StatusCode LoadReplayArchiveGovernancePortfolioActionPlanFromFile(
      const std::string& path,
      OcrRuntimeReplayArchiveGovernancePortfolioActionPlan* out_plan,
      OcrRuntimeReplayArchiveGovernancePortfolioActionPlanValidationReport* out_report = nullptr) const;
  preprocess::StatusCode BuildReplayArchiveGovernanceCampaignTimelineLedger(
      const std::vector<OcrRuntimeReplayArchiveGovernanceReleaseBoardPortfolio>& snapshots,
      const std::vector<std::string>* labels,
      OcrRuntimeReplayArchiveGovernanceCampaignTimelineLedger* out_ledger,
      int max_points = 64) const;
  preprocess::StatusCode ExportReplayArchiveGovernanceCampaignTimelineLedgerJson(
      const OcrRuntimeReplayArchiveGovernanceCampaignTimelineLedger& ledger,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode SerializeReplayArchiveGovernanceCampaignTimelineLedger(
      const OcrRuntimeReplayArchiveGovernanceCampaignTimelineLedger& ledger,
      std::string* out_payload) const;
  preprocess::StatusCode DeserializeReplayArchiveGovernanceCampaignTimelineLedger(
      const std::string& payload,
      OcrRuntimeReplayArchiveGovernanceCampaignTimelineLedger* out_ledger,
      OcrRuntimeReplayArchiveGovernanceCampaignTimelineValidationReport* out_report = nullptr) const;
  preprocess::StatusCode SaveReplayArchiveGovernanceCampaignTimelineLedgerToFile(
      const OcrRuntimeReplayArchiveGovernanceCampaignTimelineLedger& ledger,
      const std::string& path) const;
  preprocess::StatusCode LoadReplayArchiveGovernanceCampaignTimelineLedgerFromFile(
      const std::string& path,
      OcrRuntimeReplayArchiveGovernanceCampaignTimelineLedger* out_ledger,
      OcrRuntimeReplayArchiveGovernanceCampaignTimelineValidationReport* out_report = nullptr) const;
  preprocess::StatusCode BuildReplayArchiveGovernanceCampaignPacket(
      const std::string& campaign_name,
      const OcrRuntimeReplayArchiveGovernanceReleaseBoardPortfolio& portfolio,
      const OcrRuntimeReplayArchiveGovernancePortfolioDecision& decision,
      const OcrRuntimeReplayArchiveGovernancePortfolioActionPlan& action_plan,
      const OcrRuntimeReplayArchiveGovernanceCampaignTimelineLedger& timeline,
      OcrRuntimeReplayArchiveGovernanceCampaignPacket* out_packet) const;
  preprocess::StatusCode ExportReplayArchiveGovernanceCampaignPacketJson(
      const OcrRuntimeReplayArchiveGovernanceCampaignPacket& packet,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode SerializeReplayArchiveGovernanceCampaignPacket(
      const OcrRuntimeReplayArchiveGovernanceCampaignPacket& packet,
      std::string* out_payload) const;
  preprocess::StatusCode DeserializeReplayArchiveGovernanceCampaignPacket(
      const std::string& payload,
      OcrRuntimeReplayArchiveGovernanceCampaignPacket* out_packet,
      OcrRuntimeReplayArchiveGovernanceCampaignPacketValidationReport* out_report = nullptr) const;
  preprocess::StatusCode SaveReplayArchiveGovernanceCampaignPacketToFile(
      const OcrRuntimeReplayArchiveGovernanceCampaignPacket& packet,
      const std::string& path) const;
  preprocess::StatusCode LoadReplayArchiveGovernanceCampaignPacketFromFile(
      const std::string& path,
      OcrRuntimeReplayArchiveGovernanceCampaignPacket* out_packet,
      OcrRuntimeReplayArchiveGovernanceCampaignPacketValidationReport* out_report = nullptr) const;
  preprocess::StatusCode BuildReplayArchiveGovernanceFederationBoard(
      const std::vector<OcrRuntimeReplayArchiveGovernanceCampaignPacket>& packets,
      OcrRuntimeReplayArchiveGovernanceFederationBoard* out_board,
      int max_entries = 64) const;
  preprocess::StatusCode ExportReplayArchiveGovernanceFederationBoardJson(
      const OcrRuntimeReplayArchiveGovernanceFederationBoard& board,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode SerializeReplayArchiveGovernanceFederationBoard(
      const OcrRuntimeReplayArchiveGovernanceFederationBoard& board,
      std::string* out_payload) const;
  preprocess::StatusCode DeserializeReplayArchiveGovernanceFederationBoard(
      const std::string& payload,
      OcrRuntimeReplayArchiveGovernanceFederationBoard* out_board,
      OcrRuntimeReplayArchiveGovernanceFederationBoardValidationReport* out_report = nullptr) const;
  preprocess::StatusCode SaveReplayArchiveGovernanceFederationBoardToFile(
      const OcrRuntimeReplayArchiveGovernanceFederationBoard& board,
      const std::string& path) const;
  preprocess::StatusCode LoadReplayArchiveGovernanceFederationBoardFromFile(
      const std::string& path,
      OcrRuntimeReplayArchiveGovernanceFederationBoard* out_board,
      OcrRuntimeReplayArchiveGovernanceFederationBoardValidationReport* out_report = nullptr) const;
  preprocess::StatusCode BuildReplayArchiveGovernanceFederationCompareReport(
      const std::string& baseline_name,
      const OcrRuntimeReplayArchiveGovernanceFederationBoard& baseline,
      const std::string& current_name,
      const OcrRuntimeReplayArchiveGovernanceFederationBoard& current,
      OcrRuntimeReplayArchiveGovernanceFederationCompareReport* out_report,
      int max_deltas = 20) const;
  preprocess::StatusCode ExportReplayArchiveGovernanceFederationCompareReportJson(
      const OcrRuntimeReplayArchiveGovernanceFederationCompareReport& report,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode EvaluateReplayArchiveGovernanceFederationPolicy(
      const OcrRuntimeReplayArchiveGovernanceFederationBoard& board,
      const OcrRuntimeReplayArchiveGovernanceFederationCompareReport* compare_report,
      const OcrRuntimeReplayArchiveGovernanceFederationPolicy& policy,
      OcrRuntimeReplayArchiveGovernanceFederationDecision* out_decision) const;
  preprocess::StatusCode ExportReplayArchiveGovernanceFederationDecisionJson(
      const OcrRuntimeReplayArchiveGovernanceFederationDecision& decision,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode BuildReplayArchiveGovernanceFederationActionPlan(
      const OcrRuntimeReplayArchiveGovernanceFederationBoard& board,
      const OcrRuntimeReplayArchiveGovernanceFederationDecision& decision,
      OcrRuntimeReplayArchiveGovernanceFederationActionPlan* out_plan,
      int max_actions = 64) const;
  preprocess::StatusCode ExportReplayArchiveGovernanceFederationActionPlanJson(
      const OcrRuntimeReplayArchiveGovernanceFederationActionPlan& plan,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode SerializeReplayArchiveGovernanceFederationActionPlan(
      const OcrRuntimeReplayArchiveGovernanceFederationActionPlan& plan,
      std::string* out_payload) const;
  preprocess::StatusCode DeserializeReplayArchiveGovernanceFederationActionPlan(
      const std::string& payload,
      OcrRuntimeReplayArchiveGovernanceFederationActionPlan* out_plan,
      OcrRuntimeReplayArchiveGovernanceFederationActionPlanValidationReport* out_report = nullptr) const;
  preprocess::StatusCode SaveReplayArchiveGovernanceFederationActionPlanToFile(
      const OcrRuntimeReplayArchiveGovernanceFederationActionPlan& plan,
      const std::string& path) const;
  preprocess::StatusCode LoadReplayArchiveGovernanceFederationActionPlanFromFile(
      const std::string& path,
      OcrRuntimeReplayArchiveGovernanceFederationActionPlan* out_plan,
      OcrRuntimeReplayArchiveGovernanceFederationActionPlanValidationReport* out_report = nullptr) const;
  preprocess::StatusCode BuildReplayArchiveGovernanceFederationTimelineLedger(
      const std::vector<OcrRuntimeReplayArchiveGovernanceFederationBoard>& snapshots,
      const std::vector<std::string>* labels,
      OcrRuntimeReplayArchiveGovernanceFederationTimelineLedger* out_ledger,
      int max_points = 64) const;
  preprocess::StatusCode ExportReplayArchiveGovernanceFederationTimelineLedgerJson(
      const OcrRuntimeReplayArchiveGovernanceFederationTimelineLedger& ledger,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode SerializeReplayArchiveGovernanceFederationTimelineLedger(
      const OcrRuntimeReplayArchiveGovernanceFederationTimelineLedger& ledger,
      std::string* out_payload) const;
  preprocess::StatusCode DeserializeReplayArchiveGovernanceFederationTimelineLedger(
      const std::string& payload,
      OcrRuntimeReplayArchiveGovernanceFederationTimelineLedger* out_ledger,
      OcrRuntimeReplayArchiveGovernanceFederationTimelineValidationReport* out_report = nullptr) const;
  preprocess::StatusCode SaveReplayArchiveGovernanceFederationTimelineLedgerToFile(
      const OcrRuntimeReplayArchiveGovernanceFederationTimelineLedger& ledger,
      const std::string& path) const;
  preprocess::StatusCode LoadReplayArchiveGovernanceFederationTimelineLedgerFromFile(
      const std::string& path,
      OcrRuntimeReplayArchiveGovernanceFederationTimelineLedger* out_ledger,
      OcrRuntimeReplayArchiveGovernanceFederationTimelineValidationReport* out_report = nullptr) const;
  preprocess::StatusCode BuildReplayArchiveGovernanceFederationBundle(
      const std::string& bundle_name,
      const OcrRuntimeReplayArchiveGovernanceFederationBoard& board,
      const OcrRuntimeReplayArchiveGovernanceFederationDecision& decision,
      const OcrRuntimeReplayArchiveGovernanceFederationActionPlan& action_plan,
      const OcrRuntimeReplayArchiveGovernanceFederationTimelineLedger& timeline,
      OcrRuntimeReplayArchiveGovernanceFederationBundle* out_bundle) const;
  preprocess::StatusCode ExportReplayArchiveGovernanceFederationBundleJson(
      const OcrRuntimeReplayArchiveGovernanceFederationBundle& bundle,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode SerializeReplayArchiveGovernanceFederationBundle(
      const OcrRuntimeReplayArchiveGovernanceFederationBundle& bundle,
      std::string* out_payload) const;
  preprocess::StatusCode DeserializeReplayArchiveGovernanceFederationBundle(
      const std::string& payload,
      OcrRuntimeReplayArchiveGovernanceFederationBundle* out_bundle,
      OcrRuntimeReplayArchiveGovernanceFederationBundleValidationReport* out_report = nullptr) const;
  preprocess::StatusCode SaveReplayArchiveGovernanceFederationBundleToFile(
      const OcrRuntimeReplayArchiveGovernanceFederationBundle& bundle,
      const std::string& path) const;
  preprocess::StatusCode LoadReplayArchiveGovernanceFederationBundleFromFile(
      const std::string& path,
      OcrRuntimeReplayArchiveGovernanceFederationBundle* out_bundle,
      OcrRuntimeReplayArchiveGovernanceFederationBundleValidationReport* out_report = nullptr) const;

  bool initialized() const { return initialized_; }
  const OcrRuntimeConfig& config() const { return config_; }
  const init::Drs15EngineSession& engine_session() const { return engine_session_; }
  const OcrSessionBridge& ocr_session() const { return ocr_session_; }

 private:
  static std::vector<int> LanguageCodeToIds(const std::string& language_code);

  OcrRuntimeConfig config_;
  OcrSessionBridge ocr_session_;
  init::Drs15EngineSession engine_session_;
  bool initialized_ = false;
};

}  // namespace ocr::core::api
