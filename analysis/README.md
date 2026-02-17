# OCR Reverse-Engineering Map

This folder contains machine-generated maps from decompiled `.c` files to help rebuild the OCR core in clean source code.

## Generated files

- `functions_map.csv`
  - Full function-level map across all discovered `.c` files in the repo.
  - Includes: function boundaries, inferred subsystem, summary, top callees/callers, state-token hints, confidence.
- `call_edges.csv`
  - Full inferred call-edge table (caller -> callee) with first call line and count.
- `file_summary.csv`
  - File-level rollup: function count, named vs `FUN_*`, dominant subsystem distribution.
- `imports_functions_map.csv`
  - Function map limited to imported support files under `imports/support_c_from_pdf_app_build/`.
- `imports_call_edges.csv`
  - Call-edge map limited to imported support files.
- `imports_file_summary.csv`
  - File-level rollup for imported support `.c` files.
- `imports_binary_summary.csv`
  - File size, SHA256, and quick-type metadata for imported raw ARM64 binaries.
- `functions_map_ocr_core.csv`
  - Focused subset for OCR-core work (PaperCapture files + OCR/IDRS core support + imported support modules).
- `call_edges_ocr_core.csv`
  - Focused call edges for OCR-core subset.
- `file_summary_ocr_focus.csv`
  - File-level summary filtered to OCR-relevant files.
- `stage_shortlist_top300.csv`
  - Stage-wise prioritized shortlist (300 functions) for OCR-core rewrite order.
- `stage_shortlist_summary.csv`
  - Counts per stage for the 300-function shortlist.
- `stage_shortlist_top300.md`
  - Human-readable top picks per stage.
- `entrypoint_map_high_confidence.csv`
  - Curated high-confidence OCR entry points by stage (init to output).
- `entrypoint_transitions_high_confidence.csv`
  - Direct call transitions among curated entry points.
- `entrypoint_pipeline_map.md`
  - Readable end-to-end pipeline map with evidence edges and canonical rewrite path.
- `file_interconnections_high_confidence.csv`
  - High-confidence file-to-file call links inferred from uniquely resolved callee names.
- `file_interconnections_ocr_core_high_confidence.csv`
  - OCR-core-only high-confidence file-to-file call links (recommended for rewrite dependency tracing).
- `imports_core_interconnections_high_confidence.csv`
  - High-confidence call links specifically between imported support files and OCR-core files.
- `interconnection_stats.csv`
  - Resolution stats for interconnection confidence coverage.
- `recreate_file_order.csv`
  - Full ranked recreation order across all `.c` files (`1` = first file to rebuild).
- `recreate_file_order.md`
  - Readable table of ranked file order with tiers.
- `rebuild_completeness_assessment.md`
  - Assessment of whether this repo alone is sufficient for original-equivalent OCR reconstruction.
- `rebuild_traceability_batch1_drs15.csv`
  - Batch 1 mapping from DRS15 decompiled functions to clean rewrite symbols.
- `rebuild_traceability_batch2_drs15_recognition.csv`
  - Batch 2 mapping from DRS15 recognition/page-analysis functions to clean rewrite symbols.
- `rebuild_traceability_batch3_drs15_output.csv`
  - Batch 3 mapping from DRS15 output/result-structure functions to clean rewrite symbols.
- `rebuild_traceability_batch4_drs15_orientation_dispatch.csv`
  - Batch 4 mapping from DRS15 orientation/script/routing functions to clean rewrite symbols.
- `rebuild_traceability_batch5_drs15_init.csv`
  - Batch 5 mapping from DRS15 init/session/segmentation functions to clean rewrite symbols.
- `rebuild_traceability_batch6_drs15_postprocess.csv`
  - Batch 6 mapping from DRS15 HQOCR postprocess/reprocess functions to clean rewrite symbols.
- `rebuild_traceability_batch7_drs15_result_update.csv`
  - Batch 7 mapping from DRS15 result-builder/update functions to clean rewrite symbols.
- `rebuild_traceability_batch8_drs15_resources_env.csv`
  - Batch 8 mapping from DRS15/iDRS resource and alphabet-environment functions to clean rewrite symbols.
- `rebuild_traceability_batch9_ocr_dylib_api.csv`
  - Batch 9 mapping from `ocr.dylib` OCR-session/API bridge functions to clean rewrite symbols.
- `rebuild_traceability_batch10_ocr_image_bridge.csv`
  - Batch 10 mapping from `ocr.dylib` OCR image bridge/conversion functions to clean rewrite symbols.
- `rebuild_traceability_batch11_ocr_makecximage.csv`
  - Batch 11 mapping from `ocr.dylib` region-to-image `MakeCxImage` flow to clean rewrite symbols.
- `rebuild_traceability_batch12_cximage_compat.csv`
  - Batch 12 mapping from `ocr.dylib` `CxImage` object methods to clean rewrite symbols.
- `rebuild_traceability_batch13_cxdraw_masking.csv`
  - Batch 13 mapping from `ocr.dylib` `CxDrawImage` polygon-mask flow and `MakeCxImage` mask integration to clean rewrite symbols.
