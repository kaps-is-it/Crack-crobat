# OCR High-Confidence Entry-Point Map

Derived from decompiled call graph and curated OCR-core anchors.

## Entry Points By Stage

### 01_init_api - Init/API

| Function | File:Line | Confidence | Role |
|---|---|---:|---|
| `safelyInitOcrEngine` | `SaveAsRTF(4).acroplugin/ocr.dylib.c`:3285 | 0.95 | engine_loader |
| `InitializeOCREngine` | `SaveAsRTF(4).acroplugin/ocr.dylib.c`:141 | 0.95 | api_bootstrap |
| `drs_rnnocr_set_languages` | `PaperCapture(4).acroplugin/DRS15.c`:506539 | 0.95 | language_config |
| `drs_reset_entries` | `PaperCapture(4).acroplugin/DRS15.c`:52718 | 0.80 | state_reset |
| `init_drs` | `PaperCapture(4).acroplugin/DRS15.c`:1293091 | 0.80 | resource_init |
| `drs_set_param_segmentation` | `PaperCapture(4).acroplugin/DRS15.c`:34501 | 0.80 | segmentation_config |

### 02_preprocess - Preprocess

| Function | File:Line | Confidence | Role |
|---|---|---:|---|
| `do_binarize` | `PaperCapture(4).acroplugin/DRS15.c`:36192 | 0.95 | preprocess_orchestrator |
| `drs_gr_smooth2` | `PaperCapture(4).acroplugin/DRS15.c`:173336 | 0.95 | noise_reduction |
| `drs_gr_deskew` | `PaperCapture(4).acroplugin/DRS15.c`:177319 | 0.95 | deskew |
| `bi_fill_all_unknown_thresh` | `PaperCapture(4).acroplugin/DRS15.c`:63212 | 0.90 | threshold_solver |
| `drs_binarize` | `PaperCapture(4).acroplugin/DRS15.c`:11 | 0.90 | binarization_api |
| `drs_bi_color2grey` | `PaperCapture(4).acroplugin/DRS15.c`:72219 | 0.80 | grayscale_transform |

### 03_orientation_script - Orientation/Script

| Function | File:Line | Confidence | Role |
|---|---|---:|---|
| `recognize_alphabet_and_orientation` | `PaperCapture(4).acroplugin/DRS15.c`:100 | 0.95 | orientation_entry |
| `get_latin_alphabet` | `PaperCapture(4).acroplugin/DRS15.c`:745660 | 0.90 | latin_detector |
| `get_alphabet` | `PaperCapture(4).acroplugin/DRS15.c`:746591 | 0.90 | alphabet_selector |
| `LoadAlphabetEnvironment` | `iDRS15.c`:176593 | 0.90 | alphabet_env_init |

### 04_recognition - Recognition

| Function | File:Line | Confidence | Role |
|---|---|---:|---|
| `do_ocr` | `PaperCapture(4).acroplugin/DRS15.c`:32517 | 0.95 | recognition_master |
| `do_arabicocr_rnn` | `PaperCapture(4).acroplugin/DRS15.c`:35425 | 0.95 | recognition_arabic |
| `do_asianocr` | `PaperCapture(4).acroplugin/DRS15.c`:28258 | 0.95 | recognition_asian |
| `drs_dtw_lines` | `PaperCapture(4).acroplugin/DRS15.c`:337800 | 0.95 | line_recognizer |
| `drs_hqocr_lines` | `PaperCapture(4).acroplugin/DRS15.c`:817 | 0.80 | hqocr_handoff |

### 05_postprocess - Postprocess

| Function | File:Line | Confidence | Role |
|---|---|---:|---|
| `reprocess_latin_zones` | `PaperCapture(4).acroplugin/DRS15.c`:1307758 | 0.95 | latin_reprocess |
| `reprocess_words_with_low_confidence_level` | `PaperCapture(4).acroplugin/DRS15.c`:1933 | 0.80 | word_reprocess |
| `reprocess_one_line_and_update_results` | `PaperCapture(4).acroplugin/DRS15.c`:4307 | 0.80 | line_update |
| `reprocess_words_and_update_results` | `PaperCapture(4).acroplugin/DRS15.c`:6769 | 0.80 | word_update |
| `reprocess_full_lines_with_low_confidence_level` | `PaperCapture(4).acroplugin/DRS15.c`:1709 | 0.80 | line_reprocess |
| `run` | `PaperCapture(4).acroplugin/DRS15.c`:871 | 0.70 | hqocr_postprocess_run |

### 06_output_structures - Output

| Function | File:Line | Confidence | Role |
|---|---|---:|---|
| `drs_asianocr_delete_ocr_result` | `PaperCapture(4).acroplugin/DRS15.c`:505118 | 0.95 | ocr_result_release |
| `drs_asianocr_create_ocr_result` | `PaperCapture(4).acroplugin/DRS15.c`:505102 | 0.95 | ocr_result_create |
| `build_ocr_result_from_activations_and_computed_blobs` | `PaperCapture(4).acroplugin/DRS15.c`:736136 | 0.80 | result_builder |
| `push_line_result_in_ocr_result_only_one_blob` | `PaperCapture(4).acroplugin/DRS15.c`:737506 | 0.80 | line_result_push |
| `create_image_of_words_from_blobs` | `PaperCapture(4).acroplugin/DRS15.c`:3215 | 0.80 | word_image_export |
| `push_all_drs_blobs_with_properties_all_lines` | `PaperCapture(4).acroplugin/DRS15.c`:1640 | 0.80 | blob_export |
| `update_drs_result` | `PaperCapture(4).acroplugin/DRS15.c`:4550 | 0.60 | result_update |

