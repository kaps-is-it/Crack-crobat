#pragma once

#include <vector>

#include "ocr/core/preprocess/drs15_preprocess.h"

namespace ocr::core::orientation {

enum class ScriptFamily {
  kUnknown = 0,
  kLatin = 1,
  kArabic = 2,
  kAsian = 3,
};

enum class RotationCw {
  k0 = 0,
  k90 = 90,
  k180 = 180,
  k270 = 270,
};

struct ScriptOrientationCandidate {
  ScriptFamily script = ScriptFamily::kUnknown;
  RotationCw rotate_cw_to_upright = RotationCw::k0;
  float score = 0.0f;
};

struct ScriptOrientationResult {
  ScriptFamily script = ScriptFamily::kUnknown;
  RotationCw rotate_cw_to_upright = RotationCw::k0;
  float confidence = 0.0f;
  std::vector<ScriptOrientationCandidate> top_candidates;
};

struct ScriptOrientationOptions {
  int min_blob_area = 4;
  int min_blob_height = 2;
  int max_candidates = 4;
  bool prefer_rotation_zero_on_tie = true;
};

class Drs15ScriptOrientationDetector {
 public:
  static preprocess::StatusCode Recognize(
      const preprocess::ImageView& input,
      const preprocess::BinarizeOptions& preprocess_options,
      const ScriptOrientationOptions& options,
      ScriptOrientationResult* out_result);

  static preprocess::StatusCode RecognizeFromBinarized(
      const preprocess::BinarizeResult& preprocessed,
      const ScriptOrientationOptions& options,
      ScriptOrientationResult* out_result);
};

}  // namespace ocr::core::orientation
