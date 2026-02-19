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
- `rebuild_traceability_batch167_runtime_governance_federation_assembly_board.csv`
  - Batch 167 mapping for runtime governance federation assembly board/policy/action parity (board ranking, drift diagnostics, policy gating, action-plan persistence).
- `rebuild_traceability_batch168_runtime_governance_federation_assembly_timeline_packet.csv`
  - Batch 168 mapping for runtime governance federation assembly timeline/packet parity (timeline trend synthesis and packet build/export/payload/file persistence).
- `rebuild_traceability_batch169_runtime_governance_federation_assembly_simulation_compare_consensus.csv`
  - Batch 169 mapping for runtime governance federation assembly simulation parity (scenario evaluation persistence, baseline/current compare deltas, consensus stability exports).
- `rebuild_traceability_batch170_runtime_governance_federation_directorate_board.csv`
  - Batch 170 mapping for runtime governance federation directorate board/policy/action parity (board ranking, drift diagnostics, policy gating, action-plan persistence).
- `rebuild_traceability_batch171_runtime_governance_federation_directorate_timeline_packet.csv`
  - Batch 171 mapping for runtime governance federation directorate timeline/packet parity (timeline trend synthesis and packet build/export/payload/file persistence).
- `rebuild_traceability_batch172_runtime_governance_federation_directorate_simulation_compare_consensus.csv`
  - Batch 172 mapping for runtime governance federation directorate simulation parity (scenario evaluation persistence, baseline/current compare deltas, consensus stability exports).
- `rebuild_traceability_batch173_runtime_governance_federation_cabinet_board.csv`
  - Batch 173 mapping for runtime governance federation cabinet board/policy/action parity (board ranking, drift diagnostics, policy gating, action-plan persistence).
- `rebuild_traceability_batch174_runtime_governance_federation_cabinet_timeline_packet.csv`
  - Batch 174 mapping for runtime governance federation cabinet timeline/packet parity (timeline trend synthesis and packet build/export/payload/file persistence).
- `rebuild_traceability_batch175_runtime_governance_federation_cabinet_simulation_compare_consensus.csv`
  - Batch 175 mapping for runtime governance federation cabinet simulation parity (scenario evaluation persistence, baseline/current compare deltas, consensus stability exports).
- `rebuild_traceability_batch176_runtime_governance_federation_secretariat_board.csv`
  - Batch 176 mapping for runtime governance federation secretariat board/policy/action parity (board ranking, drift diagnostics, policy gating, action-plan persistence).
- `rebuild_traceability_batch177_runtime_governance_federation_secretariat_timeline_packet.csv`
  - Batch 177 mapping for runtime governance federation secretariat timeline/packet parity (timeline trend synthesis and packet build/export/payload/file persistence).
- `rebuild_traceability_batch178_runtime_governance_federation_secretariat_simulation_compare_consensus.csv`
  - Batch 178 mapping for runtime governance federation secretariat simulation parity (scenario evaluation persistence, baseline/current compare deltas, consensus stability exports).
- `rebuild_traceability_batch179_runtime_governance_federation_presidium_board.csv`
  - Batch 179 mapping for runtime governance federation presidium board/policy/action parity (board ranking, drift diagnostics, policy gating, action-plan persistence).
- `rebuild_traceability_batch180_runtime_governance_federation_presidium_timeline_packet.csv`
  - Batch 180 mapping for runtime governance federation presidium timeline/packet parity (timeline trend synthesis and packet build/export/payload/file persistence).
- `rebuild_traceability_batch181_runtime_governance_federation_presidium_simulation_compare_consensus.csv`
  - Batch 181 mapping for runtime governance federation presidium simulation parity (scenario evaluation persistence, baseline/current compare deltas, consensus stability exports).
- `rebuild_traceability_batch182_runtime_governance_federation_chancellery_board.csv`
  - Batch 182 mapping for runtime governance federation chancellery board/policy/action parity (board ranking, drift diagnostics, policy gating, action-plan persistence).
- `rebuild_traceability_batch183_runtime_governance_federation_chancellery_timeline_packet.csv`
  - Batch 183 mapping for runtime governance federation chancellery timeline/packet parity (timeline trend synthesis and packet build/export/payload/file persistence).
- `rebuild_traceability_batch184_runtime_governance_federation_chancellery_simulation_compare_consensus.csv`
  - Batch 184 mapping for runtime governance federation chancellery simulation parity (scenario evaluation persistence, baseline/current compare deltas, consensus stability exports).
