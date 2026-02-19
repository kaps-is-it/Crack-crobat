# Autolift Batch 188A

- Source: `PaperCapture(4).acroplugin/DRS15.c`
- Functions staged: `29`
- Decompiled lines covered: `2331`
- Aggregate complexity score: `278`
- Curated name-map hits: `0`
- Compile check: `pass`

## Artifacts

- Scaffold: `rebuild/autolift/staging/autolift_b188a_DRS15_scaffold.cpp`
- Normalized raw dump: `rebuild/autolift/staging/autolift_b188a_DRS15_raw.cpp`
- Function map CSV: `rebuild/autolift/reports/autolift_b188a_DRS15_function_map.csv`
- Review queue CSV: `rebuild/autolift/reports/autolift_b188a_DRS15_review_queue.csv`
- Compile log: `rebuild/autolift/logs/autolift_b188a_DRS15_compile.log`

## Function list

| # | Original | Rewritten | Address | Anchor | Complexity | Name map |
|---|---|---|---|---|---:|---|
| 1 | `drs_binarize` | `drs_binarize` | `00005198` | `PaperCapture(4).acroplugin/DRS15.c:16-95` | 13 | no |
| 2 | `recognize_alphabet_and_orientation` | `recognize_alphabet_and_orientation` | `000053c0` | `PaperCapture(4).acroplugin/DRS15.c:104-294` | 23 | no |
| 3 | `AlphabetOrientationRecognitionWithRnn` | `AlphabetOrientationRecognitionWithRnn` | `000058ac` | `PaperCapture(4).acroplugin/DRS15.c:304-309` | 0 | no |
| 4 | `recognize` | `recognize` | `000058b0` | `PaperCapture(4).acroplugin/DRS15.c:320-438` | 15 | no |
| 5 | `AlphabetOrientationRecognitionWithRnn` | `AlphabetOrientationRecognitionWithRnn_2` | `00005c14` | `PaperCapture(4).acroplugin/DRS15.c:448-481` | 3 | no |
| 6 | `rnnToDrsAlphabetOrientationResult` | `rnnToDrsAlphabetOrientationResult` | `00005d94` | `PaperCapture(4).acroplugin/DRS15.c:491-539` | 7 | no |
| 7 | `___clang_call_terminate` | `clang_call_terminate` | `00005efc` | `PaperCapture(4).acroplugin/DRS15.c:546-678` | 10 | no |
| 8 | `operator<<` | `operator_fn` | `00005f08` | `PaperCapture(4).acroplugin/DRS15.c:687-812` | 10 | no |
| 9 | `drs_hqocr_lines` | `drs_hqocr_lines` | `0000641c` | `PaperCapture(4).acroplugin/DRS15.c:823-845` | 1 | no |
| 10 | `PosprocessWithHQOCR` | `PosprocessWithHQOCR` | `000064dc` | `PaperCapture(4).acroplugin/DRS15.c:856-866` | 0 | no |
| 11 | `run` | `run` | `000064f8` | `PaperCapture(4).acroplugin/DRS15.c:875-976` | 13 | no |
| 12 | `PosprocessWithHQOCR` | `PosprocessWithHQOCR_2` | `00006758` | `PaperCapture(4).acroplugin/DRS15.c:987-1152` | 17 | no |
| 13 | `~path` | `path` | `00006d64` | `PaperCapture(4).acroplugin/DRS15.c:1161-1169` | 1 | no |
| 14 | `compute_and_set_depth_parameters` | `compute_and_set_depth_parameters` | `00006da4` | `PaperCapture(4).acroplugin/DRS15.c:1178-1195` | 3 | no |
| 15 | `initialize_threadpool_and_clone_engine` | `initialize_threadpool_and_clone_engine` | `00006e14` | `PaperCapture(4).acroplugin/DRS15.c:1204-1320` | 18 | no |
| 16 | `reset<boost::iostreams::stream<boost::iostreams::easy_file_sink<char>,std::char_traits<char>,std::allocator<char>>>` | `reset_boost_iostreams_stream_boost_iostreams_easy_file_sink_char_std_char_traits_char_std_allocator_char` | `00007064` | `PaperCapture(4).acroplugin/DRS15.c:1333-1376` | 3 | no |
| 17 | `stream<boost::filesystem::path>` | `stream_boost_filesystem_path` | `00007160` | `PaperCapture(4).acroplugin/DRS15.c:1388-1430` | 3 | no |
| 18 | `~shared_ptr` | `shared_ptr` | `00007348` | `PaperCapture(4).acroplugin/DRS15.c:1440-1469` | 3 | no |
| 19 | `~vector` | `vector` | `000073bc` | `PaperCapture(4).acroplugin/DRS15.c:1478-1491` | 1 | no |
| 20 | `~shared_mutex` | `shared_mutex` | `000073ec` | `PaperCapture(4).acroplugin/DRS15.c:1500-1505` | 0 | no |
| 21 | `~mutex` | `mutex` | `000073f0` | `PaperCapture(4).acroplugin/DRS15.c:1514-1523` | 1 | no |
| 22 | `~shared_ptr` | `shared_ptr_2` | `00007424` | `PaperCapture(4).acroplugin/DRS15.c:1532-1557` | 3 | no |
| 23 | `release_hqocr_engine` | `release_hqocr_engine` | `00007498` | `PaperCapture(4).acroplugin/DRS15.c:1566-1635` | 10 | no |
| 24 | `push_all_drs_blobs_with_properties_all_lines` | `push_all_drs_blobs_with_properties_all_lines` | `00007600` | `PaperCapture(4).acroplugin/DRS15.c:1647-1704` | 14 | no |
| 25 | `reprocess_full_lines_with_low_confidence_level` | `reprocess_full_lines_with_low_confidence_level` | `0000773c` | `PaperCapture(4).acroplugin/DRS15.c:1717-1928` | 28 | no |
| 26 | `reprocess_words_with_low_confidence_level` | `reprocess_words_with_low_confidence_level` | `00007bf4` | `PaperCapture(4).acroplugin/DRS15.c:1942-2425` | 66 | no |
| 27 | `get_first_line_id_from_rnn_result` | `get_first_line_id_from_rnn_result` | `00008754` | `PaperCapture(4).acroplugin/DRS15.c:2434-2447` | 2 | no |
| 28 | `get_rnn_result` | `get_rnn_result` | `000087ac` | `PaperCapture(4).acroplugin/DRS15.c:2456-2567` | 9 | no |
| 29 | `operator<<` | `operator_fn_2` | `00008b74` | `PaperCapture(4).acroplugin/DRS15.c:2577-2600` | 1 | no |
