#pragma once

#include <functional>
#include <string>
#include <unordered_map>
#include <vector>

#include "ocr/core/preprocess/drs15_preprocess.h"
#include "ocr/core/recognition/drs15_recognition.h"

namespace ocr::core::postprocess {

struct BlobProperties {
  recognition::Rect bbox;
  std::string text;
  float confidence = 0.0f;
  int area = 0;
  int line_index = -1;
  int word_index = -1;
  int blob_index = -1;
};

struct PostprocessStats {
  int total_lines_scanned = 0;
  int total_words_scanned = 0;
  int low_confidence_lines = 0;
  int low_confidence_words = 0;
  int lines_reprocessed = 0;
  int words_reprocessed = 0;
  int words_replaced = 0;
  int lines_merged = 0;
  int zones_merged = 0;
  int alternatives_merged = 0;
  int word_fragments_merged = 0;
  int lexical_repairs_applied = 0;
  int dictionary_lines_rescored = 0;
  int dictionary_word_repairs = 0;
  int dictionary_bucket_repairs = 0;
  int dictionary_fallback_repairs = 0;
};

using LineReprocessHook = std::function<void(recognition::Line* line, int line_index)>;
using WordReprocessHook =
    std::function<void(recognition::Word* word, int line_index, int word_index)>;

struct PostprocessOptions {
  bool enable_latin_zone_reprocess = true;
  bool enable_full_line_reprocess = true;
  bool enable_word_reprocess = true;
  bool enable_line_merge = true;
  bool enable_text_zone_merge = true;
  bool enable_lexical_fragment_merge = true;
  bool enable_lexical_confidence_repair = true;
  bool enable_line_dictionary_rescore = true;
  bool enable_alternative_merge_sort = true;
  bool skip_symbolic_lines = true;

  float low_confidence_level = 0.70f;
  float word_confidence_level = 0.75f;
  float min_word_improvement = 0.02f;

  int max_lines_to_reprocess = 64;
  int max_words_to_reprocess = 256;
  int max_line_merge_gap_px = 6;
  int max_line_merge_x_miss_px = 18;
  int max_zone_merge_gap_px = 14;
  int max_fragment_gap_px = 5;
  int max_fragment_height_delta_px = 6;
  int max_lexical_repairs = 128;
  int max_dictionary_rescore_lines = 64;
  int max_alternatives_per_node = 8;
  int dictionary_bucket_min_entries = 2;
  int dictionary_rescore_max_edit_distance = 1;
  float lexical_repair_min_gain = 0.04f;
  float dictionary_rescore_min_line_confidence = 0.72f;
  float dictionary_rescore_min_gain = 0.03f;
  float dictionary_bucket_bonus = 0.14f;
  float dictionary_neighbor_bonus = 0.08f;
  float dictionary_neighbor_confidence_bonus = 0.03f;
  bool enable_dictionary_bucket_routing = true;
  bool dictionary_allow_cross_bucket_fallback = true;

  bool preserve_existing_text_on_failure = true;

  LineReprocessHook line_hook;
  WordReprocessHook word_hook;
};

class Drs15PostprocessWithHqOcr {
 public:
  static preprocess::StatusCode Run(
      recognition::RecognitionResult* result,
      const PostprocessOptions& options,
      PostprocessStats* out_stats = nullptr);

  static void PushAllDrsBlobsWithPropertiesAllLines(
      const recognition::RecognitionResult& result,
      std::unordered_map<int, std::vector<BlobProperties>>* line_to_blobs);

  static void ReprocessLatinZones(
      recognition::RecognitionResult* result,
      const PostprocessOptions& options,
      PostprocessStats* io_stats);

  static void ReprocessFullLinesWithLowConfidenceLevel(
      recognition::RecognitionResult* result,
      const PostprocessOptions& options,
      const std::unordered_map<int, std::vector<BlobProperties>>& line_to_blobs,
      std::vector<int>* skipped_line_ids,
      PostprocessStats* io_stats);

  static void ReprocessWordsWithLowConfidenceLevel(
      recognition::RecognitionResult* result,
      const PostprocessOptions& options,
      const std::unordered_map<int, std::vector<BlobProperties>>& line_to_blobs,
      const std::vector<int>& skipped_line_ids,
      PostprocessStats* io_stats);

  static void ReprocessOneLineAndUpdateResults(
      recognition::RecognitionResult* result,
      int line_index,
      const std::unordered_map<int, std::vector<BlobProperties>>& line_to_blobs,
      const PostprocessOptions& options,
      PostprocessStats* io_stats);

  static void ReprocessWordsAndUpdateResults(
      recognition::RecognitionResult* result,
      int line_index,
      const std::unordered_map<int, std::vector<BlobProperties>>& line_to_blobs,
      const PostprocessOptions& options,
      PostprocessStats* io_stats);

  static void MergeAdjacentLines(
      recognition::RecognitionResult* result,
      const PostprocessOptions& options,
      PostprocessStats* io_stats);

  static void MergeTextZones(
      recognition::RecognitionResult* result,
      const PostprocessOptions& options,
      PostprocessStats* io_stats);

  static void MergeWordFragments(
      recognition::RecognitionResult* result,
      const PostprocessOptions& options,
      PostprocessStats* io_stats);

  static void RepairLexicalConfusions(
      recognition::RecognitionResult* result,
      const PostprocessOptions& options,
      PostprocessStats* io_stats);

  static void RescoreLinesWithDictionary(
      recognition::RecognitionResult* result,
      const PostprocessOptions& options,
      PostprocessStats* io_stats);

  static void MergeSortAlternates(
      recognition::RecognitionResult* result,
      const PostprocessOptions& options,
      PostprocessStats* io_stats);
};

}  // namespace ocr::core::postprocess