- `rebuild_traceability_batch14_cxdraw_primitives.csv`
  - Batch 14 mapping from `ocr.dylib` `CxDrawImage` draw/fill primitives to clean rewrite symbols.
- `rebuild_traceability_batch15_cxdraw_geometry_transfer.csv`
  - Batch 15 mapping from `ocr.dylib` `CxDrawImage` gradient/geometry/transfer functions to clean rewrite symbols.
- `rebuild_traceability_batch16_entrypoint_gap_closure.csv`
  - Batch 16 mapping for remaining high-confidence entry-point gaps (`drs_gr_smooth2`, `drs_gr_deskew`, `drs_binarize`, arabic/asian recognition branches, latin-zone reprocess, asian-result lifecycle APIs, and OCR init aliases) to clean rewrite symbols.
- `rebuild_traceability_batch17_partial_gap_closure.csv`
  - Batch 17 mapping for previously partial parity items now fully implemented (`drs_divide`, `drs_separ`, `drs_cleanup`, `WriteZoneSides`, `WriteAltsZone`, `print_word_and_alternates`).
- `rebuild_traceability_batch18_runtime_facade.csv`
  - Batch 18 mapping for end-to-end runtime facade integration (`InitializeOCREngine`/`CloseOCRSession` lifecycle, `do_autolang`/`do_ocr` execution flow, and session resource bootstrap wiring).
- `rebuild_traceability_batch19_advanced_preprocess.csv`
  - Batch 19 mapping for advanced preprocess parity (`drs_despeckle_and_prepro`, `drs_tuv_prepro`, `drs_gr_prepro_bar_h`, `drs_gr_despeckle`, cut-threshold wiring, and binary cleanup integration).
- `rebuild_traceability_batch20_init_api_language_threadpool.csv`
  - Batch 20 mapping for init/API parity extensions (threadpool engine clone/release lifecycle, asian language enumeration APIs, name/code language resolution, and runtime language summary surfacing).
- `rebuild_traceability_batch21_prepro_vertical_zone.csv`
  - Batch 21 mapping for preprocess parity expansion (`drs_gr_prepro_bar_v`, `drs_gr_prepro_zone`, `drs_gr_prepro`, and their binarize integration path).
- `rebuild_traceability_batch22_autolang_partial_ocr.csv`
  - Batch 22 mapping for autolang-partial recognition parity (`drs_sg_zone_remove_empty_lines`, `drs_recognize_zone_for_autolang_with_partial_ocr`, zone re-recognition reuse, and pipeline autolang dispatch wiring).
- `rebuild_traceability_batch23_recognition_zone_layout.csv`
  - Batch 23 mapping for recognition layout/zoning parity (`drs_zn_lines`, `drs_fo_zones`, `drs_zn_zones_sort_order`, `ZoneOrdering`, and layout-aware `do_zones_rect` integration).
- `rebuild_traceability_batch24_output_export_parity.csv`
  - Batch 24 mapping for output/export parity (`create_image_of_words_from_blobs`, blob property export surfaces, and JSON blob/word-image-box emission integration).
- `rebuild_traceability_batch25_postprocess_line_zone_merge.csv`
  - Batch 25 mapping for postprocess structural parity (`drs_zn_lines_merge`, line/zone merge families, and alternate merge-sort paths for words/blobs).
- `rebuild_traceability_batch26_output_debug_roots.csv`
  - Batch 26 mapping for output debug/root parity (`print_replaced_lines`, `print_drs_solution_in_current_debug_dir`, `getRootsOutput`).
- `rebuild_traceability_batch27_recognition_tuv_dtw_fallback.csv`
  - Batch 27 mapping for recognition fallback parity (`drs_tuv_ocr_find`, `drs_tuv_find_line1`, `drs_dtw_word`, and `do_ocr` fallback integration).
- `rebuild_traceability_batch28_recognition_script_nn_refine.csv`
  - Batch 28 mapping for script-aware recognition refine parity (`nnrecogn`, `drs_sg_asianocr`, script-coherence scoring, and dtw/nn integration pass).
- `rebuild_traceability_batch29_pipeline_script_branch_fallback.csv`
  - Batch 29 mapping for pipeline branch-fallback parity (arabic/asian branch compare, quality gate/tie policy, and orientation-to-script-hint propagation).
- `rebuild_traceability_batch30_recognition_language_coherence.csv`
  - Batch 30 mapping for recognition language/alphabet coherence parity (`get_alphabet`/`get_latin_alphabet`/`drs_dec_check_alphabet` scorecards, mixed-script guards, and line-level re-decode integration).
- `rebuild_traceability_batch31_postprocess_lexical_merge_repair.csv`
  - Batch 31 mapping for postprocess lexical parity (`drs_dec_merge_word`/`drs_al_part_merge`, fragment adjacency merge, lexical candidate ranking, and updater-backed confidence repairs).
- `rebuild_traceability_batch32_pipeline_branch_vote_reconcile.csv`
  - Batch 32 mapping for pipeline branch-vote parity (line-level primary/fallback reconciliation, metadata rebuild, and Arabic/Asian branch integration telemetry).
