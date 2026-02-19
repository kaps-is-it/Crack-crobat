# Autolift Batch 188B

- Source: `PaperCapture(4).acroplugin/DRS15.c`
- Functions staged: `58`
- Decompiled lines covered: `5372`
- Aggregate complexity score: `740`
- Curated name-map hits: `0`
- Compile check: `pass`

## Artifacts

- Scaffold: `rebuild/autolift/staging/autolift_b188b_DRS15_scaffold.cpp`
- Normalized raw dump: `rebuild/autolift/staging/autolift_b188b_DRS15_raw.cpp`
- Function map CSV: `rebuild/autolift/reports/autolift_b188b_DRS15_function_map.csv`
- Review queue CSV: `rebuild/autolift/reports/autolift_b188b_DRS15_review_queue.csv`
- Compile log: `rebuild/autolift/logs/autolift_b188b_DRS15_compile.log`

## Function list

| # | Original | Rewritten | Address | Anchor | Complexity | Name map |
|---|---|---|---|---|---:|---|
| 1 | `~wstringstream` | `wstringstream` | `00008dcc` | `PaperCapture(4).acroplugin/DRS15.c:2669-2687` | 1 | no |
| 2 | `is_regular_latin_letter` | `is_regular_latin_letter` | `00008e70` | `PaperCapture(4).acroplugin/DRS15.c:2696-2702` | 2 | no |
| 3 | `is_punctuation` | `is_punctuation` | `00008e9c` | `PaperCapture(4).acroplugin/DRS15.c:2711-2718` | 2 | no |
| 4 | `is_consistent_word` | `is_consistent_word` | `00008ed4` | `PaperCapture(4).acroplugin/DRS15.c:2727-2768` | 11 | no |
| 5 | `read_one_line` | `read_one_line` | `00008f84` | `PaperCapture(4).acroplugin/DRS15.c:2778-2794` | 1 | no |
| 6 | `is_whole_line_to_be_reprocessed` | `is_whole_line_to_be_reprocessed` | `00008fc8` | `PaperCapture(4).acroplugin/DRS15.c:2804-3018` | 35 | no |
| 7 | `unlock` | `unlock` | `00009450` | `PaperCapture(4).acroplugin/DRS15.c:3027-3071` | 2 | no |
| 8 | `previous_word_id` | `previous_word_id` | `00009550` | `PaperCapture(4).acroplugin/DRS15.c:3080-3096` | 2 | no |
| 9 | `next_word_id` | `next_word_id` | `000095c0` | `PaperCapture(4).acroplugin/DRS15.c:3105-3121` | 2 | no |
| 10 | `create_minimal_box_surrounds_all_words` | `create_minimal_box_surrounds_all_words` | `00009630` | `PaperCapture(4).acroplugin/DRS15.c:3130-3210` | 12 | no |
| 11 | `create_image_of_words_from_blobs` | `create_image_of_words_from_blobs` | `000097a0` | `PaperCapture(4).acroplugin/DRS15.c:3222-3624` | 59 | no |
| 12 | `reset<common::BasicImage>` | `reset_common_BasicImage` | `0000a0c0` | `PaperCapture(4).acroplugin/DRS15.c:3633-3671` | 3 | no |
| 13 | `box_area_lower_than` | `box_area_lower_than` | `0000a1bc` | `PaperCapture(4).acroplugin/DRS15.c:3680-3687` | 0 | no |
| 14 | `push_confidence_level_line_and_next_lines` | `push_confidence_level_line_and_next_lines` | `0000a1f0` | `PaperCapture(4).acroplugin/DRS15.c:3697-3930` | 16 | no |
| 15 | `compute_confidence_level_for_all_lines_of_all_zones` | `compute_confidence_level_for_all_lines_of_all_zones` | `0000a6a4` | `PaperCapture(4).acroplugin/DRS15.c:3941-4036` | 21 | no |
| 16 | `print_debug_information_about_lines` | `print_debug_information_about_lines` | `0000a8ac` | `PaperCapture(4).acroplugin/DRS15.c:4046-4114` | 12 | no |
| 17 | `bind<void,PosprocessWithHQOCR,int_const&,std::wstring_const&,std::unordered_map<int,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>>>>const&,boost::reference_wrapper<PosprocessWithHQOCR_const>,int,std::wstring,boost::reference_wrapper<std::unordered_map<int,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>>>>const>>` | `bind_void_PosprocessWithHQOCR_int_const_std_wstring_const_std_unordered_map_int_std_vector_DRSBlobProperties_std_allocator_DRSBlobProperties_std_hash_int_std_equal_to_int_std_allocator_std_pair_int_const_std_vector_DRSBlobProperties_std_allocator_DRSBlobProperties_const_boost_reference_wrapper_PosprocessWithHQOCR_const_int_std_wstring_boost_reference_wrapper_std_unordered_map_int_std_vector_DRSBlobProperties_std_allocator_DRSBlobProperties_std_hash_int_std_equal_to_int_std_allocator_std_pair_int_const_std_vector_DRSBlobProperties_std_allocator_DRSBlobProperties_const` | `0000acf0` | `PaperCapture(4).acroplugin/DRS15.c:4270-4302` | 2 | no |
| 18 | `reprocess_one_line_and_update_results` | `reprocess_one_line_and_update_results` | `0000ae00` | `PaperCapture(4).acroplugin/DRS15.c:4315-4478` | 24 | no |
| 19 | `set_rnn_debug_dir_for_line` | `set_rnn_debug_dir_for_line` | `0000b298` | `PaperCapture(4).acroplugin/DRS15.c:4488-4545` | 2 | no |
| 20 | `update_drs_result` | `update_drs_result` | `0000b4b8` | `PaperCapture(4).acroplugin/DRS15.c:4559-4601` | 3 | no |
| 21 | `print_replaced_lines` | `print_replaced_lines` | `0000b638` | `PaperCapture(4).acroplugin/DRS15.c:4612-4711` | 8 | no |
| 22 | `print_drs_solution_in_current_debug_dir` | `print_drs_solution_in_current_debug_dir` | `0000ba3c` | `PaperCapture(4).acroplugin/DRS15.c:4721-4807` | 9 | no |
| 23 | `post_processing_result` | `post_processing_result` | `0000bcb4` | `PaperCapture(4).acroplugin/DRS15.c:4816-4820` | 0 | no |
| 24 | `post_processing_replace_hyphen_end_of_line` | `post_processing_replace_hyphen_end_of_line` | `0000bcb8` | `PaperCapture(4).acroplugin/DRS15.c:4829-4889` | 19 | no |
| 25 | `get_confidence_level_for_each_word` | `get_confidence_level_for_each_word` | `0000be1c` | `PaperCapture(4).acroplugin/DRS15.c:4902-5448` | 89 | no |
| 26 | `push_back` | `push_back` | `0000cc44` | `PaperCapture(4).acroplugin/DRS15.c:5459-5571` | 15 | no |
| 27 | `operator[]` | `operator_fn` | `0000cdf4` | `PaperCapture(4).acroplugin/DRS15.c:5581-5734` | 38 | no |
| 28 | `select_and_merge_words` | `select_and_merge_words` | `0000d054` | `PaperCapture(4).acroplugin/DRS15.c:5745-6083` | 45 | no |
| 29 | `erase` | `erase` | `0000db60` | `PaperCapture(4).acroplugin/DRS15.c:6359-6439` | 14 | no |
| 30 | `print_debug_information_about_words` | `print_debug_information_about_words` | `0000dcc0` | `PaperCapture(4).acroplugin/DRS15.c:6449-6517` | 12 | no |
| 31 | `merge` | `merge` | `0000de90` | `PaperCapture(4).acroplugin/DRS15.c:6526-6626` | 14 | no |
| 32 | `bind<void,PosprocessWithHQOCR,TextElemConfidenceInfos_const&,std::unordered_map<int,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>>>>const&,int_const&,int_const&,bool_const&,int_const&,int_const&,std::wstring_const&,boost::reference_wrapper<PosprocessWithHQOCR_const>,TextElemConfidenceInfos,boost::reference_wrapper<std::unordered_map<int,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>>>>const>,int,int,bool,int,int,std::wstring>` | `bind_void_PosprocessWithHQOCR_TextElemConfidenceInfos_const_std_unordered_map_int_std_vector_DRSBlobProperties_std_allocator_DRSBlobProperties_std_hash_int_std_equal_to_int_std_allocator_std_pair_int_const_std_vector_DRSBlobProperties_std_allocator_DRSBlobProperties_const_int_const_int_const_bool_const_int_const_int_const_std_wstring_const_boost_reference_wrapper_PosprocessWithHQOCR_const_TextElemConfidenceInfos_boost_reference_wrapper_std_unordered_map_int_std_vector_DRSBlobProperties_std_allocator_DRSBlobProperties_std_hash_int_std_equal_to_int_std_allocator_std_pair_int_const_std_vector_DRSBlobProperties_std_allocator_DRSBlobProperties_const_int_int_bool_int_int_std_wstring` | `0000e0a4` | `PaperCapture(4).acroplugin/DRS15.c:6662-6764` | 12 | no |
| 33 | `reprocess_words_and_update_results` | `reprocess_words_and_update_results` | `0000e470` | `PaperCapture(4).acroplugin/DRS15.c:6777-6942` | 28 | no |
| 34 | `set_rnn_debug_dir_for_word` | `set_rnn_debug_dir_for_word` | `0000e958` | `PaperCapture(4).acroplugin/DRS15.c:6953-7059` | 4 | no |
| 35 | `is_drs_string_to_be_replaced_by_rnn_string` | `is_drs_string_to_be_replaced_by_rnn_string` | `0000ed0c` | `PaperCapture(4).acroplugin/DRS15.c:7070-7246` | 37 | no |
| 36 | `print_replaced_words` | `print_replaced_words` | `0000f0a8` | `PaperCapture(4).acroplugin/DRS15.c:7257-7358` | 8 | no |
| 37 | `push_all_drs_blobs_with_properties_line_and_next_lines` | `push_all_drs_blobs_with_properties_line_and_next_lines` | `0000f4c8` | `PaperCapture(4).acroplugin/DRS15.c:7370-7558` | 25 | no |
| 38 | `operator[]` | `operator_fn_2` | `0000f898` | `PaperCapture(4).acroplugin/DRS15.c:7570-7723` | 38 | no |
| 39 | `~ostringstream` | `ostringstream` | `0000faf8` | `PaperCapture(4).acroplugin/DRS15.c:7732-7748` | 1 | no |
| 40 | `~stream` | `stream` | `0000fb84` | `PaperCapture(4).acroplugin/DRS15.c:7758-7774` | 0 | no |
| 41 | `put_text_infos_to_stream` | `put_text_infos_to_stream` | `0000fbc0` | `PaperCapture(4).acroplugin/DRS15.c:7786-7804` | 2 | no |
| 42 | `put_text_infos_to_stream` | `put_text_infos_to_stream_2` | `0000fbfc` | `PaperCapture(4).acroplugin/DRS15.c:7816-7837` | 2 | no |
| 43 | `print_debug_information_about_words` | `print_debug_information_about_words_2` | `0000fc34` | `PaperCapture(4).acroplugin/DRS15.c:7847-7915` | 12 | no |
| 44 | `recognize_whole_image_as_one_line` | `recognize_whole_image_as_one_line` | `0000fe04` | `PaperCapture(4).acroplugin/DRS15.c:7924-8388` | 62 | no |
| 45 | `insert` | `insert` | `0001086c` | `PaperCapture(4).acroplugin/DRS15.c:8397-8517` | 11 | no |
| 46 | `insert` | `insert_2` | `00010a44` | `PaperCapture(4).acroplugin/DRS15.c:8526-8644` | 11 | no |
| 47 | `recognize_whole_zone_as_one_line` | `recognize_whole_zone_as_one_line` | `00010c1c` | `PaperCapture(4).acroplugin/DRS15.c:8654-8718` | 4 | no |
| 48 | `~tss_ptr` | `tss_ptr` | `00010dd8` | `PaperCapture(4).acroplugin/DRS15.c:8728-8738` | 0 | no |
| 49 | `~posix_global_impl` | `posix_global_impl` | `00010e04` | `PaperCapture(4).acroplugin/DRS15.c:8747-8759` | 1 | no |
| 50 | `~tss_ptr` | `tss_ptr_2` | `00010e3c` | `PaperCapture(4).acroplugin/DRS15.c:8769-8779` | 0 | no |
| 51 | `~tss_ptr` | `tss_ptr_3` | `00010e68` | `PaperCapture(4).acroplugin/DRS15.c:8789-8799` | 0 | no |
| 52 | `~addrinfo_category` | `addrinfo_category` | `00010e94` | `PaperCapture(4).acroplugin/DRS15.c:8808-8815` | 0 | no |
| 53 | `~addrinfo_category` | `addrinfo_category_2` | `00010ec4` | `PaperCapture(4).acroplugin/DRS15.c:8824-8832` | 0 | no |
| 54 | `name` | `name` | `00010ef4` | `PaperCapture(4).acroplugin/DRS15.c:8841-8845` | 0 | no |
| 55 | `message` | `message` | `00010f00` | `PaperCapture(4).acroplugin/DRS15.c:8854-8951` | 5 | no |
| 56 | `default_error_condition` | `default_error_condition` | `00011078` | `PaperCapture(4).acroplugin/DRS15.c:8960-8965` | 0 | no |
| 57 | `equivalent` | `equivalent` | `00011088` | `PaperCapture(4).acroplugin/DRS15.c:8974-8983` | 1 | no |
| 58 | `equivalent` | `equivalent_2` | `000110cc` | `PaperCapture(4).acroplugin/DRS15.c:8992-8997` | 1 | no |