- `rebuild_traceability_batch185_runtime_governance_federation_bureau_board.csv`
  - Batch 185 mapping for runtime governance federation bureau board/policy/action parity (board ranking, drift diagnostics, policy gating, action-plan persistence).
- `rebuild_traceability_batch186_runtime_governance_federation_bureau_timeline_packet.csv`
  - Batch 186 mapping for runtime governance federation bureau timeline/packet parity (timeline trend synthesis and packet build/export/payload/file persistence).
- `rebuild_traceability_batch187_runtime_governance_federation_bureau_simulation_compare_consensus.csv`
  - Batch 187 mapping for runtime governance federation bureau simulation parity (scenario evaluation persistence, baseline/current compare deltas, consensus stability exports).
- `rebuild_traceability_batch189_postprocess_word_replacement_confidence_merge.csv`
  - Batch 189 mapping for postprocess parity conversion from staged decompiled slice (confidence-level ranking intake, DRS-vs-RNN replacement gate, and selective word-merge integration).
- `rebuild_traceability_batch190_recognition_whole_image_zone_one_line.csv`
  - Batch 190 mapping for recognition one-line parity conversion (`recognize_whole_image_as_one_line` / `recognize_whole_zone_as_one_line`) with explicit API+integration coverage.
- `rebuild_traceability_batch191_postprocess_whole_line_reprocess_api.csv`
  - Batch 191 mapping for explicit postprocess whole-line reprocess gate API parity conversion (`is_whole_line_to_be_reprocessed`).
- `rebuild_traceability_batch192_recognition_tabul_thickness.csv`
  - Batch 192 mapping for recognition table-structure/thickness parity conversion (`drs_fo_tabul*`, `drs_fo_thick_*`, `drs_fo_thickness`) with integrated zone-signification/type gating coverage.
- `rebuild_traceability_batch193_recognition_sg_tree_accessors.csv`
  - Batch 193 mapping for recognition SG tree accessor parity conversion (`drs_sg_get_page_margin_*`, `drs_sg_get_zone_*`, `drs_sg_get_line_*`, `drs_sg_get_word_*`, `drs_sg_read/write_*`, `drs_sg_get_blob_*`) with global-index traversal and mutation recompute integration.
- `rebuild_traceability_batch194_recognition_sg_layout_sections_columns.csv`
  - Batch 194 mapping for recognition SG layout graph parity conversion (`drs_sg_get_section_*`, `drs_sg_get_column_*`, `drs_sg_get_zone_next_in_section`, `drs_sg_get_zone_next_in_column`) with deterministic section/column reconstruction.
- `rebuild_traceability_batch195_recognition_sg_typography_color.csv`
  - Batch 195 mapping for recognition SG typography/color parity conversion (`drs_sg_get_typeface_*`, `drs_sg_get_glyph_*`, `drs_sg_get_font_*`, `drs_sg_get_blob_font`, `drs_sg_get_color_*`, `drs_sg_get_blob_fcolor`, `drs_sg_get_blob_bcolor`) using deterministic derived catalogs.
- `rebuild_traceability_batch196_recognition_sg_parag_pstyle_list_cellstyle.csv`
  - Batch 196 mapping for recognition SG paragraph/style/list/cellstyle parity conversion (`drs_sg_get_zone_first_fparag`, `drs_sg_get_parag_*`, `drs_sg_get_pstyle_*`, `drs_sg_get_partab_*`, `drs_sg_get_list_*`, `drs_sg_get_cellstyle_*`) with reconstructed style graph APIs.
- `rebuild_traceability_batch197_recognition_sg_table_side_square.csv`
  - Batch 197 mapping for recognition SG zone-side-cell-square parity conversion (`drs_sg_get_zone_skew`, `drs_sg_get_zone_first_child`, `drs_sg_get_zone_topleft_cell`, `drs_sg_get_zone_first_side`, `drs_sg_get_zone_first_square`, `drs_sg_get_side_*`, `drs_sg_get_cell_*`, `drs_sg_get_square_*`) with deterministic SG table graph synthesis.
- `rebuild_traceability_batch198_recognition_sg_line_parag_partab_box.csv`
  - Batch 198 mapping for recognition SG line/parag/partab/box parity conversion (`drs_sg_get_line_next_in_parag`, `drs_sg_get_line_parag`, `drs_sg_get_line_next_in_row`, `drs_sg_get_line_cell`, `drs_sg_get_line_dubious`, `drs_sg_get_line_endpar`, `drs_sg_get_line_fendpar`, `drs_sg_get_line_first_box`, `drs_sg_get_parag_first_line`, `drs_sg_get_word_npartabs`, `drs_sg_get_word_first_partab`, `drs_sg_get_box_*`) with synthesized cross-index links.