- `rebuild_traceability_batch33_postprocess_dictionary_rescore.csv`
  - Batch 33 mapping for postprocess dictionary-like rescoring parity (in-document lexicon extraction, edit-distance candidate recovery, and bounded low-confidence line rescore).
- `rebuild_traceability_batch34_recognition_advanced_divide_cleanup.csv`
  - Batch 34 mapping for recognition split/cleanup parity (`drs_divide`/`drs_separ`/`drs_cleanup`) plus stricter same-alphabet candidate gating.
- `rebuild_traceability_batch35_recognition_zone_delimiter_split.csv`
  - Batch 35 mapping for delimiter-driven zone split parity (`drs_fo_zones_div_xm`) and layout-zoning integration updates.
- `rebuild_traceability_batch36_output_alternative_hierarchy.csv`
  - Batch 36 mapping for output alternative hierarchy parity (source-weighted alternate ranking, provenance payloads, and per-node alternate caps).
- `rebuild_traceability_batch37_pipeline_zone_reconcile.csv`
  - Batch 37 mapping for pipeline zone-aware branch reconciliation parity (zone pairing, line IoU/overlap matching, and reconcile conflict telemetry).
- `rebuild_traceability_batch38_postprocess_bucketed_dictionary.csv`
  - Batch 38 mapping for postprocess bucketed dictionary parity (script/class token routing, bounded neighbor search, and bucket/fallback repair counters).
- `rebuild_traceability_batch39_recognition_column_order.csv`
  - Batch 39 mapping for recognition multi-column ordering parity (column clustering, confidence-gated column-major ordering, and row-order fallback behavior).
- `rebuild_traceability_batch40_output_trace_exports.csv`
  - Batch 40 mapping for output debug-trace parity (trace JSON summary/zone metrics/update-source aggregation and bounded update trace exports).
- `rebuild_traceability_batch41_recognition_cross_zone_stitch.csv`
  - Batch 41 mapping for recognition cross-zone line stitching parity (line-pair gating across zones, merge orchestration, and ordered integration in recognition flow).
- `rebuild_traceability_batch42_output_root_alt_graph.csv`
  - Batch 42 mapping for output roots/alternate-graph parity (ranked root hypothesis exports and bounded line-level alternative graph serialization).
- `rebuild_traceability_batch43_pipeline_trace_propagation.csv`
  - Batch 43 mapping for pipeline/page-level trace propagation parity (stage-event capture, branch decision metrics, and runtime-facing trace JSON propagation).
- `rebuild_traceability_batch44_postprocess_graph_correction.csv`
  - Batch 44 mapping for postprocess graph-aware correction parity (alternative-graph candidate scoring, bounded graph repair budgets, and confidence/context gating).
- `rebuild_traceability_batch45_output_detailed_logs_context.csv`
  - Batch 45 mapping for output/postprocess detailed-log parity (`output_detailed_logs` surfaces plus line+next-line blob context integration for reprocess fallbacks).
- `rebuild_traceability_batch46_recognition_table_signification_api.csv`
  - Batch 46 mapping for recognition table/signification API parity (`DetectTableZone`, zone signification readers, zone element counters, and zone-text fill/export behavior).
- `rebuild_traceability_batch47_init_api_language_resource_normalization.csv`
  - Batch 47 mapping for init/API language/resource parity (normalized bridge language handling, language-name fallback, `fontIndexesForLanguage`, and `GetOcrResourcePath`).
- `rebuild_traceability_batch48_pipeline_output_zone_table_trace.csv`
  - Batch 48 mapping for pipeline/output zone-table trace parity (zone text/count/table CSV output payloads and stage-level zone-type trace counters).
- `rebuild_traceability_batch49_output_zone_export_serialization.csv`
  - Batch 49 mapping for output zone export/serialization parity (`ExportZoneJson`, `ExportZoneText`, `ExportTableZoneCsv`, and deterministic serialization caps with truncation summary).
- `rebuild_traceability_batch50_postprocess_line_reprocess_gating.csv`
  - Batch 50 mapping for postprocess line-reprocess gating parity (line candidate ratio gating, forced empty-line reprocess path, and line-update acceptance policy controls).
- `rebuild_traceability_batch51_recognition_bridge_zone_io.csv`
  - Batch 51 mapping for recognition bridge zone/result IO parity (`ReadRecognizedZone`/`ExportRecognizedZone`, result bridge roundtrips, and normalization/validation coverage).
- `rebuild_traceability_batch52_output_profile_bundle_manifest.csv`
  - Batch 52 mapping for output profile/writer parity (`BuildOptionsForProfile`, profiled JSON export, manifest export, and bundle writer APIs).
- `rebuild_traceability_batch53_pipeline_snapshot_bridge.csv`
  - Batch 53 mapping for pipeline snapshot bridge parity (snapshot export/read/validate flows, stage-event normalization, and bridge-zone recognition payload handling).
- `rebuild_traceability_batch54_runtime_batch_processing_snapshot.csv`
  - Batch 54 mapping for runtime batch-processing parity (`ProcessImages` multi-page execution, batch failure telemetry, and per-page pipeline snapshot capture).
