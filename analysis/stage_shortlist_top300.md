# Stage-Wise OCR Shortlist (Top 300)

Generated from `functions_map_ocr_core.csv` + `call_edges_ocr_core.csv`.

## Stage Counts

- 01_init_api (Init/API): 35
- 02_preprocess (Preprocess): 55
- 03_orientation_script (Orientation/Script): 30
- 04_recognition (Recognition): 105
- 05_postprocess (Postprocess): 45
- 06_output_structures (Output/Structures): 20
- 07_support_codecs (Support/Codecs): 10

## Top 12 Per Stage

### 01_init_api - Init/API

| Rank | Function | File | Score |
|---:|---|---|---:|
| 1 | `drs_reset_entries` | `PaperCapture(4).acroplugin/DRS15.c`:52718 | 76.62 |
| 2 | `release_hqocr_engine` | `PaperCapture(4).acroplugin/DRS15.c`:1562 | 75.87 |
| 3 | `safelyInitOcrEngine` | `SaveAsRTF(4).acroplugin/ocr.dylib.c`:3285 | 73.81 |
| 4 | `GetOCRLogFont` | `SaveAsRTF(4).acroplugin/ocr.dylib.c`:10850 | 72.93 |
| 5 | `InitializeOCREngine` | `SaveAsRTF(4).acroplugin/ocr.dylib.c`:141 | 71.56 |
| 6 | `init_drs` | `PaperCapture(4).acroplugin/DRS15.c`:1293091 | 71.34 |
| 7 | `init_drs_resources` | `PaperCapture(4).acroplugin/DRS15.c`:1289803 | 70.74 |
| 8 | `drs_set_param_segmentation` | `PaperCapture(4).acroplugin/DRS15.c`:34501 | 70.04 |
| 9 | `init_drs_resources` | `PaperCapture(4).acroplugin/DRS15.c`:665481 | 69.52 |
| 10 | `initialize_threadpool_and_clone_engine` | `PaperCapture(4).acroplugin/DRS15.c`:1200 | 69.04 |
| 11 | `drs_rnnocr_set_languages` | `PaperCapture(4).acroplugin/DRS15.c`:506539 | 68.99 |
| 12 | `drs_rnnocr_is_this_language_set` | `PaperCapture(4).acroplugin/DRS15.c`:506274 | 68.87 |

### 02_preprocess - Preprocess

| Rank | Function | File | Score |
|---:|---|---|---:|
| 1 | `do_binarize` | `PaperCapture(4).acroplugin/DRS15.c`:36192 | 82.31 |
| 2 | `bi_fill_all_unknown_thresh` | `PaperCapture(4).acroplugin/DRS15.c`:63212 | 79.20 |
| 3 | `drs_bi_color2grey` | `PaperCapture(4).acroplugin/DRS15.c`:72219 | 78.93 |
| 4 | `drs_gr_smooth2` | `PaperCapture(4).acroplugin/DRS15.c`:173336 | 78.74 |
| 5 | `Despeckle` | `iDRS15.c`:46450 | 78.42 |
| 6 | `compute_cut_threshold` | `PaperCapture(4).acroplugin/DRS15.c`:688079 | 78.08 |
| 7 | `bi_fill_iterate_near_known_thresh_3x3` | `PaperCapture(4).acroplugin/DRS15.c`:60702 | 77.75 |
| 8 | `process_binary_image` | `PaperCapture(4).acroplugin/DRS15.c`:1210181 | 77.47 |
| 9 | `compute_cut_threshold` | `PaperCapture(4).acroplugin/DRS15.c`:719780 | 77.30 |
| 10 | `drs_tuv_prepro` | `PaperCapture(4).acroplugin/DRS15.c`:489382 | 77.24 |
| 11 | `bi_fill_all_unknown_thresh` | `PaperCapture(1).acroplugin/prepro.framework/Versions/A/prepro.c`:5272 | 77.20 |
| 12 | `drs_bi_color2grey` | `PaperCapture(1).acroplugin/prepro.framework/Versions/A/prepro.c`:16514 | 76.93 |

### 03_orientation_script - Orientation/Script