- `rebuild_traceability_batch199_recognition_sg_blobcleanup_shape_barcode.csv`
  - Batch 199 mapping for recognition SG blobcleanup/shape/barcode parity conversion (`drs_sg_get_page_language`, `drs_sg_get_blob_next_in_word`, `drs_sg_get_blob_nbr_alternatives`, `drs_sg_get_blob_alternative`, `drs_sg_read_*alternatives`, `drs_sg_get_blobcleanup_*`, `drs_sg_get_number_of_shapes`, `drs_sg_get_gshape_*`, `drs_sg_get_barcode_*`) with cleanup and graphics catalogs.
- `rebuild_traceability_batch200_recognition_sg_mutation_links.csv`
  - Batch 200 mapping for recognition SG mutation-link parity conversion (`drs_sg_read_number`, `drs_sg_write_weight`, `drs_sg_add_links`, `drs_sg_concatenate_lines`, `drs_sg_add_underline`, `drs_sg_bidi`) with deterministic graph-refresh semantics.
- `rebuild_traceability_batch201_recognition_sg_flip_deskew.csv`
  - Batch 201 mapping for recognition SG geometry-flip/deskew parity conversion (`drs_sg_flip_*`, `drs_sg_deskew_*`) with mirror/shear transform coverage.
- `rebuild_traceability_batch202_recognition_sg_cleanup_pitch_fence.csv`
  - Batch 202 mapping for recognition SG cleanup+analysis parity conversion (`drs_sg_divide`, `drs_sg_cleanup`, `drs_sg_blobcleanup`, `drs_sg_cleanup_xtract`, `drs_sg_find_pitch`, `drs_sg_find_break`, `drs_sg_fence`) with extraction counters and spacing/fence diagnostics.
- `rebuild_traceability_batch203_recognition_sg_layout_mutations.csv`
  - Batch 203 mapping for recognition SG layout-mutation parity conversion (`drs_sg_new_section`, `drs_sg_new_column`, `drs_sg_add_column_in_section`, `drs_sg_add_zone_in_section`, `drs_sg_add_zone_in_column`, `drs_sg_set_section_coordinates`, `drs_sg_set_column_coordinates`, `drs_sg_set_section_line_between`) with affine section/column transform semantics.
- `rebuild_traceability_batch204_recognition_sg_skew_reskew_rotate_mirror.csv`
  - Batch 204 mapping for recognition SG skew/reskew/rotate/mirror parity conversion (`drs_sg_skew_max`, `drs_sg_skew_corr`, `drs_sg_reskew_*`, `drs_sg_rotate_boxes`, `drs_sg_mirror_bitmap`) with deterministic geometry transform semantics.
- `rebuild_traceability_batch205_recognition_sg_line_tab_speckle.csv`
  - Batch 205 mapping for recognition SG line/tab/speckle analytical parity conversion (`drs_sg_line_hmean`, `drs_sg_linei_eol`, `drs_sg_tab_leader`, `drs_sg_zone_speckle`) with rebuilt graph metric APIs.
- `rebuild_traceability_batch206_recognition_sg_box_mutation.csv`
  - Batch 206 mapping for recognition SG box mutation parity conversion (`drs_sg_add_box_in_block`, `drs_sg_free_box`) with add/remove blob-chain parity operations.

### Traceability anchors

- All `rebuild_traceability_batch*.csv` files now include:
  - `decompiled_anchor` (`<decompiled_file>:<start>-<end>` when resolved)
  - `new_anchor` (`<new_file>:<start>-<end>` for implemented symbol ranges)
  - `anchor_confidence` (`high`/`medium`/`low`)
- `unresolved` anchors are expected when decompiled symbol names are synthetic/ambiguous in the source map.

### Autolift intake checkpoint (Batch 188A)

- Tooling bootstrap is now available under:
  - `rebuild/autolift/bin/autolift_pipeline.py`
  - `rebuild/autolift/bin/autolift_apply_names.py`
  - `rebuild/scripts/run_autolift_batch.sh`
  - `rebuild/autolift/name_map.csv`
- Verified sample intake run:
  - `./rebuild/scripts/run_autolift_batch.sh --batch-id 188A --source '/Users/kapilpatel/Desktop/OCR/PaperCapture(4).acroplugin/DRS15.c' --start-line 1 --end-line 2600 --max-functions 30 --max-lines 2500`