- `rebuild_traceability_batch55_postprocess_provenance_digest.csv`
  - Batch 55 mapping for postprocess provenance parity (update/alternate source attribution, touched-line/word accounting, and provenance JSON export).
- `rebuild_traceability_batch56_output_manifest_validation.csv`
  - Batch 56 mapping for output manifest parity (manifest normalization/validation and CSV/JSON manifest serializers).
- `rebuild_traceability_batch57_pipeline_snapshot_replay_diff.csv`
  - Batch 57 mapping for pipeline snapshot replay parity (snapshot-to-result diffing and normalized replay APIs with drift diagnostics).
- `rebuild_traceability_batch58_runtime_snapshot_replay_validation.csv`
  - Batch 58 mapping for runtime replay-validation parity (per-page snapshot replay verification and batch replay telemetry counters).
- `rebuild_traceability_batch59_pipeline_postprocess_provenance.csv`
  - Batch 59 mapping for pipeline postprocess-provenance parity (pipeline-level provenance digest capture, trace emission, and snapshot propagation).
- `rebuild_traceability_batch60_runtime_replay_audit_workflow.csv`
  - Batch 60 mapping for runtime replay-audit parity (audit report schemas, batch audit workflow, and strict replay enforcement checks).
- `rebuild_traceability_batch61_output_audit_artifacts.csv`
  - Batch 61 mapping for output audit-artifact parity (manifest validation/serialization plus unified audit artifact export).
- `rebuild_traceability_batch62_recognition_result_diff_compare.csv`
  - Batch 62 mapping for recognition diff parity (result/bridge comparison APIs and pipeline snapshot diff recognition diagnostics integration).
- `rebuild_traceability_batch63_output_pipeline_provenance_unification.csv`
  - Batch 63 mapping for output/pipeline provenance unification parity (pipeline-context schema, replay-diff payloads, unified audit envelope JSON, and artifact/context validators).
- `rebuild_traceability_batch64_runtime_replay_drift_triage.csv`
  - Batch 64 mapping for runtime replay-drift triage parity (triage ranking/cause counters, combined audit+triage batch API, and replay audit JSON export surfaces).
- `rebuild_traceability_batch65_pipeline_audit_bundle_exports.csv`
  - Batch 65 mapping for pipeline audit-bundle parity (pipeline-to-output context bridges, audit bundle export APIs, snapshot bundle pathway, and bundle validation helpers).
- `rebuild_traceability_batch66_runtime_audit_bundle_surfaces.csv`
  - Batch 66 mapping for runtime audit-bundle surface parity (per-page audit bundle integration, replay-context merge into artifacts, and extended runtime replay telemetry fields).
- `rebuild_traceability_batch67_pipeline_audit_bundle_persistence.csv`
  - Batch 67 mapping for pipeline audit-bundle persistence parity (bundle serialization/deserialization, file save/load APIs, and bundle comparison diagnostics).
- `rebuild_traceability_batch68_runtime_replay_audit_persistence.csv`
  - Batch 68 mapping for runtime replay-audit persistence parity (replay audit+triage serialization/deserialization and file persistence surfaces with normalization reporting).
- `rebuild_traceability_batch69_runtime_replay_baseline_diff.csv`
  - Batch 69 mapping for runtime replay baseline-diff parity (cross-run mismatch delta reports and baseline-diff JSON export APIs).
- `rebuild_traceability_batch70_runtime_replay_trend_summary.csv`
  - Batch 70 mapping for runtime replay trend-summary parity (multi-run aggregation, worst-run detection, and trend JSON export surfaces).
- `rebuild_traceability_batch71_runtime_artifact_compatibility.csv`
  - Batch 71 mapping for runtime cross-layer artifact compatibility parity (bundle/audit consistency validators with issue counters and per-page diagnostics).
- `rebuild_traceability_batch72_runtime_artifact_checksum_compaction.csv`
  - Batch 72 mapping for runtime artifact checksum/compaction parity (replay/pipeline checksum APIs and compact JSON exports).
- `rebuild_traceability_batch73_runtime_replay_archive_persistence.csv`
  - Batch 73 mapping for runtime replay-archive persistence parity (multi-run archive build, serialize/deserialize, and file save/load APIs).
- `rebuild_traceability_batch74_runtime_replay_archive_compare_export.csv`
  - Batch 74 mapping for runtime replay-archive compare/export parity (run-level drift comparison and archive/compare JSON export surfaces).
- `rebuild_traceability_batch75_runtime_archive_merge_adapters.csv`
  - Batch 75 mapping for runtime replay-archive merge parity (archive-run replay metadata merge into per-page audit bundles and triage-aware merge diagnostics).
- `rebuild_traceability_batch76_runtime_archive_retention_prune.csv`
  - Batch 76 mapping for runtime replay-archive retention/prune parity (policy-driven run selection, archive pruning, and prune-report JSON exports).
- `rebuild_traceability_batch77_runtime_archive_label_alias_normalization.csv`
  - Batch 77 mapping for runtime archive label/alias normalization parity (canonical run-tag normalization, alias resolution, and collision-aware label fixes).