| Rank | Function | File | Score |
|---:|---|---|---:|
| 1 | `get_latin_alphabet` | `PaperCapture(4).acroplugin/DRS15.c`:745660 | 79.12 |
| 2 | `get_alphabet` | `PaperCapture(4).acroplugin/DRS15.c`:746591 | 77.90 |
| 3 | `drs_dec_in_charset_alphabet` | `PaperCapture(4).acroplugin/DRS15.c`:322097 | 77.19 |
| 4 | `drs_dec_check_in_same_alphabet` | `PaperCapture(4).acroplugin/DRS15.c`:327717 | 75.80 |
| 5 | `init_alphabets_and_weights_for_fine_tuning` | `PaperCapture(4).acroplugin/DRS15.c`:732804 | 75.42 |
| 6 | `recognize_alphabet_and_orientation` | `PaperCapture(4).acroplugin/DRS15.c`:100 | 75.08 |
| 7 | `drs_dec_check_alphabet` | `PaperCapture(4).acroplugin/DRS15.c`:324368 | 74.63 |
| 8 | `drs_dtw_coherent_alphabet` | `PaperCapture(4).acroplugin/DRS15.c`:332864 | 74.61 |
| 9 | `GetOneScriptSpan` | `PaperCapture(4).acroplugin/DRS15.c`:519329 | 74.61 |
| 10 | `LoadAlphabetEnvironment` | `iDRS15.c`:176593 | 73.92 |
| 11 | `get_schinese_alphabet` | `PaperCapture(4).acroplugin/DRS15.c`:746027 | 73.91 |
| 12 | `get_japanese_alphabet` | `PaperCapture(4).acroplugin/DRS15.c`:746293 | 73.91 |

### 04_recognition - Recognition

| Rank | Function | File | Score |
|---:|---|---|---:|
| 1 | `drs_tuv_ocr_find` | `PaperCapture(4).acroplugin/DRS15.c`:484339 | 81.81 |
| 2 | `do_ocr` | `PaperCapture(4).acroplugin/DRS15.c`:32517 | 81.39 |
| 3 | `do_zones_rect` | `PaperCapture(4).acroplugin/DRS15.c`:33618 | 81.29 |
| 4 | `drs_zn_lines` | `PaperCapture(4).acroplugin/DRS15.c`:261926 | 81.09 |
| 5 | `do_arabicocr_rnn` | `PaperCapture(4).acroplugin/DRS15.c`:35425 | 80.70 |
| 6 | `do_asianocr` | `PaperCapture(4).acroplugin/DRS15.c`:28258 | 80.62 |
| 7 | `drs_dtw_lines` | `PaperCapture(4).acroplugin/DRS15.c`:337800 | 80.53 |
| 8 | `drs_sg_asianocr` | `PaperCapture(4).acroplugin/DRS15.c`:201656 | 80.27 |
| 9 | `nnrecogn` | `PaperCapture(4).acroplugin/DRS15.c`:449236 | 79.85 |
| 10 | `drs_bilinear_grey` | `PaperCapture(4).acroplugin/DRS15.c`:87210 | 79.70 |
| 11 | `drs_dtw_word` | `PaperCapture(4).acroplugin/DRS15.c`:332284 | 79.33 |
| 12 | `drs_tuv_find_line1` | `PaperCapture(4).acroplugin/DRS15.c`:482895 | 79.17 |

### 05_postprocess - Postprocess

| Rank | Function | File | Score |
|---:|---|---|---:|
| 1 | `drs_zn_lines_merge` | `PaperCapture(4).acroplugin/DRS15.c`:260631 | 81.49 |
| 2 | `drs_dec_merge_word` | `PaperCapture(4).acroplugin/DRS15.c`:319596 | 78.92 |
| 3 | `reprocess_latin_zones` | `PaperCapture(4).acroplugin/DRS15.c`:1307758 | 78.03 |
| 4 | `drs_al_part_merge` | `PaperCapture(4).acroplugin/DRS15.c`:355968 | 76.77 |
| 5 | `merge_lines_of_accents` | `PaperCapture(4).acroplugin/DRS15.c`:708794 | 76.56 |
| 6 | `reprocess_latin_zones` | `PaperCapture(1).acroplugin/drsasian2.framework/Versions/A/drsasian2.c`:732540 | 75.53 |
| 7 | `merge_lines` | `PaperCapture(4).acroplugin/DRS15.c`:671151 | 74.67 |
| 8 | `merge_sort_alternates<ocr::Word>` | `PaperCapture(4).acroplugin/DRS15.c`:1126144 | 74.55 |
| 9 | `merge_sort_alternates<ocr::Blob>` | `PaperCapture(4).acroplugin/DRS15.c`:1126500 | 74.55 |
| 10 | `MergeFrom` | `PaperCapture(4).acroplugin/DRS15.c`:974667 | 74.44 |
| 11 | `drs_zn_merge_text_zones` | `PaperCapture(4).acroplugin/DRS15.c`:282622 | 74.30 |
| 12 | `merge_lines` | `PaperCapture(1).acroplugin/drsasian2.framework/Versions/A/drsasian2.c`:336825 | 72.95 |

