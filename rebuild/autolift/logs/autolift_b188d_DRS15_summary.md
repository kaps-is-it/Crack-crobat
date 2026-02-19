# Autolift Batch 188D

- Source: `PaperCapture(4).acroplugin/DRS15.c`
- Functions staged: `150`
- Decompiled lines covered: `7291`
- Aggregate complexity score: `913`
- Curated name-map hits: `0`
- Compile check: `pass`

## Artifacts

- Scaffold: `rebuild/autolift/staging/autolift_b188d_DRS15_scaffold.cpp`
- Normalized raw dump: `rebuild/autolift/staging/autolift_b188d_DRS15_raw.cpp`
- Function map CSV: `rebuild/autolift/reports/autolift_b188d_DRS15_function_map.csv`
- Review queue CSV: `rebuild/autolift/reports/autolift_b188d_DRS15_review_queue.csv`
- Compile log: `rebuild/autolift/logs/autolift_b188d_DRS15_compile.log`

## Function list

| # | Original | Rewritten | Address | Anchor | Complexity | Name map |
|---|---|---|---|---|---:|---|
| 1 | `~__split_buffer` | `split_buffer` | `0001d24c` | `PaperCapture(4).acroplugin/DRS15.c:20488-20532` | 6 | no |
| 2 | `~__vector_base` | `vector_base` | `0001d32c` | `PaperCapture(4).acroplugin/DRS15.c:20543-20590` | 7 | no |
| 3 | `swap<TextElemConfidenceInfos>` | `swap_TextElemConfidenceInfos` | `0001d41c` | `PaperCapture(4).acroplugin/DRS15.c:20602-20752` | 10 | no |
| 4 | `list4` | `list4` | `0001d658` | `PaperCapture(4).acroplugin/DRS15.c:20770-20799` | 2 | no |
| 5 | `post<boost::asio::detail::work_dispatcher<boost::_bi::bind_t<void,boost::_mfi::cmf3<void,PosprocessWithHQOCR,int_const&,std::wstring_const&,std::unordered_map<int,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>>>>const&>,boost::_bi::list4<boost::reference_wrapper<PosprocessWithHQOCR_const>,boost::_bi::value<int>,boost::_bi::value<std::wstring>,boost::reference_wrapper<std::unordered_map<int,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>>>>const>>>>,std::allocator<void>>` | `post_boost_asio_detail_work_dispatcher_boost_bi_bind_t_void_boost_mfi_cmf3_void_PosprocessWithHQOCR_int_const_std_wstring_const_std_unordered_map_int_std_vector_DRSBlobProperties_std_allocator_DRSBlobProperties_std_hash_int_std_equal_to_int_std_allocator_std_pair_int_const_std_vector_DRSBlobProperties_std_allocator_DRSBlobProperties_const_boost_bi_list4_boost_reference_wrapper_PosprocessWithHQOCR_const_boost_bi_value_int_boost_bi_value_std_wstring_boost_reference_wrapper_std_unordered_map_int_std_vector_DRSBlobProperties_std_allocator_DRSBlobProperties_std_hash_int_std_equal_to_int_std_allocator_std_pair_int_const_std_vector_DRSBlobProperties_std_allocator_DRSBlobProperties_const_std_allocator_void` | `0001d748` | `PaperCapture(4).acroplugin/DRS15.c:20828-20878` | 5 | no |
| 6 | `post_immediate_completion` | `post_immediate_completion` | `0001d860` | `PaperCapture(4).acroplugin/DRS15.c:20888-20967` | 15 | no |
| 7 | `do_complete` | `do_complete` | `0001da0c` | `PaperCapture(4).acroplugin/DRS15.c:20987-21087` | 9 | no |
| 8 | `sp_pointer_construct<TextElemConfidenceInfos,TextElemConfidenceInfos>` | `sp_pointer_construct_TextElemConfidenceInfos_TextElemConfidenceInfos` | `0001dbc0` | `PaperCapture(4).acroplugin/DRS15.c:21098-21129` | 3 | no |
| 9 | `~sp_counted_impl_p` | `sp_counted_impl_p` | `0001dcfc` | `PaperCapture(4).acroplugin/DRS15.c:21138-21144` | 0 | no |
| 10 | `~sp_counted_impl_p` | `sp_counted_impl_p_2` | `0001dd00` | `PaperCapture(4).acroplugin/DRS15.c:21153-21160` | 0 | no |
| 11 | `dispose` | `dispose` | `0001dd04` | `PaperCapture(4).acroplugin/DRS15.c:21169-21210` | 6 | no |
| 12 | `get_deleter` | `get_deleter` | `0001dda8` | `PaperCapture(4).acroplugin/DRS15.c:21220-21224` | 0 | no |
| 13 | `get_local_deleter` | `get_local_deleter` | `0001ddb0` | `PaperCapture(4).acroplugin/DRS15.c:21234-21239` | 0 | no |
| 14 | `get_untyped_deleter` | `get_untyped_deleter` | `0001ddb8` | `PaperCapture(4).acroplugin/DRS15.c:21248-21252` | 0 | no |
| 15 | `rehash` | `rehash` | `0001ddc0` | `PaperCapture(4).acroplugin/DRS15.c:21264-21321` | 10 | no |
| 16 | `__rehash` | `rehash_2` | `0001debc` | `PaperCapture(4).acroplugin/DRS15.c:21333-21468` | 23 | no |
| 17 | `list9` | `list9` | `0001edf8` | `PaperCapture(4).acroplugin/DRS15.c:22354-22408` | 6 | no |
| 18 | `storage9` | `storage9` | `0001efbc` | `PaperCapture(4).acroplugin/DRS15.c:22429-22475` | 5 | no |
| 19 | `storage8` | `storage8` | `0001f1cc` | `PaperCapture(4).acroplugin/DRS15.c:22495-22572` | 10 | no |
| 20 | `storage6` | `storage6` | `0001f434` | `PaperCapture(4).acroplugin/DRS15.c:22591-22669` | 10 | no |
| 21 | `storage4` | `storage4` | `0001f68c` | `PaperCapture(4).acroplugin/DRS15.c:22687-22763` | 10 | no |
| 22 | `post<boost::asio::thread_pool::executor_type,boost::_bi::bind_t<void,boost::_mfi::cmf8<void,PosprocessWithHQOCR,TextElemConfidenceInfos_const&,std::unordered_map<int,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>>>>const&,int_const&,int_const&,bool_const&,int_const&,int_const&,std::wstring_const&>,boost::_bi::list9<boost::reference_wrapper<PosprocessWithHQOCR_const>,boost::_bi::value<TextElemConfidenceInfos>,boost::reference_wrapper<std::unordered_map<int,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>>>>const>,boost::_bi::value<int>,boost::_bi::value<int>,boost::_bi::value<bool>,boost::_bi::value<int>,boost::_bi::value<int>,boost::_bi::value<std::wstring>>>>` | `post_boost_asio_thread_pool_executor_type_boost_bi_bind_t_void_boost_mfi_cmf8_void_PosprocessWithHQOCR_TextElemConfidenceInfos_const_std_unordered_map_int_std_vector_DRSBlobProperties_std_allocator_DRSBlobProperties_std_hash_int_std_equal_to_int_std_allocator_std_pair_int_const_std_vector_DRSBlobProperties_std_allocator_DRSBlobProperties_const_int_const_int_const_bool_const_int_const_int_const_std_wstring_const_boost_bi_list9_boost_reference_wrapper_PosprocessWithHQOCR_const_boost_bi_value_TextElemConfidenceInfos_boost_reference_wrapper_std_unordered_map_int_std_vector_DRSBlobProperties_std_allocator_DRSBlobProperties_std_hash_int_std_equal_to_int_std_allocator_std_pair_int_const_std_vector_DRSBlobProperties_std_allocator_DRSBlobProperties_const_boost_bi_value_int_boost_bi_value_int_boost_bi_value_bool_boost_bi_value_int_boost_bi_value_int_boost_bi_value_std_wstring` | `0001f8cc` | `PaperCapture(4).acroplugin/DRS15.c:22810-22912` | 6 | no |
| 23 | `post<boost::asio::detail::work_dispatcher<boost::_bi::bind_t<void,boost::_mfi::cmf8<void,PosprocessWithHQOCR,TextElemConfidenceInfos_const&,std::unordered_map<int,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>>>>const&,int_const&,int_const&,bool_const&,int_const&,int_const&,std::wstring_const&>,boost::_bi::list9<boost::reference_wrapper<PosprocessWithHQOCR_const>,boost::_bi::value<TextElemConfidenceInfos>,boost::reference_wrapper<std::unordered_map<int,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>>>>const>,boost::_bi::value<int>,boost::_bi::value<int>,boost::_bi::value<bool>,boost::_bi::value<int>,boost::_bi::value<int>,boost::_bi::value<std::wstring>>>>,std::allocator<void>>` | `post_boost_asio_detail_work_dispatcher_boost_bi_bind_t_void_boost_mfi_cmf8_void_PosprocessWithHQOCR_TextElemConfidenceInfos_const_std_unordered_map_int_std_vector_DRSBlobProperties_std_allocator_DRSBlobProperties_std_hash_int_std_equal_to_int_std_allocator_std_pair_int_const_std_vector_DRSBlobProperties_std_allocator_DRSBlobProperties_const_int_const_int_const_bool_const_int_const_int_const_std_wstring_const_boost_bi_list9_boost_reference_wrapper_PosprocessWithHQOCR_const_boost_bi_value_TextElemConfidenceInfos_boost_reference_wrapper_std_unordered_map_int_std_vector_DRSBlobProperties_std_allocator_DRSBlobProperties_std_hash_int_std_equal_to_int_std_allocator_std_pair_int_const_std_vector_DRSBlobProperties_std_allocator_DRSBlobProperties_const_boost_bi_value_int_boost_bi_value_int_boost_bi_value_bool_boost_bi_value_int_boost_bi_value_int_boost_bi_value_std_wstring_std_allocator_void` | `0001fac0` | `PaperCapture(4).acroplugin/DRS15.c:22947-23047` | 5 | no |
| 24 | `do_complete` | `do_complete_2` | `0001fc54` | `PaperCapture(4).acroplugin/DRS15.c:23070-23182` | 7 | no |
| 25 | `reset` | `reset` | `0001fe9c` | `PaperCapture(4).acroplugin/DRS15.c:23204-23265` | 11 | no |
| 26 | `dispatch<boost::_bi::bind_t<void,boost::_mfi::cmf8<void,PosprocessWithHQOCR,TextElemConfidenceInfos_const&,std::unordered_map<int,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>>>>const&,int_const&,int_const&,bool_const&,int_const&,int_const&,std::wstring_const&>,boost::_bi::list9<boost::reference_wrapper<PosprocessWithHQOCR_const>,boost::_bi::value<TextElemConfidenceInfos>,boost::reference_wrapper<std::unordered_map<int,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>>>>const>,boost::_bi::value<int>,boost::_bi::value<int>,boost::_bi::value<bool>,boost::_bi::value<int>,boost::_bi::value<int>,boost::_bi::value<std::wstring>>>,std::allocator<void>>` | `dispatch_boost_bi_bind_t_void_boost_mfi_cmf8_void_PosprocessWithHQOCR_TextElemConfidenceInfos_const_std_unordered_map_int_std_vector_DRSBlobProperties_std_allocator_DRSBlobProperties_std_hash_int_std_equal_to_int_std_allocator_std_pair_int_const_std_vector_DRSBlobProperties_std_allocator_DRSBlobProperties_const_int_const_int_const_bool_const_int_const_int_const_std_wstring_const_boost_bi_list9_boost_reference_wrapper_PosprocessWithHQOCR_const_boost_bi_value_TextElemConfidenceInfos_boost_reference_wrapper_std_unordered_map_int_std_vector_DRSBlobProperties_std_allocator_DRSBlobProperties_std_hash_int_std_equal_to_int_std_allocator_std_pair_int_const_std_vector_DRSBlobProperties_std_allocator_DRSBlobProperties_const_boost_bi_value_int_boost_bi_value_int_boost_bi_value_bool_boost_bi_value_int_boost_bi_value_int_boost_bi_value_std_wstring_std_allocator_void` | `0001ffa4` | `PaperCapture(4).acroplugin/DRS15.c:23298-23395` | 7 | no |
| 27 | `operator()` | `operator_fn` | `000205a4` | `PaperCapture(4).acroplugin/DRS15.c:23601-23679` | 12 | no |
| 28 | `__add_back_capacity` | `add_back_capacity` | `0002072c` | `PaperCapture(4).acroplugin/DRS15.c:23688-23947` | 51 | no |
| 29 | `push_back` | `push_back` | `00020bb0` | `PaperCapture(4).acroplugin/DRS15.c:23956-24038` | 10 | no |
| 30 | `push_front` | `push_front` | `00020cf4` | `PaperCapture(4).acroplugin/DRS15.c:24047-24130` | 9 | no |
| 31 | `__add_front_capacity` | `add_front_capacity` | `0002161c` | `PaperCapture(4).acroplugin/DRS15.c:24497-24816` | 54 | no |
| 32 | `__add_back_capacity` | `add_back_capacity_2` | `00021d9c` | `PaperCapture(4).acroplugin/DRS15.c:24920-25370` | 76 | no |
| 33 | `push_front` | `push_front_2` | `00022794` | `PaperCapture(4).acroplugin/DRS15.c:25499-25582` | 9 | no |
| 34 | `rehash` | `rehash_3` | `00023f38` | `PaperCapture(4).acroplugin/DRS15.c:27147-27204` | 10 | no |
| 35 | `__rehash` | `rehash_4` | `00024034` | `PaperCapture(4).acroplugin/DRS15.c:27219-27354` | 23 | no |
| 36 | `lock` | `lock` | `000243e4` | `PaperCapture(4).acroplugin/DRS15.c:27450-27494` | 2 | no |
| 37 | `lock` | `lock_2` | `000244e8` | `PaperCapture(4).acroplugin/DRS15.c:27503-27528` | 4 | no |
| 38 | `__append` | `append` | `000245c4` | `PaperCapture(4).acroplugin/DRS15.c:27537-27688` | 12 | no |
| 39 | `__append` | `append_2` | `000247f8` | `PaperCapture(4).acroplugin/DRS15.c:27697-27843` | 12 | no |
| 40 | `_OUTLINED_FUNCTION_0` | `OUTLINED_FUNCTION_0` | `000249f0` | `PaperCapture(4).acroplugin/DRS15.c:27850-27854` | 0 | no |
| 41 | `_OUTLINED_FUNCTION_1` | `OUTLINED_FUNCTION_1` | `000249fc` | `PaperCapture(4).acroplugin/DRS15.c:27861-27865` | 0 | no |
| 42 | `_OUTLINED_FUNCTION_2` | `OUTLINED_FUNCTION_2` | `00024a14` | `PaperCapture(4).acroplugin/DRS15.c:27872-27876` | 0 | no |
| 43 | `_OUTLINED_FUNCTION_3` | `OUTLINED_FUNCTION_3` | `00024a1c` | `PaperCapture(4).acroplugin/DRS15.c:27883-27890` | 0 | no |
| 44 | `_OUTLINED_FUNCTION_4` | `OUTLINED_FUNCTION_4` | `00024a24` | `PaperCapture(4).acroplugin/DRS15.c:27897-27905` | 0 | no |
| 45 | `_OUTLINED_FUNCTION_5` | `OUTLINED_FUNCTION_5` | `00024a2c` | `PaperCapture(4).acroplugin/DRS15.c:27912-27916` | 0 | no |
| 46 | `_OUTLINED_FUNCTION_6` | `OUTLINED_FUNCTION_6` | `00024a38` | `PaperCapture(4).acroplugin/DRS15.c:27923-27931` | 0 | no |
| 47 | `_OUTLINED_FUNCTION_7` | `OUTLINED_FUNCTION_7` | `00024a40` | `PaperCapture(4).acroplugin/DRS15.c:27938-27945` | 0 | no |
| 48 | `_OUTLINED_FUNCTION_8` | `OUTLINED_FUNCTION_8` | `00024a48` | `PaperCapture(4).acroplugin/DRS15.c:27952-27962` | 0 | no |
| 49 | `___cxx_global_var_init.36` | `cxx_global_var_init_36` | `00024a54` | `PaperCapture(4).acroplugin/DRS15.c:27969-28002` | 2 | no |
| 50 | `___cxx_global_var_init.37` | `cxx_global_var_init_37` | `00024b38` | `PaperCapture(4).acroplugin/DRS15.c:28009-28016` | 1 | no |
| 51 | `___cxx_global_var_init.38` | `cxx_global_var_init_38` | `00024b54` | `PaperCapture(4).acroplugin/DRS15.c:28023-28030` | 1 | no |
| 52 | `___cxx_global_var_init.39` | `cxx_global_var_init_39` | `00024b70` | `PaperCapture(4).acroplugin/DRS15.c:28037-28048` | 1 | no |
| 53 | `___cxx_global_var_init.40` | `cxx_global_var_init_40` | `00024bbc` | `PaperCapture(4).acroplugin/DRS15.c:28055-28088` | 2 | no |
| 54 | `___cxx_global_var_init.41` | `cxx_global_var_init_41` | `00024ca0` | `PaperCapture(4).acroplugin/DRS15.c:28095-28102` | 1 | no |
| 55 | `___cxx_global_var_init.42` | `cxx_global_var_init_42` | `00024cbc` | `PaperCapture(4).acroplugin/DRS15.c:28109-28116` | 1 | no |
| 56 | `___cxx_global_var_init.43` | `cxx_global_var_init_43` | `00024cd8` | `PaperCapture(4).acroplugin/DRS15.c:28123-28130` | 1 | no |
| 57 | `___cxx_global_var_init.44` | `cxx_global_var_init_44` | `00024cf4` | `PaperCapture(4).acroplugin/DRS15.c:28137-28144` | 1 | no |
| 58 | `___cxx_global_var_init.45` | `cxx_global_var_init_45` | `00024d10` | `PaperCapture(4).acroplugin/DRS15.c:28151-28184` | 2 | no |
| 59 | `__GLOBAL__sub_I_PosprocessWithHQOCR.cpp` | `GLOBAL_sub_I_PosprocessWithHQOCR_cpp` | `00024df4` | `PaperCapture(4).acroplugin/DRS15.c:28191-28227` | 6 | no |
| 60 | `~ProtobufUnloader` | `ProtobufUnloader` | `00024f4c` | `PaperCapture(4).acroplugin/DRS15.c:28236-28241` | 0 | no |
| 61 | `__GLOBAL__sub_I_ProtobufUnloader.cpp` | `GLOBAL_sub_I_ProtobufUnloader_cpp` | `00024f74` | `PaperCapture(4).acroplugin/DRS15.c:28248-28253` | 0 | no |
| 62 | `do_asianocr` | `do_asianocr` | `00024f90` | `PaperCapture(4).acroplugin/DRS15.c:28263-28941` | 97 | no |
| 63 | `drs_asian_get_lang` | `drs_asian_get_lang` | `00026360` | `PaperCapture(4).acroplugin/DRS15.c:28950-28987` | 5 | no |
| 64 | `drs_asian_get_asianlib` | `drs_asian_get_asianlib` | `00026510` | `PaperCapture(4).acroplugin/DRS15.c:28996-29006` | 1 | no |
| 65 | `drs_asian_get_asian_ocr_v2` | `drs_asian_get_asian_ocr_v2` | `0002651c` | `PaperCapture(4).acroplugin/DRS15.c:29015-29025` | 1 | no |
| 66 | `_drsD_load_asian_library_v2` | `drsD_load_asian_library_v2` | `0002652c` | `PaperCapture(4).acroplugin/DRS15.c:29032-29068` | 4 | no |
| 67 | `_drsE_load_asian_library_v2` | `drsE_load_asian_library_v2` | `000265f4` | `PaperCapture(4).acroplugin/DRS15.c:29077-29206` | 18 | no |
| 68 | `_drsD_load_asian_library_v1` | `drsD_load_asian_library_v1` | `00026a4c` | `PaperCapture(4).acroplugin/DRS15.c:29213-29249` | 4 | no |
| 69 | `_drsE_load_asian_library_v1` | `drsE_load_asian_library_v1` | `00026b14` | `PaperCapture(4).acroplugin/DRS15.c:29258-29411` | 21 | no |
| 70 | `_drsD_load_asian_library` | `drsD_load_asian_library` | `00027054` | `PaperCapture(4).acroplugin/DRS15.c:29418-29454` | 4 | no |
| 71 | `_drsD_free_asian_library` | `drsD_free_asian_library` | `00027130` | `PaperCapture(4).acroplugin/DRS15.c:29461-29517` | 11 | no |
| 72 | `_drsD_load_asian_ocr_v1` | `drsD_load_asian_ocr_v1` | `000272ec` | `PaperCapture(4).acroplugin/DRS15.c:29526-29615` | 15 | no |
| 73 | `_drsD_load_asian_ocr` | `drsD_load_asian_ocr` | `000275b4` | `PaperCapture(4).acroplugin/DRS15.c:29624-29713` | 15 | no |
| 74 | `_drsD_destroy_asian_ocr` | `drsD_destroy_asian_ocr` | `000275b8` | `PaperCapture(4).acroplugin/DRS15.c:29720-29766` | 7 | no |
| 75 | `_drsD_load_asian_ocr_v2` | `drsD_load_asian_ocr_v2` | `00027740` | `PaperCapture(4).acroplugin/DRS15.c:29775-29913` | 24 | no |
| 76 | `shared_ptr<DrsListT<cell>>` | `shared_ptr_DrsListT_cell` | `00027b1c` | `PaperCapture(4).acroplugin/DRS15.c:29922-29954` | 3 | no |
| 77 | `shared_count<DrsListT<cell>>` | `shared_count_DrsListT_cell` | `00027c14` | `PaperCapture(4).acroplugin/DRS15.c:29963-29976` | 0 | no |
| 78 | `~sp_counted_impl_p` | `sp_counted_impl_p_3` | `00027c90` | `PaperCapture(4).acroplugin/DRS15.c:29985-29991` | 0 | no |
| 79 | `~sp_counted_impl_p` | `sp_counted_impl_p_4` | `00027c94` | `PaperCapture(4).acroplugin/DRS15.c:30000-30007` | 0 | no |
| 80 | `dispose` | `dispose_2` | `00027c98` | `PaperCapture(4).acroplugin/DRS15.c:30016-30039` | 3 | no |
| 81 | `get_deleter` | `get_deleter_2` | `00027ce8` | `PaperCapture(4).acroplugin/DRS15.c:30048-30052` | 0 | no |
| 82 | `get_local_deleter` | `get_local_deleter_2` | `00027cf0` | `PaperCapture(4).acroplugin/DRS15.c:30062-30066` | 0 | no |
| 83 | `get_untyped_deleter` | `get_untyped_deleter_2` | `00027cf8` | `PaperCapture(4).acroplugin/DRS15.c:30075-30079` | 0 | no |
| 84 | `shared_ptr<DrsListT<square>>` | `shared_ptr_DrsListT_square` | `00027d00` | `PaperCapture(4).acroplugin/DRS15.c:30088-30120` | 3 | no |
| 85 | `shared_count<DrsListT<square>>` | `shared_count_DrsListT_square` | `00027df8` | `PaperCapture(4).acroplugin/DRS15.c:30129-30142` | 0 | no |
| 86 | `~sp_counted_impl_p` | `sp_counted_impl_p_5` | `00027e74` | `PaperCapture(4).acroplugin/DRS15.c:30151-30157` | 0 | no |
| 87 | `~sp_counted_impl_p` | `sp_counted_impl_p_6` | `00027e78` | `PaperCapture(4).acroplugin/DRS15.c:30166-30173` | 0 | no |
| 88 | `dispose` | `dispose_3` | `00027e7c` | `PaperCapture(4).acroplugin/DRS15.c:30182-30206` | 3 | no |
| 89 | `get_deleter` | `get_deleter_3` | `00027ecc` | `PaperCapture(4).acroplugin/DRS15.c:30215-30219` | 0 | no |
| 90 | `get_local_deleter` | `get_local_deleter_3` | `00027ed4` | `PaperCapture(4).acroplugin/DRS15.c:30229-30233` | 0 | no |
| 91 | `get_untyped_deleter` | `get_untyped_deleter_3` | `00027edc` | `PaperCapture(4).acroplugin/DRS15.c:30242-30246` | 0 | no |
| 92 | `shared_ptr<DrsListT<line>>` | `shared_ptr_DrsListT_line` | `00027ee4` | `PaperCapture(4).acroplugin/DRS15.c:30255-30287` | 3 | no |
| 93 | `shared_count<DrsListT<line>>` | `shared_count_DrsListT_line` | `00027fdc` | `PaperCapture(4).acroplugin/DRS15.c:30296-30309` | 0 | no |
| 94 | `~sp_counted_impl_p` | `sp_counted_impl_p_7` | `00028058` | `PaperCapture(4).acroplugin/DRS15.c:30318-30324` | 0 | no |
| 95 | `~sp_counted_impl_p` | `sp_counted_impl_p_8` | `0002805c` | `PaperCapture(4).acroplugin/DRS15.c:30333-30340` | 0 | no |
| 96 | `dispose` | `dispose_4` | `00028060` | `PaperCapture(4).acroplugin/DRS15.c:30349-30372` | 3 | no |
| 97 | `get_deleter` | `get_deleter_4` | `000280b0` | `PaperCapture(4).acroplugin/DRS15.c:30381-30385` | 0 | no |
| 98 | `get_local_deleter` | `get_local_deleter_4` | `000280b8` | `PaperCapture(4).acroplugin/DRS15.c:30395-30399` | 0 | no |
| 99 | `get_untyped_deleter` | `get_untyped_deleter_4` | `000280c0` | `PaperCapture(4).acroplugin/DRS15.c:30408-30412` | 0 | no |
| 100 | `shared_ptr<DrsListT<word>>` | `shared_ptr_DrsListT_word` | `000280c8` | `PaperCapture(4).acroplugin/DRS15.c:30421-30453` | 3 | no |
| 101 | `shared_count<DrsListT<word>>` | `shared_count_DrsListT_word` | `000281c0` | `PaperCapture(4).acroplugin/DRS15.c:30462-30475` | 0 | no |
| 102 | `~sp_counted_impl_p` | `sp_counted_impl_p_9` | `0002823c` | `PaperCapture(4).acroplugin/DRS15.c:30484-30490` | 0 | no |
| 103 | `~sp_counted_impl_p` | `sp_counted_impl_p_10` | `00028240` | `PaperCapture(4).acroplugin/DRS15.c:30499-30506` | 0 | no |
| 104 | `dispose` | `dispose_5` | `00028244` | `PaperCapture(4).acroplugin/DRS15.c:30515-30538` | 3 | no |
| 105 | `get_deleter` | `get_deleter_5` | `00028294` | `PaperCapture(4).acroplugin/DRS15.c:30547-30551` | 0 | no |
| 106 | `get_local_deleter` | `get_local_deleter_5` | `0002829c` | `PaperCapture(4).acroplugin/DRS15.c:30561-30565` | 0 | no |
| 107 | `get_untyped_deleter` | `get_untyped_deleter_5` | `000282a4` | `PaperCapture(4).acroplugin/DRS15.c:30574-30578` | 0 | no |
| 108 | `shared_ptr<DrsListT<sblob>>` | `shared_ptr_DrsListT_sblob` | `000282ac` | `PaperCapture(4).acroplugin/DRS15.c:30587-30619` | 3 | no |
| 109 | `shared_count<DrsListT<sblob>>` | `shared_count_DrsListT_sblob` | `000283a4` | `PaperCapture(4).acroplugin/DRS15.c:30628-30641` | 0 | no |
| 110 | `~sp_counted_impl_p` | `sp_counted_impl_p_11` | `00028420` | `PaperCapture(4).acroplugin/DRS15.c:30650-30656` | 0 | no |
| 111 | `~sp_counted_impl_p` | `sp_counted_impl_p_12` | `00028424` | `PaperCapture(4).acroplugin/DRS15.c:30665-30672` | 0 | no |
| 112 | `dispose` | `dispose_6` | `00028428` | `PaperCapture(4).acroplugin/DRS15.c:30681-30704` | 3 | no |
| 113 | `get_deleter` | `get_deleter_6` | `00028478` | `PaperCapture(4).acroplugin/DRS15.c:30713-30717` | 0 | no |
| 114 | `get_local_deleter` | `get_local_deleter_6` | `00028480` | `PaperCapture(4).acroplugin/DRS15.c:30727-30731` | 0 | no |
| 115 | `get_untyped_deleter` | `get_untyped_deleter_6` | `00028488` | `PaperCapture(4).acroplugin/DRS15.c:30740-30744` | 0 | no |
| 116 | `sp_pointer_construct<DrsListT<barcode>,DrsListT<barcode>>` | `sp_pointer_construct_DrsListT_barcode_DrsListT_barcode` | `00028490` | `PaperCapture(4).acroplugin/DRS15.c:30754-30785` | 3 | no |
| 117 | `~sp_counted_impl_p` | `sp_counted_impl_p_13` | `00028604` | `PaperCapture(4).acroplugin/DRS15.c:30794-30800` | 0 | no |
| 118 | `~sp_counted_impl_p` | `sp_counted_impl_p_14` | `00028608` | `PaperCapture(4).acroplugin/DRS15.c:30809-30816` | 0 | no |
| 119 | `dispose` | `dispose_7` | `0002860c` | `PaperCapture(4).acroplugin/DRS15.c:30825-30878` | 8 | no |
| 120 | `get_deleter` | `get_deleter_7` | `000286f0` | `PaperCapture(4).acroplugin/DRS15.c:30888-30892` | 0 | no |
| 121 | `get_local_deleter` | `get_local_deleter_7` | `000286f8` | `PaperCapture(4).acroplugin/DRS15.c:30902-30906` | 0 | no |
| 122 | `get_untyped_deleter` | `get_untyped_deleter_7` | `00028700` | `PaperCapture(4).acroplugin/DRS15.c:30915-30919` | 0 | no |
| 123 | `shared_ptr<DrsListT<blobcleanup>>` | `shared_ptr_DrsListT_blobcleanup` | `00028708` | `PaperCapture(4).acroplugin/DRS15.c:30929-30961` | 3 | no |
| 124 | `shared_count<DrsListT<blobcleanup>>` | `shared_count_DrsListT_blobcleanup` | `00028800` | `PaperCapture(4).acroplugin/DRS15.c:30970-30984` | 0 | no |
| 125 | `~sp_counted_impl_p` | `sp_counted_impl_p_15` | `0002887c` | `PaperCapture(4).acroplugin/DRS15.c:30993-30999` | 0 | no |
| 126 | `~sp_counted_impl_p` | `sp_counted_impl_p_16` | `00028880` | `PaperCapture(4).acroplugin/DRS15.c:31008-31015` | 0 | no |
| 127 | `dispose` | `dispose_8` | `00028884` | `PaperCapture(4).acroplugin/DRS15.c:31024-31048` | 3 | no |
| 128 | `get_deleter` | `get_deleter_8` | `000288d4` | `PaperCapture(4).acroplugin/DRS15.c:31058-31062` | 0 | no |
| 129 | `get_local_deleter` | `get_local_deleter_8` | `000288dc` | `PaperCapture(4).acroplugin/DRS15.c:31072-31077` | 0 | no |
| 130 | `get_untyped_deleter` | `get_untyped_deleter_8` | `000288e4` | `PaperCapture(4).acroplugin/DRS15.c:31086-31090` | 0 | no |
| 131 | `shared_ptr<DrsError>` | `shared_ptr_DrsError` | `000288ec` | `PaperCapture(4).acroplugin/DRS15.c:31099-31130` | 3 | no |
| 132 | `shared_count<DrsError>` | `shared_count_DrsError` | `000289e4` | `PaperCapture(4).acroplugin/DRS15.c:31139-31152` | 0 | no |
| 133 | `~sp_counted_impl_p` | `sp_counted_impl_p_17` | `00028ab4` | `PaperCapture(4).acroplugin/DRS15.c:31161-31166` | 0 | no |
| 134 | `~sp_counted_impl_p` | `sp_counted_impl_p_18` | `00028ab8` | `PaperCapture(4).acroplugin/DRS15.c:31175-31181` | 0 | no |
| 135 | `dispose` | `dispose_9` | `00028abc` | `PaperCapture(4).acroplugin/DRS15.c:31190-31221` | 4 | no |
| 136 | `get_deleter` | `get_deleter_9` | `00028b40` | `PaperCapture(4).acroplugin/DRS15.c:31230-31234` | 0 | no |
| 137 | `get_local_deleter` | `get_local_deleter_9` | `00028b48` | `PaperCapture(4).acroplugin/DRS15.c:31243-31247` | 0 | no |
| 138 | `get_untyped_deleter` | `get_untyped_deleter_9` | `00028b50` | `PaperCapture(4).acroplugin/DRS15.c:31256-31260` | 0 | no |
| 139 | `_OUTLINED_FUNCTION_0` | `OUTLINED_FUNCTION_0_2` | `00028b58` | `PaperCapture(4).acroplugin/DRS15.c:31267-31272` | 0 | no |
| 140 | `_OUTLINED_FUNCTION_1` | `OUTLINED_FUNCTION_1_2` | `00028b60` | `PaperCapture(4).acroplugin/DRS15.c:31279-31287` | 0 | no |
| 141 | `_OUTLINED_FUNCTION_2` | `OUTLINED_FUNCTION_2_2` | `00028b68` | `PaperCapture(4).acroplugin/DRS15.c:31294-31302` | 0 | no |
| 142 | `_OUTLINED_FUNCTION_3` | `OUTLINED_FUNCTION_3_2` | `00028b70` | `PaperCapture(4).acroplugin/DRS15.c:31309-31313` | 0 | no |
| 143 | `do_autolang` | `do_autolang` | `00028b7c` | `PaperCapture(4).acroplugin/DRS15.c:31322-32044` | 114 | no |
| 144 | `drs_get_charset_alphabet` | `drs_get_charset_alphabet` | `00029fc8` | `PaperCapture(4).acroplugin/DRS15.c:32053-32291` | 36 | no |
| 145 | `shared_ptr<DrsListT<stt_box>>` | `shared_ptr_DrsListT_stt_box` | `0002a238` | `PaperCapture(4).acroplugin/DRS15.c:32300-32332` | 3 | no |
| 146 | `shared_count<DrsListT<stt_box>>` | `shared_count_DrsListT_stt_box` | `0002a330` | `PaperCapture(4).acroplugin/DRS15.c:32341-32354` | 0 | no |
| 147 | `~sp_counted_impl_p` | `sp_counted_impl_p_19` | `0002a3ac` | `PaperCapture(4).acroplugin/DRS15.c:32363-32369` | 0 | no |
| 148 | `~sp_counted_impl_p` | `sp_counted_impl_p_20` | `0002a3b0` | `PaperCapture(4).acroplugin/DRS15.c:32378-32385` | 0 | no |
| 149 | `dispose` | `dispose_10` | `0002a3b4` | `PaperCapture(4).acroplugin/DRS15.c:32394-32418` | 3 | no |
| 150 | `get_deleter` | `get_deleter_10` | `0002a404` | `PaperCapture(4).acroplugin/DRS15.c:32428-32432` | 0 | no |
