# Autolift Batch 188G

- Source: `PaperCapture(4).acroplugin/DRS15.c`
- Functions staged: `138`
- Decompiled lines covered: `17809`
- Aggregate complexity score: `3183`
- Curated name-map hits: `0`
- Compile check: `pass`

## Artifacts

- Scaffold: `rebuild/autolift/staging/autolift_b188g_DRS15_scaffold.cpp`
- Normalized raw dump: `rebuild/autolift/staging/autolift_b188g_DRS15_raw.cpp`
- Function map CSV: `rebuild/autolift/reports/autolift_b188g_DRS15_function_map.csv`
- Review queue CSV: `rebuild/autolift/reports/autolift_b188g_DRS15_review_queue.csv`
- Compile log: `rebuild/autolift/logs/autolift_b188g_DRS15_compile.log`

## Function list

| # | Original | Rewritten | Address | Anchor | Complexity | Name map |
|---|---|---|---|---|---:|---|
| 1 | `drs_sg_blobs_dropcap` | `drs_sg_blobs_dropcap` | `000fb7b8` | `PaperCapture(4).acroplugin/DRS15.c:220502-220593` | 7 | no |
| 2 | `drs_sg_blobs_dropcap_i` | `drs_sg_blobs_dropcap_i` | `000fb948` | `PaperCapture(4).acroplugin/DRS15.c:220603-220809` | 28 | no |
| 3 | `drs_sg_blobs_bitmap` | `drs_sg_blobs_bitmap` | `000fbdc0` | `PaperCapture(4).acroplugin/DRS15.c:220819-220907` | 13 | no |
| 4 | `drs_sg_blobs_ocr_score` | `drs_sg_blobs_ocr_score` | `000fc038` | `PaperCapture(4).acroplugin/DRS15.c:220917-220965` | 3 | no |
| 5 | `drs_sg_blobs_ocr_weight` | `drs_sg_blobs_ocr_weight` | `000fc1a4` | `PaperCapture(4).acroplugin/DRS15.c:220975-221283` | 62 | no |
| 6 | `drs_sg_blobs_cut1` | `drs_sg_blobs_cut1` | `000fc794` | `PaperCapture(4).acroplugin/DRS15.c:221293-221357` | 5 | no |
| 7 | `drs_sg_blobs_cut3` | `drs_sg_blobs_cut3` | `000fc960` | `PaperCapture(4).acroplugin/DRS15.c:221367-221519` | 20 | no |
| 8 | `__throw_length_error` | `throw_length_error` | `000fcd68` | `PaperCapture(4).acroplugin/DRS15.c:221529-221538` | 0 | no |
| 9 | `length_error` | `length_error` | `000fcdb4` | `PaperCapture(4).acroplugin/DRS15.c:221547-221558` | 0 | no |
| 10 | `drs_sg_hqocr_zone` | `drs_sg_hqocr_zone` | `000fcde0` | `PaperCapture(4).acroplugin/DRS15.c:221569-221761` | 22 | no |
| 11 | `drs_sg_hqocr_line` | `drs_sg_hqocr_line` | `000fd314` | `PaperCapture(4).acroplugin/DRS15.c:221771-222208` | 33 | no |
| 12 | `__throw_length_error` | `throw_length_error_2` | `000fdac8` | `PaperCapture(4).acroplugin/DRS15.c:222218-222227` | 0 | no |
| 13 | `length_error` | `length_error_2` | `000fdb14` | `PaperCapture(4).acroplugin/DRS15.c:222236-222247` | 0 | no |
| 14 | `drs_sg_linei` | `drs_sg_linei` | `000fdb40` | `PaperCapture(4).acroplugin/DRS15.c:222256-222306` | 8 | no |
| 15 | `drs_sg_linei_interval` | `drs_sg_linei_interval` | `000fdc20` | `PaperCapture(4).acroplugin/DRS15.c:222315-222848` | 97 | no |
| 16 | `drs_sg_linei_eol` | `drs_sg_linei_eol` | `000fe3cc` | `PaperCapture(4).acroplugin/DRS15.c:222857-222904` | 7 | no |
| 17 | `drs_sg_concatenate_lines` | `drs_sg_concatenate_lines` | `000fe47c` | `PaperCapture(4).acroplugin/DRS15.c:222913-223028` | 21 | no |
| 18 | `drs_setup_object` | `drs_setup_object` | `000fe6d8` | `PaperCapture(4).acroplugin/DRS15.c:223037-223068` | 4 | no |
| 19 | `drs_upset_object` | `drs_upset_object` | `000fe76c` | `PaperCapture(4).acroplugin/DRS15.c:223077-223086` | 2 | no |
| 20 | `drs_alloc_object` | `drs_alloc_object` | `000fe7b4` | `PaperCapture(4).acroplugin/DRS15.c:223095-223182` | 13 | no |
| 21 | `drs_initialize_object` | `drs_initialize_object` | `000fe96c` | `PaperCapture(4).acroplugin/DRS15.c:223191-223205` | 2 | no |
| 22 | `drs_copy_object` | `drs_copy_object` | `000fe9c4` | `PaperCapture(4).acroplugin/DRS15.c:223214-223228` | 2 | no |
| 23 | `drs_free_object` | `drs_free_object` | `000fea20` | `PaperCapture(4).acroplugin/DRS15.c:223237-223286` | 5 | no |
| 24 | `drs_top_objects` | `drs_top_objects` | `000feac0` | `PaperCapture(4).acroplugin/DRS15.c:223295-223302` | 1 | no |
| 25 | `drs_nb_objects` | `drs_nb_objects` | `000fead4` | `PaperCapture(4).acroplugin/DRS15.c:223311-223318` | 1 | no |
| 26 | `drs_available_objects` | `drs_available_objects` | `000feae8` | `PaperCapture(4).acroplugin/DRS15.c:223327-223334` | 1 | no |
| 27 | `drs_init_objects` | `drs_init_objects` | `000feb04` | `PaperCapture(4).acroplugin/DRS15.c:223343-223375` | 4 | no |
| 28 | `drs_free_objects` | `drs_free_objects` | `000feb84` | `PaperCapture(4).acroplugin/DRS15.c:223384-223393` | 1 | no |
| 29 | `drs_set_object` | `drs_set_object` | `000feba8` | `PaperCapture(4).acroplugin/DRS15.c:223402-223437` | 4 | no |
| 30 | `drs_new_object` | `drs_new_object` | `000fec28` | `PaperCapture(4).acroplugin/DRS15.c:223446-223533` | 17 | no |
| 31 | `drs_sg_read_nbr_alternatives` | `drs_sg_read_nbr_alternatives` | `000fedc4` | `PaperCapture(4).acroplugin/DRS15.c:223542-223578` | 8 | no |
| 32 | `drs_sg_read_alternative` | `drs_sg_read_alternative` | `000fee98` | `PaperCapture(4).acroplugin/DRS15.c:223588-223656` | 15 | no |
| 33 | `drs_sg_add_links` | `drs_sg_add_links` | `000fefe4` | `PaperCapture(4).acroplugin/DRS15.c:223666-224233` | 137 | no |
| 34 | `drs_sg_tab_leader` | `drs_sg_tab_leader` | `000ffc44` | `PaperCapture(4).acroplugin/DRS15.c:224242-224373` | 32 | no |
| 35 | `__throw_length_error` | `throw_length_error_3` | `000ffe64` | `PaperCapture(4).acroplugin/DRS15.c:224383-224392` | 0 | no |
| 36 | `length_error` | `length_error_3` | `000ffeb0` | `PaperCapture(4).acroplugin/DRS15.c:224401-224412` | 0 | no |
| 37 | `drs_sg_ocr` | `drs_sg_ocr` | `000ffedc` | `PaperCapture(4).acroplugin/DRS15.c:224423-225629` | 202 | no |
| 38 | `drs_sg_log_bbox` | `drs_sg_log_bbox` | `001016f0` | `PaperCapture(4).acroplugin/DRS15.c:225639-225936` | 40 | no |
| 39 | `drs_sg_ocr_zone_score` | `drs_sg_ocr_zone_score` | `00102274` | `PaperCapture(4).acroplugin/DRS15.c:225946-226075` | 33 | no |
| 40 | `drs_sg_ocr_zone_clear` | `drs_sg_ocr_zone_clear` | `00102588` | `PaperCapture(4).acroplugin/DRS15.c:226085-226205` | 27 | no |
| 41 | `drs_sg_ocr_clear_bad_zones` | `drs_sg_ocr_clear_bad_zones` | `00102894` | `PaperCapture(4).acroplugin/DRS15.c:226215-226245` | 5 | no |
| 42 | `drs_sg_log_objects` | `drs_sg_log_objects` | `001029b8` | `PaperCapture(4).acroplugin/DRS15.c:226255-226266` | 1 | no |
| 43 | `flushSS` | `flushSS` | `001029ec` | `PaperCapture(4).acroplugin/DRS15.c:226275-226306` | 4 | no |
| 44 | `drs_sg_ocr_zone_segment` | `drs_sg_ocr_zone_segment` | `00102af4` | `PaperCapture(4).acroplugin/DRS15.c:226317-226469` | 39 | no |
| 45 | `drs_sg_ocr_zone_words` | `drs_sg_ocr_zone_words` | `00102f08` | `PaperCapture(4).acroplugin/DRS15.c:226479-226525` | 9 | no |
| 46 | `str` | `str` | `00103054` | `PaperCapture(4).acroplugin/DRS15.c:226534-226596` | 8 | no |
| 47 | `drs_resize_vec_uchar` | `drs_resize_vec_uchar` | `00103184` | `PaperCapture(4).acroplugin/DRS15.c:226605-226667` | 10 | no |
| 48 | `drs_sg_ocr_one_char` | `drs_sg_ocr_one_char` | `001032a8` | `PaperCapture(4).acroplugin/DRS15.c:226678-226695` | 0 | no |
| 49 | `drs_sg_photo` | `drs_sg_photo` | `001032f4` | `PaperCapture(4).acroplugin/DRS15.c:226705-227061` | 59 | no |
| 50 | `drs_sg_brokenv` | `drs_sg_brokenv` | `00103e40` | `PaperCapture(4).acroplugin/DRS15.c:227070-227123` | 5 | no |
| 51 | `drs_sg_free_box` | `drs_sg_free_box` | `0010401c` | `PaperCapture(4).acroplugin/DRS15.c:227132-227194` | 19 | no |
| 52 | `should_be_separated` | `should_be_separated` | `00104154` | `PaperCapture(4).acroplugin/DRS15.c:227203-227252` | 17 | no |
| 53 | `drs_sg_separ` | `drs_sg_separ` | `00104234` | `PaperCapture(4).acroplugin/DRS15.c:227261-227552` | 99 | no |
| 54 | `drs_sg_separ_new` | `drs_sg_separ_new` | `001048c0` | `PaperCapture(4).acroplugin/DRS15.c:227562-228024` | 50 | no |
| 55 | `drs_sg_separ_update_links` | `drs_sg_separ_update_links` | `00104ee8` | `PaperCapture(4).acroplugin/DRS15.c:228033-228248` | 39 | no |
| 56 | `drs_sg_divide` | `drs_sg_divide` | `001051f0` | `PaperCapture(4).acroplugin/DRS15.c:228257-228385` | 24 | no |
| 57 | `drs_sg_cleanup` | `drs_sg_cleanup` | `001054e8` | `PaperCapture(4).acroplugin/DRS15.c:228394-228635` | 42 | no |
| 58 | `drs_sg_blobcleanup` | `drs_sg_blobcleanup` | `00105b58` | `PaperCapture(4).acroplugin/DRS15.c:228644-228831` | 33 | no |
| 59 | `drs_sg_cleanup_xtract` | `drs_sg_cleanup_xtract` | `00105f8c` | `PaperCapture(4).acroplugin/DRS15.c:228841-229219` | 63 | no |
| 60 | `insert` | `insert` | `00106664` | `PaperCapture(4).acroplugin/DRS15.c:229228-229316` | 11 | no |
| 61 | `__throw_length_error` | `throw_length_error_4` | `001067e8` | `PaperCapture(4).acroplugin/DRS15.c:229326-229335` | 0 | no |
| 62 | `length_error` | `length_error_4` | `00106834` | `PaperCapture(4).acroplugin/DRS15.c:229344-229355` | 0 | no |
| 63 | `__append` | `append` | `00106860` | `PaperCapture(4).acroplugin/DRS15.c:229364-229427` | 9 | no |
| 64 | `__append` | `append_2` | `00106988` | `PaperCapture(4).acroplugin/DRS15.c:229436-229524` | 12 | no |
| 65 | `drs_sg_skew` | `drs_sg_skew` | `00106b0c` | `PaperCapture(4).acroplugin/DRS15.c:229533-229612` | 4 | no |
| 66 | `drs_sg_skew0` | `drs_sg_skew0` | `00106c9c` | `PaperCapture(4).acroplugin/DRS15.c:229621-229864` | 39 | no |
| 67 | `drs_sg_skew_orient` | `drs_sg_skew_orient` | `001070ac` | `PaperCapture(4).acroplugin/DRS15.c:229873-229991` | 6 | no |
| 68 | `drs_sg_skew1` | `drs_sg_skew1` | `00107354` | `PaperCapture(4).acroplugin/DRS15.c:230000-230246` | 39 | no |
| 69 | `drs_sg_skew_max` | `drs_sg_skew_max` | `00107764` | `PaperCapture(4).acroplugin/DRS15.c:230256-230260` | 0 | no |
| 70 | `drs_sg_skew_corr` | `drs_sg_skew_corr` | `0010776c` | `PaperCapture(4).acroplugin/DRS15.c:230269-230281` | 1 | no |
| 71 | `drs_sg_reskew_boxes` | `drs_sg_reskew_boxes` | `00107784` | `PaperCapture(4).acroplugin/DRS15.c:230290-230446` | 33 | no |
| 72 | `drs_sg_reskew_box` | `drs_sg_reskew_box` | `001079b0` | `PaperCapture(4).acroplugin/DRS15.c:230455-230558` | 23 | no |
| 73 | `drs_sg_deskew_boxes` | `drs_sg_deskew_boxes` | `00107b38` | `PaperCapture(4).acroplugin/DRS15.c:230567-230651` | 13 | no |
| 74 | `drs_sg_deskew_box` | `drs_sg_deskew_box` | `00107c90` | `PaperCapture(4).acroplugin/DRS15.c:230660-230719` | 9 | no |
| 75 | `drs_sg_reskew_point` | `drs_sg_reskew_point` | `00107d64` | `PaperCapture(4).acroplugin/DRS15.c:230728-230773` | 6 | no |
| 76 | `drs_sg_reskew_blocks` | `drs_sg_reskew_blocks` | `00107df4` | `PaperCapture(4).acroplugin/DRS15.c:230784-231319` | 100 | no |
| 77 | `drs_sg_reskew_zone` | `drs_sg_reskew_zone` | `00108584` | `PaperCapture(4).acroplugin/DRS15.c:231328-231422` | 14 | no |
| 78 | `drs_sg_reskew_tables` | `drs_sg_reskew_tables` | `001086e8` | `PaperCapture(4).acroplugin/DRS15.c:231433-232248` | 157 | no |
| 79 | `drs_sg_reskew_graphics` | `drs_sg_reskew_graphics` | `00109330` | `PaperCapture(4).acroplugin/DRS15.c:232257-232486` | 43 | no |
| 80 | `drs_sg_deskew_zone` | `drs_sg_deskew_zone` | `00109618` | `PaperCapture(4).acroplugin/DRS15.c:232495-232588` | 15 | no |
| 81 | `drs_sg_rotate_boxes` | `drs_sg_rotate_boxes` | `00109778` | `PaperCapture(4).acroplugin/DRS15.c:232597-232634` | 5 | no |
| 82 | `drs_sg_flip_blocks` | `drs_sg_flip_blocks` | `00109810` | `PaperCapture(4).acroplugin/DRS15.c:232643-232680` | 5 | no |
| 83 | `drs_sg_flip_cells` | `drs_sg_flip_cells` | `001098b4` | `PaperCapture(4).acroplugin/DRS15.c:232689-232726` | 5 | no |
| 84 | `drs_sg_flip_lines` | `drs_sg_flip_lines` | `00109958` | `PaperCapture(4).acroplugin/DRS15.c:232735-232772` | 5 | no |
| 85 | `drs_sg_flip_boxes` | `drs_sg_flip_boxes` | `001099fc` | `PaperCapture(4).acroplugin/DRS15.c:232781-232820` | 5 | no |
| 86 | `drs_sg_flip_rows` | `drs_sg_flip_rows` | `00109aa4` | `PaperCapture(4).acroplugin/DRS15.c:232829-232869` | 5 | no |
| 87 | `__throw_length_error` | `throw_length_error_5` | `00109b54` | `PaperCapture(4).acroplugin/DRS15.c:232879-232888` | 0 | no |
| 88 | `length_error` | `length_error_5` | `00109ba0` | `PaperCapture(4).acroplugin/DRS15.c:232897-232908` | 0 | no |
| 89 | `drs_sg_words` | `drs_sg_words` | `00109bcc` | `PaperCapture(4).acroplugin/DRS15.c:232919-233452` | 139 | no |
| 90 | `drs_sg_find_pitch` | `drs_sg_find_pitch` | `0010a798` | `PaperCapture(4).acroplugin/DRS15.c:233461-233606` | 34 | no |
| 91 | `drs_sg_find_break` | `drs_sg_find_break` | `0010abe0` | `PaperCapture(4).acroplugin/DRS15.c:233615-234561` | 126 | no |
| 92 | `drs_sg_words_log` | `drs_sg_words_log` | `0010b8d0` | `PaperCapture(4).acroplugin/DRS15.c:234570-234662` | 17 | no |
| 93 | `insert` | `insert_2` | `0010bc2c` | `PaperCapture(4).acroplugin/DRS15.c:234671-234758` | 11 | no |
| 94 | `drs_sg_dec_corr_dx` | `drs_sg_dec_corr_dx` | `0010bdb0` | `PaperCapture(4).acroplugin/DRS15.c:234767-234815` | 14 | no |
| 95 | `drs_sg_correction_2` | `drs_sg_correction_2` | `0010beec` | `PaperCapture(4).acroplugin/DRS15.c:234824-234917` | 28 | no |
| 96 | `drs_sg_correction_3` | `drs_sg_correction_3` | `0010c084` | `PaperCapture(4).acroplugin/DRS15.c:234926-235115` | 107 | no |
| 97 | `drs_sg_dec_correction_dx` | `drs_sg_dec_correction_dx` | `0010c2c8` | `PaperCapture(4).acroplugin/DRS15.c:235124-235148` | 5 | no |
| 98 | `drs_sg_words_no_metrics_computation` | `drs_sg_words_no_metrics_computation` | `0010c338` | `PaperCapture(4).acroplugin/DRS15.c:235158-235528` | 89 | no |
| 99 | `__throw_length_error` | `throw_length_error_6` | `0010cb50` | `PaperCapture(4).acroplugin/DRS15.c:235538-235547` | 0 | no |
| 100 | `length_error` | `length_error_6` | `0010cb9c` | `PaperCapture(4).acroplugin/DRS15.c:235556-235567` | 0 | no |
| 101 | `__append` | `append_3` | `0010cbc8` | `PaperCapture(4).acroplugin/DRS15.c:235576-235663` | 12 | no |
| 102 | `drs_advance` | `drs_advance` | `0010cd4c` | `PaperCapture(4).acroplugin/DRS15.c:235672-235686` | 2 | no |
| 103 | `drs_advance_backward_compatibility` | `drs_advance_backward_compatibility` | `0010cd74` | `PaperCapture(4).acroplugin/DRS15.c:235695-235708` | 1 | no |
| 104 | `dummy_report_progression` | `dummy_report_progression` | `0010cdc4` | `PaperCapture(4).acroplugin/DRS15.c:235717-235721` | 0 | no |
| 105 | `dummy_delete` | `dummy_delete` | `0010cdcc` | `PaperCapture(4).acroplugin/DRS15.c:235730-235735` | 0 | no |
| 106 | `dummy_set_phase` | `dummy_set_phase` | `0010cdd0` | `PaperCapture(4).acroplugin/DRS15.c:235744-235748` | 0 | no |
| 107 | `init_dummy_progress_monitor` | `init_dummy_progress_monitor` | `0010cdd4` | `PaperCapture(4).acroplugin/DRS15.c:235757-235764` | 0 | no |
| 108 | `new_dummy_progress_monitor` | `new_dummy_progress_monitor` | `0010cdf8` | `PaperCapture(4).acroplugin/DRS15.c:235774-235784` | 0 | no |
| 109 | `progress_monitor_from_external_function_report_progression` | `progress_monitor_from_external_function_report_progression` | `0010ce30` | `PaperCapture(4).acroplugin/DRS15.c:235793-235802` | 0 | no |
| 110 | `progress_monitor_from_external_function_delete` | `progress_monitor_from_external_function_delete` | `0010ce48` | `PaperCapture(4).acroplugin/DRS15.c:235811-235816` | 0 | no |
| 111 | `progress_monitor_from_external_function_set_phase` | `progress_monitor_from_external_function_set_phase` | `0010ce4c` | `PaperCapture(4).acroplugin/DRS15.c:235825-235830` | 0 | no |
| 112 | `init_progress_monitor_from_external_function` | `init_progress_monitor_from_external_function` | `0010ce54` | `PaperCapture(4).acroplugin/DRS15.c:235840-235852` | 0 | no |
| 113 | `new_progress_monitor_from_external_function` | `new_progress_monitor_from_external_function` | `0010ce80` | `PaperCapture(4).acroplugin/DRS15.c:235861-235875` | 0 | no |
| 114 | `asian_progress_monitor_report_progression` | `asian_progress_monitor_report_progression` | `0010ced0` | `PaperCapture(4).acroplugin/DRS15.c:235884-235913` | 3 | no |
| 115 | `init_asian_progress_monitor_from_external_function` | `init_asian_progress_monitor_from_external_function` | `0010cfa0` | `PaperCapture(4).acroplugin/DRS15.c:235923-235935` | 0 | no |
| 116 | `new_asian_progress_monitor_from_external_function` | `new_asian_progress_monitor_from_external_function` | `0010cfcc` | `PaperCapture(4).acroplugin/DRS15.c:235944-235958` | 0 | no |
| 117 | `sub_progress_monitor_report_progression` | `sub_progress_monitor_report_progression` | `0010d01c` | `PaperCapture(4).acroplugin/DRS15.c:235967-235977` | 0 | no |
| 118 | `sub_progress_monitor_delete` | `sub_progress_monitor_delete` | `0010d050` | `PaperCapture(4).acroplugin/DRS15.c:235986-235991` | 0 | no |
| 119 | `sub_progress_monitor_set_phase` | `sub_progress_monitor_set_phase` | `0010d054` | `PaperCapture(4).acroplugin/DRS15.c:236000-236007` | 0 | no |
| 120 | `new_sub_progress_monitor` | `new_sub_progress_monitor` | `0010d060` | `PaperCapture(4).acroplugin/DRS15.c:236016-236029` | 0 | no |
| 121 | `init_sub_progress_monitor` | `init_sub_progress_monitor` | `0010d0b8` | `PaperCapture(4).acroplugin/DRS15.c:236038-236049` | 0 | no |
| 122 | `drs_sg_arabicocr` | `drs_sg_arabicocr` | `0010d0e0` | `PaperCapture(4).acroplugin/DRS15.c:236060-236721` | 101 | no |
| 123 | `drs_sg_arabic` | `drs_sg_arabic` | `0010de3c` | `PaperCapture(4).acroplugin/DRS15.c:236731-237213` | 107 | no |
| 124 | `drs_sg_arabic_orient` | `drs_sg_arabic_orient` | `0010ea24` | `PaperCapture(4).acroplugin/DRS15.c:237223-237487` | 51 | no |
| 125 | `drs_sg_arabic_zone_score` | `drs_sg_arabic_zone_score` | `0010f098` | `PaperCapture(4).acroplugin/DRS15.c:237496-237522` | 2 | no |
| 126 | `drs_sg_arab_add_line` | `drs_sg_arab_add_line` | `0010f160` | `PaperCapture(4).acroplugin/DRS15.c:237532-237623` | 18 | no |
| 127 | `drs_sg_arab_add_word` | `drs_sg_arab_add_word` | `0010f3c4` | `PaperCapture(4).acroplugin/DRS15.c:237633-237744` | 24 | no |
| 128 | `drs_sg_arab_add_blob` | `drs_sg_arab_add_blob` | `0010f684` | `PaperCapture(4).acroplugin/DRS15.c:237754-237938` | 29 | no |
| 129 | `drs_sg_arabic_set_text_type` | `drs_sg_arabic_set_text_type` | `0010fa30` | `PaperCapture(4).acroplugin/DRS15.c:237947-237983` | 6 | no |
| 130 | `drs_sg_arabicocr_line` | `drs_sg_arabicocr_line` | `0010fac4` | `PaperCapture(4).acroplugin/DRS15.c:237993-238410` | 40 | no |
| 131 | `__throw_length_error` | `throw_length_error_7` | `00110128` | `PaperCapture(4).acroplugin/DRS15.c:238420-238429` | 0 | no |
| 132 | `length_error` | `length_error_7` | `00110174` | `PaperCapture(4).acroplugin/DRS15.c:238438-238449` | 0 | no |
| 133 | `drs_sgblocks` | `drs_sgblocks` | `001101a0` | `PaperCapture(4).acroplugin/DRS15.c:238458-238624` | 41 | no |
| 134 | `drs_sg_add_box_in_block` | `drs_sg_add_box_in_block` | `001105d4` | `PaperCapture(4).acroplugin/DRS15.c:238633-238748` | 31 | no |
| 135 | `drs_sgblock0` | `drs_sgblock0` | `0011080c` | `PaperCapture(4).acroplugin/DRS15.c:238757-238932` | 49 | no |
| 136 | `drs_sgblock1` | `drs_sgblock1` | `00110cb0` | `PaperCapture(4).acroplugin/DRS15.c:238941-239059` | 24 | no |
| 137 | `drs_sgblock2` | `drs_sgblock2` | `00110ff8` | `PaperCapture(4).acroplugin/DRS15.c:239068-239241` | 49 | no |
| 138 | `drs_sgblock3` | `drs_sgblock3` | `00111474` | `PaperCapture(4).acroplugin/DRS15.c:239251-239459` | 56 | no |
