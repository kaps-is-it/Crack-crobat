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

struct OcrRuntimeReplayArchiveGovernanceFederationSuperboardMember {
  int member_id = -1;
  std::string bundle_name;
  bool approved = false;
  int decision_score = 0;
  int campaigns_selected = 0;
  int blocked_campaigns = 0;
  int blocking_actions = 0;
  int average_risk_score = 0;
  int confidence_bps = 0;
  std::string trend;
  int priority_rank = 0;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationSuperboard {
  int bundles_considered = 0;
  int members_selected = 0;
  int approved_bundles = 0;
  int blocked_bundles = 0;
  int average_risk_score = 0;
  int average_decision_score = 0;
  int total_blocking_actions = 0;
  int average_confidence_bps = 0;
  std::vector<OcrRuntimeReplayArchiveGovernanceFederationSuperboardMember> members;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationSuperboardValidationReport {
  bool ok = true;
  int fixed_fields = 0;
  std::string message;
};

struct OcrRuntimeReplayArchiveGovernanceFederationSuperboardDiffEntry {
  std::string bundle_name;
  bool present_in_baseline = false;
  bool present_in_current = false;
  bool approval_flipped = false;
  int decision_score_delta = 0;
  int risk_score_delta = 0;
  int blocking_actions_delta = 0;
  int confidence_delta_bps = 0;
  std::string trend;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationSuperboardCompareReport {
  std::string baseline_name;
  std::string current_name;
  int members_added = 0;
  int members_removed = 0;
  int approval_flips = 0;
  int risk_delta_total = 0;
  int blocking_actions_delta_total = 0;
  int confidence_delta_total_bps = 0;
  std::vector<OcrRuntimeReplayArchiveGovernanceFederationSuperboardDiffEntry> top_deltas;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationSuperboardPolicy {
  int max_blocked_bundles = 0;
  int max_average_risk_score = 300;
  int min_approval_rate_bps = 9000;
  int max_total_blocking_actions = 8;
  int min_average_confidence_bps = 7000;
  bool block_on_regressive_trend = true;
};

struct OcrRuntimeReplayArchiveGovernanceFederationSuperboardDecision {
  bool approved = false;
  int score = 0;
  std::string decision;
  std::vector<std::string> blockers;
  std::vector<std::string> warnings;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationSuperboardActionItem {
  int item_id = -1;
  std::string bundle_name;
  std::string action;
  std::string owner;
  std::string priority;
  bool blocking = false;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationSuperboardActionPlan {
  int members_considered = 0;
  int actions_selected = 0;
  int blocking_actions = 0;
  std::vector<OcrRuntimeReplayArchiveGovernanceFederationSuperboardActionItem> items;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationSuperboardActionPlanValidationReport {
  bool ok = true;
  int fixed_fields = 0;
  std::string message;
};

struct OcrRuntimeReplayArchiveGovernanceFederationSuperboardTimelinePoint {
  int index = -1;
  std::string label;
  int approved_bundles = 0;
  int blocked_bundles = 0;
  int average_risk_score = 0;
  int average_decision_score = 0;
  int average_confidence_bps = 0;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationSuperboardTimelineLedger {
  int snapshots = 0;
  int points_exported = 0;
  int approved_points = 0;
  int blocked_points = 0;
  int risk_floor = 0;
  int risk_ceiling = 0;
  int confidence_floor_bps = 0;
  int confidence_ceiling_bps = 0;
  std::vector<OcrRuntimeReplayArchiveGovernanceFederationSuperboardTimelinePoint> points;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationSuperboardTimelineValidationReport {
  bool ok = true;
  int fixed_fields = 0;
  std::string message;
};

struct OcrRuntimeReplayArchiveGovernanceFederationSuperboardPacket {
  std::string packet_name;
  OcrRuntimeReplayArchiveGovernanceFederationSuperboard superboard;
  OcrRuntimeReplayArchiveGovernanceFederationSuperboardDecision decision;
  OcrRuntimeReplayArchiveGovernanceFederationSuperboardActionPlan action_plan;
  OcrRuntimeReplayArchiveGovernanceFederationSuperboardTimelineLedger timeline;
  OcrRuntimeArtifactChecksum checksum;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationSuperboardPacketValidationReport {
  bool ok = true;
  int fixed_fields = 0;
  std::string message;
};

struct OcrRuntimeReplayArchiveGovernanceFederationCouncilSeat {
  int seat_id = -1;
  std::string packet_name;
  bool approved = false;
  int decision_score = 0;
  int members_selected = 0;
  int blocked_bundles = 0;
  int blocking_actions = 0;
  int average_risk_score = 0;
  int average_confidence_bps = 0;
  std::string trend;
  int priority_rank = 0;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationCouncilLedger {
  int packets_considered = 0;
  int seats_selected = 0;
  int approved_packets = 0;
  int blocked_packets = 0;
  int average_risk_score = 0;
  int average_decision_score = 0;
  int total_blocking_actions = 0;
  int average_confidence_bps = 0;
  std::vector<OcrRuntimeReplayArchiveGovernanceFederationCouncilSeat> seats;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationCouncilLedgerValidationReport {
  bool ok = true;
  int fixed_fields = 0;
  std::string message;
};

struct OcrRuntimeReplayArchiveGovernanceFederationCouncilDiffEntry {
  std::string packet_name;
  bool present_in_baseline = false;
  bool present_in_current = false;
  bool approval_flipped = false;
  int decision_score_delta = 0;
  int risk_score_delta = 0;
  int blocking_actions_delta = 0;
  int confidence_delta_bps = 0;
  std::string trend;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationCouncilCompareReport {
  std::string baseline_name;
  std::string current_name;
  int packets_added = 0;
  int packets_removed = 0;
  int approval_flips = 0;
  int risk_delta_total = 0;
  int blocking_actions_delta_total = 0;
  int confidence_delta_total_bps = 0;
  std::vector<OcrRuntimeReplayArchiveGovernanceFederationCouncilDiffEntry> top_deltas;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationCouncilPolicy {
  int max_blocked_packets = 0;
  int max_average_risk_score = 280;
  int min_approval_rate_bps = 9200;
  int max_total_blocking_actions = 6;
  int min_average_confidence_bps = 7500;
  bool block_on_regressive_trend = true;
};

struct OcrRuntimeReplayArchiveGovernanceFederationCouncilDecision {
  bool approved = false;
  int score = 0;
  std::string decision;
  std::vector<std::string> blockers;
  std::vector<std::string> warnings;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationCouncilActionItem {
  int item_id = -1;
  std::string packet_name;
  std::string action;
  std::string owner;
  std::string priority;
  bool blocking = false;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationCouncilActionPlan {
  int seats_considered = 0;
  int actions_selected = 0;
  int blocking_actions = 0;
  std::vector<OcrRuntimeReplayArchiveGovernanceFederationCouncilActionItem> items;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationCouncilActionPlanValidationReport {
  bool ok = true;
  int fixed_fields = 0;
  std::string message;
};

struct OcrRuntimeReplayArchiveGovernanceFederationCouncilTimelinePoint {
  int index = -1;
  std::string label;
  int approved_packets = 0;
  int blocked_packets = 0;
  int average_risk_score = 0;
  int average_decision_score = 0;
  int average_confidence_bps = 0;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationCouncilTimelineLedger {
  int snapshots = 0;
  int points_exported = 0;
  int approved_points = 0;
  int blocked_points = 0;
  int risk_floor = 0;
  int risk_ceiling = 0;
  int confidence_floor_bps = 0;
  int confidence_ceiling_bps = 0;
  std::vector<OcrRuntimeReplayArchiveGovernanceFederationCouncilTimelinePoint> points;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationCouncilTimelineValidationReport {
  bool ok = true;
  int fixed_fields = 0;
  std::string message;
};

struct OcrRuntimeReplayArchiveGovernanceFederationCouncilPacket {
  std::string packet_name;
  OcrRuntimeReplayArchiveGovernanceFederationCouncilLedger ledger;
  OcrRuntimeReplayArchiveGovernanceFederationCouncilDecision decision;
  OcrRuntimeReplayArchiveGovernanceFederationCouncilActionPlan action_plan;
  OcrRuntimeReplayArchiveGovernanceFederationCouncilTimelineLedger timeline;
  OcrRuntimeArtifactChecksum checksum;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationCouncilPacketValidationReport {
  bool ok = true;
  int fixed_fields = 0;
  std::string message;
};

struct OcrRuntimeReplayArchiveGovernanceFederationConclaveSeat {
  int seat_id = -1;
  std::string packet_name;
  bool approved = false;
  int decision_score = 0;
  int seats_selected = 0;
  int blocked_packets = 0;
  int blocking_actions = 0;
  int average_risk_score = 0;
  int average_confidence_bps = 0;
  std::string trend;
  int priority_rank = 0;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationConclaveBoard {
  int packets_considered = 0;
  int seats_selected = 0;
  int approved_packets = 0;
  int blocked_packets = 0;
  int average_risk_score = 0;
  int average_decision_score = 0;
  int total_blocking_actions = 0;
  int average_confidence_bps = 0;
  std::vector<OcrRuntimeReplayArchiveGovernanceFederationConclaveSeat> seats;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationConclaveBoardValidationReport {
  bool ok = true;
  int fixed_fields = 0;
  std::string message;
};

struct OcrRuntimeReplayArchiveGovernanceFederationConclaveDiffEntry {
  std::string packet_name;
  bool present_in_baseline = false;
  bool present_in_current = false;
  bool approval_flipped = false;
  int decision_score_delta = 0;
  int risk_score_delta = 0;
  int blocking_actions_delta = 0;
  int confidence_delta_bps = 0;
  std::string trend;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationConclaveCompareReport {
  std::string baseline_name;
  std::string current_name;
  int packets_added = 0;
  int packets_removed = 0;
  int approval_flips = 0;
  int risk_delta_total = 0;
  int blocking_actions_delta_total = 0;
  int confidence_delta_total_bps = 0;
  std::vector<OcrRuntimeReplayArchiveGovernanceFederationConclaveDiffEntry> top_deltas;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationConclavePolicy {
  int max_blocked_packets = 0;
  int max_average_risk_score = 260;
  int min_approval_rate_bps = 9400;
  int max_total_blocking_actions = 5;
  int min_average_confidence_bps = 7800;
  bool block_on_regressive_trend = true;
};

struct OcrRuntimeReplayArchiveGovernanceFederationConclaveDecision {
  bool approved = false;
  int score = 0;
  std::string decision;
  std::vector<std::string> blockers;
  std::vector<std::string> warnings;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationConclaveActionItem {
  int item_id = -1;
  std::string packet_name;
  std::string action;
  std::string owner;
  std::string priority;
  bool blocking = false;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationConclaveActionPlan {
  int seats_considered = 0;
  int actions_selected = 0;
  int blocking_actions = 0;
  std::vector<OcrRuntimeReplayArchiveGovernanceFederationConclaveActionItem> items;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationConclaveActionPlanValidationReport {
  bool ok = true;
  int fixed_fields = 0;
  std::string message;
};

struct OcrRuntimeReplayArchiveGovernanceFederationConclaveTimelinePoint {
  int index = -1;
  std::string label;
  int approved_packets = 0;
  int blocked_packets = 0;
  int average_risk_score = 0;
  int average_decision_score = 0;
  int average_confidence_bps = 0;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationConclaveTimelineLedger {
  int snapshots = 0;
  int points_exported = 0;
  int approved_points = 0;
  int blocked_points = 0;
  int risk_floor = 0;
  int risk_ceiling = 0;
  int confidence_floor_bps = 0;
  int confidence_ceiling_bps = 0;
  std::vector<OcrRuntimeReplayArchiveGovernanceFederationConclaveTimelinePoint> points;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationConclaveTimelineValidationReport {
  bool ok = true;
  int fixed_fields = 0;
  std::string message;
};

struct OcrRuntimeReplayArchiveGovernanceFederationConclavePacket {
  std::string packet_name;
  OcrRuntimeReplayArchiveGovernanceFederationConclaveBoard board;
  OcrRuntimeReplayArchiveGovernanceFederationConclaveDecision decision;
  OcrRuntimeReplayArchiveGovernanceFederationConclaveActionPlan action_plan;
  OcrRuntimeReplayArchiveGovernanceFederationConclaveTimelineLedger timeline;
  OcrRuntimeArtifactChecksum checksum;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationConclavePacketValidationReport {
  bool ok = true;
  int fixed_fields = 0;
  std::string message;
};

struct OcrRuntimeReplayArchiveGovernanceFederationConclaveSimulationScenario {
  std::string scenario_name;
  OcrRuntimeReplayArchiveGovernanceFederationConclavePolicy policy;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationConclaveSimulationPoint {
  int rank = 0;
  std::string scenario_name;
  OcrRuntimeReplayArchiveGovernanceFederationConclavePolicy policy;
  OcrRuntimeReplayArchiveGovernanceFederationConclaveDecision decision;
  int approval_rate_bps = 0;
  int blocked_packets = 0;
  int average_risk_score = 0;
  int average_confidence_bps = 0;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationConclaveSimulationReport {
  std::string board_name;
  int scenarios_evaluated = 0;
  int approvals = 0;
  int blocks = 0;
  int best_score = 0;
  int worst_score = 0;
  std::vector<OcrRuntimeReplayArchiveGovernanceFederationConclaveSimulationPoint> points;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationConclaveSimulationValidationReport {
  bool ok = true;
  int fixed_fields = 0;
  std::string message;
};

struct OcrRuntimeReplayArchiveGovernanceFederationConclaveSimulationDiffEntry {
  std::string scenario_name;
  bool present_in_baseline = false;
  bool present_in_current = false;
  bool approval_flipped = false;
  int score_delta = 0;
  int blockers_delta = 0;
  int warnings_delta = 0;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationConclaveSimulationCompareReport {
  std::string baseline_name;
  std::string current_name;
  int scenarios_added = 0;
  int scenarios_removed = 0;
  int approval_flips = 0;
  int score_delta_total = 0;
  int blockers_delta_total = 0;
  int warnings_delta_total = 0;
  std::vector<OcrRuntimeReplayArchiveGovernanceFederationConclaveSimulationDiffEntry> top_deltas;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationConclaveSimulationConsensusReport {
  int scenarios_evaluated = 0;
  int approvals = 0;
  int blocks = 0;
  int approval_rate_bps = 0;
  int best_score = 0;
  int worst_score = 0;
  int score_spread = 0;
  int average_score = 0;
  bool stable = false;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationTribunalSeat {
  int seat_id = -1;
  std::string packet_name;
  bool approved = false;
  int decision_score = 0;
  int seats_selected = 0;
  int blocked_packets = 0;
  int blocking_actions = 0;
  int average_risk_score = 0;
  int average_confidence_bps = 0;
  std::string trend;
  int priority_rank = 0;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationTribunalBoard {
  int packets_considered = 0;
  int seats_selected = 0;
  int approved_packets = 0;
  int blocked_packets = 0;
  int average_risk_score = 0;
  int average_decision_score = 0;
  int total_blocking_actions = 0;
  int average_confidence_bps = 0;
  std::vector<OcrRuntimeReplayArchiveGovernanceFederationTribunalSeat> seats;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationTribunalBoardValidationReport {
  bool ok = true;
  int fixed_fields = 0;
  std::string message;
};

struct OcrRuntimeReplayArchiveGovernanceFederationTribunalDiffEntry {
  std::string packet_name;
  bool present_in_baseline = false;
  bool present_in_current = false;
  bool approval_flipped = false;
  int decision_score_delta = 0;
  int risk_score_delta = 0;
  int blocking_actions_delta = 0;
  int confidence_delta_bps = 0;
  std::string trend;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationTribunalCompareReport {
  std::string baseline_name;
  std::string current_name;
  int packets_added = 0;
  int packets_removed = 0;
  int approval_flips = 0;
  int risk_delta_total = 0;
  int blocking_actions_delta_total = 0;
  int confidence_delta_total_bps = 0;
  std::vector<OcrRuntimeReplayArchiveGovernanceFederationTribunalDiffEntry> top_deltas;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationTribunalPolicy {
  int max_blocked_packets = 0;
  int max_average_risk_score = 260;
  int min_approval_rate_bps = 9400;
  int max_total_blocking_actions = 5;
  int min_average_confidence_bps = 7800;
  bool block_on_regressive_trend = true;
};

struct OcrRuntimeReplayArchiveGovernanceFederationTribunalDecision {
  bool approved = false;
  int score = 0;
  std::string decision;
  std::vector<std::string> blockers;
  std::vector<std::string> warnings;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationTribunalActionItem {
  int item_id = -1;
  std::string packet_name;
  std::string action;
  std::string owner;
  std::string priority;
  bool blocking = false;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationTribunalActionPlan {
  int seats_considered = 0;
  int actions_selected = 0;
  int blocking_actions = 0;
  std::vector<OcrRuntimeReplayArchiveGovernanceFederationTribunalActionItem> items;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationTribunalActionPlanValidationReport {
  bool ok = true;
  int fixed_fields = 0;
  std::string message;
};

struct OcrRuntimeReplayArchiveGovernanceFederationTribunalTimelinePoint {
  int index = -1;
  std::string label;
  int approved_packets = 0;
  int blocked_packets = 0;
  int average_risk_score = 0;
  int average_decision_score = 0;
  int average_confidence_bps = 0;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationTribunalTimelineLedger {
  int snapshots = 0;
  int points_exported = 0;
  int approved_points = 0;
  int blocked_points = 0;
  int risk_floor = 0;
  int risk_ceiling = 0;
  int confidence_floor_bps = 0;
  int confidence_ceiling_bps = 0;
  std::vector<OcrRuntimeReplayArchiveGovernanceFederationTribunalTimelinePoint> points;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationTribunalTimelineValidationReport {
  bool ok = true;
  int fixed_fields = 0;
  std::string message;
};

struct OcrRuntimeReplayArchiveGovernanceFederationTribunalPacket {
  std::string packet_name;
  OcrRuntimeReplayArchiveGovernanceFederationTribunalBoard board;
  OcrRuntimeReplayArchiveGovernanceFederationTribunalDecision decision;
  OcrRuntimeReplayArchiveGovernanceFederationTribunalActionPlan action_plan;
  OcrRuntimeReplayArchiveGovernanceFederationTribunalTimelineLedger timeline;
  OcrRuntimeArtifactChecksum checksum;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationTribunalPacketValidationReport {
  bool ok = true;
  int fixed_fields = 0;
  std::string message;
};

struct OcrRuntimeReplayArchiveGovernanceFederationTribunalSimulationScenario {
  std::string scenario_name;
  OcrRuntimeReplayArchiveGovernanceFederationTribunalPolicy policy;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationTribunalSimulationPoint {
  int rank = 0;
  std::string scenario_name;
  OcrRuntimeReplayArchiveGovernanceFederationTribunalPolicy policy;
  OcrRuntimeReplayArchiveGovernanceFederationTribunalDecision decision;
  int approval_rate_bps = 0;
  int blocked_packets = 0;
  int average_risk_score = 0;
  int average_confidence_bps = 0;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationTribunalSimulationReport {
  std::string board_name;
  int scenarios_evaluated = 0;
  int approvals = 0;
  int blocks = 0;
  int best_score = 0;
  int worst_score = 0;
  std::vector<OcrRuntimeReplayArchiveGovernanceFederationTribunalSimulationPoint> points;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationTribunalSimulationValidationReport {
  bool ok = true;
  int fixed_fields = 0;
  std::string message;
};

struct OcrRuntimeReplayArchiveGovernanceFederationTribunalSimulationDiffEntry {
  std::string scenario_name;
  bool present_in_baseline = false;
  bool present_in_current = false;
  bool approval_flipped = false;
  int score_delta = 0;
  int blockers_delta = 0;
  int warnings_delta = 0;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationTribunalSimulationCompareReport {
  std::string baseline_name;
  std::string current_name;
  int scenarios_added = 0;
  int scenarios_removed = 0;
  int approval_flips = 0;
  int score_delta_total = 0;
  int blockers_delta_total = 0;
  int warnings_delta_total = 0;
  std::vector<OcrRuntimeReplayArchiveGovernanceFederationTribunalSimulationDiffEntry> top_deltas;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationTribunalSimulationConsensusReport {
  int scenarios_evaluated = 0;
  int approvals = 0;
  int blocks = 0;
  int approval_rate_bps = 0;
  int best_score = 0;
  int worst_score = 0;
  int score_spread = 0;
  int average_score = 0;
  bool stable = false;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationSenateSeat {
  int seat_id = -1;
  std::string packet_name;
  bool approved = false;
  int decision_score = 0;
  int seats_selected = 0;
  int blocked_packets = 0;
  int blocking_actions = 0;
  int average_risk_score = 0;
  int average_confidence_bps = 0;
  std::string trend;
  int priority_rank = 0;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationSenateBoard {
  int packets_considered = 0;
  int seats_selected = 0;
  int approved_packets = 0;
  int blocked_packets = 0;
  int average_risk_score = 0;
  int average_decision_score = 0;
  int total_blocking_actions = 0;
  int average_confidence_bps = 0;
  std::vector<OcrRuntimeReplayArchiveGovernanceFederationSenateSeat> seats;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationSenateBoardValidationReport {
  bool ok = true;
  int fixed_fields = 0;
  std::string message;
};

struct OcrRuntimeReplayArchiveGovernanceFederationSenateDiffEntry {
  std::string packet_name;
  bool present_in_baseline = false;
  bool present_in_current = false;
  bool approval_flipped = false;
  int decision_score_delta = 0;
  int risk_score_delta = 0;
  int blocking_actions_delta = 0;
  int confidence_delta_bps = 0;
  std::string trend;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationSenateCompareReport {
  std::string baseline_name;
  std::string current_name;
  int packets_added = 0;
  int packets_removed = 0;
  int approval_flips = 0;
  int risk_delta_total = 0;
  int blocking_actions_delta_total = 0;
  int confidence_delta_total_bps = 0;
  std::vector<OcrRuntimeReplayArchiveGovernanceFederationSenateDiffEntry> top_deltas;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationSenatePolicy {
  int max_blocked_packets = 0;
  int max_average_risk_score = 260;
  int min_approval_rate_bps = 9400;
  int max_total_blocking_actions = 5;
  int min_average_confidence_bps = 7800;
  bool block_on_regressive_trend = true;
};

struct OcrRuntimeReplayArchiveGovernanceFederationSenateDecision {
  bool approved = false;
  int score = 0;
  std::string decision;
  std::vector<std::string> blockers;
  std::vector<std::string> warnings;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationSenateActionItem {
  int item_id = -1;
  std::string packet_name;
  std::string action;
  std::string owner;
  std::string priority;
  bool blocking = false;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationSenateActionPlan {
  int seats_considered = 0;
  int actions_selected = 0;
  int blocking_actions = 0;
  std::vector<OcrRuntimeReplayArchiveGovernanceFederationSenateActionItem> items;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationSenateActionPlanValidationReport {
  bool ok = true;
  int fixed_fields = 0;
  std::string message;
};

struct OcrRuntimeReplayArchiveGovernanceFederationSenateTimelinePoint {
  int index = -1;
  std::string label;
  int approved_packets = 0;
  int blocked_packets = 0;
  int average_risk_score = 0;
  int average_decision_score = 0;
  int average_confidence_bps = 0;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationSenateTimelineLedger {
  int snapshots = 0;
  int points_exported = 0;
  int approved_points = 0;
  int blocked_points = 0;
  int risk_floor = 0;
  int risk_ceiling = 0;
  int confidence_floor_bps = 0;
  int confidence_ceiling_bps = 0;
  std::vector<OcrRuntimeReplayArchiveGovernanceFederationSenateTimelinePoint> points;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationSenateTimelineValidationReport {
  bool ok = true;
  int fixed_fields = 0;
  std::string message;
};

struct OcrRuntimeReplayArchiveGovernanceFederationSenatePacket {
  std::string packet_name;
  OcrRuntimeReplayArchiveGovernanceFederationSenateBoard board;
  OcrRuntimeReplayArchiveGovernanceFederationSenateDecision decision;
  OcrRuntimeReplayArchiveGovernanceFederationSenateActionPlan action_plan;
  OcrRuntimeReplayArchiveGovernanceFederationSenateTimelineLedger timeline;
  OcrRuntimeArtifactChecksum checksum;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationSenatePacketValidationReport {
  bool ok = true;
  int fixed_fields = 0;
  std::string message;
};

struct OcrRuntimeReplayArchiveGovernanceFederationSenateSimulationScenario {
  std::string scenario_name;
  OcrRuntimeReplayArchiveGovernanceFederationSenatePolicy policy;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationSenateSimulationPoint {
  int rank = 0;
  std::string scenario_name;
  OcrRuntimeReplayArchiveGovernanceFederationSenatePolicy policy;
  OcrRuntimeReplayArchiveGovernanceFederationSenateDecision decision;
  int approval_rate_bps = 0;
  int blocked_packets = 0;
  int average_risk_score = 0;
  int average_confidence_bps = 0;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationSenateSimulationReport {
  std::string board_name;
  int scenarios_evaluated = 0;
  int approvals = 0;
  int blocks = 0;
  int best_score = 0;
  int worst_score = 0;
  std::vector<OcrRuntimeReplayArchiveGovernanceFederationSenateSimulationPoint> points;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationSenateSimulationValidationReport {
  bool ok = true;
  int fixed_fields = 0;
  std::string message;
};

struct OcrRuntimeReplayArchiveGovernanceFederationSenateSimulationDiffEntry {
  std::string scenario_name;
  bool present_in_baseline = false;
  bool present_in_current = false;
  bool approval_flipped = false;
  int score_delta = 0;
  int blockers_delta = 0;
  int warnings_delta = 0;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationSenateSimulationCompareReport {
  std::string baseline_name;
  std::string current_name;
  int scenarios_added = 0;
  int scenarios_removed = 0;
  int approval_flips = 0;
  int score_delta_total = 0;
  int blockers_delta_total = 0;
  int warnings_delta_total = 0;
  std::vector<OcrRuntimeReplayArchiveGovernanceFederationSenateSimulationDiffEntry> top_deltas;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationSenateSimulationConsensusReport {
  int scenarios_evaluated = 0;
  int approvals = 0;
  int blocks = 0;
  int approval_rate_bps = 0;
  int best_score = 0;
  int worst_score = 0;
  int score_spread = 0;
  int average_score = 0;
  bool stable = false;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationAssemblySeat {
  int seat_id = -1;
  std::string packet_name;
  bool approved = false;
  int decision_score = 0;
  int seats_selected = 0;
  int blocked_packets = 0;
  int blocking_actions = 0;
  int average_risk_score = 0;
  int average_confidence_bps = 0;
  std::string trend;
  int priority_rank = 0;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationAssemblyBoard {
  int packets_considered = 0;
  int seats_selected = 0;
  int approved_packets = 0;
  int blocked_packets = 0;
  int average_risk_score = 0;
  int average_decision_score = 0;
  int total_blocking_actions = 0;
  int average_confidence_bps = 0;
  std::vector<OcrRuntimeReplayArchiveGovernanceFederationAssemblySeat> seats;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationAssemblyBoardValidationReport {
  bool ok = true;
  int fixed_fields = 0;
  std::string message;
};

struct OcrRuntimeReplayArchiveGovernanceFederationAssemblyDiffEntry {
  std::string packet_name;
  bool present_in_baseline = false;
  bool present_in_current = false;
  bool approval_flipped = false;
  int decision_score_delta = 0;
  int risk_score_delta = 0;
  int blocking_actions_delta = 0;
  int confidence_delta_bps = 0;
  std::string trend;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationAssemblyCompareReport {
  std::string baseline_name;
  std::string current_name;
  int packets_added = 0;
  int packets_removed = 0;
  int approval_flips = 0;
  int risk_delta_total = 0;
  int blocking_actions_delta_total = 0;
  int confidence_delta_total_bps = 0;
  std::vector<OcrRuntimeReplayArchiveGovernanceFederationAssemblyDiffEntry> top_deltas;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationAssemblyPolicy {
  int max_blocked_packets = 0;
  int max_average_risk_score = 260;
  int min_approval_rate_bps = 9400;
  int max_total_blocking_actions = 5;
  int min_average_confidence_bps = 7800;
  bool block_on_regressive_trend = true;
};

struct OcrRuntimeReplayArchiveGovernanceFederationAssemblyDecision {
  bool approved = false;
  int score = 0;
  std::string decision;
  std::vector<std::string> blockers;
  std::vector<std::string> warnings;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationAssemblyActionItem {
  int item_id = -1;
  std::string packet_name;
  std::string action;
  std::string owner;
  std::string priority;
  bool blocking = false;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationAssemblyActionPlan {
  int seats_considered = 0;
  int actions_selected = 0;
  int blocking_actions = 0;
  std::vector<OcrRuntimeReplayArchiveGovernanceFederationAssemblyActionItem> items;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationAssemblyActionPlanValidationReport {
  bool ok = true;
  int fixed_fields = 0;
  std::string message;
};

struct OcrRuntimeReplayArchiveGovernanceFederationAssemblyTimelinePoint {
  int index = -1;
  std::string label;
  int approved_packets = 0;
  int blocked_packets = 0;
  int average_risk_score = 0;
  int average_decision_score = 0;
  int average_confidence_bps = 0;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationAssemblyTimelineLedger {
  int snapshots = 0;
  int points_exported = 0;
  int approved_points = 0;
  int blocked_points = 0;
  int risk_floor = 0;
  int risk_ceiling = 0;
  int confidence_floor_bps = 0;
  int confidence_ceiling_bps = 0;
  std::vector<OcrRuntimeReplayArchiveGovernanceFederationAssemblyTimelinePoint> points;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationAssemblyTimelineValidationReport {
  bool ok = true;
  int fixed_fields = 0;
  std::string message;
};

struct OcrRuntimeReplayArchiveGovernanceFederationAssemblyPacket {
  std::string packet_name;
  OcrRuntimeReplayArchiveGovernanceFederationAssemblyBoard board;
  OcrRuntimeReplayArchiveGovernanceFederationAssemblyDecision decision;
  OcrRuntimeReplayArchiveGovernanceFederationAssemblyActionPlan action_plan;
  OcrRuntimeReplayArchiveGovernanceFederationAssemblyTimelineLedger timeline;
  OcrRuntimeArtifactChecksum checksum;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationAssemblyPacketValidationReport {
  bool ok = true;
  int fixed_fields = 0;
  std::string message;
};

struct OcrRuntimeReplayArchiveGovernanceFederationAssemblySimulationScenario {
  std::string scenario_name;
  OcrRuntimeReplayArchiveGovernanceFederationAssemblyPolicy policy;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationAssemblySimulationPoint {
  int rank = 0;
  std::string scenario_name;
  OcrRuntimeReplayArchiveGovernanceFederationAssemblyPolicy policy;
  OcrRuntimeReplayArchiveGovernanceFederationAssemblyDecision decision;
  int approval_rate_bps = 0;
  int blocked_packets = 0;
  int average_risk_score = 0;
  int average_confidence_bps = 0;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationAssemblySimulationReport {
  std::string board_name;
  int scenarios_evaluated = 0;
  int approvals = 0;
  int blocks = 0;
  int best_score = 0;
  int worst_score = 0;
  std::vector<OcrRuntimeReplayArchiveGovernanceFederationAssemblySimulationPoint> points;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationAssemblySimulationValidationReport {
  bool ok = true;
  int fixed_fields = 0;
  std::string message;
};

struct OcrRuntimeReplayArchiveGovernanceFederationAssemblySimulationDiffEntry {
  std::string scenario_name;
  bool present_in_baseline = false;
  bool present_in_current = false;
  bool approval_flipped = false;
  int score_delta = 0;
  int blockers_delta = 0;
  int warnings_delta = 0;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationAssemblySimulationCompareReport {
  std::string baseline_name;
  std::string current_name;
  int scenarios_added = 0;
  int scenarios_removed = 0;
  int approval_flips = 0;
  int score_delta_total = 0;
  int blockers_delta_total = 0;
  int warnings_delta_total = 0;
  std::vector<OcrRuntimeReplayArchiveGovernanceFederationAssemblySimulationDiffEntry> top_deltas;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationAssemblySimulationConsensusReport {
  int scenarios_evaluated = 0;
  int approvals = 0;
  int blocks = 0;
  int approval_rate_bps = 0;
  int best_score = 0;
  int worst_score = 0;
  int score_spread = 0;
  int average_score = 0;
  bool stable = false;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationDirectorateSeat {
  int seat_id = -1;
  std::string packet_name;
  bool approved = false;
  int decision_score = 0;
  int seats_selected = 0;
  int blocked_packets = 0;
  int blocking_actions = 0;
  int average_risk_score = 0;
  int average_confidence_bps = 0;
  std::string trend;
  int priority_rank = 0;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationDirectorateBoard {
  int packets_considered = 0;
  int seats_selected = 0;
  int approved_packets = 0;
  int blocked_packets = 0;
  int average_risk_score = 0;
  int average_decision_score = 0;
  int total_blocking_actions = 0;
  int average_confidence_bps = 0;
  std::vector<OcrRuntimeReplayArchiveGovernanceFederationDirectorateSeat> seats;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationDirectorateBoardValidationReport {
  bool ok = true;
  int fixed_fields = 0;
  std::string message;
};

struct OcrRuntimeReplayArchiveGovernanceFederationDirectorateDiffEntry {
  std::string packet_name;
  bool present_in_baseline = false;
  bool present_in_current = false;
  bool approval_flipped = false;
  int decision_score_delta = 0;
  int risk_score_delta = 0;
  int blocking_actions_delta = 0;
  int confidence_delta_bps = 0;
  std::string trend;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationDirectorateCompareReport {
  std::string baseline_name;
  std::string current_name;
  int packets_added = 0;
  int packets_removed = 0;
  int approval_flips = 0;
  int risk_delta_total = 0;
  int blocking_actions_delta_total = 0;
  int confidence_delta_total_bps = 0;
  std::vector<OcrRuntimeReplayArchiveGovernanceFederationDirectorateDiffEntry> top_deltas;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationDirectoratePolicy {
  int max_blocked_packets = 0;
  int max_average_risk_score = 260;
  int min_approval_rate_bps = 9400;
  int max_total_blocking_actions = 5;
  int min_average_confidence_bps = 7800;
  bool block_on_regressive_trend = true;
};

struct OcrRuntimeReplayArchiveGovernanceFederationDirectorateDecision {
  bool approved = false;
  int score = 0;
  std::string decision;
  std::vector<std::string> blockers;
  std::vector<std::string> warnings;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationDirectorateActionItem {
  int item_id = -1;
  std::string packet_name;
  std::string action;
  std::string owner;
  std::string priority;
  bool blocking = false;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationDirectorateActionPlan {
  int seats_considered = 0;
  int actions_selected = 0;
  int blocking_actions = 0;
  std::vector<OcrRuntimeReplayArchiveGovernanceFederationDirectorateActionItem> items;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationDirectorateActionPlanValidationReport {
  bool ok = true;
  int fixed_fields = 0;
  std::string message;
};

struct OcrRuntimeReplayArchiveGovernanceFederationDirectorateTimelinePoint {
  int index = -1;
  std::string label;
  int approved_packets = 0;
  int blocked_packets = 0;
  int average_risk_score = 0;
  int average_decision_score = 0;
  int average_confidence_bps = 0;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationDirectorateTimelineLedger {
  int snapshots = 0;
  int points_exported = 0;
  int approved_points = 0;
  int blocked_points = 0;
  int risk_floor = 0;
  int risk_ceiling = 0;
  int confidence_floor_bps = 0;
  int confidence_ceiling_bps = 0;
  std::vector<OcrRuntimeReplayArchiveGovernanceFederationDirectorateTimelinePoint> points;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationDirectorateTimelineValidationReport {
  bool ok = true;
  int fixed_fields = 0;
  std::string message;
};

struct OcrRuntimeReplayArchiveGovernanceFederationDirectoratePacket {
  std::string packet_name;
  OcrRuntimeReplayArchiveGovernanceFederationDirectorateBoard board;
  OcrRuntimeReplayArchiveGovernanceFederationDirectorateDecision decision;
  OcrRuntimeReplayArchiveGovernanceFederationDirectorateActionPlan action_plan;
  OcrRuntimeReplayArchiveGovernanceFederationDirectorateTimelineLedger timeline;
  OcrRuntimeArtifactChecksum checksum;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationDirectoratePacketValidationReport {
  bool ok = true;
  int fixed_fields = 0;
  std::string message;
};

struct OcrRuntimeReplayArchiveGovernanceFederationDirectorateSimulationScenario {
  std::string scenario_name;
  OcrRuntimeReplayArchiveGovernanceFederationDirectoratePolicy policy;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationDirectorateSimulationPoint {
  int rank = 0;
  std::string scenario_name;
  OcrRuntimeReplayArchiveGovernanceFederationDirectoratePolicy policy;
  OcrRuntimeReplayArchiveGovernanceFederationDirectorateDecision decision;
  int approval_rate_bps = 0;
  int blocked_packets = 0;
  int average_risk_score = 0;
  int average_confidence_bps = 0;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationDirectorateSimulationReport {
  std::string board_name;
  int scenarios_evaluated = 0;
  int approvals = 0;
  int blocks = 0;
  int best_score = 0;
  int worst_score = 0;
  std::vector<OcrRuntimeReplayArchiveGovernanceFederationDirectorateSimulationPoint> points;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationDirectorateSimulationValidationReport {
  bool ok = true;
  int fixed_fields = 0;
  std::string message;
};

struct OcrRuntimeReplayArchiveGovernanceFederationDirectorateSimulationDiffEntry {
  std::string scenario_name;
  bool present_in_baseline = false;
  bool present_in_current = false;
  bool approval_flipped = false;
  int score_delta = 0;
  int blockers_delta = 0;
  int warnings_delta = 0;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationDirectorateSimulationCompareReport {
  std::string baseline_name;
  std::string current_name;
  int scenarios_added = 0;
  int scenarios_removed = 0;
  int approval_flips = 0;
  int score_delta_total = 0;
  int blockers_delta_total = 0;
  int warnings_delta_total = 0;
  std::vector<OcrRuntimeReplayArchiveGovernanceFederationDirectorateSimulationDiffEntry> top_deltas;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationDirectorateSimulationConsensusReport {
  int scenarios_evaluated = 0;
  int approvals = 0;
  int blocks = 0;
  int approval_rate_bps = 0;
  int best_score = 0;
  int worst_score = 0;
  int score_spread = 0;
  int average_score = 0;
  bool stable = false;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationCabinetSeat {
  int seat_id = -1;
  std::string packet_name;
  bool approved = false;
  int decision_score = 0;
  int seats_selected = 0;
  int blocked_packets = 0;
  int blocking_actions = 0;
  int average_risk_score = 0;
  int average_confidence_bps = 0;
  std::string trend;
  int priority_rank = 0;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationCabinetBoard {
  int packets_considered = 0;
  int seats_selected = 0;
  int approved_packets = 0;
  int blocked_packets = 0;
  int average_risk_score = 0;
  int average_decision_score = 0;
  int total_blocking_actions = 0;
  int average_confidence_bps = 0;
  std::vector<OcrRuntimeReplayArchiveGovernanceFederationCabinetSeat> seats;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationCabinetBoardValidationReport {
  bool ok = true;
  int fixed_fields = 0;
  std::string message;
};

struct OcrRuntimeReplayArchiveGovernanceFederationCabinetDiffEntry {
  std::string packet_name;
  bool present_in_baseline = false;
  bool present_in_current = false;
  bool approval_flipped = false;
  int decision_score_delta = 0;
  int risk_score_delta = 0;
  int blocking_actions_delta = 0;
  int confidence_delta_bps = 0;
  std::string trend;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationCabinetCompareReport {
  std::string baseline_name;
  std::string current_name;
  int packets_added = 0;
  int packets_removed = 0;
  int approval_flips = 0;
  int risk_delta_total = 0;
  int blocking_actions_delta_total = 0;
  int confidence_delta_total_bps = 0;
  std::vector<OcrRuntimeReplayArchiveGovernanceFederationCabinetDiffEntry> top_deltas;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationCabinetPolicy {
  int max_blocked_packets = 0;
  int max_average_risk_score = 260;
  int min_approval_rate_bps = 9400;
  int max_total_blocking_actions = 5;
  int min_average_confidence_bps = 7800;
  bool block_on_regressive_trend = true;
};

struct OcrRuntimeReplayArchiveGovernanceFederationCabinetDecision {
  bool approved = false;
  int score = 0;
  std::string decision;
  std::vector<std::string> blockers;
  std::vector<std::string> warnings;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationCabinetActionItem {
  int item_id = -1;
  std::string packet_name;
  std::string action;
  std::string owner;
  std::string priority;
  bool blocking = false;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationCabinetActionPlan {
  int seats_considered = 0;
  int actions_selected = 0;
  int blocking_actions = 0;
  std::vector<OcrRuntimeReplayArchiveGovernanceFederationCabinetActionItem> items;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationCabinetActionPlanValidationReport {
  bool ok = true;
  int fixed_fields = 0;
  std::string message;
};

struct OcrRuntimeReplayArchiveGovernanceFederationCabinetTimelinePoint {
  int index = -1;
  std::string label;
  int approved_packets = 0;
  int blocked_packets = 0;
  int average_risk_score = 0;
  int average_decision_score = 0;
  int average_confidence_bps = 0;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationCabinetTimelineLedger {
  int snapshots = 0;
  int points_exported = 0;
  int approved_points = 0;
  int blocked_points = 0;
  int risk_floor = 0;
  int risk_ceiling = 0;
  int confidence_floor_bps = 0;
  int confidence_ceiling_bps = 0;
  std::vector<OcrRuntimeReplayArchiveGovernanceFederationCabinetTimelinePoint> points;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationCabinetTimelineValidationReport {
  bool ok = true;
  int fixed_fields = 0;
  std::string message;
};

struct OcrRuntimeReplayArchiveGovernanceFederationCabinetPacket {
  std::string packet_name;
  OcrRuntimeReplayArchiveGovernanceFederationCabinetBoard board;
  OcrRuntimeReplayArchiveGovernanceFederationCabinetDecision decision;
  OcrRuntimeReplayArchiveGovernanceFederationCabinetActionPlan action_plan;
  OcrRuntimeReplayArchiveGovernanceFederationCabinetTimelineLedger timeline;
  OcrRuntimeArtifactChecksum checksum;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationCabinetPacketValidationReport {
  bool ok = true;
  int fixed_fields = 0;
  std::string message;
};

struct OcrRuntimeReplayArchiveGovernanceFederationCabinetSimulationScenario {
  std::string scenario_name;
  OcrRuntimeReplayArchiveGovernanceFederationCabinetPolicy policy;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationCabinetSimulationPoint {
  int rank = 0;
  std::string scenario_name;
  OcrRuntimeReplayArchiveGovernanceFederationCabinetPolicy policy;
  OcrRuntimeReplayArchiveGovernanceFederationCabinetDecision decision;
  int approval_rate_bps = 0;
  int blocked_packets = 0;
  int average_risk_score = 0;
  int average_confidence_bps = 0;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationCabinetSimulationReport {
  std::string board_name;
  int scenarios_evaluated = 0;
  int approvals = 0;
  int blocks = 0;
  int best_score = 0;
  int worst_score = 0;
  std::vector<OcrRuntimeReplayArchiveGovernanceFederationCabinetSimulationPoint> points;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationCabinetSimulationValidationReport {
  bool ok = true;
  int fixed_fields = 0;
  std::string message;
};

struct OcrRuntimeReplayArchiveGovernanceFederationCabinetSimulationDiffEntry {
  std::string scenario_name;
  bool present_in_baseline = false;
  bool present_in_current = false;
  bool approval_flipped = false;
  int score_delta = 0;
  int blockers_delta = 0;
  int warnings_delta = 0;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationCabinetSimulationCompareReport {
  std::string baseline_name;
  std::string current_name;
  int scenarios_added = 0;
  int scenarios_removed = 0;
  int approval_flips = 0;
  int score_delta_total = 0;
  int blockers_delta_total = 0;
  int warnings_delta_total = 0;
  std::vector<OcrRuntimeReplayArchiveGovernanceFederationCabinetSimulationDiffEntry> top_deltas;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationCabinetSimulationConsensusReport {
  int scenarios_evaluated = 0;
  int approvals = 0;
  int blocks = 0;
  int approval_rate_bps = 0;
  int best_score = 0;
  int worst_score = 0;
  int score_spread = 0;
  int average_score = 0;
  bool stable = false;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationSecretariatSeat {
  int seat_id = -1;
  std::string packet_name;
  bool approved = false;
  int decision_score = 0;
  int seats_selected = 0;
  int blocked_packets = 0;
  int blocking_actions = 0;
  int average_risk_score = 0;
  int average_confidence_bps = 0;
  std::string trend;
  int priority_rank = 0;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationSecretariatBoard {
  int packets_considered = 0;
  int seats_selected = 0;
  int approved_packets = 0;
  int blocked_packets = 0;
  int average_risk_score = 0;
  int average_decision_score = 0;
  int total_blocking_actions = 0;
  int average_confidence_bps = 0;
  std::vector<OcrRuntimeReplayArchiveGovernanceFederationSecretariatSeat> seats;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationSecretariatBoardValidationReport {
  bool ok = true;
  int fixed_fields = 0;
  std::string message;
};

struct OcrRuntimeReplayArchiveGovernanceFederationSecretariatDiffEntry {
  std::string packet_name;
  bool present_in_baseline = false;
  bool present_in_current = false;
  bool approval_flipped = false;
  int decision_score_delta = 0;
  int risk_score_delta = 0;
  int blocking_actions_delta = 0;
  int confidence_delta_bps = 0;
  std::string trend;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationSecretariatCompareReport {
  std::string baseline_name;
  std::string current_name;
  int packets_added = 0;
  int packets_removed = 0;
  int approval_flips = 0;
  int risk_delta_total = 0;
  int blocking_actions_delta_total = 0;
  int confidence_delta_total_bps = 0;
  std::vector<OcrRuntimeReplayArchiveGovernanceFederationSecretariatDiffEntry> top_deltas;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationSecretariatPolicy {
  int max_blocked_packets = 0;
  int max_average_risk_score = 260;
  int min_approval_rate_bps = 9400;
  int max_total_blocking_actions = 5;
  int min_average_confidence_bps = 7800;
  bool block_on_regressive_trend = true;
};

struct OcrRuntimeReplayArchiveGovernanceFederationSecretariatDecision {
  bool approved = false;
  int score = 0;
  std::string decision;
  std::vector<std::string> blockers;
  std::vector<std::string> warnings;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationSecretariatActionItem {
  int item_id = -1;
  std::string packet_name;
  std::string action;
  std::string owner;
  std::string priority;
  bool blocking = false;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationSecretariatActionPlan {
  int seats_considered = 0;
  int actions_selected = 0;
  int blocking_actions = 0;
  std::vector<OcrRuntimeReplayArchiveGovernanceFederationSecretariatActionItem> items;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationSecretariatActionPlanValidationReport {
  bool ok = true;
  int fixed_fields = 0;
  std::string message;
};

struct OcrRuntimeReplayArchiveGovernanceFederationSecretariatTimelinePoint {
  int index = -1;
  std::string label;
  int approved_packets = 0;
  int blocked_packets = 0;
  int average_risk_score = 0;
  int average_decision_score = 0;
  int average_confidence_bps = 0;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationSecretariatTimelineLedger {
  int snapshots = 0;
  int points_exported = 0;
  int approved_points = 0;
  int blocked_points = 0;
  int risk_floor = 0;
  int risk_ceiling = 0;
  int confidence_floor_bps = 0;
  int confidence_ceiling_bps = 0;
  std::vector<OcrRuntimeReplayArchiveGovernanceFederationSecretariatTimelinePoint> points;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationSecretariatTimelineValidationReport {
  bool ok = true;
  int fixed_fields = 0;
  std::string message;
};

struct OcrRuntimeReplayArchiveGovernanceFederationSecretariatPacket {
  std::string packet_name;
  OcrRuntimeReplayArchiveGovernanceFederationSecretariatBoard board;
  OcrRuntimeReplayArchiveGovernanceFederationSecretariatDecision decision;
  OcrRuntimeReplayArchiveGovernanceFederationSecretariatActionPlan action_plan;
  OcrRuntimeReplayArchiveGovernanceFederationSecretariatTimelineLedger timeline;
  OcrRuntimeArtifactChecksum checksum;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationSecretariatPacketValidationReport {
  bool ok = true;
  int fixed_fields = 0;
  std::string message;
};

struct OcrRuntimeReplayArchiveGovernanceFederationSecretariatSimulationScenario {
  std::string scenario_name;
  OcrRuntimeReplayArchiveGovernanceFederationSecretariatPolicy policy;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationSecretariatSimulationPoint {
  int rank = 0;
  std::string scenario_name;
  OcrRuntimeReplayArchiveGovernanceFederationSecretariatPolicy policy;
  OcrRuntimeReplayArchiveGovernanceFederationSecretariatDecision decision;
  int approval_rate_bps = 0;
  int blocked_packets = 0;
  int average_risk_score = 0;
  int average_confidence_bps = 0;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationSecretariatSimulationReport {
  std::string board_name;
  int scenarios_evaluated = 0;
  int approvals = 0;
  int blocks = 0;
  int best_score = 0;
  int worst_score = 0;
  std::vector<OcrRuntimeReplayArchiveGovernanceFederationSecretariatSimulationPoint> points;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationSecretariatSimulationValidationReport {
  bool ok = true;
  int fixed_fields = 0;
  std::string message;
};

struct OcrRuntimeReplayArchiveGovernanceFederationSecretariatSimulationDiffEntry {
  std::string scenario_name;
  bool present_in_baseline = false;
  bool present_in_current = false;
  bool approval_flipped = false;
  int score_delta = 0;
  int blockers_delta = 0;
  int warnings_delta = 0;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationSecretariatSimulationCompareReport {
  std::string baseline_name;
  std::string current_name;
  int scenarios_added = 0;
  int scenarios_removed = 0;
  int approval_flips = 0;
  int score_delta_total = 0;
  int blockers_delta_total = 0;
  int warnings_delta_total = 0;
  std::vector<OcrRuntimeReplayArchiveGovernanceFederationSecretariatSimulationDiffEntry> top_deltas;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationSecretariatSimulationConsensusReport {
  int scenarios_evaluated = 0;
  int approvals = 0;
  int blocks = 0;
  int approval_rate_bps = 0;
  int best_score = 0;
  int worst_score = 0;
  int score_spread = 0;
  int average_score = 0;
  bool stable = false;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationPresidiumSeat {
  int seat_id = -1;
  std::string packet_name;
  bool approved = false;
  int decision_score = 0;
  int seats_selected = 0;
  int blocked_packets = 0;
  int blocking_actions = 0;
  int average_risk_score = 0;
  int average_confidence_bps = 0;
  std::string trend;
  int priority_rank = 0;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationPresidiumBoard {
  int packets_considered = 0;
  int seats_selected = 0;
  int approved_packets = 0;
  int blocked_packets = 0;
  int average_risk_score = 0;
  int average_decision_score = 0;
  int total_blocking_actions = 0;
  int average_confidence_bps = 0;
  std::vector<OcrRuntimeReplayArchiveGovernanceFederationPresidiumSeat> seats;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationPresidiumBoardValidationReport {
  bool ok = true;
  int fixed_fields = 0;
  std::string message;
};

struct OcrRuntimeReplayArchiveGovernanceFederationPresidiumDiffEntry {
  std::string packet_name;
  bool present_in_baseline = false;
  bool present_in_current = false;
  bool approval_flipped = false;
  int decision_score_delta = 0;
  int risk_score_delta = 0;
  int blocking_actions_delta = 0;
  int confidence_delta_bps = 0;
  std::string trend;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationPresidiumCompareReport {
  std::string baseline_name;
  std::string current_name;
  int packets_added = 0;
  int packets_removed = 0;
  int approval_flips = 0;
  int risk_delta_total = 0;
  int blocking_actions_delta_total = 0;
  int confidence_delta_total_bps = 0;
  std::vector<OcrRuntimeReplayArchiveGovernanceFederationPresidiumDiffEntry> top_deltas;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationPresidiumPolicy {
  int max_blocked_packets = 0;
  int max_average_risk_score = 260;
  int min_approval_rate_bps = 9400;
  int max_total_blocking_actions = 5;
  int min_average_confidence_bps = 7800;
  bool block_on_regressive_trend = true;
};

struct OcrRuntimeReplayArchiveGovernanceFederationPresidiumDecision {
  bool approved = false;
  int score = 0;
  std::string decision;
  std::vector<std::string> blockers;
  std::vector<std::string> warnings;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationPresidiumActionItem {
  int item_id = -1;
  std::string packet_name;
  std::string action;
  std::string owner;
  std::string priority;
  bool blocking = false;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationPresidiumActionPlan {
  int seats_considered = 0;
  int actions_selected = 0;
  int blocking_actions = 0;
  std::vector<OcrRuntimeReplayArchiveGovernanceFederationPresidiumActionItem> items;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationPresidiumActionPlanValidationReport {
  bool ok = true;
  int fixed_fields = 0;
  std::string message;
};

struct OcrRuntimeReplayArchiveGovernanceFederationPresidiumTimelinePoint {
  int index = -1;
  std::string label;
  int approved_packets = 0;
  int blocked_packets = 0;
  int average_risk_score = 0;
  int average_decision_score = 0;
  int average_confidence_bps = 0;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationPresidiumTimelineLedger {
  int snapshots = 0;
  int points_exported = 0;
  int approved_points = 0;
  int blocked_points = 0;
  int risk_floor = 0;
  int risk_ceiling = 0;
  int confidence_floor_bps = 0;
  int confidence_ceiling_bps = 0;
  std::vector<OcrRuntimeReplayArchiveGovernanceFederationPresidiumTimelinePoint> points;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationPresidiumTimelineValidationReport {
  bool ok = true;
  int fixed_fields = 0;
  std::string message;
};

struct OcrRuntimeReplayArchiveGovernanceFederationPresidiumPacket {
  std::string packet_name;
  OcrRuntimeReplayArchiveGovernanceFederationPresidiumBoard board;
  OcrRuntimeReplayArchiveGovernanceFederationPresidiumDecision decision;
  OcrRuntimeReplayArchiveGovernanceFederationPresidiumActionPlan action_plan;
  OcrRuntimeReplayArchiveGovernanceFederationPresidiumTimelineLedger timeline;
  OcrRuntimeArtifactChecksum checksum;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationPresidiumPacketValidationReport {
  bool ok = true;
  int fixed_fields = 0;
  std::string message;
};

struct OcrRuntimeReplayArchiveGovernanceFederationPresidiumSimulationScenario {
  std::string scenario_name;
  OcrRuntimeReplayArchiveGovernanceFederationPresidiumPolicy policy;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationPresidiumSimulationPoint {
  int rank = 0;
  std::string scenario_name;
  OcrRuntimeReplayArchiveGovernanceFederationPresidiumPolicy policy;
  OcrRuntimeReplayArchiveGovernanceFederationPresidiumDecision decision;
  int approval_rate_bps = 0;
  int blocked_packets = 0;
  int average_risk_score = 0;
  int average_confidence_bps = 0;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationPresidiumSimulationReport {
  std::string board_name;
  int scenarios_evaluated = 0;
  int approvals = 0;
  int blocks = 0;
  int best_score = 0;
  int worst_score = 0;
  std::vector<OcrRuntimeReplayArchiveGovernanceFederationPresidiumSimulationPoint> points;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationPresidiumSimulationValidationReport {
  bool ok = true;
  int fixed_fields = 0;
  std::string message;
};

struct OcrRuntimeReplayArchiveGovernanceFederationPresidiumSimulationDiffEntry {
  std::string scenario_name;
  bool present_in_baseline = false;
  bool present_in_current = false;
  bool approval_flipped = false;
  int score_delta = 0;
  int blockers_delta = 0;
  int warnings_delta = 0;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationPresidiumSimulationCompareReport {
  std::string baseline_name;
  std::string current_name;
  int scenarios_added = 0;
  int scenarios_removed = 0;
  int approval_flips = 0;
  int score_delta_total = 0;
  int blockers_delta_total = 0;
  int warnings_delta_total = 0;
  std::vector<OcrRuntimeReplayArchiveGovernanceFederationPresidiumSimulationDiffEntry> top_deltas;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationPresidiumSimulationConsensusReport {
  int scenarios_evaluated = 0;
  int approvals = 0;
  int blocks = 0;
  int approval_rate_bps = 0;
  int best_score = 0;
  int worst_score = 0;
  int score_spread = 0;
  int average_score = 0;
  bool stable = false;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationChancellerySeat {
  int seat_id = -1;
  std::string packet_name;
  bool approved = false;
  int decision_score = 0;
  int seats_selected = 0;
  int blocked_packets = 0;
  int blocking_actions = 0;
  int average_risk_score = 0;
  int average_confidence_bps = 0;
  std::string trend;
  int priority_rank = 0;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationChancelleryBoard {
  int packets_considered = 0;
  int seats_selected = 0;
  int approved_packets = 0;
  int blocked_packets = 0;
  int average_risk_score = 0;
  int average_decision_score = 0;
  int total_blocking_actions = 0;
  int average_confidence_bps = 0;
  std::vector<OcrRuntimeReplayArchiveGovernanceFederationChancellerySeat> seats;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationChancelleryBoardValidationReport {
  bool ok = true;
  int fixed_fields = 0;
  std::string message;
};

struct OcrRuntimeReplayArchiveGovernanceFederationChancelleryDiffEntry {
  std::string packet_name;
  bool present_in_baseline = false;
  bool present_in_current = false;
  bool approval_flipped = false;
  int decision_score_delta = 0;
  int risk_score_delta = 0;
  int blocking_actions_delta = 0;
  int confidence_delta_bps = 0;
  std::string trend;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationChancelleryCompareReport {
  std::string baseline_name;
  std::string current_name;
  int packets_added = 0;
  int packets_removed = 0;
  int approval_flips = 0;
  int risk_delta_total = 0;
  int blocking_actions_delta_total = 0;
  int confidence_delta_total_bps = 0;
  std::vector<OcrRuntimeReplayArchiveGovernanceFederationChancelleryDiffEntry> top_deltas;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationChancelleryPolicy {
  int max_blocked_packets = 0;
  int max_average_risk_score = 260;
  int min_approval_rate_bps = 9400;
  int max_total_blocking_actions = 5;
  int min_average_confidence_bps = 7800;
  bool block_on_regressive_trend = true;
};

struct OcrRuntimeReplayArchiveGovernanceFederationChancelleryDecision {
  bool approved = false;
  int score = 0;
  std::string decision;
  std::vector<std::string> blockers;
  std::vector<std::string> warnings;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationChancelleryActionItem {
  int item_id = -1;
  std::string packet_name;
  std::string action;
  std::string owner;
  std::string priority;
  bool blocking = false;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationChancelleryActionPlan {
  int seats_considered = 0;
  int actions_selected = 0;
  int blocking_actions = 0;
  std::vector<OcrRuntimeReplayArchiveGovernanceFederationChancelleryActionItem> items;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationChancelleryActionPlanValidationReport {
  bool ok = true;
  int fixed_fields = 0;
  std::string message;
};

struct OcrRuntimeReplayArchiveGovernanceFederationChancelleryTimelinePoint {
  int index = -1;
  std::string label;
  int approved_packets = 0;
  int blocked_packets = 0;
  int average_risk_score = 0;
  int average_decision_score = 0;
  int average_confidence_bps = 0;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationChancelleryTimelineLedger {
  int snapshots = 0;
  int points_exported = 0;
  int approved_points = 0;
  int blocked_points = 0;
  int risk_floor = 0;
  int risk_ceiling = 0;
  int confidence_floor_bps = 0;
  int confidence_ceiling_bps = 0;
  std::vector<OcrRuntimeReplayArchiveGovernanceFederationChancelleryTimelinePoint> points;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationChancelleryTimelineValidationReport {
  bool ok = true;
  int fixed_fields = 0;
  std::string message;
};

struct OcrRuntimeReplayArchiveGovernanceFederationChancelleryPacket {
  std::string packet_name;
  OcrRuntimeReplayArchiveGovernanceFederationChancelleryBoard board;
  OcrRuntimeReplayArchiveGovernanceFederationChancelleryDecision decision;
  OcrRuntimeReplayArchiveGovernanceFederationChancelleryActionPlan action_plan;
  OcrRuntimeReplayArchiveGovernanceFederationChancelleryTimelineLedger timeline;
  OcrRuntimeArtifactChecksum checksum;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationChancelleryPacketValidationReport {
  bool ok = true;
  int fixed_fields = 0;
  std::string message;
};

struct OcrRuntimeReplayArchiveGovernanceFederationChancellerySimulationScenario {
  std::string scenario_name;
  OcrRuntimeReplayArchiveGovernanceFederationChancelleryPolicy policy;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationChancellerySimulationPoint {
  int rank = 0;
  std::string scenario_name;
  OcrRuntimeReplayArchiveGovernanceFederationChancelleryPolicy policy;
  OcrRuntimeReplayArchiveGovernanceFederationChancelleryDecision decision;
  int approval_rate_bps = 0;
  int blocked_packets = 0;
  int average_risk_score = 0;
  int average_confidence_bps = 0;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationChancellerySimulationReport {
  std::string board_name;
  int scenarios_evaluated = 0;
  int approvals = 0;
  int blocks = 0;
  int best_score = 0;
  int worst_score = 0;
  std::vector<OcrRuntimeReplayArchiveGovernanceFederationChancellerySimulationPoint> points;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationChancellerySimulationValidationReport {
  bool ok = true;
  int fixed_fields = 0;
  std::string message;
};

struct OcrRuntimeReplayArchiveGovernanceFederationChancellerySimulationDiffEntry {
  std::string scenario_name;
  bool present_in_baseline = false;
  bool present_in_current = false;
  bool approval_flipped = false;
  int score_delta = 0;
  int blockers_delta = 0;
  int warnings_delta = 0;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationChancellerySimulationCompareReport {
  std::string baseline_name;
  std::string current_name;
  int scenarios_added = 0;
  int scenarios_removed = 0;
  int approval_flips = 0;
  int score_delta_total = 0;
  int blockers_delta_total = 0;
  int warnings_delta_total = 0;
  std::vector<OcrRuntimeReplayArchiveGovernanceFederationChancellerySimulationDiffEntry> top_deltas;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationChancellerySimulationConsensusReport {
  int scenarios_evaluated = 0;
  int approvals = 0;
  int blocks = 0;
  int approval_rate_bps = 0;
  int best_score = 0;
  int worst_score = 0;
  int score_spread = 0;
  int average_score = 0;
  bool stable = false;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationBureauSeat {
  int seat_id = -1;
  std::string packet_name;
  bool approved = false;
  int decision_score = 0;
  int seats_selected = 0;
  int blocked_packets = 0;
  int blocking_actions = 0;
  int average_risk_score = 0;
  int average_confidence_bps = 0;
  std::string trend;
  int priority_rank = 0;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationBureauBoard {
  int packets_considered = 0;
  int seats_selected = 0;
  int approved_packets = 0;
  int blocked_packets = 0;
  int average_risk_score = 0;
  int average_decision_score = 0;
  int total_blocking_actions = 0;
  int average_confidence_bps = 0;
  std::vector<OcrRuntimeReplayArchiveGovernanceFederationBureauSeat> seats;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationBureauBoardValidationReport {
  bool ok = true;
  int fixed_fields = 0;
  std::string message;
};

struct OcrRuntimeReplayArchiveGovernanceFederationBureauDiffEntry {
  std::string packet_name;
  bool present_in_baseline = false;
  bool present_in_current = false;
  bool approval_flipped = false;
  int decision_score_delta = 0;
  int risk_score_delta = 0;
  int blocking_actions_delta = 0;
  int confidence_delta_bps = 0;
  std::string trend;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationBureauCompareReport {
  std::string baseline_name;
  std::string current_name;
  int packets_added = 0;
  int packets_removed = 0;
  int approval_flips = 0;
  int risk_delta_total = 0;
  int blocking_actions_delta_total = 0;
  int confidence_delta_total_bps = 0;
  std::vector<OcrRuntimeReplayArchiveGovernanceFederationBureauDiffEntry> top_deltas;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationBureauPolicy {
  int max_blocked_packets = 0;
  int max_average_risk_score = 260;
  int min_approval_rate_bps = 9400;
  int max_total_blocking_actions = 5;
  int min_average_confidence_bps = 7800;
  bool block_on_regressive_trend = true;
};

struct OcrRuntimeReplayArchiveGovernanceFederationBureauDecision {
  bool approved = false;
  int score = 0;
  std::string decision;
  std::vector<std::string> blockers;
  std::vector<std::string> warnings;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationBureauActionItem {
  int item_id = -1;
  std::string packet_name;
  std::string action;
  std::string owner;
  std::string priority;
  bool blocking = false;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationBureauActionPlan {
  int seats_considered = 0;
  int actions_selected = 0;
  int blocking_actions = 0;
  std::vector<OcrRuntimeReplayArchiveGovernanceFederationBureauActionItem> items;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationBureauActionPlanValidationReport {
  bool ok = true;
  int fixed_fields = 0;
  std::string message;
};

struct OcrRuntimeReplayArchiveGovernanceFederationBureauTimelinePoint {
  int index = -1;
  std::string label;
  int approved_packets = 0;
  int blocked_packets = 0;
  int average_risk_score = 0;
  int average_decision_score = 0;
  int average_confidence_bps = 0;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationBureauTimelineLedger {
  int snapshots = 0;
  int points_exported = 0;
  int approved_points = 0;
  int blocked_points = 0;
  int risk_floor = 0;
  int risk_ceiling = 0;
  int confidence_floor_bps = 0;
  int confidence_ceiling_bps = 0;
  std::vector<OcrRuntimeReplayArchiveGovernanceFederationBureauTimelinePoint> points;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationBureauTimelineValidationReport {
  bool ok = true;
  int fixed_fields = 0;
  std::string message;
};

struct OcrRuntimeReplayArchiveGovernanceFederationBureauPacket {
  std::string packet_name;
  OcrRuntimeReplayArchiveGovernanceFederationBureauBoard board;
  OcrRuntimeReplayArchiveGovernanceFederationBureauDecision decision;
  OcrRuntimeReplayArchiveGovernanceFederationBureauActionPlan action_plan;
  OcrRuntimeReplayArchiveGovernanceFederationBureauTimelineLedger timeline;
  OcrRuntimeArtifactChecksum checksum;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationBureauPacketValidationReport {
  bool ok = true;
  int fixed_fields = 0;
  std::string message;
};

struct OcrRuntimeReplayArchiveGovernanceFederationBureauSimulationScenario {
  std::string scenario_name;
  OcrRuntimeReplayArchiveGovernanceFederationBureauPolicy policy;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationBureauSimulationPoint {
  int rank = 0;
  std::string scenario_name;
  OcrRuntimeReplayArchiveGovernanceFederationBureauPolicy policy;
  OcrRuntimeReplayArchiveGovernanceFederationBureauDecision decision;
  int approval_rate_bps = 0;
  int blocked_packets = 0;
  int average_risk_score = 0;
  int average_confidence_bps = 0;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationBureauSimulationReport {
  std::string board_name;
  int scenarios_evaluated = 0;
  int approvals = 0;
  int blocks = 0;
  int best_score = 0;
  int worst_score = 0;
  std::vector<OcrRuntimeReplayArchiveGovernanceFederationBureauSimulationPoint> points;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationBureauSimulationValidationReport {
  bool ok = true;
  int fixed_fields = 0;
  std::string message;
};

struct OcrRuntimeReplayArchiveGovernanceFederationBureauSimulationDiffEntry {
  std::string scenario_name;
  bool present_in_baseline = false;
  bool present_in_current = false;
  bool approval_flipped = false;
  int score_delta = 0;
  int blockers_delta = 0;
  int warnings_delta = 0;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationBureauSimulationCompareReport {
  std::string baseline_name;
  std::string current_name;
  int scenarios_added = 0;
  int scenarios_removed = 0;
  int approval_flips = 0;
  int score_delta_total = 0;
  int blockers_delta_total = 0;
  int warnings_delta_total = 0;
  std::vector<OcrRuntimeReplayArchiveGovernanceFederationBureauSimulationDiffEntry> top_deltas;
  std::string summary;
};

struct OcrRuntimeReplayArchiveGovernanceFederationBureauSimulationConsensusReport {
  int scenarios_evaluated = 0;
  int approvals = 0;
  int blocks = 0;
  int approval_rate_bps = 0;
  int best_score = 0;
  int worst_score = 0;
  int score_spread = 0;
  int average_score = 0;
  bool stable = false;
  std::string summary;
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
  preprocess::StatusCode BuildReplayArchiveGovernanceFederationSuperboard(
      const std::vector<OcrRuntimeReplayArchiveGovernanceFederationBundle>& bundles,
      OcrRuntimeReplayArchiveGovernanceFederationSuperboard* out_superboard,
      int max_members = 64) const;
  preprocess::StatusCode ExportReplayArchiveGovernanceFederationSuperboardJson(
      const OcrRuntimeReplayArchiveGovernanceFederationSuperboard& superboard,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode SerializeReplayArchiveGovernanceFederationSuperboard(
      const OcrRuntimeReplayArchiveGovernanceFederationSuperboard& superboard,
      std::string* out_payload) const;
  preprocess::StatusCode DeserializeReplayArchiveGovernanceFederationSuperboard(
      const std::string& payload,
      OcrRuntimeReplayArchiveGovernanceFederationSuperboard* out_superboard,
      OcrRuntimeReplayArchiveGovernanceFederationSuperboardValidationReport* out_report = nullptr) const;
  preprocess::StatusCode SaveReplayArchiveGovernanceFederationSuperboardToFile(
      const OcrRuntimeReplayArchiveGovernanceFederationSuperboard& superboard,
      const std::string& path) const;
  preprocess::StatusCode LoadReplayArchiveGovernanceFederationSuperboardFromFile(
      const std::string& path,
      OcrRuntimeReplayArchiveGovernanceFederationSuperboard* out_superboard,
      OcrRuntimeReplayArchiveGovernanceFederationSuperboardValidationReport* out_report = nullptr) const;
  preprocess::StatusCode BuildReplayArchiveGovernanceFederationSuperboardCompareReport(
      const std::string& baseline_name,
      const OcrRuntimeReplayArchiveGovernanceFederationSuperboard& baseline,
      const std::string& current_name,
      const OcrRuntimeReplayArchiveGovernanceFederationSuperboard& current,
      OcrRuntimeReplayArchiveGovernanceFederationSuperboardCompareReport* out_report,
      int max_deltas = 20) const;
  preprocess::StatusCode ExportReplayArchiveGovernanceFederationSuperboardCompareReportJson(
      const OcrRuntimeReplayArchiveGovernanceFederationSuperboardCompareReport& report,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode EvaluateReplayArchiveGovernanceFederationSuperboardPolicy(
      const OcrRuntimeReplayArchiveGovernanceFederationSuperboard& superboard,
      const OcrRuntimeReplayArchiveGovernanceFederationSuperboardCompareReport* compare_report,
      const OcrRuntimeReplayArchiveGovernanceFederationSuperboardPolicy& policy,
      OcrRuntimeReplayArchiveGovernanceFederationSuperboardDecision* out_decision) const;
  preprocess::StatusCode ExportReplayArchiveGovernanceFederationSuperboardDecisionJson(
      const OcrRuntimeReplayArchiveGovernanceFederationSuperboardDecision& decision,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode BuildReplayArchiveGovernanceFederationSuperboardActionPlan(
      const OcrRuntimeReplayArchiveGovernanceFederationSuperboard& superboard,
      const OcrRuntimeReplayArchiveGovernanceFederationSuperboardDecision& decision,
      OcrRuntimeReplayArchiveGovernanceFederationSuperboardActionPlan* out_plan,
      int max_actions = 64) const;
  preprocess::StatusCode ExportReplayArchiveGovernanceFederationSuperboardActionPlanJson(
      const OcrRuntimeReplayArchiveGovernanceFederationSuperboardActionPlan& plan,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode SerializeReplayArchiveGovernanceFederationSuperboardActionPlan(
      const OcrRuntimeReplayArchiveGovernanceFederationSuperboardActionPlan& plan,
      std::string* out_payload) const;
  preprocess::StatusCode DeserializeReplayArchiveGovernanceFederationSuperboardActionPlan(
      const std::string& payload,
      OcrRuntimeReplayArchiveGovernanceFederationSuperboardActionPlan* out_plan,
      OcrRuntimeReplayArchiveGovernanceFederationSuperboardActionPlanValidationReport* out_report =
          nullptr) const;
  preprocess::StatusCode SaveReplayArchiveGovernanceFederationSuperboardActionPlanToFile(
      const OcrRuntimeReplayArchiveGovernanceFederationSuperboardActionPlan& plan,
      const std::string& path) const;
  preprocess::StatusCode LoadReplayArchiveGovernanceFederationSuperboardActionPlanFromFile(
      const std::string& path,
      OcrRuntimeReplayArchiveGovernanceFederationSuperboardActionPlan* out_plan,
      OcrRuntimeReplayArchiveGovernanceFederationSuperboardActionPlanValidationReport* out_report =
          nullptr) const;
  preprocess::StatusCode BuildReplayArchiveGovernanceFederationSuperboardTimelineLedger(
      const std::vector<OcrRuntimeReplayArchiveGovernanceFederationSuperboard>& snapshots,
      const std::vector<std::string>* labels,
      OcrRuntimeReplayArchiveGovernanceFederationSuperboardTimelineLedger* out_ledger,
      int max_points = 64) const;
  preprocess::StatusCode ExportReplayArchiveGovernanceFederationSuperboardTimelineLedgerJson(
      const OcrRuntimeReplayArchiveGovernanceFederationSuperboardTimelineLedger& ledger,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode SerializeReplayArchiveGovernanceFederationSuperboardTimelineLedger(
      const OcrRuntimeReplayArchiveGovernanceFederationSuperboardTimelineLedger& ledger,
      std::string* out_payload) const;
  preprocess::StatusCode DeserializeReplayArchiveGovernanceFederationSuperboardTimelineLedger(
      const std::string& payload,
      OcrRuntimeReplayArchiveGovernanceFederationSuperboardTimelineLedger* out_ledger,
      OcrRuntimeReplayArchiveGovernanceFederationSuperboardTimelineValidationReport* out_report =
          nullptr) const;
  preprocess::StatusCode SaveReplayArchiveGovernanceFederationSuperboardTimelineLedgerToFile(
      const OcrRuntimeReplayArchiveGovernanceFederationSuperboardTimelineLedger& ledger,
      const std::string& path) const;
  preprocess::StatusCode LoadReplayArchiveGovernanceFederationSuperboardTimelineLedgerFromFile(
      const std::string& path,
      OcrRuntimeReplayArchiveGovernanceFederationSuperboardTimelineLedger* out_ledger,
      OcrRuntimeReplayArchiveGovernanceFederationSuperboardTimelineValidationReport* out_report =
          nullptr) const;
  preprocess::StatusCode BuildReplayArchiveGovernanceFederationSuperboardPacket(
      const std::string& packet_name,
      const OcrRuntimeReplayArchiveGovernanceFederationSuperboard& superboard,
      const OcrRuntimeReplayArchiveGovernanceFederationSuperboardDecision& decision,
      const OcrRuntimeReplayArchiveGovernanceFederationSuperboardActionPlan& action_plan,
      const OcrRuntimeReplayArchiveGovernanceFederationSuperboardTimelineLedger& timeline,
      OcrRuntimeReplayArchiveGovernanceFederationSuperboardPacket* out_packet) const;
  preprocess::StatusCode ExportReplayArchiveGovernanceFederationSuperboardPacketJson(
      const OcrRuntimeReplayArchiveGovernanceFederationSuperboardPacket& packet,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode SerializeReplayArchiveGovernanceFederationSuperboardPacket(
      const OcrRuntimeReplayArchiveGovernanceFederationSuperboardPacket& packet,
      std::string* out_payload) const;
  preprocess::StatusCode DeserializeReplayArchiveGovernanceFederationSuperboardPacket(
      const std::string& payload,
      OcrRuntimeReplayArchiveGovernanceFederationSuperboardPacket* out_packet,
      OcrRuntimeReplayArchiveGovernanceFederationSuperboardPacketValidationReport* out_report =
          nullptr) const;
  preprocess::StatusCode SaveReplayArchiveGovernanceFederationSuperboardPacketToFile(
      const OcrRuntimeReplayArchiveGovernanceFederationSuperboardPacket& packet,
      const std::string& path) const;
  preprocess::StatusCode LoadReplayArchiveGovernanceFederationSuperboardPacketFromFile(
      const std::string& path,
      OcrRuntimeReplayArchiveGovernanceFederationSuperboardPacket* out_packet,
      OcrRuntimeReplayArchiveGovernanceFederationSuperboardPacketValidationReport* out_report =
          nullptr) const;
  preprocess::StatusCode BuildReplayArchiveGovernanceFederationCouncilLedger(
      const std::vector<OcrRuntimeReplayArchiveGovernanceFederationSuperboardPacket>& packets,
      OcrRuntimeReplayArchiveGovernanceFederationCouncilLedger* out_ledger,
      int max_seats = 64) const;
  preprocess::StatusCode ExportReplayArchiveGovernanceFederationCouncilLedgerJson(
      const OcrRuntimeReplayArchiveGovernanceFederationCouncilLedger& ledger,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode SerializeReplayArchiveGovernanceFederationCouncilLedger(
      const OcrRuntimeReplayArchiveGovernanceFederationCouncilLedger& ledger,
      std::string* out_payload) const;
  preprocess::StatusCode DeserializeReplayArchiveGovernanceFederationCouncilLedger(
      const std::string& payload,
      OcrRuntimeReplayArchiveGovernanceFederationCouncilLedger* out_ledger,
      OcrRuntimeReplayArchiveGovernanceFederationCouncilLedgerValidationReport* out_report =
          nullptr) const;
  preprocess::StatusCode SaveReplayArchiveGovernanceFederationCouncilLedgerToFile(
      const OcrRuntimeReplayArchiveGovernanceFederationCouncilLedger& ledger,
      const std::string& path) const;
  preprocess::StatusCode LoadReplayArchiveGovernanceFederationCouncilLedgerFromFile(
      const std::string& path,
      OcrRuntimeReplayArchiveGovernanceFederationCouncilLedger* out_ledger,
      OcrRuntimeReplayArchiveGovernanceFederationCouncilLedgerValidationReport* out_report =
          nullptr) const;
  preprocess::StatusCode BuildReplayArchiveGovernanceFederationCouncilCompareReport(
      const std::string& baseline_name,
      const OcrRuntimeReplayArchiveGovernanceFederationCouncilLedger& baseline,
      const std::string& current_name,
      const OcrRuntimeReplayArchiveGovernanceFederationCouncilLedger& current,
      OcrRuntimeReplayArchiveGovernanceFederationCouncilCompareReport* out_report,
      int max_deltas = 20) const;
  preprocess::StatusCode ExportReplayArchiveGovernanceFederationCouncilCompareReportJson(
      const OcrRuntimeReplayArchiveGovernanceFederationCouncilCompareReport& report,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode EvaluateReplayArchiveGovernanceFederationCouncilPolicy(
      const OcrRuntimeReplayArchiveGovernanceFederationCouncilLedger& ledger,
      const OcrRuntimeReplayArchiveGovernanceFederationCouncilCompareReport* compare_report,
      const OcrRuntimeReplayArchiveGovernanceFederationCouncilPolicy& policy,
      OcrRuntimeReplayArchiveGovernanceFederationCouncilDecision* out_decision) const;
  preprocess::StatusCode ExportReplayArchiveGovernanceFederationCouncilDecisionJson(
      const OcrRuntimeReplayArchiveGovernanceFederationCouncilDecision& decision,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode BuildReplayArchiveGovernanceFederationCouncilActionPlan(
      const OcrRuntimeReplayArchiveGovernanceFederationCouncilLedger& ledger,
      const OcrRuntimeReplayArchiveGovernanceFederationCouncilDecision& decision,
      OcrRuntimeReplayArchiveGovernanceFederationCouncilActionPlan* out_plan,
      int max_actions = 64) const;
  preprocess::StatusCode ExportReplayArchiveGovernanceFederationCouncilActionPlanJson(
      const OcrRuntimeReplayArchiveGovernanceFederationCouncilActionPlan& plan,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode SerializeReplayArchiveGovernanceFederationCouncilActionPlan(
      const OcrRuntimeReplayArchiveGovernanceFederationCouncilActionPlan& plan,
      std::string* out_payload) const;
  preprocess::StatusCode DeserializeReplayArchiveGovernanceFederationCouncilActionPlan(
      const std::string& payload,
      OcrRuntimeReplayArchiveGovernanceFederationCouncilActionPlan* out_plan,
      OcrRuntimeReplayArchiveGovernanceFederationCouncilActionPlanValidationReport* out_report =
          nullptr) const;
  preprocess::StatusCode SaveReplayArchiveGovernanceFederationCouncilActionPlanToFile(
      const OcrRuntimeReplayArchiveGovernanceFederationCouncilActionPlan& plan,
      const std::string& path) const;
  preprocess::StatusCode LoadReplayArchiveGovernanceFederationCouncilActionPlanFromFile(
      const std::string& path,
      OcrRuntimeReplayArchiveGovernanceFederationCouncilActionPlan* out_plan,
      OcrRuntimeReplayArchiveGovernanceFederationCouncilActionPlanValidationReport* out_report =
          nullptr) const;
  preprocess::StatusCode BuildReplayArchiveGovernanceFederationCouncilTimelineLedger(
      const std::vector<OcrRuntimeReplayArchiveGovernanceFederationCouncilLedger>& snapshots,
      const std::vector<std::string>* labels,
      OcrRuntimeReplayArchiveGovernanceFederationCouncilTimelineLedger* out_ledger,
      int max_points = 64) const;
  preprocess::StatusCode ExportReplayArchiveGovernanceFederationCouncilTimelineLedgerJson(
      const OcrRuntimeReplayArchiveGovernanceFederationCouncilTimelineLedger& ledger,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode SerializeReplayArchiveGovernanceFederationCouncilTimelineLedger(
      const OcrRuntimeReplayArchiveGovernanceFederationCouncilTimelineLedger& ledger,
      std::string* out_payload) const;
  preprocess::StatusCode DeserializeReplayArchiveGovernanceFederationCouncilTimelineLedger(
      const std::string& payload,
      OcrRuntimeReplayArchiveGovernanceFederationCouncilTimelineLedger* out_ledger,
      OcrRuntimeReplayArchiveGovernanceFederationCouncilTimelineValidationReport* out_report =
          nullptr) const;
  preprocess::StatusCode SaveReplayArchiveGovernanceFederationCouncilTimelineLedgerToFile(
      const OcrRuntimeReplayArchiveGovernanceFederationCouncilTimelineLedger& ledger,
      const std::string& path) const;
  preprocess::StatusCode LoadReplayArchiveGovernanceFederationCouncilTimelineLedgerFromFile(
      const std::string& path,
      OcrRuntimeReplayArchiveGovernanceFederationCouncilTimelineLedger* out_ledger,
      OcrRuntimeReplayArchiveGovernanceFederationCouncilTimelineValidationReport* out_report =
          nullptr) const;
  preprocess::StatusCode BuildReplayArchiveGovernanceFederationCouncilPacket(
      const std::string& packet_name,
      const OcrRuntimeReplayArchiveGovernanceFederationCouncilLedger& ledger,
      const OcrRuntimeReplayArchiveGovernanceFederationCouncilDecision& decision,
      const OcrRuntimeReplayArchiveGovernanceFederationCouncilActionPlan& action_plan,
      const OcrRuntimeReplayArchiveGovernanceFederationCouncilTimelineLedger& timeline,
      OcrRuntimeReplayArchiveGovernanceFederationCouncilPacket* out_packet) const;
  preprocess::StatusCode ExportReplayArchiveGovernanceFederationCouncilPacketJson(
      const OcrRuntimeReplayArchiveGovernanceFederationCouncilPacket& packet,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode SerializeReplayArchiveGovernanceFederationCouncilPacket(
      const OcrRuntimeReplayArchiveGovernanceFederationCouncilPacket& packet,
      std::string* out_payload) const;
  preprocess::StatusCode DeserializeReplayArchiveGovernanceFederationCouncilPacket(
      const std::string& payload,
      OcrRuntimeReplayArchiveGovernanceFederationCouncilPacket* out_packet,
      OcrRuntimeReplayArchiveGovernanceFederationCouncilPacketValidationReport* out_report =
          nullptr) const;
  preprocess::StatusCode SaveReplayArchiveGovernanceFederationCouncilPacketToFile(
      const OcrRuntimeReplayArchiveGovernanceFederationCouncilPacket& packet,
      const std::string& path) const;
  preprocess::StatusCode LoadReplayArchiveGovernanceFederationCouncilPacketFromFile(
      const std::string& path,
      OcrRuntimeReplayArchiveGovernanceFederationCouncilPacket* out_packet,
      OcrRuntimeReplayArchiveGovernanceFederationCouncilPacketValidationReport* out_report =
          nullptr) const;
  preprocess::StatusCode BuildReplayArchiveGovernanceFederationConclaveBoard(
      const std::vector<OcrRuntimeReplayArchiveGovernanceFederationCouncilPacket>& packets,
      OcrRuntimeReplayArchiveGovernanceFederationConclaveBoard* out_board,
      int max_seats = 64) const;
  preprocess::StatusCode ExportReplayArchiveGovernanceFederationConclaveBoardJson(
      const OcrRuntimeReplayArchiveGovernanceFederationConclaveBoard& board,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode SerializeReplayArchiveGovernanceFederationConclaveBoard(
      const OcrRuntimeReplayArchiveGovernanceFederationConclaveBoard& board,
      std::string* out_payload) const;
  preprocess::StatusCode DeserializeReplayArchiveGovernanceFederationConclaveBoard(
      const std::string& payload,
      OcrRuntimeReplayArchiveGovernanceFederationConclaveBoard* out_board,
      OcrRuntimeReplayArchiveGovernanceFederationConclaveBoardValidationReport* out_report =
          nullptr) const;
  preprocess::StatusCode SaveReplayArchiveGovernanceFederationConclaveBoardToFile(
      const OcrRuntimeReplayArchiveGovernanceFederationConclaveBoard& board,
      const std::string& path) const;
  preprocess::StatusCode LoadReplayArchiveGovernanceFederationConclaveBoardFromFile(
      const std::string& path,
      OcrRuntimeReplayArchiveGovernanceFederationConclaveBoard* out_board,
      OcrRuntimeReplayArchiveGovernanceFederationConclaveBoardValidationReport* out_report =
          nullptr) const;
  preprocess::StatusCode BuildReplayArchiveGovernanceFederationConclaveCompareReport(
      const std::string& baseline_name,
      const OcrRuntimeReplayArchiveGovernanceFederationConclaveBoard& baseline,
      const std::string& current_name,
      const OcrRuntimeReplayArchiveGovernanceFederationConclaveBoard& current,
      OcrRuntimeReplayArchiveGovernanceFederationConclaveCompareReport* out_report,
      int max_deltas = 20) const;
  preprocess::StatusCode ExportReplayArchiveGovernanceFederationConclaveCompareReportJson(
      const OcrRuntimeReplayArchiveGovernanceFederationConclaveCompareReport& report,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode EvaluateReplayArchiveGovernanceFederationConclavePolicy(
      const OcrRuntimeReplayArchiveGovernanceFederationConclaveBoard& board,
      const OcrRuntimeReplayArchiveGovernanceFederationConclaveCompareReport* compare_report,
      const OcrRuntimeReplayArchiveGovernanceFederationConclavePolicy& policy,
      OcrRuntimeReplayArchiveGovernanceFederationConclaveDecision* out_decision) const;
  preprocess::StatusCode ExportReplayArchiveGovernanceFederationConclaveDecisionJson(
      const OcrRuntimeReplayArchiveGovernanceFederationConclaveDecision& decision,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode BuildReplayArchiveGovernanceFederationConclaveActionPlan(
      const OcrRuntimeReplayArchiveGovernanceFederationConclaveBoard& board,
      const OcrRuntimeReplayArchiveGovernanceFederationConclaveDecision& decision,
      OcrRuntimeReplayArchiveGovernanceFederationConclaveActionPlan* out_plan,
      int max_actions = 64) const;
  preprocess::StatusCode ExportReplayArchiveGovernanceFederationConclaveActionPlanJson(
      const OcrRuntimeReplayArchiveGovernanceFederationConclaveActionPlan& plan,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode SerializeReplayArchiveGovernanceFederationConclaveActionPlan(
      const OcrRuntimeReplayArchiveGovernanceFederationConclaveActionPlan& plan,
      std::string* out_payload) const;
  preprocess::StatusCode DeserializeReplayArchiveGovernanceFederationConclaveActionPlan(
      const std::string& payload,
      OcrRuntimeReplayArchiveGovernanceFederationConclaveActionPlan* out_plan,
      OcrRuntimeReplayArchiveGovernanceFederationConclaveActionPlanValidationReport* out_report =
          nullptr) const;
  preprocess::StatusCode SaveReplayArchiveGovernanceFederationConclaveActionPlanToFile(
      const OcrRuntimeReplayArchiveGovernanceFederationConclaveActionPlan& plan,
      const std::string& path) const;
  preprocess::StatusCode LoadReplayArchiveGovernanceFederationConclaveActionPlanFromFile(
      const std::string& path,
      OcrRuntimeReplayArchiveGovernanceFederationConclaveActionPlan* out_plan,
      OcrRuntimeReplayArchiveGovernanceFederationConclaveActionPlanValidationReport* out_report =
          nullptr) const;
  preprocess::StatusCode BuildReplayArchiveGovernanceFederationConclaveTimelineLedger(
      const std::vector<OcrRuntimeReplayArchiveGovernanceFederationConclaveBoard>& snapshots,
      const std::vector<std::string>* labels,
      OcrRuntimeReplayArchiveGovernanceFederationConclaveTimelineLedger* out_ledger,
      int max_points = 64) const;
  preprocess::StatusCode ExportReplayArchiveGovernanceFederationConclaveTimelineLedgerJson(
      const OcrRuntimeReplayArchiveGovernanceFederationConclaveTimelineLedger& ledger,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode SerializeReplayArchiveGovernanceFederationConclaveTimelineLedger(
      const OcrRuntimeReplayArchiveGovernanceFederationConclaveTimelineLedger& ledger,
      std::string* out_payload) const;
  preprocess::StatusCode DeserializeReplayArchiveGovernanceFederationConclaveTimelineLedger(
      const std::string& payload,
      OcrRuntimeReplayArchiveGovernanceFederationConclaveTimelineLedger* out_ledger,
      OcrRuntimeReplayArchiveGovernanceFederationConclaveTimelineValidationReport* out_report =
          nullptr) const;
  preprocess::StatusCode SaveReplayArchiveGovernanceFederationConclaveTimelineLedgerToFile(
      const OcrRuntimeReplayArchiveGovernanceFederationConclaveTimelineLedger& ledger,
      const std::string& path) const;
  preprocess::StatusCode LoadReplayArchiveGovernanceFederationConclaveTimelineLedgerFromFile(
      const std::string& path,
      OcrRuntimeReplayArchiveGovernanceFederationConclaveTimelineLedger* out_ledger,
      OcrRuntimeReplayArchiveGovernanceFederationConclaveTimelineValidationReport* out_report =
          nullptr) const;
  preprocess::StatusCode BuildReplayArchiveGovernanceFederationConclavePacket(
      const std::string& packet_name,
      const OcrRuntimeReplayArchiveGovernanceFederationConclaveBoard& board,
      const OcrRuntimeReplayArchiveGovernanceFederationConclaveDecision& decision,
      const OcrRuntimeReplayArchiveGovernanceFederationConclaveActionPlan& action_plan,
      const OcrRuntimeReplayArchiveGovernanceFederationConclaveTimelineLedger& timeline,
      OcrRuntimeReplayArchiveGovernanceFederationConclavePacket* out_packet) const;
  preprocess::StatusCode ExportReplayArchiveGovernanceFederationConclavePacketJson(
      const OcrRuntimeReplayArchiveGovernanceFederationConclavePacket& packet,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode SerializeReplayArchiveGovernanceFederationConclavePacket(
      const OcrRuntimeReplayArchiveGovernanceFederationConclavePacket& packet,
      std::string* out_payload) const;
  preprocess::StatusCode DeserializeReplayArchiveGovernanceFederationConclavePacket(
      const std::string& payload,
      OcrRuntimeReplayArchiveGovernanceFederationConclavePacket* out_packet,
      OcrRuntimeReplayArchiveGovernanceFederationConclavePacketValidationReport* out_report =
          nullptr) const;
  preprocess::StatusCode SaveReplayArchiveGovernanceFederationConclavePacketToFile(
      const OcrRuntimeReplayArchiveGovernanceFederationConclavePacket& packet,
      const std::string& path) const;
  preprocess::StatusCode LoadReplayArchiveGovernanceFederationConclavePacketFromFile(
      const std::string& path,
      OcrRuntimeReplayArchiveGovernanceFederationConclavePacket* out_packet,
      OcrRuntimeReplayArchiveGovernanceFederationConclavePacketValidationReport* out_report =
          nullptr) const;
  preprocess::StatusCode BuildReplayArchiveGovernanceFederationConclaveSimulationReport(
      const std::string& board_name,
      const OcrRuntimeReplayArchiveGovernanceFederationConclaveBoard& board,
      const OcrRuntimeReplayArchiveGovernanceFederationConclaveCompareReport* compare_report,
      const std::vector<OcrRuntimeReplayArchiveGovernanceFederationConclaveSimulationScenario>&
          scenarios,
      OcrRuntimeReplayArchiveGovernanceFederationConclaveSimulationReport* out_report,
      int max_points = 32) const;
  preprocess::StatusCode ExportReplayArchiveGovernanceFederationConclaveSimulationReportJson(
      const OcrRuntimeReplayArchiveGovernanceFederationConclaveSimulationReport& report,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode SerializeReplayArchiveGovernanceFederationConclaveSimulationReport(
      const OcrRuntimeReplayArchiveGovernanceFederationConclaveSimulationReport& report,
      std::string* out_payload) const;
  preprocess::StatusCode DeserializeReplayArchiveGovernanceFederationConclaveSimulationReport(
      const std::string& payload,
      OcrRuntimeReplayArchiveGovernanceFederationConclaveSimulationReport* out_report,
      OcrRuntimeReplayArchiveGovernanceFederationConclaveSimulationValidationReport* out_validation =
          nullptr) const;
  preprocess::StatusCode SaveReplayArchiveGovernanceFederationConclaveSimulationReportToFile(
      const OcrRuntimeReplayArchiveGovernanceFederationConclaveSimulationReport& report,
      const std::string& path) const;
  preprocess::StatusCode LoadReplayArchiveGovernanceFederationConclaveSimulationReportFromFile(
      const std::string& path,
      OcrRuntimeReplayArchiveGovernanceFederationConclaveSimulationReport* out_report,
      OcrRuntimeReplayArchiveGovernanceFederationConclaveSimulationValidationReport* out_validation =
          nullptr) const;
  preprocess::StatusCode BuildReplayArchiveGovernanceFederationConclaveSimulationCompareReport(
      const std::string& baseline_name,
      const OcrRuntimeReplayArchiveGovernanceFederationConclaveSimulationReport& baseline,
      const std::string& current_name,
      const OcrRuntimeReplayArchiveGovernanceFederationConclaveSimulationReport& current,
      OcrRuntimeReplayArchiveGovernanceFederationConclaveSimulationCompareReport* out_report,
      int max_deltas = 20) const;
  preprocess::StatusCode ExportReplayArchiveGovernanceFederationConclaveSimulationCompareReportJson(
      const OcrRuntimeReplayArchiveGovernanceFederationConclaveSimulationCompareReport& report,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode BuildReplayArchiveGovernanceFederationConclaveSimulationConsensusReport(
      const OcrRuntimeReplayArchiveGovernanceFederationConclaveSimulationReport& simulation,
      OcrRuntimeReplayArchiveGovernanceFederationConclaveSimulationConsensusReport* out_report) const;
  preprocess::StatusCode ExportReplayArchiveGovernanceFederationConclaveSimulationConsensusReportJson(
      const OcrRuntimeReplayArchiveGovernanceFederationConclaveSimulationConsensusReport& report,
      std::string* out_json,
      bool pretty = false) const;

  preprocess::StatusCode BuildReplayArchiveGovernanceFederationTribunalBoard(
      const std::vector<OcrRuntimeReplayArchiveGovernanceFederationConclavePacket>& packets,
      OcrRuntimeReplayArchiveGovernanceFederationTribunalBoard* out_board,
      int max_seats = 64) const;
  preprocess::StatusCode ExportReplayArchiveGovernanceFederationTribunalBoardJson(
      const OcrRuntimeReplayArchiveGovernanceFederationTribunalBoard& board,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode SerializeReplayArchiveGovernanceFederationTribunalBoard(
      const OcrRuntimeReplayArchiveGovernanceFederationTribunalBoard& board,
      std::string* out_payload) const;
  preprocess::StatusCode DeserializeReplayArchiveGovernanceFederationTribunalBoard(
      const std::string& payload,
      OcrRuntimeReplayArchiveGovernanceFederationTribunalBoard* out_board,
      OcrRuntimeReplayArchiveGovernanceFederationTribunalBoardValidationReport* out_report =
          nullptr) const;
  preprocess::StatusCode SaveReplayArchiveGovernanceFederationTribunalBoardToFile(
      const OcrRuntimeReplayArchiveGovernanceFederationTribunalBoard& board,
      const std::string& path) const;
  preprocess::StatusCode LoadReplayArchiveGovernanceFederationTribunalBoardFromFile(
      const std::string& path,
      OcrRuntimeReplayArchiveGovernanceFederationTribunalBoard* out_board,
      OcrRuntimeReplayArchiveGovernanceFederationTribunalBoardValidationReport* out_report =
          nullptr) const;
  preprocess::StatusCode BuildReplayArchiveGovernanceFederationTribunalCompareReport(
      const std::string& baseline_name,
      const OcrRuntimeReplayArchiveGovernanceFederationTribunalBoard& baseline,
      const std::string& current_name,
      const OcrRuntimeReplayArchiveGovernanceFederationTribunalBoard& current,
      OcrRuntimeReplayArchiveGovernanceFederationTribunalCompareReport* out_report,
      int max_deltas = 20) const;
  preprocess::StatusCode ExportReplayArchiveGovernanceFederationTribunalCompareReportJson(
      const OcrRuntimeReplayArchiveGovernanceFederationTribunalCompareReport& report,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode EvaluateReplayArchiveGovernanceFederationTribunalPolicy(
      const OcrRuntimeReplayArchiveGovernanceFederationTribunalBoard& board,
      const OcrRuntimeReplayArchiveGovernanceFederationTribunalCompareReport* compare_report,
      const OcrRuntimeReplayArchiveGovernanceFederationTribunalPolicy& policy,
      OcrRuntimeReplayArchiveGovernanceFederationTribunalDecision* out_decision) const;
  preprocess::StatusCode ExportReplayArchiveGovernanceFederationTribunalDecisionJson(
      const OcrRuntimeReplayArchiveGovernanceFederationTribunalDecision& decision,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode BuildReplayArchiveGovernanceFederationTribunalActionPlan(
      const OcrRuntimeReplayArchiveGovernanceFederationTribunalBoard& board,
      const OcrRuntimeReplayArchiveGovernanceFederationTribunalDecision& decision,
      OcrRuntimeReplayArchiveGovernanceFederationTribunalActionPlan* out_plan,
      int max_actions = 64) const;
  preprocess::StatusCode ExportReplayArchiveGovernanceFederationTribunalActionPlanJson(
      const OcrRuntimeReplayArchiveGovernanceFederationTribunalActionPlan& plan,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode SerializeReplayArchiveGovernanceFederationTribunalActionPlan(
      const OcrRuntimeReplayArchiveGovernanceFederationTribunalActionPlan& plan,
      std::string* out_payload) const;
  preprocess::StatusCode DeserializeReplayArchiveGovernanceFederationTribunalActionPlan(
      const std::string& payload,
      OcrRuntimeReplayArchiveGovernanceFederationTribunalActionPlan* out_plan,
      OcrRuntimeReplayArchiveGovernanceFederationTribunalActionPlanValidationReport* out_report =
          nullptr) const;
  preprocess::StatusCode SaveReplayArchiveGovernanceFederationTribunalActionPlanToFile(
      const OcrRuntimeReplayArchiveGovernanceFederationTribunalActionPlan& plan,
      const std::string& path) const;
  preprocess::StatusCode LoadReplayArchiveGovernanceFederationTribunalActionPlanFromFile(
      const std::string& path,
      OcrRuntimeReplayArchiveGovernanceFederationTribunalActionPlan* out_plan,
      OcrRuntimeReplayArchiveGovernanceFederationTribunalActionPlanValidationReport* out_report =
          nullptr) const;
  preprocess::StatusCode BuildReplayArchiveGovernanceFederationTribunalTimelineLedger(
      const std::vector<OcrRuntimeReplayArchiveGovernanceFederationTribunalBoard>& snapshots,
      const std::vector<std::string>* labels,
      OcrRuntimeReplayArchiveGovernanceFederationTribunalTimelineLedger* out_ledger,
      int max_points = 64) const;
  preprocess::StatusCode ExportReplayArchiveGovernanceFederationTribunalTimelineLedgerJson(
      const OcrRuntimeReplayArchiveGovernanceFederationTribunalTimelineLedger& ledger,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode SerializeReplayArchiveGovernanceFederationTribunalTimelineLedger(
      const OcrRuntimeReplayArchiveGovernanceFederationTribunalTimelineLedger& ledger,
      std::string* out_payload) const;
  preprocess::StatusCode DeserializeReplayArchiveGovernanceFederationTribunalTimelineLedger(
      const std::string& payload,
      OcrRuntimeReplayArchiveGovernanceFederationTribunalTimelineLedger* out_ledger,
      OcrRuntimeReplayArchiveGovernanceFederationTribunalTimelineValidationReport* out_report =
          nullptr) const;
  preprocess::StatusCode SaveReplayArchiveGovernanceFederationTribunalTimelineLedgerToFile(
      const OcrRuntimeReplayArchiveGovernanceFederationTribunalTimelineLedger& ledger,
      const std::string& path) const;
  preprocess::StatusCode LoadReplayArchiveGovernanceFederationTribunalTimelineLedgerFromFile(
      const std::string& path,
      OcrRuntimeReplayArchiveGovernanceFederationTribunalTimelineLedger* out_ledger,
      OcrRuntimeReplayArchiveGovernanceFederationTribunalTimelineValidationReport* out_report =
          nullptr) const;
  preprocess::StatusCode BuildReplayArchiveGovernanceFederationTribunalPacket(
      const std::string& packet_name,
      const OcrRuntimeReplayArchiveGovernanceFederationTribunalBoard& board,
      const OcrRuntimeReplayArchiveGovernanceFederationTribunalDecision& decision,
      const OcrRuntimeReplayArchiveGovernanceFederationTribunalActionPlan& action_plan,
      const OcrRuntimeReplayArchiveGovernanceFederationTribunalTimelineLedger& timeline,
      OcrRuntimeReplayArchiveGovernanceFederationTribunalPacket* out_packet) const;
  preprocess::StatusCode ExportReplayArchiveGovernanceFederationTribunalPacketJson(
      const OcrRuntimeReplayArchiveGovernanceFederationTribunalPacket& packet,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode SerializeReplayArchiveGovernanceFederationTribunalPacket(
      const OcrRuntimeReplayArchiveGovernanceFederationTribunalPacket& packet,
      std::string* out_payload) const;
  preprocess::StatusCode DeserializeReplayArchiveGovernanceFederationTribunalPacket(
      const std::string& payload,
      OcrRuntimeReplayArchiveGovernanceFederationTribunalPacket* out_packet,
      OcrRuntimeReplayArchiveGovernanceFederationTribunalPacketValidationReport* out_report =
          nullptr) const;
  preprocess::StatusCode SaveReplayArchiveGovernanceFederationTribunalPacketToFile(
      const OcrRuntimeReplayArchiveGovernanceFederationTribunalPacket& packet,
      const std::string& path) const;
  preprocess::StatusCode LoadReplayArchiveGovernanceFederationTribunalPacketFromFile(
      const std::string& path,
      OcrRuntimeReplayArchiveGovernanceFederationTribunalPacket* out_packet,
      OcrRuntimeReplayArchiveGovernanceFederationTribunalPacketValidationReport* out_report =
          nullptr) const;
  preprocess::StatusCode BuildReplayArchiveGovernanceFederationTribunalSimulationReport(
      const std::string& board_name,
      const OcrRuntimeReplayArchiveGovernanceFederationTribunalBoard& board,
      const OcrRuntimeReplayArchiveGovernanceFederationTribunalCompareReport* compare_report,
      const std::vector<OcrRuntimeReplayArchiveGovernanceFederationTribunalSimulationScenario>&
          scenarios,
      OcrRuntimeReplayArchiveGovernanceFederationTribunalSimulationReport* out_report,
      int max_points = 32) const;
  preprocess::StatusCode ExportReplayArchiveGovernanceFederationTribunalSimulationReportJson(
      const OcrRuntimeReplayArchiveGovernanceFederationTribunalSimulationReport& report,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode SerializeReplayArchiveGovernanceFederationTribunalSimulationReport(
      const OcrRuntimeReplayArchiveGovernanceFederationTribunalSimulationReport& report,
      std::string* out_payload) const;
  preprocess::StatusCode DeserializeReplayArchiveGovernanceFederationTribunalSimulationReport(
      const std::string& payload,
      OcrRuntimeReplayArchiveGovernanceFederationTribunalSimulationReport* out_report,
      OcrRuntimeReplayArchiveGovernanceFederationTribunalSimulationValidationReport* out_validation =
          nullptr) const;
  preprocess::StatusCode SaveReplayArchiveGovernanceFederationTribunalSimulationReportToFile(
      const OcrRuntimeReplayArchiveGovernanceFederationTribunalSimulationReport& report,
      const std::string& path) const;
  preprocess::StatusCode LoadReplayArchiveGovernanceFederationTribunalSimulationReportFromFile(
      const std::string& path,
      OcrRuntimeReplayArchiveGovernanceFederationTribunalSimulationReport* out_report,
      OcrRuntimeReplayArchiveGovernanceFederationTribunalSimulationValidationReport* out_validation =
          nullptr) const;
  preprocess::StatusCode BuildReplayArchiveGovernanceFederationTribunalSimulationCompareReport(
      const std::string& baseline_name,
      const OcrRuntimeReplayArchiveGovernanceFederationTribunalSimulationReport& baseline,
      const std::string& current_name,
      const OcrRuntimeReplayArchiveGovernanceFederationTribunalSimulationReport& current,
      OcrRuntimeReplayArchiveGovernanceFederationTribunalSimulationCompareReport* out_report,
      int max_deltas = 20) const;
  preprocess::StatusCode ExportReplayArchiveGovernanceFederationTribunalSimulationCompareReportJson(
      const OcrRuntimeReplayArchiveGovernanceFederationTribunalSimulationCompareReport& report,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode BuildReplayArchiveGovernanceFederationTribunalSimulationConsensusReport(
      const OcrRuntimeReplayArchiveGovernanceFederationTribunalSimulationReport& simulation,
      OcrRuntimeReplayArchiveGovernanceFederationTribunalSimulationConsensusReport* out_report) const;
  preprocess::StatusCode ExportReplayArchiveGovernanceFederationTribunalSimulationConsensusReportJson(
      const OcrRuntimeReplayArchiveGovernanceFederationTribunalSimulationConsensusReport& report,
      std::string* out_json,
      bool pretty = false) const;

  preprocess::StatusCode BuildReplayArchiveGovernanceFederationSenateBoard(
      const std::vector<OcrRuntimeReplayArchiveGovernanceFederationTribunalPacket>& packets,
      OcrRuntimeReplayArchiveGovernanceFederationSenateBoard* out_board,
      int max_seats = 64) const;
  preprocess::StatusCode ExportReplayArchiveGovernanceFederationSenateBoardJson(
      const OcrRuntimeReplayArchiveGovernanceFederationSenateBoard& board,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode SerializeReplayArchiveGovernanceFederationSenateBoard(
      const OcrRuntimeReplayArchiveGovernanceFederationSenateBoard& board,
      std::string* out_payload) const;
  preprocess::StatusCode DeserializeReplayArchiveGovernanceFederationSenateBoard(
      const std::string& payload,
      OcrRuntimeReplayArchiveGovernanceFederationSenateBoard* out_board,
      OcrRuntimeReplayArchiveGovernanceFederationSenateBoardValidationReport* out_report =
          nullptr) const;
  preprocess::StatusCode SaveReplayArchiveGovernanceFederationSenateBoardToFile(
      const OcrRuntimeReplayArchiveGovernanceFederationSenateBoard& board,
      const std::string& path) const;
  preprocess::StatusCode LoadReplayArchiveGovernanceFederationSenateBoardFromFile(
      const std::string& path,
      OcrRuntimeReplayArchiveGovernanceFederationSenateBoard* out_board,
      OcrRuntimeReplayArchiveGovernanceFederationSenateBoardValidationReport* out_report =
          nullptr) const;
  preprocess::StatusCode BuildReplayArchiveGovernanceFederationSenateCompareReport(
      const std::string& baseline_name,
      const OcrRuntimeReplayArchiveGovernanceFederationSenateBoard& baseline,
      const std::string& current_name,
      const OcrRuntimeReplayArchiveGovernanceFederationSenateBoard& current,
      OcrRuntimeReplayArchiveGovernanceFederationSenateCompareReport* out_report,
      int max_deltas = 20) const;
  preprocess::StatusCode ExportReplayArchiveGovernanceFederationSenateCompareReportJson(
      const OcrRuntimeReplayArchiveGovernanceFederationSenateCompareReport& report,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode EvaluateReplayArchiveGovernanceFederationSenatePolicy(
      const OcrRuntimeReplayArchiveGovernanceFederationSenateBoard& board,
      const OcrRuntimeReplayArchiveGovernanceFederationSenateCompareReport* compare_report,
      const OcrRuntimeReplayArchiveGovernanceFederationSenatePolicy& policy,
      OcrRuntimeReplayArchiveGovernanceFederationSenateDecision* out_decision) const;
  preprocess::StatusCode ExportReplayArchiveGovernanceFederationSenateDecisionJson(
      const OcrRuntimeReplayArchiveGovernanceFederationSenateDecision& decision,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode BuildReplayArchiveGovernanceFederationSenateActionPlan(
      const OcrRuntimeReplayArchiveGovernanceFederationSenateBoard& board,
      const OcrRuntimeReplayArchiveGovernanceFederationSenateDecision& decision,
      OcrRuntimeReplayArchiveGovernanceFederationSenateActionPlan* out_plan,
      int max_actions = 64) const;
  preprocess::StatusCode ExportReplayArchiveGovernanceFederationSenateActionPlanJson(
      const OcrRuntimeReplayArchiveGovernanceFederationSenateActionPlan& plan,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode SerializeReplayArchiveGovernanceFederationSenateActionPlan(
      const OcrRuntimeReplayArchiveGovernanceFederationSenateActionPlan& plan,
      std::string* out_payload) const;
  preprocess::StatusCode DeserializeReplayArchiveGovernanceFederationSenateActionPlan(
      const std::string& payload,
      OcrRuntimeReplayArchiveGovernanceFederationSenateActionPlan* out_plan,
      OcrRuntimeReplayArchiveGovernanceFederationSenateActionPlanValidationReport* out_report =
          nullptr) const;
  preprocess::StatusCode SaveReplayArchiveGovernanceFederationSenateActionPlanToFile(
      const OcrRuntimeReplayArchiveGovernanceFederationSenateActionPlan& plan,
      const std::string& path) const;
  preprocess::StatusCode LoadReplayArchiveGovernanceFederationSenateActionPlanFromFile(
      const std::string& path,
      OcrRuntimeReplayArchiveGovernanceFederationSenateActionPlan* out_plan,
      OcrRuntimeReplayArchiveGovernanceFederationSenateActionPlanValidationReport* out_report =
          nullptr) const;
  preprocess::StatusCode BuildReplayArchiveGovernanceFederationSenateTimelineLedger(
      const std::vector<OcrRuntimeReplayArchiveGovernanceFederationSenateBoard>& snapshots,
      const std::vector<std::string>* labels,
      OcrRuntimeReplayArchiveGovernanceFederationSenateTimelineLedger* out_ledger,
      int max_points = 64) const;
  preprocess::StatusCode ExportReplayArchiveGovernanceFederationSenateTimelineLedgerJson(
      const OcrRuntimeReplayArchiveGovernanceFederationSenateTimelineLedger& ledger,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode SerializeReplayArchiveGovernanceFederationSenateTimelineLedger(
      const OcrRuntimeReplayArchiveGovernanceFederationSenateTimelineLedger& ledger,
      std::string* out_payload) const;
  preprocess::StatusCode DeserializeReplayArchiveGovernanceFederationSenateTimelineLedger(
      const std::string& payload,
      OcrRuntimeReplayArchiveGovernanceFederationSenateTimelineLedger* out_ledger,
      OcrRuntimeReplayArchiveGovernanceFederationSenateTimelineValidationReport* out_report =
          nullptr) const;
  preprocess::StatusCode SaveReplayArchiveGovernanceFederationSenateTimelineLedgerToFile(
      const OcrRuntimeReplayArchiveGovernanceFederationSenateTimelineLedger& ledger,
      const std::string& path) const;
  preprocess::StatusCode LoadReplayArchiveGovernanceFederationSenateTimelineLedgerFromFile(
      const std::string& path,
      OcrRuntimeReplayArchiveGovernanceFederationSenateTimelineLedger* out_ledger,
      OcrRuntimeReplayArchiveGovernanceFederationSenateTimelineValidationReport* out_report =
          nullptr) const;
  preprocess::StatusCode BuildReplayArchiveGovernanceFederationSenatePacket(
      const std::string& packet_name,
      const OcrRuntimeReplayArchiveGovernanceFederationSenateBoard& board,
      const OcrRuntimeReplayArchiveGovernanceFederationSenateDecision& decision,
      const OcrRuntimeReplayArchiveGovernanceFederationSenateActionPlan& action_plan,
      const OcrRuntimeReplayArchiveGovernanceFederationSenateTimelineLedger& timeline,
      OcrRuntimeReplayArchiveGovernanceFederationSenatePacket* out_packet) const;
  preprocess::StatusCode ExportReplayArchiveGovernanceFederationSenatePacketJson(
      const OcrRuntimeReplayArchiveGovernanceFederationSenatePacket& packet,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode SerializeReplayArchiveGovernanceFederationSenatePacket(
      const OcrRuntimeReplayArchiveGovernanceFederationSenatePacket& packet,
      std::string* out_payload) const;
  preprocess::StatusCode DeserializeReplayArchiveGovernanceFederationSenatePacket(
      const std::string& payload,
      OcrRuntimeReplayArchiveGovernanceFederationSenatePacket* out_packet,
      OcrRuntimeReplayArchiveGovernanceFederationSenatePacketValidationReport* out_report =
          nullptr) const;
  preprocess::StatusCode SaveReplayArchiveGovernanceFederationSenatePacketToFile(
      const OcrRuntimeReplayArchiveGovernanceFederationSenatePacket& packet,
      const std::string& path) const;
  preprocess::StatusCode LoadReplayArchiveGovernanceFederationSenatePacketFromFile(
      const std::string& path,
      OcrRuntimeReplayArchiveGovernanceFederationSenatePacket* out_packet,
      OcrRuntimeReplayArchiveGovernanceFederationSenatePacketValidationReport* out_report =
          nullptr) const;
  preprocess::StatusCode BuildReplayArchiveGovernanceFederationSenateSimulationReport(
      const std::string& board_name,
      const OcrRuntimeReplayArchiveGovernanceFederationSenateBoard& board,
      const OcrRuntimeReplayArchiveGovernanceFederationSenateCompareReport* compare_report,
      const std::vector<OcrRuntimeReplayArchiveGovernanceFederationSenateSimulationScenario>&
          scenarios,
      OcrRuntimeReplayArchiveGovernanceFederationSenateSimulationReport* out_report,
      int max_points = 32) const;
  preprocess::StatusCode ExportReplayArchiveGovernanceFederationSenateSimulationReportJson(
      const OcrRuntimeReplayArchiveGovernanceFederationSenateSimulationReport& report,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode SerializeReplayArchiveGovernanceFederationSenateSimulationReport(
      const OcrRuntimeReplayArchiveGovernanceFederationSenateSimulationReport& report,
      std::string* out_payload) const;
  preprocess::StatusCode DeserializeReplayArchiveGovernanceFederationSenateSimulationReport(
      const std::string& payload,
      OcrRuntimeReplayArchiveGovernanceFederationSenateSimulationReport* out_report,
      OcrRuntimeReplayArchiveGovernanceFederationSenateSimulationValidationReport* out_validation =
          nullptr) const;
  preprocess::StatusCode SaveReplayArchiveGovernanceFederationSenateSimulationReportToFile(
      const OcrRuntimeReplayArchiveGovernanceFederationSenateSimulationReport& report,
      const std::string& path) const;
  preprocess::StatusCode LoadReplayArchiveGovernanceFederationSenateSimulationReportFromFile(
      const std::string& path,
      OcrRuntimeReplayArchiveGovernanceFederationSenateSimulationReport* out_report,
      OcrRuntimeReplayArchiveGovernanceFederationSenateSimulationValidationReport* out_validation =
          nullptr) const;
  preprocess::StatusCode BuildReplayArchiveGovernanceFederationSenateSimulationCompareReport(
      const std::string& baseline_name,
      const OcrRuntimeReplayArchiveGovernanceFederationSenateSimulationReport& baseline,
      const std::string& current_name,
      const OcrRuntimeReplayArchiveGovernanceFederationSenateSimulationReport& current,
      OcrRuntimeReplayArchiveGovernanceFederationSenateSimulationCompareReport* out_report,
      int max_deltas = 20) const;
  preprocess::StatusCode ExportReplayArchiveGovernanceFederationSenateSimulationCompareReportJson(
      const OcrRuntimeReplayArchiveGovernanceFederationSenateSimulationCompareReport& report,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode BuildReplayArchiveGovernanceFederationSenateSimulationConsensusReport(
      const OcrRuntimeReplayArchiveGovernanceFederationSenateSimulationReport& simulation,
      OcrRuntimeReplayArchiveGovernanceFederationSenateSimulationConsensusReport* out_report) const;
  preprocess::StatusCode ExportReplayArchiveGovernanceFederationSenateSimulationConsensusReportJson(
      const OcrRuntimeReplayArchiveGovernanceFederationSenateSimulationConsensusReport& report,
      std::string* out_json,
      bool pretty = false) const;

  preprocess::StatusCode BuildReplayArchiveGovernanceFederationAssemblyBoard(
      const std::vector<OcrRuntimeReplayArchiveGovernanceFederationSenatePacket>& packets,
      OcrRuntimeReplayArchiveGovernanceFederationAssemblyBoard* out_board,
      int max_seats = 64) const;
  preprocess::StatusCode ExportReplayArchiveGovernanceFederationAssemblyBoardJson(
      const OcrRuntimeReplayArchiveGovernanceFederationAssemblyBoard& board,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode SerializeReplayArchiveGovernanceFederationAssemblyBoard(
      const OcrRuntimeReplayArchiveGovernanceFederationAssemblyBoard& board,
      std::string* out_payload) const;
  preprocess::StatusCode DeserializeReplayArchiveGovernanceFederationAssemblyBoard(
      const std::string& payload,
      OcrRuntimeReplayArchiveGovernanceFederationAssemblyBoard* out_board,
      OcrRuntimeReplayArchiveGovernanceFederationAssemblyBoardValidationReport* out_report =
          nullptr) const;
  preprocess::StatusCode SaveReplayArchiveGovernanceFederationAssemblyBoardToFile(
      const OcrRuntimeReplayArchiveGovernanceFederationAssemblyBoard& board,
      const std::string& path) const;
  preprocess::StatusCode LoadReplayArchiveGovernanceFederationAssemblyBoardFromFile(
      const std::string& path,
      OcrRuntimeReplayArchiveGovernanceFederationAssemblyBoard* out_board,
      OcrRuntimeReplayArchiveGovernanceFederationAssemblyBoardValidationReport* out_report =
          nullptr) const;
  preprocess::StatusCode BuildReplayArchiveGovernanceFederationAssemblyCompareReport(
      const std::string& baseline_name,
      const OcrRuntimeReplayArchiveGovernanceFederationAssemblyBoard& baseline,
      const std::string& current_name,
      const OcrRuntimeReplayArchiveGovernanceFederationAssemblyBoard& current,
      OcrRuntimeReplayArchiveGovernanceFederationAssemblyCompareReport* out_report,
      int max_deltas = 20) const;
  preprocess::StatusCode ExportReplayArchiveGovernanceFederationAssemblyCompareReportJson(
      const OcrRuntimeReplayArchiveGovernanceFederationAssemblyCompareReport& report,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode EvaluateReplayArchiveGovernanceFederationAssemblyPolicy(
      const OcrRuntimeReplayArchiveGovernanceFederationAssemblyBoard& board,
      const OcrRuntimeReplayArchiveGovernanceFederationAssemblyCompareReport* compare_report,
      const OcrRuntimeReplayArchiveGovernanceFederationAssemblyPolicy& policy,
      OcrRuntimeReplayArchiveGovernanceFederationAssemblyDecision* out_decision) const;
  preprocess::StatusCode ExportReplayArchiveGovernanceFederationAssemblyDecisionJson(
      const OcrRuntimeReplayArchiveGovernanceFederationAssemblyDecision& decision,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode BuildReplayArchiveGovernanceFederationAssemblyActionPlan(
      const OcrRuntimeReplayArchiveGovernanceFederationAssemblyBoard& board,
      const OcrRuntimeReplayArchiveGovernanceFederationAssemblyDecision& decision,
      OcrRuntimeReplayArchiveGovernanceFederationAssemblyActionPlan* out_plan,
      int max_actions = 64) const;
  preprocess::StatusCode ExportReplayArchiveGovernanceFederationAssemblyActionPlanJson(
      const OcrRuntimeReplayArchiveGovernanceFederationAssemblyActionPlan& plan,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode SerializeReplayArchiveGovernanceFederationAssemblyActionPlan(
      const OcrRuntimeReplayArchiveGovernanceFederationAssemblyActionPlan& plan,
      std::string* out_payload) const;
  preprocess::StatusCode DeserializeReplayArchiveGovernanceFederationAssemblyActionPlan(
      const std::string& payload,
      OcrRuntimeReplayArchiveGovernanceFederationAssemblyActionPlan* out_plan,
      OcrRuntimeReplayArchiveGovernanceFederationAssemblyActionPlanValidationReport* out_report =
          nullptr) const;
  preprocess::StatusCode SaveReplayArchiveGovernanceFederationAssemblyActionPlanToFile(
      const OcrRuntimeReplayArchiveGovernanceFederationAssemblyActionPlan& plan,
      const std::string& path) const;
  preprocess::StatusCode LoadReplayArchiveGovernanceFederationAssemblyActionPlanFromFile(
      const std::string& path,
      OcrRuntimeReplayArchiveGovernanceFederationAssemblyActionPlan* out_plan,
      OcrRuntimeReplayArchiveGovernanceFederationAssemblyActionPlanValidationReport* out_report =
          nullptr) const;
  preprocess::StatusCode BuildReplayArchiveGovernanceFederationAssemblyTimelineLedger(
      const std::vector<OcrRuntimeReplayArchiveGovernanceFederationAssemblyBoard>& snapshots,
      const std::vector<std::string>* labels,
      OcrRuntimeReplayArchiveGovernanceFederationAssemblyTimelineLedger* out_ledger,
      int max_points = 64) const;
  preprocess::StatusCode ExportReplayArchiveGovernanceFederationAssemblyTimelineLedgerJson(
      const OcrRuntimeReplayArchiveGovernanceFederationAssemblyTimelineLedger& ledger,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode SerializeReplayArchiveGovernanceFederationAssemblyTimelineLedger(
      const OcrRuntimeReplayArchiveGovernanceFederationAssemblyTimelineLedger& ledger,
      std::string* out_payload) const;
  preprocess::StatusCode DeserializeReplayArchiveGovernanceFederationAssemblyTimelineLedger(
      const std::string& payload,
      OcrRuntimeReplayArchiveGovernanceFederationAssemblyTimelineLedger* out_ledger,
      OcrRuntimeReplayArchiveGovernanceFederationAssemblyTimelineValidationReport* out_report =
          nullptr) const;
  preprocess::StatusCode SaveReplayArchiveGovernanceFederationAssemblyTimelineLedgerToFile(
      const OcrRuntimeReplayArchiveGovernanceFederationAssemblyTimelineLedger& ledger,
      const std::string& path) const;
  preprocess::StatusCode LoadReplayArchiveGovernanceFederationAssemblyTimelineLedgerFromFile(
      const std::string& path,
      OcrRuntimeReplayArchiveGovernanceFederationAssemblyTimelineLedger* out_ledger,
      OcrRuntimeReplayArchiveGovernanceFederationAssemblyTimelineValidationReport* out_report =
          nullptr) const;
  preprocess::StatusCode BuildReplayArchiveGovernanceFederationAssemblyPacket(
      const std::string& packet_name,
      const OcrRuntimeReplayArchiveGovernanceFederationAssemblyBoard& board,
      const OcrRuntimeReplayArchiveGovernanceFederationAssemblyDecision& decision,
      const OcrRuntimeReplayArchiveGovernanceFederationAssemblyActionPlan& action_plan,
      const OcrRuntimeReplayArchiveGovernanceFederationAssemblyTimelineLedger& timeline,
      OcrRuntimeReplayArchiveGovernanceFederationAssemblyPacket* out_packet) const;
  preprocess::StatusCode ExportReplayArchiveGovernanceFederationAssemblyPacketJson(
      const OcrRuntimeReplayArchiveGovernanceFederationAssemblyPacket& packet,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode SerializeReplayArchiveGovernanceFederationAssemblyPacket(
      const OcrRuntimeReplayArchiveGovernanceFederationAssemblyPacket& packet,
      std::string* out_payload) const;
  preprocess::StatusCode DeserializeReplayArchiveGovernanceFederationAssemblyPacket(
      const std::string& payload,
      OcrRuntimeReplayArchiveGovernanceFederationAssemblyPacket* out_packet,
      OcrRuntimeReplayArchiveGovernanceFederationAssemblyPacketValidationReport* out_report =
          nullptr) const;
  preprocess::StatusCode SaveReplayArchiveGovernanceFederationAssemblyPacketToFile(
      const OcrRuntimeReplayArchiveGovernanceFederationAssemblyPacket& packet,
      const std::string& path) const;
  preprocess::StatusCode LoadReplayArchiveGovernanceFederationAssemblyPacketFromFile(
      const std::string& path,
      OcrRuntimeReplayArchiveGovernanceFederationAssemblyPacket* out_packet,
      OcrRuntimeReplayArchiveGovernanceFederationAssemblyPacketValidationReport* out_report =
          nullptr) const;
  preprocess::StatusCode BuildReplayArchiveGovernanceFederationAssemblySimulationReport(
      const std::string& board_name,
      const OcrRuntimeReplayArchiveGovernanceFederationAssemblyBoard& board,
      const OcrRuntimeReplayArchiveGovernanceFederationAssemblyCompareReport* compare_report,
      const std::vector<OcrRuntimeReplayArchiveGovernanceFederationAssemblySimulationScenario>&
          scenarios,
      OcrRuntimeReplayArchiveGovernanceFederationAssemblySimulationReport* out_report,
      int max_points = 32) const;
  preprocess::StatusCode ExportReplayArchiveGovernanceFederationAssemblySimulationReportJson(
      const OcrRuntimeReplayArchiveGovernanceFederationAssemblySimulationReport& report,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode SerializeReplayArchiveGovernanceFederationAssemblySimulationReport(
      const OcrRuntimeReplayArchiveGovernanceFederationAssemblySimulationReport& report,
      std::string* out_payload) const;
  preprocess::StatusCode DeserializeReplayArchiveGovernanceFederationAssemblySimulationReport(
      const std::string& payload,
      OcrRuntimeReplayArchiveGovernanceFederationAssemblySimulationReport* out_report,
      OcrRuntimeReplayArchiveGovernanceFederationAssemblySimulationValidationReport* out_validation =
          nullptr) const;
  preprocess::StatusCode SaveReplayArchiveGovernanceFederationAssemblySimulationReportToFile(
      const OcrRuntimeReplayArchiveGovernanceFederationAssemblySimulationReport& report,
      const std::string& path) const;
  preprocess::StatusCode LoadReplayArchiveGovernanceFederationAssemblySimulationReportFromFile(
      const std::string& path,
      OcrRuntimeReplayArchiveGovernanceFederationAssemblySimulationReport* out_report,
      OcrRuntimeReplayArchiveGovernanceFederationAssemblySimulationValidationReport* out_validation =
          nullptr) const;
  preprocess::StatusCode BuildReplayArchiveGovernanceFederationAssemblySimulationCompareReport(
      const std::string& baseline_name,
      const OcrRuntimeReplayArchiveGovernanceFederationAssemblySimulationReport& baseline,
      const std::string& current_name,
      const OcrRuntimeReplayArchiveGovernanceFederationAssemblySimulationReport& current,
      OcrRuntimeReplayArchiveGovernanceFederationAssemblySimulationCompareReport* out_report,
      int max_deltas = 20) const;
  preprocess::StatusCode ExportReplayArchiveGovernanceFederationAssemblySimulationCompareReportJson(
      const OcrRuntimeReplayArchiveGovernanceFederationAssemblySimulationCompareReport& report,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode BuildReplayArchiveGovernanceFederationAssemblySimulationConsensusReport(
      const OcrRuntimeReplayArchiveGovernanceFederationAssemblySimulationReport& simulation,
      OcrRuntimeReplayArchiveGovernanceFederationAssemblySimulationConsensusReport* out_report) const;
  preprocess::StatusCode ExportReplayArchiveGovernanceFederationAssemblySimulationConsensusReportJson(
      const OcrRuntimeReplayArchiveGovernanceFederationAssemblySimulationConsensusReport& report,
      std::string* out_json,
      bool pretty = false) const;

  preprocess::StatusCode BuildReplayArchiveGovernanceFederationDirectorateBoard(
      const std::vector<OcrRuntimeReplayArchiveGovernanceFederationAssemblyPacket>& packets,
      OcrRuntimeReplayArchiveGovernanceFederationDirectorateBoard* out_board,
      int max_seats = 64) const;
  preprocess::StatusCode ExportReplayArchiveGovernanceFederationDirectorateBoardJson(
      const OcrRuntimeReplayArchiveGovernanceFederationDirectorateBoard& board,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode SerializeReplayArchiveGovernanceFederationDirectorateBoard(
      const OcrRuntimeReplayArchiveGovernanceFederationDirectorateBoard& board,
      std::string* out_payload) const;
  preprocess::StatusCode DeserializeReplayArchiveGovernanceFederationDirectorateBoard(
      const std::string& payload,
      OcrRuntimeReplayArchiveGovernanceFederationDirectorateBoard* out_board,
      OcrRuntimeReplayArchiveGovernanceFederationDirectorateBoardValidationReport* out_report =
          nullptr) const;
  preprocess::StatusCode SaveReplayArchiveGovernanceFederationDirectorateBoardToFile(
      const OcrRuntimeReplayArchiveGovernanceFederationDirectorateBoard& board,
      const std::string& path) const;
  preprocess::StatusCode LoadReplayArchiveGovernanceFederationDirectorateBoardFromFile(
      const std::string& path,
      OcrRuntimeReplayArchiveGovernanceFederationDirectorateBoard* out_board,
      OcrRuntimeReplayArchiveGovernanceFederationDirectorateBoardValidationReport* out_report =
          nullptr) const;
  preprocess::StatusCode BuildReplayArchiveGovernanceFederationDirectorateCompareReport(
      const std::string& baseline_name,
      const OcrRuntimeReplayArchiveGovernanceFederationDirectorateBoard& baseline,
      const std::string& current_name,
      const OcrRuntimeReplayArchiveGovernanceFederationDirectorateBoard& current,
      OcrRuntimeReplayArchiveGovernanceFederationDirectorateCompareReport* out_report,
      int max_deltas = 20) const;
  preprocess::StatusCode ExportReplayArchiveGovernanceFederationDirectorateCompareReportJson(
      const OcrRuntimeReplayArchiveGovernanceFederationDirectorateCompareReport& report,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode EvaluateReplayArchiveGovernanceFederationDirectoratePolicy(
      const OcrRuntimeReplayArchiveGovernanceFederationDirectorateBoard& board,
      const OcrRuntimeReplayArchiveGovernanceFederationDirectorateCompareReport* compare_report,
      const OcrRuntimeReplayArchiveGovernanceFederationDirectoratePolicy& policy,
      OcrRuntimeReplayArchiveGovernanceFederationDirectorateDecision* out_decision) const;
  preprocess::StatusCode ExportReplayArchiveGovernanceFederationDirectorateDecisionJson(
      const OcrRuntimeReplayArchiveGovernanceFederationDirectorateDecision& decision,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode BuildReplayArchiveGovernanceFederationDirectorateActionPlan(
      const OcrRuntimeReplayArchiveGovernanceFederationDirectorateBoard& board,
      const OcrRuntimeReplayArchiveGovernanceFederationDirectorateDecision& decision,
      OcrRuntimeReplayArchiveGovernanceFederationDirectorateActionPlan* out_plan,
      int max_actions = 64) const;
  preprocess::StatusCode ExportReplayArchiveGovernanceFederationDirectorateActionPlanJson(
      const OcrRuntimeReplayArchiveGovernanceFederationDirectorateActionPlan& plan,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode SerializeReplayArchiveGovernanceFederationDirectorateActionPlan(
      const OcrRuntimeReplayArchiveGovernanceFederationDirectorateActionPlan& plan,
      std::string* out_payload) const;
  preprocess::StatusCode DeserializeReplayArchiveGovernanceFederationDirectorateActionPlan(
      const std::string& payload,
      OcrRuntimeReplayArchiveGovernanceFederationDirectorateActionPlan* out_plan,
      OcrRuntimeReplayArchiveGovernanceFederationDirectorateActionPlanValidationReport* out_report =
          nullptr) const;
  preprocess::StatusCode SaveReplayArchiveGovernanceFederationDirectorateActionPlanToFile(
      const OcrRuntimeReplayArchiveGovernanceFederationDirectorateActionPlan& plan,
      const std::string& path) const;
  preprocess::StatusCode LoadReplayArchiveGovernanceFederationDirectorateActionPlanFromFile(
      const std::string& path,
      OcrRuntimeReplayArchiveGovernanceFederationDirectorateActionPlan* out_plan,
      OcrRuntimeReplayArchiveGovernanceFederationDirectorateActionPlanValidationReport* out_report =
          nullptr) const;
  preprocess::StatusCode BuildReplayArchiveGovernanceFederationDirectorateTimelineLedger(
      const std::vector<OcrRuntimeReplayArchiveGovernanceFederationDirectorateBoard>& snapshots,
      const std::vector<std::string>* labels,
      OcrRuntimeReplayArchiveGovernanceFederationDirectorateTimelineLedger* out_ledger,
      int max_points = 64) const;
  preprocess::StatusCode ExportReplayArchiveGovernanceFederationDirectorateTimelineLedgerJson(
      const OcrRuntimeReplayArchiveGovernanceFederationDirectorateTimelineLedger& ledger,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode SerializeReplayArchiveGovernanceFederationDirectorateTimelineLedger(
      const OcrRuntimeReplayArchiveGovernanceFederationDirectorateTimelineLedger& ledger,
      std::string* out_payload) const;
  preprocess::StatusCode DeserializeReplayArchiveGovernanceFederationDirectorateTimelineLedger(
      const std::string& payload,
      OcrRuntimeReplayArchiveGovernanceFederationDirectorateTimelineLedger* out_ledger,
      OcrRuntimeReplayArchiveGovernanceFederationDirectorateTimelineValidationReport* out_report =
          nullptr) const;
  preprocess::StatusCode SaveReplayArchiveGovernanceFederationDirectorateTimelineLedgerToFile(
      const OcrRuntimeReplayArchiveGovernanceFederationDirectorateTimelineLedger& ledger,
      const std::string& path) const;
  preprocess::StatusCode LoadReplayArchiveGovernanceFederationDirectorateTimelineLedgerFromFile(
      const std::string& path,
      OcrRuntimeReplayArchiveGovernanceFederationDirectorateTimelineLedger* out_ledger,
      OcrRuntimeReplayArchiveGovernanceFederationDirectorateTimelineValidationReport* out_report =
          nullptr) const;
  preprocess::StatusCode BuildReplayArchiveGovernanceFederationDirectoratePacket(
      const std::string& packet_name,
      const OcrRuntimeReplayArchiveGovernanceFederationDirectorateBoard& board,
      const OcrRuntimeReplayArchiveGovernanceFederationDirectorateDecision& decision,
      const OcrRuntimeReplayArchiveGovernanceFederationDirectorateActionPlan& action_plan,
      const OcrRuntimeReplayArchiveGovernanceFederationDirectorateTimelineLedger& timeline,
      OcrRuntimeReplayArchiveGovernanceFederationDirectoratePacket* out_packet) const;
  preprocess::StatusCode ExportReplayArchiveGovernanceFederationDirectoratePacketJson(
      const OcrRuntimeReplayArchiveGovernanceFederationDirectoratePacket& packet,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode SerializeReplayArchiveGovernanceFederationDirectoratePacket(
      const OcrRuntimeReplayArchiveGovernanceFederationDirectoratePacket& packet,
      std::string* out_payload) const;
  preprocess::StatusCode DeserializeReplayArchiveGovernanceFederationDirectoratePacket(
      const std::string& payload,
      OcrRuntimeReplayArchiveGovernanceFederationDirectoratePacket* out_packet,
      OcrRuntimeReplayArchiveGovernanceFederationDirectoratePacketValidationReport* out_report =
          nullptr) const;
  preprocess::StatusCode SaveReplayArchiveGovernanceFederationDirectoratePacketToFile(
      const OcrRuntimeReplayArchiveGovernanceFederationDirectoratePacket& packet,
      const std::string& path) const;
  preprocess::StatusCode LoadReplayArchiveGovernanceFederationDirectoratePacketFromFile(
      const std::string& path,
      OcrRuntimeReplayArchiveGovernanceFederationDirectoratePacket* out_packet,
      OcrRuntimeReplayArchiveGovernanceFederationDirectoratePacketValidationReport* out_report =
          nullptr) const;
  preprocess::StatusCode BuildReplayArchiveGovernanceFederationDirectorateSimulationReport(
      const std::string& board_name,
      const OcrRuntimeReplayArchiveGovernanceFederationDirectorateBoard& board,
      const OcrRuntimeReplayArchiveGovernanceFederationDirectorateCompareReport* compare_report,
      const std::vector<OcrRuntimeReplayArchiveGovernanceFederationDirectorateSimulationScenario>&
          scenarios,
      OcrRuntimeReplayArchiveGovernanceFederationDirectorateSimulationReport* out_report,
      int max_points = 32) const;
  preprocess::StatusCode ExportReplayArchiveGovernanceFederationDirectorateSimulationReportJson(
      const OcrRuntimeReplayArchiveGovernanceFederationDirectorateSimulationReport& report,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode SerializeReplayArchiveGovernanceFederationDirectorateSimulationReport(
      const OcrRuntimeReplayArchiveGovernanceFederationDirectorateSimulationReport& report,
      std::string* out_payload) const;
  preprocess::StatusCode DeserializeReplayArchiveGovernanceFederationDirectorateSimulationReport(
      const std::string& payload,
      OcrRuntimeReplayArchiveGovernanceFederationDirectorateSimulationReport* out_report,
      OcrRuntimeReplayArchiveGovernanceFederationDirectorateSimulationValidationReport* out_validation =
          nullptr) const;
  preprocess::StatusCode SaveReplayArchiveGovernanceFederationDirectorateSimulationReportToFile(
      const OcrRuntimeReplayArchiveGovernanceFederationDirectorateSimulationReport& report,
      const std::string& path) const;
  preprocess::StatusCode LoadReplayArchiveGovernanceFederationDirectorateSimulationReportFromFile(
      const std::string& path,
      OcrRuntimeReplayArchiveGovernanceFederationDirectorateSimulationReport* out_report,
      OcrRuntimeReplayArchiveGovernanceFederationDirectorateSimulationValidationReport* out_validation =
          nullptr) const;
  preprocess::StatusCode BuildReplayArchiveGovernanceFederationDirectorateSimulationCompareReport(
      const std::string& baseline_name,
      const OcrRuntimeReplayArchiveGovernanceFederationDirectorateSimulationReport& baseline,
      const std::string& current_name,
      const OcrRuntimeReplayArchiveGovernanceFederationDirectorateSimulationReport& current,
      OcrRuntimeReplayArchiveGovernanceFederationDirectorateSimulationCompareReport* out_report,
      int max_deltas = 20) const;
  preprocess::StatusCode ExportReplayArchiveGovernanceFederationDirectorateSimulationCompareReportJson(
      const OcrRuntimeReplayArchiveGovernanceFederationDirectorateSimulationCompareReport& report,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode BuildReplayArchiveGovernanceFederationDirectorateSimulationConsensusReport(
      const OcrRuntimeReplayArchiveGovernanceFederationDirectorateSimulationReport& simulation,
      OcrRuntimeReplayArchiveGovernanceFederationDirectorateSimulationConsensusReport* out_report) const;
  preprocess::StatusCode ExportReplayArchiveGovernanceFederationDirectorateSimulationConsensusReportJson(
      const OcrRuntimeReplayArchiveGovernanceFederationDirectorateSimulationConsensusReport& report,
      std::string* out_json,
      bool pretty = false) const;

  preprocess::StatusCode BuildReplayArchiveGovernanceFederationCabinetBoard(
      const std::vector<OcrRuntimeReplayArchiveGovernanceFederationDirectoratePacket>& packets,
      OcrRuntimeReplayArchiveGovernanceFederationCabinetBoard* out_board,
      int max_seats = 64) const;
  preprocess::StatusCode ExportReplayArchiveGovernanceFederationCabinetBoardJson(
      const OcrRuntimeReplayArchiveGovernanceFederationCabinetBoard& board,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode SerializeReplayArchiveGovernanceFederationCabinetBoard(
      const OcrRuntimeReplayArchiveGovernanceFederationCabinetBoard& board,
      std::string* out_payload) const;
  preprocess::StatusCode DeserializeReplayArchiveGovernanceFederationCabinetBoard(
      const std::string& payload,
      OcrRuntimeReplayArchiveGovernanceFederationCabinetBoard* out_board,
      OcrRuntimeReplayArchiveGovernanceFederationCabinetBoardValidationReport* out_report =
          nullptr) const;
  preprocess::StatusCode SaveReplayArchiveGovernanceFederationCabinetBoardToFile(
      const OcrRuntimeReplayArchiveGovernanceFederationCabinetBoard& board,
      const std::string& path) const;
  preprocess::StatusCode LoadReplayArchiveGovernanceFederationCabinetBoardFromFile(
      const std::string& path,
      OcrRuntimeReplayArchiveGovernanceFederationCabinetBoard* out_board,
      OcrRuntimeReplayArchiveGovernanceFederationCabinetBoardValidationReport* out_report =
          nullptr) const;
  preprocess::StatusCode BuildReplayArchiveGovernanceFederationCabinetCompareReport(
      const std::string& baseline_name,
      const OcrRuntimeReplayArchiveGovernanceFederationCabinetBoard& baseline,
      const std::string& current_name,
      const OcrRuntimeReplayArchiveGovernanceFederationCabinetBoard& current,
      OcrRuntimeReplayArchiveGovernanceFederationCabinetCompareReport* out_report,
      int max_deltas = 20) const;
  preprocess::StatusCode ExportReplayArchiveGovernanceFederationCabinetCompareReportJson(
      const OcrRuntimeReplayArchiveGovernanceFederationCabinetCompareReport& report,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode EvaluateReplayArchiveGovernanceFederationCabinetPolicy(
      const OcrRuntimeReplayArchiveGovernanceFederationCabinetBoard& board,
      const OcrRuntimeReplayArchiveGovernanceFederationCabinetCompareReport* compare_report,
      const OcrRuntimeReplayArchiveGovernanceFederationCabinetPolicy& policy,
      OcrRuntimeReplayArchiveGovernanceFederationCabinetDecision* out_decision) const;
  preprocess::StatusCode ExportReplayArchiveGovernanceFederationCabinetDecisionJson(
      const OcrRuntimeReplayArchiveGovernanceFederationCabinetDecision& decision,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode BuildReplayArchiveGovernanceFederationCabinetActionPlan(
      const OcrRuntimeReplayArchiveGovernanceFederationCabinetBoard& board,
      const OcrRuntimeReplayArchiveGovernanceFederationCabinetDecision& decision,
      OcrRuntimeReplayArchiveGovernanceFederationCabinetActionPlan* out_plan,
      int max_actions = 64) const;
  preprocess::StatusCode ExportReplayArchiveGovernanceFederationCabinetActionPlanJson(
      const OcrRuntimeReplayArchiveGovernanceFederationCabinetActionPlan& plan,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode SerializeReplayArchiveGovernanceFederationCabinetActionPlan(
      const OcrRuntimeReplayArchiveGovernanceFederationCabinetActionPlan& plan,
      std::string* out_payload) const;
  preprocess::StatusCode DeserializeReplayArchiveGovernanceFederationCabinetActionPlan(
      const std::string& payload,
      OcrRuntimeReplayArchiveGovernanceFederationCabinetActionPlan* out_plan,
      OcrRuntimeReplayArchiveGovernanceFederationCabinetActionPlanValidationReport* out_report =
          nullptr) const;
  preprocess::StatusCode SaveReplayArchiveGovernanceFederationCabinetActionPlanToFile(
      const OcrRuntimeReplayArchiveGovernanceFederationCabinetActionPlan& plan,
      const std::string& path) const;
  preprocess::StatusCode LoadReplayArchiveGovernanceFederationCabinetActionPlanFromFile(
      const std::string& path,
      OcrRuntimeReplayArchiveGovernanceFederationCabinetActionPlan* out_plan,
      OcrRuntimeReplayArchiveGovernanceFederationCabinetActionPlanValidationReport* out_report =
          nullptr) const;
  preprocess::StatusCode BuildReplayArchiveGovernanceFederationCabinetTimelineLedger(
      const std::vector<OcrRuntimeReplayArchiveGovernanceFederationCabinetBoard>& snapshots,
      const std::vector<std::string>* labels,
      OcrRuntimeReplayArchiveGovernanceFederationCabinetTimelineLedger* out_ledger,
      int max_points = 64) const;
  preprocess::StatusCode ExportReplayArchiveGovernanceFederationCabinetTimelineLedgerJson(
      const OcrRuntimeReplayArchiveGovernanceFederationCabinetTimelineLedger& ledger,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode SerializeReplayArchiveGovernanceFederationCabinetTimelineLedger(
      const OcrRuntimeReplayArchiveGovernanceFederationCabinetTimelineLedger& ledger,
      std::string* out_payload) const;
  preprocess::StatusCode DeserializeReplayArchiveGovernanceFederationCabinetTimelineLedger(
      const std::string& payload,
      OcrRuntimeReplayArchiveGovernanceFederationCabinetTimelineLedger* out_ledger,
      OcrRuntimeReplayArchiveGovernanceFederationCabinetTimelineValidationReport* out_report =
          nullptr) const;
  preprocess::StatusCode SaveReplayArchiveGovernanceFederationCabinetTimelineLedgerToFile(
      const OcrRuntimeReplayArchiveGovernanceFederationCabinetTimelineLedger& ledger,
      const std::string& path) const;
  preprocess::StatusCode LoadReplayArchiveGovernanceFederationCabinetTimelineLedgerFromFile(
      const std::string& path,
      OcrRuntimeReplayArchiveGovernanceFederationCabinetTimelineLedger* out_ledger,
      OcrRuntimeReplayArchiveGovernanceFederationCabinetTimelineValidationReport* out_report =
          nullptr) const;
  preprocess::StatusCode BuildReplayArchiveGovernanceFederationCabinetPacket(
      const std::string& packet_name,
      const OcrRuntimeReplayArchiveGovernanceFederationCabinetBoard& board,
      const OcrRuntimeReplayArchiveGovernanceFederationCabinetDecision& decision,
      const OcrRuntimeReplayArchiveGovernanceFederationCabinetActionPlan& action_plan,
      const OcrRuntimeReplayArchiveGovernanceFederationCabinetTimelineLedger& timeline,
      OcrRuntimeReplayArchiveGovernanceFederationCabinetPacket* out_packet) const;
  preprocess::StatusCode ExportReplayArchiveGovernanceFederationCabinetPacketJson(
      const OcrRuntimeReplayArchiveGovernanceFederationCabinetPacket& packet,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode SerializeReplayArchiveGovernanceFederationCabinetPacket(
      const OcrRuntimeReplayArchiveGovernanceFederationCabinetPacket& packet,
      std::string* out_payload) const;
  preprocess::StatusCode DeserializeReplayArchiveGovernanceFederationCabinetPacket(
      const std::string& payload,
      OcrRuntimeReplayArchiveGovernanceFederationCabinetPacket* out_packet,
      OcrRuntimeReplayArchiveGovernanceFederationCabinetPacketValidationReport* out_report =
          nullptr) const;
  preprocess::StatusCode SaveReplayArchiveGovernanceFederationCabinetPacketToFile(
      const OcrRuntimeReplayArchiveGovernanceFederationCabinetPacket& packet,
      const std::string& path) const;
  preprocess::StatusCode LoadReplayArchiveGovernanceFederationCabinetPacketFromFile(
      const std::string& path,
      OcrRuntimeReplayArchiveGovernanceFederationCabinetPacket* out_packet,
      OcrRuntimeReplayArchiveGovernanceFederationCabinetPacketValidationReport* out_report =
          nullptr) const;
  preprocess::StatusCode BuildReplayArchiveGovernanceFederationCabinetSimulationReport(
      const std::string& board_name,
      const OcrRuntimeReplayArchiveGovernanceFederationCabinetBoard& board,
      const OcrRuntimeReplayArchiveGovernanceFederationCabinetCompareReport* compare_report,
      const std::vector<OcrRuntimeReplayArchiveGovernanceFederationCabinetSimulationScenario>&
          scenarios,
      OcrRuntimeReplayArchiveGovernanceFederationCabinetSimulationReport* out_report,
      int max_points = 32) const;
  preprocess::StatusCode ExportReplayArchiveGovernanceFederationCabinetSimulationReportJson(
      const OcrRuntimeReplayArchiveGovernanceFederationCabinetSimulationReport& report,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode SerializeReplayArchiveGovernanceFederationCabinetSimulationReport(
      const OcrRuntimeReplayArchiveGovernanceFederationCabinetSimulationReport& report,
      std::string* out_payload) const;
  preprocess::StatusCode DeserializeReplayArchiveGovernanceFederationCabinetSimulationReport(
      const std::string& payload,
      OcrRuntimeReplayArchiveGovernanceFederationCabinetSimulationReport* out_report,
      OcrRuntimeReplayArchiveGovernanceFederationCabinetSimulationValidationReport* out_validation =
          nullptr) const;
  preprocess::StatusCode SaveReplayArchiveGovernanceFederationCabinetSimulationReportToFile(
      const OcrRuntimeReplayArchiveGovernanceFederationCabinetSimulationReport& report,
      const std::string& path) const;
  preprocess::StatusCode LoadReplayArchiveGovernanceFederationCabinetSimulationReportFromFile(
      const std::string& path,
      OcrRuntimeReplayArchiveGovernanceFederationCabinetSimulationReport* out_report,
      OcrRuntimeReplayArchiveGovernanceFederationCabinetSimulationValidationReport* out_validation =
          nullptr) const;
  preprocess::StatusCode BuildReplayArchiveGovernanceFederationCabinetSimulationCompareReport(
      const std::string& baseline_name,
      const OcrRuntimeReplayArchiveGovernanceFederationCabinetSimulationReport& baseline,
      const std::string& current_name,
      const OcrRuntimeReplayArchiveGovernanceFederationCabinetSimulationReport& current,
      OcrRuntimeReplayArchiveGovernanceFederationCabinetSimulationCompareReport* out_report,
      int max_deltas = 20) const;
  preprocess::StatusCode ExportReplayArchiveGovernanceFederationCabinetSimulationCompareReportJson(
      const OcrRuntimeReplayArchiveGovernanceFederationCabinetSimulationCompareReport& report,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode BuildReplayArchiveGovernanceFederationCabinetSimulationConsensusReport(
      const OcrRuntimeReplayArchiveGovernanceFederationCabinetSimulationReport& simulation,
      OcrRuntimeReplayArchiveGovernanceFederationCabinetSimulationConsensusReport* out_report) const;
  preprocess::StatusCode ExportReplayArchiveGovernanceFederationCabinetSimulationConsensusReportJson(
      const OcrRuntimeReplayArchiveGovernanceFederationCabinetSimulationConsensusReport& report,
      std::string* out_json,
      bool pretty = false) const;

  preprocess::StatusCode BuildReplayArchiveGovernanceFederationSecretariatBoard(
      const std::vector<OcrRuntimeReplayArchiveGovernanceFederationCabinetPacket>& packets,
      OcrRuntimeReplayArchiveGovernanceFederationSecretariatBoard* out_board,
      int max_seats = 64) const;
  preprocess::StatusCode ExportReplayArchiveGovernanceFederationSecretariatBoardJson(
      const OcrRuntimeReplayArchiveGovernanceFederationSecretariatBoard& board,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode SerializeReplayArchiveGovernanceFederationSecretariatBoard(
      const OcrRuntimeReplayArchiveGovernanceFederationSecretariatBoard& board,
      std::string* out_payload) const;
  preprocess::StatusCode DeserializeReplayArchiveGovernanceFederationSecretariatBoard(
      const std::string& payload,
      OcrRuntimeReplayArchiveGovernanceFederationSecretariatBoard* out_board,
      OcrRuntimeReplayArchiveGovernanceFederationSecretariatBoardValidationReport* out_report =
          nullptr) const;
  preprocess::StatusCode SaveReplayArchiveGovernanceFederationSecretariatBoardToFile(
      const OcrRuntimeReplayArchiveGovernanceFederationSecretariatBoard& board,
      const std::string& path) const;
  preprocess::StatusCode LoadReplayArchiveGovernanceFederationSecretariatBoardFromFile(
      const std::string& path,
      OcrRuntimeReplayArchiveGovernanceFederationSecretariatBoard* out_board,
      OcrRuntimeReplayArchiveGovernanceFederationSecretariatBoardValidationReport* out_report =
          nullptr) const;
  preprocess::StatusCode BuildReplayArchiveGovernanceFederationSecretariatCompareReport(
      const std::string& baseline_name,
      const OcrRuntimeReplayArchiveGovernanceFederationSecretariatBoard& baseline,
      const std::string& current_name,
      const OcrRuntimeReplayArchiveGovernanceFederationSecretariatBoard& current,
      OcrRuntimeReplayArchiveGovernanceFederationSecretariatCompareReport* out_report,
      int max_deltas = 20) const;
  preprocess::StatusCode ExportReplayArchiveGovernanceFederationSecretariatCompareReportJson(
      const OcrRuntimeReplayArchiveGovernanceFederationSecretariatCompareReport& report,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode EvaluateReplayArchiveGovernanceFederationSecretariatPolicy(
      const OcrRuntimeReplayArchiveGovernanceFederationSecretariatBoard& board,
      const OcrRuntimeReplayArchiveGovernanceFederationSecretariatCompareReport* compare_report,
      const OcrRuntimeReplayArchiveGovernanceFederationSecretariatPolicy& policy,
      OcrRuntimeReplayArchiveGovernanceFederationSecretariatDecision* out_decision) const;
  preprocess::StatusCode ExportReplayArchiveGovernanceFederationSecretariatDecisionJson(
      const OcrRuntimeReplayArchiveGovernanceFederationSecretariatDecision& decision,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode BuildReplayArchiveGovernanceFederationSecretariatActionPlan(
      const OcrRuntimeReplayArchiveGovernanceFederationSecretariatBoard& board,
      const OcrRuntimeReplayArchiveGovernanceFederationSecretariatDecision& decision,
      OcrRuntimeReplayArchiveGovernanceFederationSecretariatActionPlan* out_plan,
      int max_actions = 64) const;
  preprocess::StatusCode ExportReplayArchiveGovernanceFederationSecretariatActionPlanJson(
      const OcrRuntimeReplayArchiveGovernanceFederationSecretariatActionPlan& plan,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode SerializeReplayArchiveGovernanceFederationSecretariatActionPlan(
      const OcrRuntimeReplayArchiveGovernanceFederationSecretariatActionPlan& plan,
      std::string* out_payload) const;
  preprocess::StatusCode DeserializeReplayArchiveGovernanceFederationSecretariatActionPlan(
      const std::string& payload,
      OcrRuntimeReplayArchiveGovernanceFederationSecretariatActionPlan* out_plan,
      OcrRuntimeReplayArchiveGovernanceFederationSecretariatActionPlanValidationReport* out_report =
          nullptr) const;
  preprocess::StatusCode SaveReplayArchiveGovernanceFederationSecretariatActionPlanToFile(
      const OcrRuntimeReplayArchiveGovernanceFederationSecretariatActionPlan& plan,
      const std::string& path) const;
  preprocess::StatusCode LoadReplayArchiveGovernanceFederationSecretariatActionPlanFromFile(
      const std::string& path,
      OcrRuntimeReplayArchiveGovernanceFederationSecretariatActionPlan* out_plan,
      OcrRuntimeReplayArchiveGovernanceFederationSecretariatActionPlanValidationReport* out_report =
          nullptr) const;
  preprocess::StatusCode BuildReplayArchiveGovernanceFederationSecretariatTimelineLedger(
      const std::vector<OcrRuntimeReplayArchiveGovernanceFederationSecretariatBoard>& snapshots,
      const std::vector<std::string>* labels,
      OcrRuntimeReplayArchiveGovernanceFederationSecretariatTimelineLedger* out_ledger,
      int max_points = 64) const;
  preprocess::StatusCode ExportReplayArchiveGovernanceFederationSecretariatTimelineLedgerJson(
      const OcrRuntimeReplayArchiveGovernanceFederationSecretariatTimelineLedger& ledger,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode SerializeReplayArchiveGovernanceFederationSecretariatTimelineLedger(
      const OcrRuntimeReplayArchiveGovernanceFederationSecretariatTimelineLedger& ledger,
      std::string* out_payload) const;
  preprocess::StatusCode DeserializeReplayArchiveGovernanceFederationSecretariatTimelineLedger(
      const std::string& payload,
      OcrRuntimeReplayArchiveGovernanceFederationSecretariatTimelineLedger* out_ledger,
      OcrRuntimeReplayArchiveGovernanceFederationSecretariatTimelineValidationReport* out_report =
          nullptr) const;
  preprocess::StatusCode SaveReplayArchiveGovernanceFederationSecretariatTimelineLedgerToFile(
      const OcrRuntimeReplayArchiveGovernanceFederationSecretariatTimelineLedger& ledger,
      const std::string& path) const;
  preprocess::StatusCode LoadReplayArchiveGovernanceFederationSecretariatTimelineLedgerFromFile(
      const std::string& path,
      OcrRuntimeReplayArchiveGovernanceFederationSecretariatTimelineLedger* out_ledger,
      OcrRuntimeReplayArchiveGovernanceFederationSecretariatTimelineValidationReport* out_report =
          nullptr) const;
  preprocess::StatusCode BuildReplayArchiveGovernanceFederationSecretariatPacket(
      const std::string& packet_name,
      const OcrRuntimeReplayArchiveGovernanceFederationSecretariatBoard& board,
      const OcrRuntimeReplayArchiveGovernanceFederationSecretariatDecision& decision,
      const OcrRuntimeReplayArchiveGovernanceFederationSecretariatActionPlan& action_plan,
      const OcrRuntimeReplayArchiveGovernanceFederationSecretariatTimelineLedger& timeline,
      OcrRuntimeReplayArchiveGovernanceFederationSecretariatPacket* out_packet) const;
  preprocess::StatusCode ExportReplayArchiveGovernanceFederationSecretariatPacketJson(
      const OcrRuntimeReplayArchiveGovernanceFederationSecretariatPacket& packet,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode SerializeReplayArchiveGovernanceFederationSecretariatPacket(
      const OcrRuntimeReplayArchiveGovernanceFederationSecretariatPacket& packet,
      std::string* out_payload) const;
  preprocess::StatusCode DeserializeReplayArchiveGovernanceFederationSecretariatPacket(
      const std::string& payload,
      OcrRuntimeReplayArchiveGovernanceFederationSecretariatPacket* out_packet,
      OcrRuntimeReplayArchiveGovernanceFederationSecretariatPacketValidationReport* out_report =
          nullptr) const;
  preprocess::StatusCode SaveReplayArchiveGovernanceFederationSecretariatPacketToFile(
      const OcrRuntimeReplayArchiveGovernanceFederationSecretariatPacket& packet,
      const std::string& path) const;
  preprocess::StatusCode LoadReplayArchiveGovernanceFederationSecretariatPacketFromFile(
      const std::string& path,
      OcrRuntimeReplayArchiveGovernanceFederationSecretariatPacket* out_packet,
      OcrRuntimeReplayArchiveGovernanceFederationSecretariatPacketValidationReport* out_report =
          nullptr) const;
  preprocess::StatusCode BuildReplayArchiveGovernanceFederationSecretariatSimulationReport(
      const std::string& board_name,
      const OcrRuntimeReplayArchiveGovernanceFederationSecretariatBoard& board,
      const OcrRuntimeReplayArchiveGovernanceFederationSecretariatCompareReport* compare_report,
      const std::vector<OcrRuntimeReplayArchiveGovernanceFederationSecretariatSimulationScenario>&
          scenarios,
      OcrRuntimeReplayArchiveGovernanceFederationSecretariatSimulationReport* out_report,
      int max_points = 32) const;
  preprocess::StatusCode ExportReplayArchiveGovernanceFederationSecretariatSimulationReportJson(
      const OcrRuntimeReplayArchiveGovernanceFederationSecretariatSimulationReport& report,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode SerializeReplayArchiveGovernanceFederationSecretariatSimulationReport(
      const OcrRuntimeReplayArchiveGovernanceFederationSecretariatSimulationReport& report,
      std::string* out_payload) const;
  preprocess::StatusCode DeserializeReplayArchiveGovernanceFederationSecretariatSimulationReport(
      const std::string& payload,
      OcrRuntimeReplayArchiveGovernanceFederationSecretariatSimulationReport* out_report,
      OcrRuntimeReplayArchiveGovernanceFederationSecretariatSimulationValidationReport* out_validation =
          nullptr) const;
  preprocess::StatusCode SaveReplayArchiveGovernanceFederationSecretariatSimulationReportToFile(
      const OcrRuntimeReplayArchiveGovernanceFederationSecretariatSimulationReport& report,
      const std::string& path) const;
  preprocess::StatusCode LoadReplayArchiveGovernanceFederationSecretariatSimulationReportFromFile(
      const std::string& path,
      OcrRuntimeReplayArchiveGovernanceFederationSecretariatSimulationReport* out_report,
      OcrRuntimeReplayArchiveGovernanceFederationSecretariatSimulationValidationReport* out_validation =
          nullptr) const;
  preprocess::StatusCode BuildReplayArchiveGovernanceFederationSecretariatSimulationCompareReport(
      const std::string& baseline_name,
      const OcrRuntimeReplayArchiveGovernanceFederationSecretariatSimulationReport& baseline,
      const std::string& current_name,
      const OcrRuntimeReplayArchiveGovernanceFederationSecretariatSimulationReport& current,
      OcrRuntimeReplayArchiveGovernanceFederationSecretariatSimulationCompareReport* out_report,
      int max_deltas = 20) const;
  preprocess::StatusCode ExportReplayArchiveGovernanceFederationSecretariatSimulationCompareReportJson(
      const OcrRuntimeReplayArchiveGovernanceFederationSecretariatSimulationCompareReport& report,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode BuildReplayArchiveGovernanceFederationSecretariatSimulationConsensusReport(
      const OcrRuntimeReplayArchiveGovernanceFederationSecretariatSimulationReport& simulation,
      OcrRuntimeReplayArchiveGovernanceFederationSecretariatSimulationConsensusReport* out_report) const;
  preprocess::StatusCode ExportReplayArchiveGovernanceFederationSecretariatSimulationConsensusReportJson(
      const OcrRuntimeReplayArchiveGovernanceFederationSecretariatSimulationConsensusReport& report,
      std::string* out_json,
      bool pretty = false) const;

  preprocess::StatusCode BuildReplayArchiveGovernanceFederationPresidiumBoard(
      const std::vector<OcrRuntimeReplayArchiveGovernanceFederationSecretariatPacket>& packets,
      OcrRuntimeReplayArchiveGovernanceFederationPresidiumBoard* out_board,
      int max_seats = 64) const;
  preprocess::StatusCode ExportReplayArchiveGovernanceFederationPresidiumBoardJson(
      const OcrRuntimeReplayArchiveGovernanceFederationPresidiumBoard& board,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode SerializeReplayArchiveGovernanceFederationPresidiumBoard(
      const OcrRuntimeReplayArchiveGovernanceFederationPresidiumBoard& board,
      std::string* out_payload) const;
  preprocess::StatusCode DeserializeReplayArchiveGovernanceFederationPresidiumBoard(
      const std::string& payload,
      OcrRuntimeReplayArchiveGovernanceFederationPresidiumBoard* out_board,
      OcrRuntimeReplayArchiveGovernanceFederationPresidiumBoardValidationReport* out_report =
          nullptr) const;
  preprocess::StatusCode SaveReplayArchiveGovernanceFederationPresidiumBoardToFile(
      const OcrRuntimeReplayArchiveGovernanceFederationPresidiumBoard& board,
      const std::string& path) const;
  preprocess::StatusCode LoadReplayArchiveGovernanceFederationPresidiumBoardFromFile(
      const std::string& path,
      OcrRuntimeReplayArchiveGovernanceFederationPresidiumBoard* out_board,
      OcrRuntimeReplayArchiveGovernanceFederationPresidiumBoardValidationReport* out_report =
          nullptr) const;
  preprocess::StatusCode BuildReplayArchiveGovernanceFederationPresidiumCompareReport(
      const std::string& baseline_name,
      const OcrRuntimeReplayArchiveGovernanceFederationPresidiumBoard& baseline,
      const std::string& current_name,
      const OcrRuntimeReplayArchiveGovernanceFederationPresidiumBoard& current,
      OcrRuntimeReplayArchiveGovernanceFederationPresidiumCompareReport* out_report,
      int max_deltas = 20) const;
  preprocess::StatusCode ExportReplayArchiveGovernanceFederationPresidiumCompareReportJson(
      const OcrRuntimeReplayArchiveGovernanceFederationPresidiumCompareReport& report,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode EvaluateReplayArchiveGovernanceFederationPresidiumPolicy(
      const OcrRuntimeReplayArchiveGovernanceFederationPresidiumBoard& board,
      const OcrRuntimeReplayArchiveGovernanceFederationPresidiumCompareReport* compare_report,
      const OcrRuntimeReplayArchiveGovernanceFederationPresidiumPolicy& policy,
      OcrRuntimeReplayArchiveGovernanceFederationPresidiumDecision* out_decision) const;
  preprocess::StatusCode ExportReplayArchiveGovernanceFederationPresidiumDecisionJson(
      const OcrRuntimeReplayArchiveGovernanceFederationPresidiumDecision& decision,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode BuildReplayArchiveGovernanceFederationPresidiumActionPlan(
      const OcrRuntimeReplayArchiveGovernanceFederationPresidiumBoard& board,
      const OcrRuntimeReplayArchiveGovernanceFederationPresidiumDecision& decision,
      OcrRuntimeReplayArchiveGovernanceFederationPresidiumActionPlan* out_plan,
      int max_actions = 64) const;
  preprocess::StatusCode ExportReplayArchiveGovernanceFederationPresidiumActionPlanJson(
      const OcrRuntimeReplayArchiveGovernanceFederationPresidiumActionPlan& plan,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode SerializeReplayArchiveGovernanceFederationPresidiumActionPlan(
      const OcrRuntimeReplayArchiveGovernanceFederationPresidiumActionPlan& plan,
      std::string* out_payload) const;
  preprocess::StatusCode DeserializeReplayArchiveGovernanceFederationPresidiumActionPlan(
      const std::string& payload,
      OcrRuntimeReplayArchiveGovernanceFederationPresidiumActionPlan* out_plan,
      OcrRuntimeReplayArchiveGovernanceFederationPresidiumActionPlanValidationReport* out_report =
          nullptr) const;
  preprocess::StatusCode SaveReplayArchiveGovernanceFederationPresidiumActionPlanToFile(
      const OcrRuntimeReplayArchiveGovernanceFederationPresidiumActionPlan& plan,
      const std::string& path) const;
  preprocess::StatusCode LoadReplayArchiveGovernanceFederationPresidiumActionPlanFromFile(
      const std::string& path,
      OcrRuntimeReplayArchiveGovernanceFederationPresidiumActionPlan* out_plan,
      OcrRuntimeReplayArchiveGovernanceFederationPresidiumActionPlanValidationReport* out_report =
          nullptr) const;
  preprocess::StatusCode BuildReplayArchiveGovernanceFederationPresidiumTimelineLedger(
      const std::vector<OcrRuntimeReplayArchiveGovernanceFederationPresidiumBoard>& snapshots,
      const std::vector<std::string>* labels,
      OcrRuntimeReplayArchiveGovernanceFederationPresidiumTimelineLedger* out_ledger,
      int max_points = 64) const;
  preprocess::StatusCode ExportReplayArchiveGovernanceFederationPresidiumTimelineLedgerJson(
      const OcrRuntimeReplayArchiveGovernanceFederationPresidiumTimelineLedger& ledger,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode SerializeReplayArchiveGovernanceFederationPresidiumTimelineLedger(
      const OcrRuntimeReplayArchiveGovernanceFederationPresidiumTimelineLedger& ledger,
      std::string* out_payload) const;
  preprocess::StatusCode DeserializeReplayArchiveGovernanceFederationPresidiumTimelineLedger(
      const std::string& payload,
      OcrRuntimeReplayArchiveGovernanceFederationPresidiumTimelineLedger* out_ledger,
      OcrRuntimeReplayArchiveGovernanceFederationPresidiumTimelineValidationReport* out_report =
          nullptr) const;
  preprocess::StatusCode SaveReplayArchiveGovernanceFederationPresidiumTimelineLedgerToFile(
      const OcrRuntimeReplayArchiveGovernanceFederationPresidiumTimelineLedger& ledger,
      const std::string& path) const;
  preprocess::StatusCode LoadReplayArchiveGovernanceFederationPresidiumTimelineLedgerFromFile(
      const std::string& path,
      OcrRuntimeReplayArchiveGovernanceFederationPresidiumTimelineLedger* out_ledger,
      OcrRuntimeReplayArchiveGovernanceFederationPresidiumTimelineValidationReport* out_report =
          nullptr) const;
  preprocess::StatusCode BuildReplayArchiveGovernanceFederationPresidiumPacket(
      const std::string& packet_name,
      const OcrRuntimeReplayArchiveGovernanceFederationPresidiumBoard& board,
      const OcrRuntimeReplayArchiveGovernanceFederationPresidiumDecision& decision,
      const OcrRuntimeReplayArchiveGovernanceFederationPresidiumActionPlan& action_plan,
      const OcrRuntimeReplayArchiveGovernanceFederationPresidiumTimelineLedger& timeline,
      OcrRuntimeReplayArchiveGovernanceFederationPresidiumPacket* out_packet) const;
  preprocess::StatusCode ExportReplayArchiveGovernanceFederationPresidiumPacketJson(
      const OcrRuntimeReplayArchiveGovernanceFederationPresidiumPacket& packet,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode SerializeReplayArchiveGovernanceFederationPresidiumPacket(
      const OcrRuntimeReplayArchiveGovernanceFederationPresidiumPacket& packet,
      std::string* out_payload) const;
  preprocess::StatusCode DeserializeReplayArchiveGovernanceFederationPresidiumPacket(
      const std::string& payload,
      OcrRuntimeReplayArchiveGovernanceFederationPresidiumPacket* out_packet,
      OcrRuntimeReplayArchiveGovernanceFederationPresidiumPacketValidationReport* out_report =
          nullptr) const;
  preprocess::StatusCode SaveReplayArchiveGovernanceFederationPresidiumPacketToFile(
      const OcrRuntimeReplayArchiveGovernanceFederationPresidiumPacket& packet,
      const std::string& path) const;
  preprocess::StatusCode LoadReplayArchiveGovernanceFederationPresidiumPacketFromFile(
      const std::string& path,
      OcrRuntimeReplayArchiveGovernanceFederationPresidiumPacket* out_packet,
      OcrRuntimeReplayArchiveGovernanceFederationPresidiumPacketValidationReport* out_report =
          nullptr) const;
  preprocess::StatusCode BuildReplayArchiveGovernanceFederationPresidiumSimulationReport(
      const std::string& board_name,
      const OcrRuntimeReplayArchiveGovernanceFederationPresidiumBoard& board,
      const OcrRuntimeReplayArchiveGovernanceFederationPresidiumCompareReport* compare_report,
      const std::vector<OcrRuntimeReplayArchiveGovernanceFederationPresidiumSimulationScenario>&
          scenarios,
      OcrRuntimeReplayArchiveGovernanceFederationPresidiumSimulationReport* out_report,
      int max_points = 32) const;
  preprocess::StatusCode ExportReplayArchiveGovernanceFederationPresidiumSimulationReportJson(
      const OcrRuntimeReplayArchiveGovernanceFederationPresidiumSimulationReport& report,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode SerializeReplayArchiveGovernanceFederationPresidiumSimulationReport(
      const OcrRuntimeReplayArchiveGovernanceFederationPresidiumSimulationReport& report,
      std::string* out_payload) const;
  preprocess::StatusCode DeserializeReplayArchiveGovernanceFederationPresidiumSimulationReport(
      const std::string& payload,
      OcrRuntimeReplayArchiveGovernanceFederationPresidiumSimulationReport* out_report,
      OcrRuntimeReplayArchiveGovernanceFederationPresidiumSimulationValidationReport* out_validation =
          nullptr) const;
  preprocess::StatusCode SaveReplayArchiveGovernanceFederationPresidiumSimulationReportToFile(
      const OcrRuntimeReplayArchiveGovernanceFederationPresidiumSimulationReport& report,
      const std::string& path) const;
  preprocess::StatusCode LoadReplayArchiveGovernanceFederationPresidiumSimulationReportFromFile(
      const std::string& path,
      OcrRuntimeReplayArchiveGovernanceFederationPresidiumSimulationReport* out_report,
      OcrRuntimeReplayArchiveGovernanceFederationPresidiumSimulationValidationReport* out_validation =
          nullptr) const;
  preprocess::StatusCode BuildReplayArchiveGovernanceFederationPresidiumSimulationCompareReport(
      const std::string& baseline_name,
      const OcrRuntimeReplayArchiveGovernanceFederationPresidiumSimulationReport& baseline,
      const std::string& current_name,
      const OcrRuntimeReplayArchiveGovernanceFederationPresidiumSimulationReport& current,
      OcrRuntimeReplayArchiveGovernanceFederationPresidiumSimulationCompareReport* out_report,
      int max_deltas = 20) const;
  preprocess::StatusCode ExportReplayArchiveGovernanceFederationPresidiumSimulationCompareReportJson(
      const OcrRuntimeReplayArchiveGovernanceFederationPresidiumSimulationCompareReport& report,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode BuildReplayArchiveGovernanceFederationPresidiumSimulationConsensusReport(
      const OcrRuntimeReplayArchiveGovernanceFederationPresidiumSimulationReport& simulation,
      OcrRuntimeReplayArchiveGovernanceFederationPresidiumSimulationConsensusReport* out_report) const;
  preprocess::StatusCode ExportReplayArchiveGovernanceFederationPresidiumSimulationConsensusReportJson(
      const OcrRuntimeReplayArchiveGovernanceFederationPresidiumSimulationConsensusReport& report,
      std::string* out_json,
      bool pretty = false) const;

  preprocess::StatusCode BuildReplayArchiveGovernanceFederationChancelleryBoard(
      const std::vector<OcrRuntimeReplayArchiveGovernanceFederationPresidiumPacket>& packets,
      OcrRuntimeReplayArchiveGovernanceFederationChancelleryBoard* out_board,
      int max_seats = 64) const;
  preprocess::StatusCode ExportReplayArchiveGovernanceFederationChancelleryBoardJson(
      const OcrRuntimeReplayArchiveGovernanceFederationChancelleryBoard& board,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode SerializeReplayArchiveGovernanceFederationChancelleryBoard(
      const OcrRuntimeReplayArchiveGovernanceFederationChancelleryBoard& board,
      std::string* out_payload) const;
  preprocess::StatusCode DeserializeReplayArchiveGovernanceFederationChancelleryBoard(
      const std::string& payload,
      OcrRuntimeReplayArchiveGovernanceFederationChancelleryBoard* out_board,
      OcrRuntimeReplayArchiveGovernanceFederationChancelleryBoardValidationReport* out_report =
          nullptr) const;
  preprocess::StatusCode SaveReplayArchiveGovernanceFederationChancelleryBoardToFile(
      const OcrRuntimeReplayArchiveGovernanceFederationChancelleryBoard& board,
      const std::string& path) const;
  preprocess::StatusCode LoadReplayArchiveGovernanceFederationChancelleryBoardFromFile(
      const std::string& path,
      OcrRuntimeReplayArchiveGovernanceFederationChancelleryBoard* out_board,
      OcrRuntimeReplayArchiveGovernanceFederationChancelleryBoardValidationReport* out_report =
          nullptr) const;
  preprocess::StatusCode BuildReplayArchiveGovernanceFederationChancelleryCompareReport(
      const std::string& baseline_name,
      const OcrRuntimeReplayArchiveGovernanceFederationChancelleryBoard& baseline,
      const std::string& current_name,
      const OcrRuntimeReplayArchiveGovernanceFederationChancelleryBoard& current,
      OcrRuntimeReplayArchiveGovernanceFederationChancelleryCompareReport* out_report,
      int max_deltas = 20) const;
  preprocess::StatusCode ExportReplayArchiveGovernanceFederationChancelleryCompareReportJson(
      const OcrRuntimeReplayArchiveGovernanceFederationChancelleryCompareReport& report,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode EvaluateReplayArchiveGovernanceFederationChancelleryPolicy(
      const OcrRuntimeReplayArchiveGovernanceFederationChancelleryBoard& board,
      const OcrRuntimeReplayArchiveGovernanceFederationChancelleryCompareReport* compare_report,
      const OcrRuntimeReplayArchiveGovernanceFederationChancelleryPolicy& policy,
      OcrRuntimeReplayArchiveGovernanceFederationChancelleryDecision* out_decision) const;
  preprocess::StatusCode ExportReplayArchiveGovernanceFederationChancelleryDecisionJson(
      const OcrRuntimeReplayArchiveGovernanceFederationChancelleryDecision& decision,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode BuildReplayArchiveGovernanceFederationChancelleryActionPlan(
      const OcrRuntimeReplayArchiveGovernanceFederationChancelleryBoard& board,
      const OcrRuntimeReplayArchiveGovernanceFederationChancelleryDecision& decision,
      OcrRuntimeReplayArchiveGovernanceFederationChancelleryActionPlan* out_plan,
      int max_actions = 64) const;
  preprocess::StatusCode ExportReplayArchiveGovernanceFederationChancelleryActionPlanJson(
      const OcrRuntimeReplayArchiveGovernanceFederationChancelleryActionPlan& plan,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode SerializeReplayArchiveGovernanceFederationChancelleryActionPlan(
      const OcrRuntimeReplayArchiveGovernanceFederationChancelleryActionPlan& plan,
      std::string* out_payload) const;
  preprocess::StatusCode DeserializeReplayArchiveGovernanceFederationChancelleryActionPlan(
      const std::string& payload,
      OcrRuntimeReplayArchiveGovernanceFederationChancelleryActionPlan* out_plan,
      OcrRuntimeReplayArchiveGovernanceFederationChancelleryActionPlanValidationReport* out_report =
          nullptr) const;
  preprocess::StatusCode SaveReplayArchiveGovernanceFederationChancelleryActionPlanToFile(
      const OcrRuntimeReplayArchiveGovernanceFederationChancelleryActionPlan& plan,
      const std::string& path) const;
  preprocess::StatusCode LoadReplayArchiveGovernanceFederationChancelleryActionPlanFromFile(
      const std::string& path,
      OcrRuntimeReplayArchiveGovernanceFederationChancelleryActionPlan* out_plan,
      OcrRuntimeReplayArchiveGovernanceFederationChancelleryActionPlanValidationReport* out_report =
          nullptr) const;
  preprocess::StatusCode BuildReplayArchiveGovernanceFederationChancelleryTimelineLedger(
      const std::vector<OcrRuntimeReplayArchiveGovernanceFederationChancelleryBoard>& snapshots,
      const std::vector<std::string>* labels,
      OcrRuntimeReplayArchiveGovernanceFederationChancelleryTimelineLedger* out_ledger,
      int max_points = 64) const;
  preprocess::StatusCode ExportReplayArchiveGovernanceFederationChancelleryTimelineLedgerJson(
      const OcrRuntimeReplayArchiveGovernanceFederationChancelleryTimelineLedger& ledger,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode SerializeReplayArchiveGovernanceFederationChancelleryTimelineLedger(
      const OcrRuntimeReplayArchiveGovernanceFederationChancelleryTimelineLedger& ledger,
      std::string* out_payload) const;
  preprocess::StatusCode DeserializeReplayArchiveGovernanceFederationChancelleryTimelineLedger(
      const std::string& payload,
      OcrRuntimeReplayArchiveGovernanceFederationChancelleryTimelineLedger* out_ledger,
      OcrRuntimeReplayArchiveGovernanceFederationChancelleryTimelineValidationReport* out_report =
          nullptr) const;
  preprocess::StatusCode SaveReplayArchiveGovernanceFederationChancelleryTimelineLedgerToFile(
      const OcrRuntimeReplayArchiveGovernanceFederationChancelleryTimelineLedger& ledger,
      const std::string& path) const;
  preprocess::StatusCode LoadReplayArchiveGovernanceFederationChancelleryTimelineLedgerFromFile(
      const std::string& path,
      OcrRuntimeReplayArchiveGovernanceFederationChancelleryTimelineLedger* out_ledger,
      OcrRuntimeReplayArchiveGovernanceFederationChancelleryTimelineValidationReport* out_report =
          nullptr) const;
  preprocess::StatusCode BuildReplayArchiveGovernanceFederationChancelleryPacket(
      const std::string& packet_name,
      const OcrRuntimeReplayArchiveGovernanceFederationChancelleryBoard& board,
      const OcrRuntimeReplayArchiveGovernanceFederationChancelleryDecision& decision,
      const OcrRuntimeReplayArchiveGovernanceFederationChancelleryActionPlan& action_plan,
      const OcrRuntimeReplayArchiveGovernanceFederationChancelleryTimelineLedger& timeline,
      OcrRuntimeReplayArchiveGovernanceFederationChancelleryPacket* out_packet) const;
  preprocess::StatusCode ExportReplayArchiveGovernanceFederationChancelleryPacketJson(
      const OcrRuntimeReplayArchiveGovernanceFederationChancelleryPacket& packet,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode SerializeReplayArchiveGovernanceFederationChancelleryPacket(
      const OcrRuntimeReplayArchiveGovernanceFederationChancelleryPacket& packet,
      std::string* out_payload) const;
  preprocess::StatusCode DeserializeReplayArchiveGovernanceFederationChancelleryPacket(
      const std::string& payload,
      OcrRuntimeReplayArchiveGovernanceFederationChancelleryPacket* out_packet,
      OcrRuntimeReplayArchiveGovernanceFederationChancelleryPacketValidationReport* out_report =
          nullptr) const;
  preprocess::StatusCode SaveReplayArchiveGovernanceFederationChancelleryPacketToFile(
      const OcrRuntimeReplayArchiveGovernanceFederationChancelleryPacket& packet,
      const std::string& path) const;
  preprocess::StatusCode LoadReplayArchiveGovernanceFederationChancelleryPacketFromFile(
      const std::string& path,
      OcrRuntimeReplayArchiveGovernanceFederationChancelleryPacket* out_packet,
      OcrRuntimeReplayArchiveGovernanceFederationChancelleryPacketValidationReport* out_report =
          nullptr) const;
  preprocess::StatusCode BuildReplayArchiveGovernanceFederationChancellerySimulationReport(
      const std::string& board_name,
      const OcrRuntimeReplayArchiveGovernanceFederationChancelleryBoard& board,
      const OcrRuntimeReplayArchiveGovernanceFederationChancelleryCompareReport* compare_report,
      const std::vector<OcrRuntimeReplayArchiveGovernanceFederationChancellerySimulationScenario>&
          scenarios,
      OcrRuntimeReplayArchiveGovernanceFederationChancellerySimulationReport* out_report,
      int max_points = 32) const;
  preprocess::StatusCode ExportReplayArchiveGovernanceFederationChancellerySimulationReportJson(
      const OcrRuntimeReplayArchiveGovernanceFederationChancellerySimulationReport& report,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode SerializeReplayArchiveGovernanceFederationChancellerySimulationReport(
      const OcrRuntimeReplayArchiveGovernanceFederationChancellerySimulationReport& report,
      std::string* out_payload) const;
  preprocess::StatusCode DeserializeReplayArchiveGovernanceFederationChancellerySimulationReport(
      const std::string& payload,
      OcrRuntimeReplayArchiveGovernanceFederationChancellerySimulationReport* out_report,
      OcrRuntimeReplayArchiveGovernanceFederationChancellerySimulationValidationReport* out_validation =
          nullptr) const;
  preprocess::StatusCode SaveReplayArchiveGovernanceFederationChancellerySimulationReportToFile(
      const OcrRuntimeReplayArchiveGovernanceFederationChancellerySimulationReport& report,
      const std::string& path) const;
  preprocess::StatusCode LoadReplayArchiveGovernanceFederationChancellerySimulationReportFromFile(
      const std::string& path,
      OcrRuntimeReplayArchiveGovernanceFederationChancellerySimulationReport* out_report,
      OcrRuntimeReplayArchiveGovernanceFederationChancellerySimulationValidationReport* out_validation =
          nullptr) const;
  preprocess::StatusCode BuildReplayArchiveGovernanceFederationChancellerySimulationCompareReport(
      const std::string& baseline_name,
      const OcrRuntimeReplayArchiveGovernanceFederationChancellerySimulationReport& baseline,
      const std::string& current_name,
      const OcrRuntimeReplayArchiveGovernanceFederationChancellerySimulationReport& current,
      OcrRuntimeReplayArchiveGovernanceFederationChancellerySimulationCompareReport* out_report,
      int max_deltas = 20) const;
  preprocess::StatusCode ExportReplayArchiveGovernanceFederationChancellerySimulationCompareReportJson(
      const OcrRuntimeReplayArchiveGovernanceFederationChancellerySimulationCompareReport& report,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode BuildReplayArchiveGovernanceFederationChancellerySimulationConsensusReport(
      const OcrRuntimeReplayArchiveGovernanceFederationChancellerySimulationReport& simulation,
      OcrRuntimeReplayArchiveGovernanceFederationChancellerySimulationConsensusReport* out_report) const;
  preprocess::StatusCode ExportReplayArchiveGovernanceFederationChancellerySimulationConsensusReportJson(
      const OcrRuntimeReplayArchiveGovernanceFederationChancellerySimulationConsensusReport& report,
      std::string* out_json,
      bool pretty = false) const;

  preprocess::StatusCode BuildReplayArchiveGovernanceFederationBureauBoard(
      const std::vector<OcrRuntimeReplayArchiveGovernanceFederationChancelleryPacket>& packets,
      OcrRuntimeReplayArchiveGovernanceFederationBureauBoard* out_board,
      int max_seats = 64) const;
  preprocess::StatusCode ExportReplayArchiveGovernanceFederationBureauBoardJson(
      const OcrRuntimeReplayArchiveGovernanceFederationBureauBoard& board,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode SerializeReplayArchiveGovernanceFederationBureauBoard(
      const OcrRuntimeReplayArchiveGovernanceFederationBureauBoard& board,
      std::string* out_payload) const;
  preprocess::StatusCode DeserializeReplayArchiveGovernanceFederationBureauBoard(
      const std::string& payload,
      OcrRuntimeReplayArchiveGovernanceFederationBureauBoard* out_board,
      OcrRuntimeReplayArchiveGovernanceFederationBureauBoardValidationReport* out_report =
          nullptr) const;
  preprocess::StatusCode SaveReplayArchiveGovernanceFederationBureauBoardToFile(
      const OcrRuntimeReplayArchiveGovernanceFederationBureauBoard& board,
      const std::string& path) const;
  preprocess::StatusCode LoadReplayArchiveGovernanceFederationBureauBoardFromFile(
      const std::string& path,
      OcrRuntimeReplayArchiveGovernanceFederationBureauBoard* out_board,
      OcrRuntimeReplayArchiveGovernanceFederationBureauBoardValidationReport* out_report =
          nullptr) const;
  preprocess::StatusCode BuildReplayArchiveGovernanceFederationBureauCompareReport(
      const std::string& baseline_name,
      const OcrRuntimeReplayArchiveGovernanceFederationBureauBoard& baseline,
      const std::string& current_name,
      const OcrRuntimeReplayArchiveGovernanceFederationBureauBoard& current,
      OcrRuntimeReplayArchiveGovernanceFederationBureauCompareReport* out_report,
      int max_deltas = 20) const;
  preprocess::StatusCode ExportReplayArchiveGovernanceFederationBureauCompareReportJson(
      const OcrRuntimeReplayArchiveGovernanceFederationBureauCompareReport& report,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode EvaluateReplayArchiveGovernanceFederationBureauPolicy(
      const OcrRuntimeReplayArchiveGovernanceFederationBureauBoard& board,
      const OcrRuntimeReplayArchiveGovernanceFederationBureauCompareReport* compare_report,
      const OcrRuntimeReplayArchiveGovernanceFederationBureauPolicy& policy,
      OcrRuntimeReplayArchiveGovernanceFederationBureauDecision* out_decision) const;
  preprocess::StatusCode ExportReplayArchiveGovernanceFederationBureauDecisionJson(
      const OcrRuntimeReplayArchiveGovernanceFederationBureauDecision& decision,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode BuildReplayArchiveGovernanceFederationBureauActionPlan(
      const OcrRuntimeReplayArchiveGovernanceFederationBureauBoard& board,
      const OcrRuntimeReplayArchiveGovernanceFederationBureauDecision& decision,
      OcrRuntimeReplayArchiveGovernanceFederationBureauActionPlan* out_plan,
      int max_actions = 64) const;
  preprocess::StatusCode ExportReplayArchiveGovernanceFederationBureauActionPlanJson(
      const OcrRuntimeReplayArchiveGovernanceFederationBureauActionPlan& plan,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode SerializeReplayArchiveGovernanceFederationBureauActionPlan(
      const OcrRuntimeReplayArchiveGovernanceFederationBureauActionPlan& plan,
      std::string* out_payload) const;
  preprocess::StatusCode DeserializeReplayArchiveGovernanceFederationBureauActionPlan(
      const std::string& payload,
      OcrRuntimeReplayArchiveGovernanceFederationBureauActionPlan* out_plan,
      OcrRuntimeReplayArchiveGovernanceFederationBureauActionPlanValidationReport* out_report =
          nullptr) const;
  preprocess::StatusCode SaveReplayArchiveGovernanceFederationBureauActionPlanToFile(
      const OcrRuntimeReplayArchiveGovernanceFederationBureauActionPlan& plan,
      const std::string& path) const;
  preprocess::StatusCode LoadReplayArchiveGovernanceFederationBureauActionPlanFromFile(
      const std::string& path,
      OcrRuntimeReplayArchiveGovernanceFederationBureauActionPlan* out_plan,
      OcrRuntimeReplayArchiveGovernanceFederationBureauActionPlanValidationReport* out_report =
          nullptr) const;
  preprocess::StatusCode BuildReplayArchiveGovernanceFederationBureauTimelineLedger(
      const std::vector<OcrRuntimeReplayArchiveGovernanceFederationBureauBoard>& snapshots,
      const std::vector<std::string>* labels,
      OcrRuntimeReplayArchiveGovernanceFederationBureauTimelineLedger* out_ledger,
      int max_points = 64) const;
  preprocess::StatusCode ExportReplayArchiveGovernanceFederationBureauTimelineLedgerJson(
      const OcrRuntimeReplayArchiveGovernanceFederationBureauTimelineLedger& ledger,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode SerializeReplayArchiveGovernanceFederationBureauTimelineLedger(
      const OcrRuntimeReplayArchiveGovernanceFederationBureauTimelineLedger& ledger,
      std::string* out_payload) const;
  preprocess::StatusCode DeserializeReplayArchiveGovernanceFederationBureauTimelineLedger(
      const std::string& payload,
      OcrRuntimeReplayArchiveGovernanceFederationBureauTimelineLedger* out_ledger,
      OcrRuntimeReplayArchiveGovernanceFederationBureauTimelineValidationReport* out_report =
          nullptr) const;
  preprocess::StatusCode SaveReplayArchiveGovernanceFederationBureauTimelineLedgerToFile(
      const OcrRuntimeReplayArchiveGovernanceFederationBureauTimelineLedger& ledger,
      const std::string& path) const;
  preprocess::StatusCode LoadReplayArchiveGovernanceFederationBureauTimelineLedgerFromFile(
      const std::string& path,
      OcrRuntimeReplayArchiveGovernanceFederationBureauTimelineLedger* out_ledger,
      OcrRuntimeReplayArchiveGovernanceFederationBureauTimelineValidationReport* out_report =
          nullptr) const;
  preprocess::StatusCode BuildReplayArchiveGovernanceFederationBureauPacket(
      const std::string& packet_name,
      const OcrRuntimeReplayArchiveGovernanceFederationBureauBoard& board,
      const OcrRuntimeReplayArchiveGovernanceFederationBureauDecision& decision,
      const OcrRuntimeReplayArchiveGovernanceFederationBureauActionPlan& action_plan,
      const OcrRuntimeReplayArchiveGovernanceFederationBureauTimelineLedger& timeline,
      OcrRuntimeReplayArchiveGovernanceFederationBureauPacket* out_packet) const;
  preprocess::StatusCode ExportReplayArchiveGovernanceFederationBureauPacketJson(
      const OcrRuntimeReplayArchiveGovernanceFederationBureauPacket& packet,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode SerializeReplayArchiveGovernanceFederationBureauPacket(
      const OcrRuntimeReplayArchiveGovernanceFederationBureauPacket& packet,
      std::string* out_payload) const;
  preprocess::StatusCode DeserializeReplayArchiveGovernanceFederationBureauPacket(
      const std::string& payload,
      OcrRuntimeReplayArchiveGovernanceFederationBureauPacket* out_packet,
      OcrRuntimeReplayArchiveGovernanceFederationBureauPacketValidationReport* out_report =
          nullptr) const;
  preprocess::StatusCode SaveReplayArchiveGovernanceFederationBureauPacketToFile(
      const OcrRuntimeReplayArchiveGovernanceFederationBureauPacket& packet,
      const std::string& path) const;
  preprocess::StatusCode LoadReplayArchiveGovernanceFederationBureauPacketFromFile(
      const std::string& path,
      OcrRuntimeReplayArchiveGovernanceFederationBureauPacket* out_packet,
      OcrRuntimeReplayArchiveGovernanceFederationBureauPacketValidationReport* out_report =
          nullptr) const;
  preprocess::StatusCode BuildReplayArchiveGovernanceFederationBureauSimulationReport(
      const std::string& board_name,
      const OcrRuntimeReplayArchiveGovernanceFederationBureauBoard& board,
      const OcrRuntimeReplayArchiveGovernanceFederationBureauCompareReport* compare_report,
      const std::vector<OcrRuntimeReplayArchiveGovernanceFederationBureauSimulationScenario>&
          scenarios,
      OcrRuntimeReplayArchiveGovernanceFederationBureauSimulationReport* out_report,
      int max_points = 32) const;
  preprocess::StatusCode ExportReplayArchiveGovernanceFederationBureauSimulationReportJson(
      const OcrRuntimeReplayArchiveGovernanceFederationBureauSimulationReport& report,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode SerializeReplayArchiveGovernanceFederationBureauSimulationReport(
      const OcrRuntimeReplayArchiveGovernanceFederationBureauSimulationReport& report,
      std::string* out_payload) const;
  preprocess::StatusCode DeserializeReplayArchiveGovernanceFederationBureauSimulationReport(
      const std::string& payload,
      OcrRuntimeReplayArchiveGovernanceFederationBureauSimulationReport* out_report,
      OcrRuntimeReplayArchiveGovernanceFederationBureauSimulationValidationReport* out_validation =
          nullptr) const;
  preprocess::StatusCode SaveReplayArchiveGovernanceFederationBureauSimulationReportToFile(
      const OcrRuntimeReplayArchiveGovernanceFederationBureauSimulationReport& report,
      const std::string& path) const;
  preprocess::StatusCode LoadReplayArchiveGovernanceFederationBureauSimulationReportFromFile(
      const std::string& path,
      OcrRuntimeReplayArchiveGovernanceFederationBureauSimulationReport* out_report,
      OcrRuntimeReplayArchiveGovernanceFederationBureauSimulationValidationReport* out_validation =
          nullptr) const;
  preprocess::StatusCode BuildReplayArchiveGovernanceFederationBureauSimulationCompareReport(
      const std::string& baseline_name,
      const OcrRuntimeReplayArchiveGovernanceFederationBureauSimulationReport& baseline,
      const std::string& current_name,
      const OcrRuntimeReplayArchiveGovernanceFederationBureauSimulationReport& current,
      OcrRuntimeReplayArchiveGovernanceFederationBureauSimulationCompareReport* out_report,
      int max_deltas = 20) const;
  preprocess::StatusCode ExportReplayArchiveGovernanceFederationBureauSimulationCompareReportJson(
      const OcrRuntimeReplayArchiveGovernanceFederationBureauSimulationCompareReport& report,
      std::string* out_json,
      bool pretty = false) const;
  preprocess::StatusCode BuildReplayArchiveGovernanceFederationBureauSimulationConsensusReport(
      const OcrRuntimeReplayArchiveGovernanceFederationBureauSimulationReport& simulation,
      OcrRuntimeReplayArchiveGovernanceFederationBureauSimulationConsensusReport* out_report) const;
  preprocess::StatusCode ExportReplayArchiveGovernanceFederationBureauSimulationConsensusReportJson(
      const OcrRuntimeReplayArchiveGovernanceFederationBureauSimulationConsensusReport& report,
      std::string* out_json,
      bool pretty = false) const;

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