- `rebuild_traceability_batch78_runtime_archive_triage_synthesis.csv`
  - Batch 78 mapping for runtime archive triage synthesis parity (run-level severity aggregation and triage summary JSON export).
- `rebuild_traceability_batch79_runtime_archive_alias_merge_by_tag.csv`
  - Batch 79 mapping for runtime alias-based archive merge parity (tag/alias run resolution and replay merge adapter wiring).
- `rebuild_traceability_batch80_runtime_archive_leaderboard_exports.csv`
  - Batch 80 mapping for runtime replay archive leaderboard parity (severity ranking/top-k selection and leaderboard JSON exports).
- `rebuild_traceability_batch81_runtime_archive_stage_attribution_matrix.csv`
  - Batch 81 mapping for runtime stage-attribution matrix parity (stage-level drift aggregation and top-run attribution JSON exports).
- `rebuild_traceability_batch82_runtime_archive_regression_watchlist.csv`
  - Batch 82 mapping for runtime archive regression watchlist parity (page-level recurring drift ranking and watchlist JSON exports).
- `rebuild_traceability_batch83_runtime_archive_stage_transition_graph.csv`
  - Batch 83 mapping for runtime archive stage-transition graph parity (cross-stage drift transition extraction and graph JSON exports).
- `rebuild_traceability_batch84_runtime_archive_anomaly_clusters.csv`
  - Batch 84 mapping for runtime archive anomaly-cluster parity (grouped replay anomaly synthesis and cluster ranking JSON exports).
- `rebuild_traceability_batch85_runtime_stage_transition_diff.csv`
  - Batch 85 mapping for runtime stage-transition diff parity (baseline/current transition-path regression deltas and diff JSON exports).
- `rebuild_traceability_batch86_runtime_cluster_watchlist_links.csv`
  - Batch 86 mapping for runtime cluster-watchlist linkage parity (anomaly cluster and watchlist join synthesis plus linkage JSON exports).
- `rebuild_traceability_batch87_runtime_transition_diff_trend_rollup.csv`
  - Batch 87 mapping for runtime transition-diff trend rollup parity (multi-diff trend aggregation and trend JSON exports).
- `rebuild_traceability_batch88_runtime_linked_triage_action_pack.csv`
  - Batch 88 mapping for runtime linked triage action-pack parity (cluster/watchlist-linked remediation pack synthesis and JSON exports).
- `rebuild_traceability_batch89_runtime_action_execution_confidence_bundle.csv`
  - Batch 89 mapping for runtime action execution + confidence/evidence parity (execution trace synthesis, scorecard/gate evaluation, and evidence-bundle persistence/diff surfaces).
- `rebuild_traceability_batch90_runtime_evidence_ledger_exports.csv`
  - Batch 90 mapping for runtime evidence-ledger parity (run-indexed confidence/gate ledger synthesis and JSON exports).
- `rebuild_traceability_batch91_runtime_evidence_stability_matrix.csv`
  - Batch 91 mapping for runtime evidence-stability parity (consecutive-run drift-edge scoring and matrix JSON exports).
- `rebuild_traceability_batch92_runtime_evidence_campaign_report.csv`
  - Batch 92 mapping for runtime evidence-campaign parity (policy-evaluated run rollups and campaign blocker exports).
- `rebuild_traceability_batch93_runtime_confidence_policy_recommendation.csv`
  - Batch 93 mapping for runtime confidence-policy recommendation parity (quantile-driven gate-policy tuning with predicted pass-rate outputs).
- `rebuild_traceability_batch94_runtime_release_readiness_report.csv`
  - Batch 94 mapping for runtime release-readiness parity (campaign + stability threshold gating and go/no-go blocker exports).
- `rebuild_traceability_batch95_runtime_evidence_baseline_set.csv`
  - Batch 95 mapping for runtime evidence-baseline-set parity (versioned bundle baselines and baseline persistence surfaces).
- `rebuild_traceability_batch96_runtime_evidence_baseline_compare.csv`
  - Batch 96 mapping for runtime evidence baseline-compare parity (baseline/current confidence/gate/checksum delta reports).
- `rebuild_traceability_batch97_runtime_release_decision_packet.csv`
  - Batch 97 mapping for runtime release-decision-packet parity (decision packet assembly, persistence, and JSON export).
- `rebuild_traceability_batch98_runtime_policy_simulation.csv`
  - Batch 98 mapping for runtime policy-simulation parity (multi-policy replay simulation and score-ranked export).
- `rebuild_traceability_batch99_runtime_release_blocker_clusters.csv`
  - Batch 99 mapping for runtime release-blocker-cluster parity (blocker reason clustering and severity-ranked export).
- `rebuild_traceability_batch100_runtime_rollout_plan.csv`
  - Batch 100 mapping for runtime rollout-plan parity (ordered release action-plan synthesis and JSON export).
- `rebuild_traceability_batch101_runtime_decision_signature_policy.csv`
  - Batch 101 mapping for runtime decision-signature-policy parity (decision packet signature-policy validation and JSON export).
