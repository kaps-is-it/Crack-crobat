#pragma once

#include <functional>
#include <string>
#include <vector>

#include "ocr/core/preprocess/drs15_preprocess.h"

namespace ocr::core::recognition {

struct Rect {
  int x = 0;
  int y = 0;
  int width = 0;
  int height = 0;
};

enum class UpdateSource {
  kRecognizer = 0,
  kPostprocessLine = 1,
  kPostprocessWord = 2,
  kExternal = 3,
};

struct TextAlternative {
  std::string text;
  float confidence = 0.0f;
  UpdateSource source = UpdateSource::kRecognizer;
};

struct Blob {
  Rect bbox;
  int area = 0;
  std::string text;
  float confidence = 0.0f;
  std::vector<TextAlternative> alternatives;
};

struct Word {
  Rect bbox;
  std::vector<Blob> blobs;
  std::string text;
  float confidence = 0.0f;
  int line_id = -1;
  int word_id = -1;
  bool was_updated = false;
  std::string original_text;
  float original_confidence = 0.0f;
  UpdateSource last_update_source = UpdateSource::kRecognizer;
  std::vector<TextAlternative> alternatives;
};

struct Line {
  Rect bbox;
  std::vector<Word> words;
  std::string text;
  float confidence = 0.0f;
  int line_id = -1;
  bool was_updated = false;
  std::string original_text;
  float original_confidence = 0.0f;
  UpdateSource last_update_source = UpdateSource::kRecognizer;
  std::vector<TextAlternative> alternatives;
};

struct Zone {
  Rect bbox;
  std::vector<Line> lines;
};

struct UpdateRecord {
  int line_index = -1;
  int word_index = -1;  // -1 means line-level update.
  std::string old_text;
  std::string new_text;
  float old_confidence = 0.0f;
  float new_confidence = 0.0f;
  UpdateSource source = UpdateSource::kRecognizer;
  bool applied = false;
};

struct RecognitionResult {
  std::vector<Zone> zones;
  std::string utf8_text;
  int total_blobs = 0;
  int total_words = 0;
  int total_lines = 0;
  int lines_updated = 0;
  int words_updated = 0;
  std::vector<UpdateRecord> update_records;
};

enum class RecognitionMode {
  kStandard = 0,
  kBestAccuracy = 1,
  kHqOcrPostprocess = 2,
};

using BlobRecognizer =
    std::function<std::string(const preprocess::GrayImage& gray, const Rect& bbox)>;
using PostprocessHook = std::function<void(RecognitionResult* result)>;

struct RecognitionOptions {
  RecognitionMode mode = RecognitionMode::kStandard;
  int min_blob_area = 4;
  int min_blob_height = 2;
  int max_line_gap_px = 12;
  int max_word_gap_px = 20;
  bool enable_divide_pass = true;
  bool enable_separ_pass = true;
  bool enable_cleanup_pass = true;
  float divide_aspect_threshold = 2.4f;
  int cleanup_min_blob_area = 2;
  float cleanup_min_blob_confidence = 0.12f;
  bool enable_zone_layout_analysis = false;
  int zone_merge_padding_px = 14;
  int max_zone_count = 32;
  bool order_zones_reading_order = true;
  bool enable_autolang_partial_ocr = true;
  float autolang_partial_min_line_confidence = 0.75f;
  int autolang_partial_expand_px = 2;
  int autolang_partial_ocr_level = 1;
  BlobRecognizer blob_recognizer;
  PostprocessHook best_accuracy_hook;
  PostprocessHook hqocr_hook;
};

class Drs15Recognizer {
 public:
  static preprocess::StatusCode Run(
      const preprocess::ImageView& input,
      const preprocess::BinarizeOptions& preprocess_options,
      const RecognitionOptions& recognition_options,
      RecognitionResult* out_result);

  static preprocess::StatusCode Recognize(
      const preprocess::BinarizeResult& preprocessed,
      const RecognitionOptions& options,
      RecognitionResult* out_result);

  static preprocess::StatusCode RecognizeInRect(
      const preprocess::BinarizeResult& preprocessed,
      const Rect& rect,
      const RecognitionOptions& options,
      RecognitionResult* out_result);

  static preprocess::StatusCode RecognizeArabicRnn(
      const preprocess::BinarizeResult& preprocessed,
      const RecognitionOptions& options,
      RecognitionResult* out_result);

  static preprocess::StatusCode RecognizeAsian(
      const preprocess::BinarizeResult& preprocessed,
      const RecognitionOptions& options,
      RecognitionResult* out_result);

  static preprocess::StatusCode ZoneRemoveEmptyLines(RecognitionResult* io_result);

  static preprocess::StatusCode RecognizeForAutolangWithPartialOcr(
      const preprocess::BinarizeResult& preprocessed,
      const RecognitionOptions& options,
      RecognitionResult* out_result);

  static void ZoneOrdering(RecognitionResult* io_result);
};

}  // namespace ocr::core::recognition
