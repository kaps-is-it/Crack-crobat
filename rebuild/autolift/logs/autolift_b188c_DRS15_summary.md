# Autolift Batch 188C

- Source: `PaperCapture(4).acroplugin/DRS15.c`
- Functions staged: `120`
- Decompiled lines covered: `3700`
- Aggregate complexity score: `458`
- Curated name-map hits: `0`
- Compile check: `pass`

## Artifacts

- Scaffold: `rebuild/autolift/staging/autolift_b188c_DRS15_scaffold.cpp`
- Normalized raw dump: `rebuild/autolift/staging/autolift_b188c_DRS15_raw.cpp`
- Function map CSV: `rebuild/autolift/reports/autolift_b188c_DRS15_function_map.csv`
- Review queue CSV: `rebuild/autolift/reports/autolift_b188c_DRS15_review_queue.csv`
- Compile log: `rebuild/autolift/logs/autolift_b188c_DRS15_compile.log`

## Function list

| # | Original | Rewritten | Address | Anchor | Complexity | Name map |
|---|---|---|---|---|---:|---|
| 1 | `~std_category` | `std_category` | `000110ec` | `PaperCapture(4).acroplugin/DRS15.c:9006-9011` | 0 | no |
| 2 | `~std_category` | `std_category_2` | `000110f0` | `PaperCapture(4).acroplugin/DRS15.c:9020-9028` | 0 | no |
| 3 | `name` | `name` | `00011104` | `PaperCapture(4).acroplugin/DRS15.c:9037-9044` | 0 | no |
| 4 | `default_error_condition` | `default_error_condition` | `00011114` | `PaperCapture(4).acroplugin/DRS15.c:9053-9063` | 0 | no |
| 5 | `equivalent` | `equivalent` | `0001113c` | `PaperCapture(4).acroplugin/DRS15.c:9073-9111` | 4 | no |
| 6 | `equivalent` | `equivalent_2` | `0001120c` | `PaperCapture(4).acroplugin/DRS15.c:9120-9164` | 4 | no |
| 7 | `message` | `message` | `000112e8` | `PaperCapture(4).acroplugin/DRS15.c:9173-9180` | 0 | no |
| 8 | `name` | `name_2` | `000112f8` | `PaperCapture(4).acroplugin/DRS15.c:9189-9193` | 0 | no |
| 9 | `message` | `message_2` | `00011304` | `PaperCapture(4).acroplugin/DRS15.c:9202-9239` | 2 | no |
| 10 | `name` | `name_3` | `000113d4` | `PaperCapture(4).acroplugin/DRS15.c:9248-9252` | 0 | no |
| 11 | `message` | `message_3` | `000113e0` | `PaperCapture(4).acroplugin/DRS15.c:9261-9308` | 5 | no |
| 12 | `~PosprocessWithHQOCR` | `PosprocessWithHQOCR` | `00011524` | `PaperCapture(4).acroplugin/DRS15.c:9317-9407` | 16 | no |
| 13 | `mutex` | `mutex` | `0001171c` | `PaperCapture(4).acroplugin/DRS15.c:9416-9446` | 1 | no |
| 14 | `throw_exception<boost::thread_resource_error>` | `throw_exception_boost_thread_resource_error` | `000117d0` | `PaperCapture(4).acroplugin/DRS15.c:9455-9488` | 0 | no |
| 15 | `~system_error` | `system_error` | `000118fc` | `PaperCapture(4).acroplugin/DRS15.c:9497-9508` | 1 | no |
| 16 | `enable_current_exception<boost::exception_detail::error_info_injector<boost::thread_resource_error>>` | `enable_current_exception_boost_exception_detail_error_info_injector_boost_thread_resource_error` | `0001194c` | `PaperCapture(4).acroplugin/DRS15.c:9520-9557` | 1 | no |
| 17 | `~clone_impl` | `clone_impl` | `00011a98` | `PaperCapture(4).acroplugin/DRS15.c:9567-9589` | 3 | no |
| 18 | `~error_info_injector` | `error_info_injector` | `00011b18` | `PaperCapture(4).acroplugin/DRS15.c:9599-9619` | 3 | no |
| 19 | `copy_boost_exception` | `copy_boost_exception` | `00011b98` | `PaperCapture(4).acroplugin/DRS15.c:9628-9663` | 7 | no |
| 20 | `~clone_impl` | `clone_impl_2` | `00011cd4` | `PaperCapture(4).acroplugin/DRS15.c:9673-9695` | 3 | no |
| 21 | `what` | `what` | `00011d48` | `PaperCapture(4).acroplugin/DRS15.c:9705-9749` | 12 | no |
| 22 | `clone` | `clone` | `00011e90` | `PaperCapture(4).acroplugin/DRS15.c:9759-9799` | 1 | no |
| 23 | `rethrow` | `rethrow` | `00011ff8` | `PaperCapture(4).acroplugin/DRS15.c:9809-9823` | 0 | no |
| 24 | `~clone_impl` | `clone_impl_3` | `0001204c` | `PaperCapture(4).acroplugin/DRS15.c:9834-9858` | 3 | no |
| 25 | `~clone_impl` | `clone_impl_4` | `000120cc` | `PaperCapture(4).acroplugin/DRS15.c:9869-9891` | 3 | no |
| 26 | `clone` | `clone_2` | `00012140` | `PaperCapture(4).acroplugin/DRS15.c:9902-9911` | 0 | no |
| 27 | `rethrow` | `rethrow_2` | `00012150` | `PaperCapture(4).acroplugin/DRS15.c:9922-9938` | 0 | no |
| 28 | `~clone_impl` | `clone_impl_5` | `000121ac` | `PaperCapture(4).acroplugin/DRS15.c:9949-9973` | 3 | no |
| 29 | `~clone_impl` | `clone_impl_6` | `00012234` | `PaperCapture(4).acroplugin/DRS15.c:9984-10008` | 3 | no |
| 30 | `~error_info_injector` | `error_info_injector_2` | `000122b0` | `PaperCapture(4).acroplugin/DRS15.c:10018-10038` | 3 | no |
| 31 | `~error_info_injector` | `error_info_injector_3` | `00012324` | `PaperCapture(4).acroplugin/DRS15.c:10049-10071` | 3 | no |
| 32 | `~error_info_injector` | `error_info_injector_4` | `000123a4` | `PaperCapture(4).acroplugin/DRS15.c:10082-10102` | 3 | no |
| 33 | `~system_error` | `system_error_2` | `00012418` | `PaperCapture(4).acroplugin/DRS15.c:10111-10123` | 1 | no |
| 34 | `clone_impl` | `clone_impl_7` | `0001245c` | `PaperCapture(4).acroplugin/DRS15.c:10134-10172` | 1 | no |
| 35 | `shared_mutex` | `shared_mutex` | `00012564` | `PaperCapture(4).acroplugin/DRS15.c:10181-10191` | 0 | no |
| 36 | `condition_variable` | `condition_variable` | `00012654` | `PaperCapture(4).acroplugin/DRS15.c:10200-10251` | 2 | no |
| 37 | `~shared_mutex` | `shared_mutex_2` | `0001276c` | `PaperCapture(4).acroplugin/DRS15.c:10260-10287` | 7 | no |
| 38 | `thread_pool` | `thread_pool` | `00012834` | `PaperCapture(4).acroplugin/DRS15.c:10296-10357` | 3 | no |
| 39 | `~thread_group` | `thread_group` | `00012a84` | `PaperCapture(4).acroplugin/DRS15.c:10366-10371` | 0 | no |
| 40 | `~execution_context` | `execution_context` | `00012aac` | `PaperCapture(4).acroplugin/DRS15.c:10380-10412` | 5 | no |
| 41 | `throw_exception<boost::system::system_error>` | `throw_exception_boost_system_system_error` | `00012b40` | `PaperCapture(4).acroplugin/DRS15.c:10421-10454` | 0 | no |
| 42 | `enable_current_exception<boost::exception_detail::error_info_injector<boost::system::system_error>>` | `enable_current_exception_boost_exception_detail_error_info_injector_boost_system_system_error` | `00012c6c` | `PaperCapture(4).acroplugin/DRS15.c:10466-10502` | 1 | no |
| 43 | `~clone_impl` | `clone_impl_8` | `00012da8` | `PaperCapture(4).acroplugin/DRS15.c:10512-10534` | 3 | no |
| 44 | `~error_info_injector` | `error_info_injector_5` | `00012e28` | `PaperCapture(4).acroplugin/DRS15.c:10544-10564` | 3 | no |
| 45 | `~clone_impl` | `clone_impl_9` | `00012ea8` | `PaperCapture(4).acroplugin/DRS15.c:10574-10596` | 3 | no |
| 46 | `clone` | `clone_3` | `00012f1c` | `PaperCapture(4).acroplugin/DRS15.c:10606-10645` | 1 | no |
| 47 | `rethrow` | `rethrow_3` | `00013074` | `PaperCapture(4).acroplugin/DRS15.c:10655-10669` | 0 | no |
| 48 | `~clone_impl` | `clone_impl_10` | `000130c8` | `PaperCapture(4).acroplugin/DRS15.c:10680-10704` | 3 | no |
| 49 | `~clone_impl` | `clone_impl_11` | `00013148` | `PaperCapture(4).acroplugin/DRS15.c:10715-10737` | 3 | no |
| 50 | `clone` | `clone_4` | `000131bc` | `PaperCapture(4).acroplugin/DRS15.c:10748-10757` | 0 | no |
| 51 | `rethrow` | `rethrow_4` | `000131cc` | `PaperCapture(4).acroplugin/DRS15.c:10768-10784` | 0 | no |
| 52 | `~clone_impl` | `clone_impl_12` | `00013228` | `PaperCapture(4).acroplugin/DRS15.c:10795-10819` | 3 | no |
| 53 | `~clone_impl` | `clone_impl_13` | `000132b0` | `PaperCapture(4).acroplugin/DRS15.c:10830-10854` | 3 | no |
| 54 | `~error_info_injector` | `error_info_injector_6` | `0001332c` | `PaperCapture(4).acroplugin/DRS15.c:10864-10884` | 3 | no |
| 55 | `~error_info_injector` | `error_info_injector_7` | `000133a0` | `PaperCapture(4).acroplugin/DRS15.c:10895-10917` | 3 | no |
| 56 | `~error_info_injector` | `error_info_injector_8` | `00013420` | `PaperCapture(4).acroplugin/DRS15.c:10928-10948` | 3 | no |
| 57 | `clone_impl` | `clone_impl_14` | `00013494` | `PaperCapture(4).acroplugin/DRS15.c:10959-10996` | 1 | no |
| 58 | `create<boost::asio::detail::scheduler,boost::asio::execution_context>` | `create_boost_asio_detail_scheduler_boost_asio_execution_context` | `0001358c` | `PaperCapture(4).acroplugin/DRS15.c:11007-11035` | 0 | no |
| 59 | `do_use_service` | `do_use_service` | `00013638` | `PaperCapture(4).acroplugin/DRS15.c:11045-11173` | 46 | no |
| 60 | `conditionally_enabled_mutex` | `conditionally_enabled_mutex` | `00013898` | `PaperCapture(4).acroplugin/DRS15.c:11182-11212` | 1 | no |
| 61 | `conditionally_enabled_event` | `conditionally_enabled_event` | `00013954` | `PaperCapture(4).acroplugin/DRS15.c:11221-11251` | 1 | no |
| 62 | `~scheduler` | `scheduler` | `00013a0c` | `PaperCapture(4).acroplugin/DRS15.c:11260-11287` | 2 | no |
| 63 | `~scheduler` | `scheduler_2` | `00013ab0` | `PaperCapture(4).acroplugin/DRS15.c:11296-11324` | 2 | no |
| 64 | `shutdown` | `shutdown` | `00013b58` | `PaperCapture(4).acroplugin/DRS15.c:11333-11384` | 12 | no |
| 65 | `~func` | `func` | `00013c5c` | `PaperCapture(4).acroplugin/DRS15.c:11393-11399` | 0 | no |
| 66 | `posix_thread<boost::asio::thread_pool::thread_function>` | `posix_thread_boost_asio_thread_pool_thread_function` | `00013c60` | `PaperCapture(4).acroplugin/DRS15.c:11409-11447` | 1 | no |
| 67 | `_boost_asio_detail_posix_thread_function` | `boost_asio_detail_posix_thread_function` | `00013d54` | `PaperCapture(4).acroplugin/DRS15.c:11454-11460` | 0 | no |
| 68 | `~func` | `func_2` | `00013db0` | `PaperCapture(4).acroplugin/DRS15.c:11469-11476` | 0 | no |
| 69 | `run` | `run` | `00013db4` | `PaperCapture(4).acroplugin/DRS15.c:11485-11497` | 0 | no |
| 70 | `run` | `run_2` | `00013df0` | `PaperCapture(4).acroplugin/DRS15.c:11506-11590` | 11 | no |
| 71 | `stop` | `stop` | `00014028` | `PaperCapture(4).acroplugin/DRS15.c:11599-11635` | 5 | no |
| 72 | `do_run_one` | `do_run_one` | `00014104` | `PaperCapture(4).acroplugin/DRS15.c:11645-11825` | 39 | no |
| 73 | `run` | `run_3` | `000145bc` | `PaperCapture(4).acroplugin/DRS15.c:11835-12169` | 78 | no |
| 74 | `join` | `join` | `00014c64` | `PaperCapture(4).acroplugin/DRS15.c:12178-12209` | 7 | no |
| 75 | `~wstringstream` | `wstringstream` | `00014cfc` | `PaperCapture(4).acroplugin/DRS15.c:12218-12238` | 1 | no |
| 76 | `~wstringstream` | `wstringstream_2` | `00014d98` | `PaperCapture(4).acroplugin/DRS15.c:12247-12267` | 1 | no |
| 77 | `~wiostream` | `wiostream` | `00014e3c` | `PaperCapture(4).acroplugin/DRS15.c:12276-12283` | 0 | no |
| 78 | `~wiostream` | `wiostream_2` | `00014e84` | `PaperCapture(4).acroplugin/DRS15.c:12292-12300` | 0 | no |
| 79 | `~wiostream` | `wiostream_3` | `00014ecc` | `PaperCapture(4).acroplugin/DRS15.c:12309-12316` | 0 | no |
| 80 | `~wiostream` | `wiostream_4` | `00014f14` | `PaperCapture(4).acroplugin/DRS15.c:12325-12333` | 0 | no |
| 81 | `~wiostream` | `wiostream_5` | `00014f64` | `PaperCapture(4).acroplugin/DRS15.c:12342-12352` | 0 | no |
| 82 | `~wiostream` | `wiostream_6` | `00014fac` | `PaperCapture(4).acroplugin/DRS15.c:12361-12372` | 0 | no |
| 83 | `~wstringstream` | `wstringstream_3` | `00014ffc` | `PaperCapture(4).acroplugin/DRS15.c:12381-12400` | 1 | no |
| 84 | `~wstringstream` | `wstringstream_4` | `000150a0` | `PaperCapture(4).acroplugin/DRS15.c:12409-12432` | 1 | no |
| 85 | `~wstringstream` | `wstringstream_5` | `00015144` | `PaperCapture(4).acroplugin/DRS15.c:12441-12462` | 1 | no |
| 86 | `~wstringbuf` | `wstringbuf` | `000151f0` | `PaperCapture(4).acroplugin/DRS15.c:12471-12482` | 1 | no |
| 87 | `~wstringbuf` | `wstringbuf_2` | `00015240` | `PaperCapture(4).acroplugin/DRS15.c:12491-12503` | 1 | no |
| 88 | `seekoff` | `seekoff` | `00015284` | `PaperCapture(4).acroplugin/DRS15.c:12512-12589` | 23 | no |
| 89 | `seekpos` | `seekpos` | `000153b8` | `PaperCapture(4).acroplugin/DRS15.c:12598-12605` | 0 | no |
| 90 | `underflow` | `underflow` | `000153d0` | `PaperCapture(4).acroplugin/DRS15.c:12614-12637` | 4 | no |
| 91 | `pbackfail` | `pbackfail` | `00015420` | `PaperCapture(4).acroplugin/DRS15.c:12646-12673` | 5 | no |
| 92 | `overflow` | `overflow` | `0001548c` | `PaperCapture(4).acroplugin/DRS15.c:12682-12766` | 9 | no |
| 93 | `TextElemConfidenceInfos` | `TextElemConfidenceInfos` | `0001561c` | `PaperCapture(4).acroplugin/DRS15.c:12776-12847` | 8 | no |
| 94 | `__throw_length_error` | `throw_length_error` | `00015ae8` | `PaperCapture(4).acroplugin/DRS15.c:13042-13051` | 0 | no |
| 95 | `length_error` | `length_error` | `00015b34` | `PaperCapture(4).acroplugin/DRS15.c:13060-13071` | 0 | no |
| 96 | `TextElemConfidenceInfos` | `TextElemConfidenceInfos_2` | `00015b60` | `PaperCapture(4).acroplugin/DRS15.c:13080-13131` | 4 | no |
| 97 | `~ostringstream` | `ostringstream` | `00015c58` | `PaperCapture(4).acroplugin/DRS15.c:13140-13158` | 1 | no |
| 98 | `~ostringstream` | `ostringstream_2` | `00015ce4` | `PaperCapture(4).acroplugin/DRS15.c:13167-13184` | 1 | no |
| 99 | `~ostringstream` | `ostringstream_3` | `00015d70` | `PaperCapture(4).acroplugin/DRS15.c:13193-13212` | 1 | no |
| 100 | `~stringbuf` | `stringbuf` | `00015e04` | `PaperCapture(4).acroplugin/DRS15.c:13221-13232` | 1 | no |
| 101 | `~stringbuf` | `stringbuf_2` | `00015e54` | `PaperCapture(4).acroplugin/DRS15.c:13241-13253` | 1 | no |
| 102 | `seekoff` | `seekoff_2` | `00015e98` | `PaperCapture(4).acroplugin/DRS15.c:13262-13339` | 23 | no |
| 103 | `seekpos` | `seekpos_2` | `00015fbc` | `PaperCapture(4).acroplugin/DRS15.c:13348-13355` | 0 | no |
| 104 | `underflow` | `underflow_2` | `00015fd4` | `PaperCapture(4).acroplugin/DRS15.c:13364-13387` | 4 | no |
| 105 | `pbackfail` | `pbackfail_2` | `00016024` | `PaperCapture(4).acroplugin/DRS15.c:13396-13423` | 5 | no |
| 106 | `overflow` | `overflow_2` | `00016090` | `PaperCapture(4).acroplugin/DRS15.c:13432-13515` | 9 | no |
| 107 | `~stream` | `stream` | `00016214` | `PaperCapture(4).acroplugin/DRS15.c:13525-13538` | 0 | no |
| 108 | `~stream` | `stream_2` | `0001624c` | `PaperCapture(4).acroplugin/DRS15.c:13548-13564` | 0 | no |
| 109 | `~stream_base` | `stream_base` | `0001628c` | `PaperCapture(4).acroplugin/DRS15.c:13574-13590` | 0 | no |
| 110 | `~stream_base` | `stream_base_2` | `000162c8` | `PaperCapture(4).acroplugin/DRS15.c:13600-13616` | 0 | no |
| 111 | `~stream_base` | `stream_base_3` | `00016304` | `PaperCapture(4).acroplugin/DRS15.c:13627-13640` | 0 | no |
| 112 | `~stream_base` | `stream_base_4` | `0001633c` | `PaperCapture(4).acroplugin/DRS15.c:13651-13665` | 0 | no |
| 113 | `~stream_base` | `stream_base_5` | `00016380` | `PaperCapture(4).acroplugin/DRS15.c:13675-13691` | 0 | no |
| 114 | `~stream_base` | `stream_base_6` | `000163c0` | `PaperCapture(4).acroplugin/DRS15.c:13701-13718` | 0 | no |
| 115 | `~stream` | `stream_3` | `00016408` | `PaperCapture(4).acroplugin/DRS15.c:13728-13744` | 0 | no |
| 116 | `~stream` | `stream_4` | `00016444` | `PaperCapture(4).acroplugin/DRS15.c:13754-13768` | 0 | no |
| 117 | `~stream` | `stream_5` | `00016488` | `PaperCapture(4).acroplugin/DRS15.c:13778-13795` | 0 | no |
| 118 | `~stream_buffer` | `stream_buffer` | `000164d0` | `PaperCapture(4).acroplugin/DRS15.c:13805-13814` | 0 | no |
| 119 | `~stream_buffer` | `stream_buffer_2` | `000164d4` | `PaperCapture(4).acroplugin/DRS15.c:13824-13870` | 6 | no |
| 120 | `~indirect_streambuf` | `indirect_streambuf` | `000165e4` | `PaperCapture(4).acroplugin/DRS15.c:13881-13921` | 5 | no |
