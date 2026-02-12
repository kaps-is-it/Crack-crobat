#pragma once

#include <string>
#include <vector>

#include "ocr/core/preprocess/drs15_preprocess.h"
#include "ocr/core/recognition/drs15_recognition.h"

namespace ocr::core::output {

struct UpdateCandidate {
  int line_index = -1;
  int word_index = -1;  // -1 means line-level update.
  std::string candidate_text;
  float candidate_confidence = 0.0f;
  recognition::UpdateSource source = recognition::UpdateSource::kExternal;
  bool force = false;
};

class Drs15ResultUpdater {
 public:
  // Recomputes result counters/text and initializes ids + baseline alternatives.
  static preprocess::StatusCode BuildOcrResultFromActivationsAndComputedBlobs(
      recognition::RecognitionResult* result);

  // Convenience API for single-blob/single-line update paths.
  static preprocess::StatusCode PushLineResultInOcrResultOnlyOneBlob(
      recognition::RecognitionResult* result,
      int line_index,
      const std::string& candidate_text,
      float candidate_confidence,
      recognition::UpdateSource source = recognition::UpdateSource::kExternal);

  // Canonical result update entry similar to DRS update_drs_result behavior.
  static preprocess::StatusCode UpdateDrsResult(
      recognition::RecognitionResult* result,
      const UpdateCandidate& candidate);

  // Lightweight exported representation of word-image slices (bbox list in this rebuild).
  static preprocess::StatusCode CreateImageOfWordsFromBlobs(
      const recognition::RecognitionResult& result,
      int line_index,
      std::vector<recognition::Rect>* out_word_bboxes);
};

}  // namespace ocr::core::output