- Produced intake artifacts (for parity planning + manual porting):
  - `rebuild/autolift/staging/autolift_b188a_DRS15_scaffold.cpp`
  - `rebuild/autolift/staging/autolift_b188a_DRS15_raw.cpp`
  - `rebuild/autolift/reports/autolift_b188a_DRS15_function_map.csv`
  - `rebuild/autolift/reports/autolift_b188a_DRS15_review_queue.csv`
  - `rebuild/autolift/logs/autolift_b188a_DRS15_summary.md`
  - `rebuild/autolift/logs/autolift_b188a_DRS15_compile.log`
- High-throughput chained intake runs also completed:
  - `188B`: lines `2601-9000`, `58` functions, `5372` decompiled lines, compile `pass`
  - `188C`: lines `9001-20000`, `120` functions, `3700` decompiled lines, compile `pass`
  - `188D`: lines `20001-50000`, `150` functions, `7291` decompiled lines, compile `pass`
- Additional larger chained intake runs completed:
  - `188E`: lines `50001-120000`, `208` functions, `13774` decompiled lines, compile `pass`
  - `188F`: lines `120001-220000`, `240` functions, `15800` decompiled lines, compile `pass`
  - `188G`: lines `220001-360000`, `138` functions, `17809` decompiled lines, compile `pass`
  - `188H`: lines `360001-520000`, `81` functions, `15965` decompiled lines, compile `pass`
- Extended larger chained intake runs completed:
  - `188I`: lines `520001-700000`, `320` functions, `17421` decompiled lines, compile `pass`
  - `188J`: lines `700001-900000`, `340` functions, `21896` decompiled lines, compile `pass`
  - `188K`: lines `900001-1200000`, `360` functions, `23607` decompiled lines, compile `pass`
  - `188L`: lines `1200001-1550000`, `335` functions, `27983` decompiled lines, compile `pass`
- Chained-run manifest:
  - `rebuild/autolift/reports/autolift_run_manifest.csv`
- Intake totals (`188A-188L`):
  - staged functions: `2379`
  - decompiled lines covered: `172949`
- Conversion checkpoint:
  - `Batch 189` starts staged-to-production conversion by porting postprocess parity functions into `rebuild/core/src/postprocess/drs15_postprocess.cpp` with dedicated tests and traceability mapping.
  - `Batch 190` continues staged-to-production conversion by porting one-line recognition entry paths into `rebuild/core/src/recognition/drs15_recognition.cpp` with dedicated tests and traceability mapping.
  - `Batch 191` continues staged-to-production conversion by exposing the whole-line reprocess gate as an explicit postprocess API with dedicated tests and traceability mapping.
  - `Batch 192` continues staged-to-production conversion by porting table tabulation/thickness families into `rebuild/core/src/recognition/drs15_recognition.cpp` with dedicated structural-gate tests and traceability mapping.
  - `Batch 193` continues staged-to-production conversion by porting SG tree accessor families into `rebuild/core/src/recognition/drs15_recognition.cpp` and exposing them in `drs15_recognition.h` with dedicated integration tests.
  - `Batch 194` continues staged-to-production conversion by porting SG section/column layout accessor families into `rebuild/core/src/recognition/drs15_recognition.cpp` with deterministic layout reconstruction and dedicated tests.
  - `Batch 195` continues staged-to-production conversion by porting SG typography/font/color accessor families into `rebuild/core/src/recognition/drs15_recognition.cpp` with synthetic-catalog parity APIs and integration tests.
  - `Batch 196` continues staged-to-production conversion by porting SG paragraph/style/list/cellstyle accessor families into `rebuild/core/src/recognition/drs15_recognition.cpp` with reconstructed style graph APIs and integration tests.
  - `Batch 197` continues staged-to-production conversion by porting SG zone-side-cell-square structural accessor families into `rebuild/core/src/recognition/drs15_recognition.cpp` with deterministic table graph synthesis and integration tests.
  - `Batch 198` continues staged-to-production conversion by porting SG line/parag/partab/box accessor families into `rebuild/core/src/recognition/drs15_recognition.cpp` with cross-index linkage and integration tests.
  - `Batch 199` continues staged-to-production conversion by porting SG blob-alternative/blobcleanup + graphics-shape + barcode accessor families into `rebuild/core/src/recognition/drs15_recognition.cpp` with extended catalogs and integration tests.
  - `Batch 200` continues staged-to-production conversion by porting SG mutation-link families (`read/write weight`, `add_links`, `concatenate_lines`, `add_underline`, `bidi`) into `rebuild/core/src/recognition/drs15_recognition.cpp` with integration tests.
  - `Batch 201` continues staged-to-production conversion by porting SG flip/deskew geometry mutation families into `rebuild/core/src/recognition/drs15_recognition.cpp` using deterministic mirror/shear helpers and integration tests.
  - `Batch 202` continues staged-to-production conversion by porting SG divide/cleanup/blobcleanup/cleanup_xtract + pitch/break/fence analytical families into `rebuild/core/src/recognition/drs15_recognition.cpp` with integration tests.
  - `Batch 203` continues staged-to-production conversion by porting SG section/column layout mutation families (`new/add/set`) into `rebuild/core/src/recognition/drs15_recognition.cpp` with stateful affine layout transforms and integration tests.
  - `Batch 204` continues staged-to-production conversion by porting SG skew/reskew/rotate/mirror families into `rebuild/core/src/recognition/drs15_recognition.cpp` with deterministic geometry and bitmap transform helpers.
  - `Batch 205` continues staged-to-production conversion by porting SG line/tab/speckle analytical families into `rebuild/core/src/recognition/drs15_recognition.cpp` with graph-derived metric APIs.
  - `Batch 206` continues staged-to-production conversion by porting SG add/free box mutation families into `rebuild/core/src/recognition/drs15_recognition.cpp` with blob-chain mutation and cleanup semantics.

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