- `rebuild_traceability_batch102_runtime_baseline_drift_heatmap.csv`
  - Batch 102 mapping for runtime baseline-drift heatmap parity (severity-band drift aggregation and heatmap JSON export).
- `rebuild_traceability_batch103_runtime_release_decision_archive.csv`
  - Batch 103 mapping for runtime release-decision archive parity (archive build/persistence and baseline-current compare surfaces).
- `rebuild_traceability_batch104_runtime_policy_guardrail.csv`
  - Batch 104 mapping for runtime policy guardrail parity (simulation-derived guardrail synthesis/evaluation and JSON export).
- `rebuild_traceability_batch105_runtime_remediation_catalog.csv`
  - Batch 105 mapping for runtime remediation catalog parity (cluster-driven remediation action catalog and JSON export).
- `rebuild_traceability_batch106_runtime_rollout_execution_trace.csv`
  - Batch 106 mapping for runtime rollout execution trace parity (step-status trace synthesis and JSON export).
- `rebuild_traceability_batch107_runtime_rollout_execution_persistence.csv`
  - Batch 107 mapping for runtime rollout execution persistence parity (trace serialization/deserialization/file IO and validation surfaces).
- `rebuild_traceability_batch108_runtime_governance_dashboard_summary.csv`
  - Batch 108 mapping for runtime governance dashboard summary parity (decision/simulation/rollout fused dashboard outputs).
- `rebuild_traceability_batch109_runtime_remediation_assignment_plan.csv`
  - Batch 109 mapping for runtime remediation-assignment parity (owner/SLA/escalation assignment-plan synthesis and JSON export).
- `rebuild_traceability_batch110_runtime_governance_trend_ledger.csv`
  - Batch 110 mapping for runtime governance trend-ledger parity (snapshot trend build, persistence, and trend JSON export surfaces).
- `rebuild_traceability_batch111_runtime_decision_risk_histogram.csv`
  - Batch 111 mapping for runtime decision-risk histogram parity (archive-derived risk-band bucketing and histogram JSON exports).
- `rebuild_traceability_batch112_runtime_policy_consensus.csv`
  - Batch 112 mapping for runtime policy-consensus parity (simulation spread/stability synthesis and consensus JSON exports).
- `rebuild_traceability_batch113_runtime_rollout_sla_evaluation.csv`
  - Batch 113 mapping for runtime rollout-SLA parity (trace-policy SLA evaluation with violations and JSON export).
- `rebuild_traceability_batch114_runtime_remediation_progress.csv`
  - Batch 114 mapping for runtime remediation-progress parity (status-normalized progress rollups and progress JSON exports).
- `rebuild_traceability_batch115_runtime_governance_package.csv`
  - Batch 115 mapping for runtime governance-package parity (dashboard/SLA/consensus checksummed package assembly and JSON export).
- `rebuild_traceability_batch116_runtime_governance_batch_extension.csv`
  - Batch 116 mapping for runtime governance extension parity (integrated runtime test expansion for assignment/trend/histogram and consensus/SLA/progress/package surfaces).
- `rebuild_traceability_batch117_runtime_governance_package_persistence.csv`
  - Batch 117 mapping for runtime governance-package persistence parity (payload serialization/deserialization/file IO and validation reporting).
- `rebuild_traceability_batch118_runtime_governance_package_compare.csv`
  - Batch 118 mapping for runtime governance-package compare parity (baseline-current delta/trend synthesis and compare JSON export).
- `rebuild_traceability_batch119_runtime_governance_release_gate.csv`
  - Batch 119 mapping for runtime governance release-gate parity (policy-driven gate decisions with blocker/warning scoring and JSON export).
- `rebuild_traceability_batch120_runtime_governance_alert_routing.csv`
  - Batch 120 mapping for runtime governance alert-routing parity (alert severity/owner/channel dispatch and routing JSON export).
- `rebuild_traceability_batch121_runtime_governance_control_tower_snapshot.csv`
  - Batch 121 mapping for runtime governance control-tower snapshot parity (multi-package rollup metrics and priority-alert aggregation exports).
- `rebuild_traceability_batch122_runtime_governance_control_tower_persistence.csv`
  - Batch 122 mapping for runtime governance control-tower persistence parity (snapshot serialization/deserialization/file IO and normalization reports).
- `rebuild_traceability_batch123_runtime_governance_alert_execution_ledger.csv`
  - Batch 123 mapping for runtime governance alert-execution ledger parity (route execution status/latency/escalation synthesis and JSON export).
- `rebuild_traceability_batch124_runtime_governance_decision_dossier.csv`
  - Batch 124 mapping for runtime governance decision-dossier parity (governance artifact bundling with deterministic checksum and JSON export).
- `rebuild_traceability_batch125_runtime_governance_decision_dossier_persistence.csv`
  - Batch 125 mapping for runtime governance decision-dossier persistence parity (payload serialization/deserialization/file IO with validation reports).
- `rebuild_traceability_batch126_runtime_governance_release_board_portfolio.csv`
  - Batch 126 mapping for runtime governance release-board portfolio parity (dossier ranking rollups and portfolio JSON exports).