## Evidence Transitions (Direct Calls)

| From | To | Calls | Tier | Evidence |
|---|---|---:|---|---|
| `InitializeOCREngine` | `safelyInitOcrEngine` | 3 | high | `SaveAsRTF(4).acroplugin/ocr.dylib.c`:207 via `safelyInitOcrEngine` |
| `do_binarize` | `drs_bi_color2grey` | 1 | medium-high | `PaperCapture(4).acroplugin/DRS15.c`:36264 via `drs_bi_color2grey` |
| `recognize_alphabet_and_orientation` | `drs_reset_entries` | 3 | medium-high | `PaperCapture(4).acroplugin/DRS15.c`:155 via `drs_reset_entries` |
| `recognize_alphabet_and_orientation` | `drs_set_param_segmentation` | 1 | medium-high | `PaperCapture(4).acroplugin/DRS15.c`:163 via `drs_set_param_segmentation` |
| `recognize_alphabet_and_orientation` | `do_binarize` | 1 | medium-high | `PaperCapture(4).acroplugin/DRS15.c`:158 via `do_binarize` |
| `get_alphabet` | `get_latin_alphabet` | 16 | high | `PaperCapture(4).acroplugin/DRS15.c`:746610 via `get_latin_alphabet` |
| `do_ocr` | `drs_reset_entries` | 20 | medium-high | `PaperCapture(4).acroplugin/DRS15.c`:32625 via `drs_reset_entries` |
| `do_asianocr` | `drs_reset_entries` | 13 | medium-high | `PaperCapture(4).acroplugin/DRS15.c`:28337 via `drs_reset_entries` |
| `do_arabicocr_rnn` | `drs_reset_entries` | 13 | medium-high | `PaperCapture(4).acroplugin/DRS15.c`:35512 via `drs_reset_entries` |
| `do_asianocr` | `drs_set_param_segmentation` | 1 | medium-high | `PaperCapture(4).acroplugin/DRS15.c`:28464 via `drs_set_param_segmentation` |
| `do_ocr` | `drs_set_param_segmentation` | 1 | medium-high | `PaperCapture(4).acroplugin/DRS15.c`:32767 via `drs_set_param_segmentation` |
| `do_arabicocr_rnn` | `drs_set_param_segmentation` | 1 | medium-high | `PaperCapture(4).acroplugin/DRS15.c`:35613 via `drs_set_param_segmentation` |
| `do_asianocr` | `do_binarize` | 1 | medium-high | `PaperCapture(4).acroplugin/DRS15.c`:28364 via `do_binarize` |
| `do_ocr` | `do_binarize` | 1 | medium-high | `PaperCapture(4).acroplugin/DRS15.c`:32663 via `do_binarize` |
| `do_arabicocr_rnn` | `do_binarize` | 1 | medium-high | `PaperCapture(4).acroplugin/DRS15.c`:35527 via `do_binarize` |
| `do_ocr` | `do_arabicocr_rnn` | 1 | medium-high | `PaperCapture(4).acroplugin/DRS15.c`:32610 via `do_arabicocr_rnn` |
| `do_ocr` | `do_asianocr` | 1 | medium-high | `PaperCapture(4).acroplugin/DRS15.c`:32606 via `do_asianocr` |
| `do_ocr` | `drs_dtw_lines` | 1 | medium-high | `PaperCapture(4).acroplugin/DRS15.c`:33332 via `drs_dtw_lines` |
| `do_ocr` | `drs_hqocr_lines` | 1 | medium-high | `PaperCapture(4).acroplugin/DRS15.c`:33312 via `drs_hqocr_lines` |
| `drs_hqocr_lines` | `run` | 1 | medium | `PaperCapture(4).acroplugin/DRS15.c`:838 via `PosprocessWithHQOCR::run` |
| `run` | `push_all_drs_blobs_with_properties_all_lines` | 1 | medium | `PaperCapture(4).acroplugin/DRS15.c`:906 via `push_all_drs_blobs_with_properties_all_lines` |
| `reprocess_one_line_and_update_results` | `update_drs_result` | 1 | medium | `PaperCapture(4).acroplugin/DRS15.c`:4429 via `update_drs_result` |
| `reprocess_words_and_update_results` | `update_drs_result` | 1 | medium | `PaperCapture(4).acroplugin/DRS15.c`:6889 via `update_drs_result` |

## Canonical Pipeline (Practical Rewrite Order)

1. `InitializeOCREngine` -> `safelyInitOcrEngine` -> `drs_set_param_segmentation`
2. `do_binarize` (+ `drs_bi_color2grey`, threshold/deskew passes)
3. `recognize_alphabet_and_orientation` -> `get_alphabet`
4. `do_ocr` -> (`do_asianocr` | `do_arabicocr_rnn`) -> `drs_hqocr_lines`
5. `run` -> (`reprocess_full_lines_with_low_confidence_level`, `reprocess_words_with_low_confidence_level`)
6. `reprocess_one_line_and_update_results` / `reprocess_words_and_update_results` -> `update_drs_result`
7. `drs_asianocr_create_ocr_result` + blob/line exporters

Note: Canonical path includes inferred ordering from symbol intent and direct call evidence.