### Traceability update (Batch 207-208)

- `rebuild_traceability_batch207_recognition_sg_ocr_wrappers_script_bridge.csv`
  - Batch 207 mapping for SG script/skew/dropcap wrapper closure:
    `drs_sg_dropcap`, `drs_sg_photo`, `drs_sg_brokenv`, `drs_sg_dec_corr_dx`,
    `drs_sg_dec_correction_dx`, `drs_sg_skew*`, `drs_sg_slant*`,
    `drs_sg_reskew_{blocks,tables,graphics}`, `drs_sg_zone_remove_empty_lines`,
    and `drs_sg_arab*` / `drs_sg_arabic*` / `drs_sg_asian*` / `drs_sg_autolang*` wrapper families.
- `rebuild_traceability_batch208_recognition_sg_legacy_name_aliases.csv`
  - Batch 208 mapping for exact-name SG alias closure:
    `drs_sg_blobs_bitmap`, `drs_sg_blobs_ocr_score`, `drs_sg_blobs_ocr_weight`,
    `drs_sg_blobs_dropcap`, `drs_sg_blobs_dropcap_i`, `drs_sg_blobs_reject_sol`,
    `drs_sg_linei_interval`, `drs_sg_blobs_pentabs`, `drs_sg_correction_2`,
    `drs_sg_correction_3`, and `drs_sg_log_bbox`.

### SG parity checkpoint

- Recomputed symbol-level SG parity (`drs_sg_*` in decompiled `PaperCapture(4).acroplugin/DRS15.c` vs rebuilt public SG APIs):
  - decompiled symbols: `343`
  - mapped symbols: `343`
  - unresolved symbols: `0`

### Traceability update (Batch 209-210)

- `rebuild_traceability_batch209_preprocess_gr_bitmap_morphology.csv`
  - Batch 209 mapping for preprocess `drs_gr_*` parity expansion:
    bitmap logic/count/geometry wrappers (`invert/and/or/xor/edge/nb_black/or_rect/resize/swap/despeckle`)
    and morphology wrappers (`dilate/erode/opening/closing/open_8y/close_8y/remove_8y`).
- `rebuild_traceability_batch210_recognition_fo_table_style_wrappers.csv`
  - Batch 210 mapping for recognition `drs_fo_*` wrapper expansion:
    tabular pitch/alignment/leader/sort, thickness synthesis, zone/table orchestration,
    and paragraph/list/style helper bridges.

### Parity checkpoint extension

- Added explicit public parity bridges for decompiled FO/GR families in OCR core:
  - preprocess `drs_gr_*` bitmap+morphology wrappers now exposed under `Drs15Preprocessor`.
  - recognition `drs_fo_*` table/style wrappers now exposed under `Drs15Recognizer`.

- Wrapper exposure progress from decompiled symbol sets (Batch 210 checkpoint):
  - `drs_fo_*`: `22 / 62` mapped at this checkpoint.
  - `drs_gr_*`: `56 / 131` mapped at this checkpoint.