- `rebuild_traceability_batch127_runtime_governance_release_board_persistence.csv`
  - Batch 127 mapping for runtime governance release-board persistence parity (portfolio serialization/deserialization/file IO with validation reporting).
- `rebuild_traceability_batch128_runtime_governance_release_board_compare.csv`
  - Batch 128 mapping for runtime governance release-board compare parity (baseline/current board diff synthesis and compare JSON exports).
- `rebuild_traceability_batch129_runtime_governance_release_board_policy.csv`
  - Batch 129 mapping for runtime governance release-board policy parity (portfolio policy evaluation and decision JSON export).
- `rebuild_traceability_batch130_runtime_governance_portfolio_action_plan.csv`
  - Batch 130 mapping for runtime governance portfolio action-plan parity (board-decision action synthesis and action-plan JSON export).
- `rebuild_traceability_batch131_runtime_governance_portfolio_action_persistence.csv`
  - Batch 131 mapping for runtime governance portfolio action-plan persistence parity (action plan payload/file roundtrip with validation reporting).
- `rebuild_traceability_batch132_runtime_governance_campaign_timeline.csv`
  - Batch 132 mapping for runtime governance campaign timeline parity (multi-portfolio trend ledger synthesis and timeline JSON exports).
- `rebuild_traceability_batch133_runtime_governance_campaign_packet_persistence.csv`
  - Batch 133 mapping for runtime governance campaign packet parity (campaign packet build/export and payload/file persistence with validation reporting).
- `rebuild_traceability_batch134_runtime_governance_federation_board.csv`
  - Batch 134 mapping for runtime governance federation-board parity (campaign packet federation rollups and board JSON export).
- `rebuild_traceability_batch135_runtime_governance_federation_board_persistence.csv`
  - Batch 135 mapping for runtime governance federation-board persistence parity (board serialization/deserialization/file IO with validation reporting).
- `rebuild_traceability_batch136_runtime_governance_federation_compare.csv`
  - Batch 136 mapping for runtime governance federation compare parity (baseline/current federation board diff synthesis and JSON export).
- `rebuild_traceability_batch137_runtime_governance_federation_policy.csv`
  - Batch 137 mapping for runtime governance federation policy parity (federation policy evaluation and decision JSON export).
- `rebuild_traceability_batch138_runtime_governance_federation_action_plan.csv`
  - Batch 138 mapping for runtime governance federation action-plan parity (federation action synthesis and JSON export).
- `rebuild_traceability_batch139_runtime_governance_federation_action_persistence.csv`
  - Batch 139 mapping for runtime governance federation action-plan persistence parity (action plan payload/file roundtrip with validation reporting).
- `rebuild_traceability_batch140_runtime_governance_federation_timeline.csv`
  - Batch 140 mapping for runtime governance federation timeline parity (multi-board trend ledger build/export/persistence surfaces).
- `rebuild_traceability_batch141_runtime_governance_federation_bundle_persistence.csv`
  - Batch 141 mapping for runtime governance federation bundle parity (bundle build/export and payload/file persistence with validation reporting).
- `rebuild_traceability_batch142_runtime_governance_federation_superboard.csv`
  - Batch 142 mapping for runtime governance federation superboard parity (cross-bundle aggregation/ranking and superboard JSON export).
- `rebuild_traceability_batch143_runtime_governance_federation_superboard_persistence.csv`
  - Batch 143 mapping for runtime governance federation superboard persistence parity (superboard payload/file roundtrip with validation reporting).
- `rebuild_traceability_batch144_runtime_governance_federation_superboard_compare.csv`
  - Batch 144 mapping for runtime governance federation superboard compare parity (baseline/current drift synthesis and compare JSON export).
- `rebuild_traceability_batch145_runtime_governance_federation_superboard_policy.csv`
  - Batch 145 mapping for runtime governance federation superboard policy parity (policy evaluation and decision JSON export).
- `rebuild_traceability_batch146_runtime_governance_federation_superboard_action_plan.csv`
  - Batch 146 mapping for runtime governance federation superboard action-plan parity (member remediation synthesis and action-plan JSON export).
- `rebuild_traceability_batch147_runtime_governance_federation_superboard_action_persistence.csv`
  - Batch 147 mapping for runtime governance federation superboard action-plan persistence parity (payload/file roundtrip with validation reporting).
- `rebuild_traceability_batch148_runtime_governance_federation_superboard_timeline.csv`
  - Batch 148 mapping for runtime governance federation superboard timeline parity (multi-superboard timeline build/export/persistence with confidence windows).
- `rebuild_traceability_batch149_runtime_governance_federation_superboard_packet_persistence.csv`
  - Batch 149 mapping for runtime governance federation superboard packet parity (packet build/export and payload/file persistence with validation reporting).
- `rebuild_traceability_batch150_runtime_governance_federation_council_ledger.csv`
  - Batch 150 mapping for runtime governance federation council ledger parity (superboard-packet aggregation/ranking and council ledger JSON export).
