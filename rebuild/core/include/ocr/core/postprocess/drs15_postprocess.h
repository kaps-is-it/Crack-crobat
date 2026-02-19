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

struct WordConfidenceLevel {
  int line_index = -1;
  int word_index = -1;
  float confidence = 0.0f;
  int bbox_area = 0;
  bool placeholder_like = false;
  std::string text;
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
  int graph_repairs_applied = 0;
  int graph_line_context_repairs = 0;
  int line_reprocess_skipped = 0;
  int line_reprocess_forced = 0;
};

struct PostprocessProvenanceDigest {
  int total_updates = 0;
  int applied_updates = 0;
  int pending_updates = 0;
  int line_level_updates = 0;
  int word_level_updates = 0;
  int updates_from_recognizer = 0;
  int updates_from_postprocess_line = 0;
  int updates_from_postprocess_word = 0;
  int updates_from_external = 0;
  int alternatives_total = 0;
  int alternatives_from_recognizer = 0;
  int alternatives_from_postprocess_line = 0;
  int alternatives_from_postprocess_word = 0;
  int alternatives_from_external = 0;
  int lines_touched = 0;
  int words_touched = 0;
  float applied_update_ratio = 0.0f;
  float postprocess_source_ratio = 0.0f;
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
  bool enable_graph_aware_correction = true;
  bool enable_alternative_merge_sort = true;
  bool skip_symbolic_lines = true;
  bool enable_line_next_blob_context = true;

  float low_confidence_level = 0.70f;
  float word_confidence_level = 0.75f;
  float min_word_improvement = 0.02f;
  float min_line_confidence_improvement = 0.01f;
  float min_low_conf_word_ratio_for_line_reprocess = 0.25f;

  int max_lines_to_reprocess = 64;
  int max_words_to_reprocess = 256;
  int max_line_merge_gap_px = 6;
  int max_line_merge_x_miss_px = 18;
  int max_zone_merge_gap_px = 14;
  int max_fragment_gap_px = 5;
  int max_fragment_height_delta_px = 6;
  int max_lexical_repairs = 128;
  int max_dictionary_rescore_lines = 64;
  int max_graph_repairs = 128;
  int max_alternatives_per_node = 8;
  int line_next_blob_context_span = 1;
  int min_low_conf_words_for_line_reprocess = 1;
  int dictionary_bucket_min_entries = 2;
  int dictionary_rescore_max_edit_distance = 1;
  float lexical_repair_min_gain = 0.04f;
  float dictionary_rescore_min_line_confidence = 0.72f;
  float dictionary_rescore_min_gain = 0.03f;
  float graph_min_gain = 0.03f;
  float graph_alt_bonus = 0.05f;
  float graph_context_bonus = 0.04f;
  float dictionary_bucket_bonus = 0.14f;
  float dictionary_neighbor_bonus = 0.08f;
  float dictionary_neighbor_confidence_bonus = 0.03f;
  bool enable_dictionary_bucket_routing = true;
  bool dictionary_allow_cross_bucket_fallback = true;
  bool graph_use_neighbor_line_context = true;
  int graph_line_context_window = 1;
  bool enable_line_reprocess_word_ratio_gate = true;
  bool force_line_reprocess_when_text_empty = true;
  bool line_reprocess_allow_same_confidence_if_text_longer = true;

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

  static void PushAllDrsBlobsWithPropertiesLineAndNextLines(
      const recognition::RecognitionResult& result,
      int line_index,
      int line_span,
      std::vector<BlobProperties>* out_blobs);

  static void GetConfidenceLevelForEachWord(
      const recognition::RecognitionResult& result,
      int line_index,
      int line_span,
      std::vector<WordConfidenceLevel>* out_levels);

  static void PushConfidenceLevelLineAndNextLines(
      const recognition::RecognitionResult& result,
      int line_index,
      int line_span,
      std::vector<WordConfidenceLevel>* out_levels);

  static void ReprocessLatinZones(
      recognition::RecognitionResult* result,
      const PostprocessOptions& options,
      PostprocessStats* io_stats);

  static bool IsWholeLineToBeReprocessed(
      const recognition::Line& line,
      const PostprocessOptions& options);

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

  static bool IsDrsStringToBeReplacedByRnnString(
      const std::string& drs_text,
      float drs_confidence,
      const std::string& rnn_text,
      float rnn_confidence,
      const PostprocessOptions& options);

  static void SelectAndMergeWords(
      recognition::Line* line,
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

  static void RepairFromGraphCandidates(
      recognition::RecognitionResult* result,
      const PostprocessOptions& options,
      PostprocessStats* io_stats);

  static void MergeSortAlternates(
      recognition::RecognitionResult* result,
      const PostprocessOptions& options,
      PostprocessStats* io_stats);

  static preprocess::StatusCode BuildProvenanceDigest(
      const recognition::RecognitionResult& result,
      const PostprocessStats& stats,
      PostprocessProvenanceDigest* out_digest);

  static std::string ProvenanceDigestToJson(
      const PostprocessProvenanceDigest& digest);
};

}  // namespace ocr::core::postprocess