### 06_output_structures - Output/Structures

| Rank | Function | File | Score |
|---:|---|---|---:|
| 1 | `drs_asianocr_delete_ocr_result` | `PaperCapture(4).acroplugin/DRS15.c`:505118 | 72.32 |
| 2 | `build_ocr_result_from_activations_and_computed_blobs` | `PaperCapture(4).acroplugin/DRS15.c`:736136 | 70.78 |
| 3 | `print_drs_solution_in_current_debug_dir` | `PaperCapture(4).acroplugin/DRS15.c`:4716 | 70.56 |
| 4 | `drs_asianocr_create_ocr_result` | `PaperCapture(4).acroplugin/DRS15.c`:505102 | 69.68 |
| 5 | `print_replaced_lines` | `PaperCapture(4).acroplugin/DRS15.c`:4606 | 68.36 |
| 6 | `push_line_result_in_ocr_result_only_one_blob` | `PaperCapture(4).acroplugin/DRS15.c`:737506 | 67.82 |
| 7 | `push_all_drs_blobs_with_properties_line_and_next_lines` | `PaperCapture(4).acroplugin/DRS15.c`:7363 | 67.47 |
| 8 | `getRootsOutput` | `PaperCapture(4).acroplugin/DRS15.c`:1334180 | 66.99 |
| 9 | `getRootsOutput` | `PaperCapture(1).acroplugin/prepro.framework/Versions/A/prepro.c`:200957 | 64.99 |
| 10 | `getRootsOutput` | `PaperCapture(1).acroplugin/drsasian2.framework/Versions/A/drsasian2.c`:758937 | 64.49 |
| 11 | `getRootsOutput` | `PaperCapture(3).acroplugin/irisimp.c`:53517 | 63.99 |
| 12 | `create_image_of_words_from_blobs` | `PaperCapture(4).acroplugin/DRS15.c`:3215 | 63.73 |

### 07_support_codecs - Support/Codecs

| Rank | Function | File | Score |
|---:|---|---|---:|
| 1 | `write_tiff` | `PaperCapture(4).acroplugin/DRS15.c`:1240555 | 82.30 |
| 2 | `read_tiff` | `PaperCapture(4).acroplugin/DRS15.c`:1239185 | 80.59 |
| 3 | `read_jpeg` | `PaperCapture(4).acroplugin/DRS15.c`:1239602 | 80.38 |
| 4 | `read_png` | `PaperCapture(4).acroplugin/DRS15.c`:1239871 | 79.93 |
| 5 | `write_tiff` | `PaperCapture(1).acroplugin/drsasian2.framework/Versions/A/drsasian2.c`:647221 | 79.80 |
| 6 | `read_tiff` | `PaperCapture(1).acroplugin/drsasian2.framework/Versions/A/drsasian2.c`:645851 | 78.09 |
| 7 | `read_jpeg` | `PaperCapture(1).acroplugin/drsasian2.framework/Versions/A/drsasian2.c`:646268 | 77.88 |
| 8 | `read_png` | `PaperCapture(1).acroplugin/drsasian2.framework/Versions/A/drsasian2.c`:646537 | 77.43 |
| 9 | `write_png` | `PaperCapture(4).acroplugin/DRS15.c`:1242043 | 75.55 |
| 10 | `barcode_load_library` | `PaperCapture(4).acroplugin/DRS15.c`:212117 | 74.97 |
