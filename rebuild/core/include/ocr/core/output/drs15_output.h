#pragma once

#include <string>
#include <vector>

#include "ocr/core/preprocess/drs15_preprocess.h"
#include "ocr/core/recognition/drs15_recognition.h"

namespace ocr::core::output {

struct OutputOptions {
  bool include_confidence = true;
  bool pretty_json = true;
  bool include_update_metadata = true;
  bool include_alternates = true;
  bool include_zone_sides = true;
  bool include_zone_alternates = true;
  bool include_blob_details = false;
  bool include_word_image_boxes = false;
  bool include_alternate_provenance = true;
  bool sort_alternates_by_source_weight = true;
  bool include_debug_trace = false;
  bool include_trace_zone_metrics = true;
  bool include_trace_update_source_summary = true;
  bool include_trace_update_records = true;
  bool include_root_hypothesis_graph = false;
  bool include_line_alt_graph = false;
  int max_trace_update_records = 32;
  int max_trace_zone_words = 24;
  int max_root_hypotheses_per_word = 6;
  int max_line_alt_candidates = 12;
  int max_alternates_per_node = 8;
};

struct WordRootsOutput {
  int line_index = -1;
  int word_index = -1;
  std::vector<std::string> roots;
};

class Drs15OutputBuilder {
 public:
  static recognition::RecognitionResult* CreateOcrResult();
  static void DeleteOcrResult(recognition::RecognitionResult* result);

  static std::string ToPlainText(const recognition::RecognitionResult& result);

  static std::string ToJson(
      const recognition::RecognitionResult& result,
      const OutputOptions& options = {});

  static preprocess::StatusCode UpdateResult(
      const recognition::RecognitionResult& result,
      std::string* plain_text_out);

  static preprocess::StatusCode ExportWordImageBoxes(
      const recognition::RecognitionResult& result,
      int line_index,
      std::vector<recognition::Rect>* out_word_bboxes);

  static preprocess::StatusCode ExportBlobImageBoxes(
      const recognition::RecognitionResult& result,
      int line_index,
      int word_index,
      std::vector<recognition::Rect>* out_blob_bboxes);

  static std::string PrintReplacedLines(const recognition::RecognitionResult& result);

  static std::string PrintDrsSolutionInCurrentDebugDir(
      const recognition::RecognitionResult& result);

  static preprocess::StatusCode GetRootsOutput(
      const recognition::RecognitionResult& result,
      std::vector<WordRootsOutput>* out_roots);
};

}  // namespace ocr::core::output
