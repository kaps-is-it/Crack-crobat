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
};

}  // namespace ocr::core::output