- `rebuild_traceability_batch151_runtime_governance_federation_council_ledger_persistence.csv`
  - Batch 151 mapping for runtime governance federation council ledger persistence parity (payload/file roundtrip with validation reporting).
- `rebuild_traceability_batch152_runtime_governance_federation_council_compare.csv`
  - Batch 152 mapping for runtime governance federation council compare parity (baseline/current drift synthesis and compare JSON export).
- `rebuild_traceability_batch153_runtime_governance_federation_council_policy.csv`
  - Batch 153 mapping for runtime governance federation council policy parity (policy evaluation and decision JSON export).
- `rebuild_traceability_batch154_runtime_governance_federation_council_action_plan.csv`
  - Batch 154 mapping for runtime governance federation council action-plan parity (seat remediation synthesis and action-plan JSON export).
- `rebuild_traceability_batch155_runtime_governance_federation_council_action_persistence.csv`
  - Batch 155 mapping for runtime governance federation council action-plan persistence parity (payload/file roundtrip with validation reporting).
- `rebuild_traceability_batch156_runtime_governance_federation_council_timeline.csv`
  - Batch 156 mapping for runtime governance federation council timeline parity (multi-ledger timeline build/export/persistence with confidence windows).
- `rebuild_traceability_batch157_runtime_governance_federation_council_packet_persistence.csv`
  - Batch 157 mapping for runtime governance federation council packet parity (packet build/export and payload/file persistence with validation reporting).
- `rebuild_traceability_batch158_runtime_governance_federation_conclave_board.csv`
  - Batch 158 mapping for runtime governance federation conclave board parity (council-packet aggregation/ranking and board payload/file roundtrip with legacy seat-field fallback).
- `rebuild_traceability_batch159_runtime_governance_federation_conclave_policy.csv`
  - Batch 159 mapping for runtime governance federation conclave compare/policy/action parity (drift synthesis, policy gating, action-plan build/export/persistence).
- `rebuild_traceability_batch160_runtime_governance_federation_conclave_timeline_packet.csv`
  - Batch 160 mapping for runtime governance federation conclave timeline/packet parity (timeline build/export/persistence and packet build/export/payload/file with legacy packet fallback).
- `rebuild_traceability_batch161_runtime_governance_federation_conclave_simulation.csv`
  - Batch 161 mapping for runtime governance federation conclave simulation parity (scenario policy what-if evaluation, ranked simulation report export, and integration coverage).
- `rebuild_traceability_batch162_runtime_governance_federation_conclave_simulation_persistence.csv`
  - Batch 162 mapping for runtime governance federation conclave simulation persistence parity (payload/file roundtrip with normalization reporting and integration coverage).
- `rebuild_traceability_batch163_runtime_governance_federation_conclave_simulation_compare_consensus.csv`
  - Batch 163 mapping for runtime governance federation conclave simulation compare/consensus parity (baseline/current scenario deltas, stability synthesis, and JSON exports).
- `rebuild_traceability_batch164_runtime_governance_federation_senate_board.csv`
  - Batch 164 mapping for runtime governance federation senate board/policy/action parity (board ranking, drift diagnostics, policy gating, action-plan persistence).
- `rebuild_traceability_batch165_runtime_governance_federation_senate_timeline_packet.csv`
  - Batch 165 mapping for runtime governance federation senate timeline/packet parity (timeline trend synthesis and packet build/export/payload/file persistence).
- `rebuild_traceability_batch166_runtime_governance_federation_senate_simulation_compare_consensus.csv`
  - Batch 166 mapping for runtime governance federation senate simulation parity (scenario evaluation persistence, baseline/current compare deltas, consensus stability exports).

### Traceability anchors

- All `rebuild_traceability_batch*.csv` files now include:
  - `decompiled_anchor` (`<decompiled_file>:<start>-<end>` when resolved)
  - `new_anchor` (`<new_file>:<start>-<end>` for implemented symbol ranges)
  - `anchor_confidence` (`high`/`medium`/`low`)
- `unresolved` anchors are expected when decompiled symbol names are synthetic/ambiguous in the source map.

## How to regenerate

From repo root:

```bash
python3 analysis/build_ocr_map.py
```

Build imported-file-only summaries:

```bash
python3 analysis/build_imported_files_summary.py
```

Build OCR-core focused subsets:

```bash
python3 analysis/build_ocr_core_subsets.py
```

Build the stage-wise rewrite shortlist:

```bash
python3 analysis/build_stage_shortlist.py
```

Build the high-confidence entry-point map:

```bash
python3 analysis/build_entrypoint_map.py
```

Build high-confidence file interconnection maps:

```bash
python3 analysis/build_interconnection_map.py
```

Build ranked file recreation order:

```bash
python3 analysis/build_recreate_file_order.py
```

Backfill/update line-range anchors in traceability CSVs:

```bash
python3 analysis/add_traceability_anchors.py
```

## Notes

- Scripts are anchored to the OCR repo root and skip `analysis/` during source discovery.
- These are inferred maps from decompiled output; call edges are heuristic token matches.
- Confidence is higher for named functions and lower for `FUN_*` placeholders.
- Use this map as a navigation and planning layer before detailed per-function reconstruction.
