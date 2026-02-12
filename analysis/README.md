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

## Notes

- Scripts are anchored to the OCR repo root and skip `analysis/` during source discovery.
- These are inferred maps from decompiled output; call edges are heuristic token matches.
- Confidence is higher for named functions and lower for `FUN_*` placeholders.
- Use this map as a navigation and planning layer before detailed per-function reconstruction.
