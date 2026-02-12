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
};

using LineReprocessHook = std::function<void(recognition::Line* line, int line_index)>;
using WordReprocessHook =
    std::function<void(recognition::Word* word, int line_index, int word_index)>;

struct PostprocessOptions {
  bool enable_latin_zone_reprocess = true;
  bool enable_full_line_reprocess = true;
  bool enable_word_reprocess = true;
  bool skip_symbolic_lines = true;

  float low_confidence_level = 0.70f;
  float word_confidence_level = 0.75f;
  float min_word_improvement = 0.02f;

  int max_lines_to_reprocess = 64;
  int max_words_to_reprocess = 256;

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
};

}  // namespace ocr::core::postprocess