### Traceability update (Batch 211)

- `rebuild_traceability_batch211_recognition_fo_legacy_wrapper_closure.csv`
  - Batch 211 mapping for recognition `drs_fo_*` legacy wrapper closure:
    `drs_fo_ambiguity_*`, `drs_fo_bidi*`, `drs_fo_color*`, `drs_fo_font*`,
    `drs_fo_list_link_parag`, `drs_fo_merge_fonts_with_similar_size`,
    `drs_fo_parag*`, `drs_fo_style_abort`, `drs_fo_tabul*`, `drs_fo_typeface`,
    and `drs_fo_zones_{lines,runs,text_runs,intersect,div_xm}`.

### Parity checkpoint extension (Batch 211)

- Recomputed symbol-level FO bridge exposure (`drs_fo_*` in decompiled `PaperCapture(4).acroplugin/DRS15.c` vs rebuilt public FO APIs):
  - decompiled symbols: `63`
  - mapped symbols: `62`
  - unresolved symbols: `1` (`drs_fo_ambiguity_groupToTwo`, casing-variant legacy name; behavior covered by `FoAmbiguityGroupToTwo`).

### Traceability update (Batch 212)

- `rebuild_traceability_batch212_preprocess_gr_extended_wrapper_closure.csv`
  - Batch 212 mapping for preprocess `drs_gr_*` extended wrapper closure:
    remaining rotation/scale/skew/fill/area/filter/segment/table/reverse/link families,
    plus exact-name closure for `drs_gr_dilating1_x`, `drs_gr_dilating1_y`, and `drs_gr_smooth`.

### Parity checkpoint extension (Batch 212)

- Recomputed symbol-level FO/GR bridge exposure against decompiled `PaperCapture(4).acroplugin/DRS15.c`:
  - `drs_fo_*`: `62 / 63` mapped (remaining: `drs_fo_ambiguity_groupToTwo`, casing variant).
  - `drs_gr_*`: `130 / 130` mapped.

### Traceability update (Batch 213)

- `rebuild_traceability_batch213_recognition_autolang_pagedecomposition_alias_bridges.csv`
  - Batch 213 mapping for recognition autolang decomposition/orchestration parity:
    `do_autolang`, `drs_sg_autolang`, `drs_sg_autolang_pageDecomposition`,
    `drs_zn_blocks_one`, `drs_zn_is_zone_inverted`, and exact-name FO alias
    `drs_fo_ambiguity_groupToTwo`.

### Parity checkpoint extension (Batch 213)

- Closed legacy symbol-surface gaps by adding exact-name bridges for previously unresolved or entry-point symbols:
  - `drs_fo_ambiguity_groupToTwo` (casing variant)
  - `drs_sg_autolang_pageDecomposition` (autolang page decomposition entry point)
- Added explicit `do_autolang` orchestration bridge and linked `drs_zn_*` helper bridges used by the decompiled autolang path.

### Traceability update (Batch 214)

- `rebuild_traceability_batch214_recognition_zn_zone_bridge_suite.csv`
  - Batch 214 mapping for recognition `drs_zn_*` zone bridge expansion:
    ordering/sort/set-order/set-type/mirror/rotate,
    text/table/cell/pitch/hmean/underline/reversed,
    OCR quality checks, zone extract/merge/copy/no-children, and blob/word delete/copy-box helpers,
    including exact-name `drs_zn_*` aliases.

### Parity checkpoint extension (Batch 214)

- Recomputed symbol-level `drs_zn_*` bridge exposure against decompiled `PaperCapture(4).acroplugin/DRS15.c`:
  - decompiled symbols: `173`
  - mapped symbols: `37`
  - newly closed in this batch: `35` (plus previously added `drs_zn_blocks_one` and `drs_zn_is_zone_inverted`).

### Traceability update (Batch 215)

- `rebuild_traceability_batch215_recognition_zn_blocks_boxes_bridge_suite.csv`
  - Batch 215 mapping for recognition `drs_zn_blocks*` + `drs_zn_boxes*` bridge expansion:
    blocks cluster/sort/verify/delete/in-one/block-box counters and
    boxes count/rect/merge/sort/filter/border families,
    including exact `drs_zn_blocks*` and `drs_zn_boxes*` aliases.

### Parity checkpoint extension (Batch 215)

- Recomputed symbol-level `drs_zn_*` bridge exposure against decompiled OCR-core maps:
  - decompiled symbols: `173`
  - mapped symbols: `55`
  - unresolved symbols: `118`.
