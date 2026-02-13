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

enum class ZoneType {
  kText = 0,
  kImage = 1,
  kTable = 2,
  kBarcode = 3,
  kUnknown = 4,
};

struct Zone {
  Rect bbox;
  std::vector<Line> lines;
  ZoneType zone_type = ZoneType::kText;
  int zone_order = -1;
  int table_cols = 0;
  int table_rows = 0;
  float zone_signification = 0.0f;
  bool is_table_candidate = false;
};

struct ZoneElementCounts {
  int lines = 0;
  int words = 0;
  int blobs = 0;
  int numeric_words = 0;
  int alpha_words = 0;
};

struct BridgeBlobRecord {
  Rect bbox;
  int area = 0;
  std::string text;
  float confidence = 0.0f;
};

struct BridgeWordRecord {
  Rect bbox;
  std::vector<BridgeBlobRecord> blobs;
  std::string text;
  float confidence = 0.0f;
};

struct BridgeLineRecord {
  Rect bbox;
  std::vector<BridgeWordRecord> words;
  std::string text;
  float confidence = 0.0f;
  int line_id = -1;
};

struct BridgeZoneRecord {
  Rect bbox;
  std::vector<BridgeLineRecord> lines;
  ZoneType zone_type = ZoneType::kText;
  int zone_order = -1;
  int table_cols = 0;
  int table_rows = 0;
  float zone_signification = 0.0f;
  bool is_table_candidate = false;
};

struct BridgeValidationReport {
  bool ok = true;
  int fixed_lines = 0;
  int fixed_words = 0;
  int fixed_blobs = 0;
  std::string message;
};

struct RecognitionDiffSummary {
  bool equivalent = true;
  int field_mismatches = 0;
  int zone_count_delta = 0;
  int line_count_delta = 0;
  int word_count_delta = 0;
  int blob_count_delta = 0;
  int text_length_delta = 0;
  int zone_metadata_mismatches = 0;
  int line_text_mismatches = 0;
  int word_text_mismatches = 0;
  std::string summary;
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

enum class RecognitionScriptHint {
  kUnknown = 0,
  kLatin = 1,
  kArabic = 2,
  kAsian = 3,
};

using BlobRecognizer =
    std::function<std::string(const preprocess::GrayImage& gray, const Rect& bbox)>;
using PostprocessHook = std::function<void(RecognitionResult* result)>;

struct RecognitionOptions {
  RecognitionMode mode = RecognitionMode::kStandard;
  RecognitionScriptHint script_hint = RecognitionScriptHint::kUnknown;
  int min_blob_area = 4;
  int min_blob_height = 2;
  int max_line_gap_px = 12;
  int max_word_gap_px = 20;
  bool enable_divide_pass = true;
  bool enable_separ_pass = true;
  bool enable_cleanup_pass = true;
  float divide_aspect_threshold = 2.4f;
  int divide_max_parts = 6;
  int divide_min_blob_width = 8;
  int separ_min_overlap_px = 2;
  int separ_max_shift_px = 8;
  int cleanup_min_blob_area = 2;
  float cleanup_min_blob_confidence = 0.12f;
  bool cleanup_merge_diacritics = true;
  int cleanup_diacritic_max_area = 6;
  int cleanup_diacritic_max_distance_px = 3;
  bool cleanup_preserve_terminal_punctuation = true;
  bool enable_zone_layout_analysis = false;
  bool enable_zone_delimiter_split = true;
  int zone_delimiter_split_min_gap_px = 18;
  int zone_delimiter_split_min_lines = 2;
  int zone_delimiter_split_max_children = 3;
  bool enable_column_major_zone_order = true;
  int column_order_x_gap_px = 20;
  int column_order_min_zones = 4;
  int column_order_min_columns = 2;
  int column_order_min_zones_per_column = 2;
  int column_order_max_columns = 4;
  bool column_order_require_balanced_columns = true;
  bool enable_cross_zone_line_stitch = true;
  int cross_zone_stitch_max_vertical_gap_px = 6;
  int cross_zone_stitch_max_horizontal_gap_px = 26;
  float cross_zone_stitch_min_vertical_overlap = 0.50f;
  int cross_zone_stitch_max_merges = 32;
  int zone_merge_padding_px = 14;
  int max_zone_count = 32;
  bool order_zones_reading_order = true;
  bool enable_autolang_partial_ocr = true;
  float autolang_partial_min_line_confidence = 0.75f;
  int autolang_partial_expand_px = 2;
  int autolang_partial_ocr_level = 1;
  bool enable_tuv_word_fallback = false;
  float tuv_word_confidence_threshold = 0.62f;
  int max_tuv_words_per_line = 8;
  bool enable_dtw_word_rebuild = false;
  bool enable_dtw_line_recovery = false;
  float tuv_line_confidence_threshold = 0.58f;
  int dtw_word_gap_px = 8;
  float min_fallback_confidence_gain = 0.03f;
  int recognizer_expansion_px = 2;
  bool enable_script_sensitive_refine = true;
  bool enable_nn_word_refine = true;
  float same_alphabet_min_ratio = 0.72f;
  float nn_word_min_confidence = 0.72f;
  int max_nn_words_per_line = 12;
  bool asian_merge_single_char_words = true;
  int asian_merge_max_words_per_line = 16;
  float script_refine_min_gain = 0.02f;
  bool enable_language_coherence_refine = false;
  float line_mixed_script_ratio_threshold = 0.30f;
  float line_coherence_min_gain = 0.02f;
  bool enable_line_redecode_guard = true;
  float line_redecode_confidence_threshold = 0.66f;
  int max_line_redecode_words = 12;
  bool enable_zone_signification = true;
  bool enable_table_zone_detection = true;
  int table_zone_min_lines = 2;
  int table_zone_min_columns = 2;
  float table_zone_min_numeric_ratio = 0.20f;
  float table_zone_min_signification = 0.55f;
  bool force_table_zone_type_on_detection = true;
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

  static preprocess::StatusCode DetectTableZones(
      RecognitionResult* io_result,
      const RecognitionOptions& options);

  static preprocess::StatusCode DetectTableZone(
      Zone* io_zone,
      const RecognitionOptions& options);

  static preprocess::StatusCode CountElementsInZone(
      const Zone& zone,
      ZoneElementCounts* out_counts);

  static preprocess::StatusCode FillZoneText(
      Zone* io_zone,
      std::string* out_zone_text = nullptr);

  static preprocess::StatusCode ExportRecognizedZone(
      const Zone& zone,
      BridgeZoneRecord* out_zone);

  static preprocess::StatusCode ReadRecognizedZone(
      const BridgeZoneRecord& bridge_zone,
      Zone* out_zone);

  static preprocess::StatusCode ExportRecognizedResult(
      const RecognitionResult& result,
      std::vector<BridgeZoneRecord>* out_zones);

  static preprocess::StatusCode ReadRecognizedResult(
      const std::vector<BridgeZoneRecord>& bridge_zones,
      RecognitionResult* out_result);

  static preprocess::StatusCode ValidateAndNormalizeResult(
      RecognitionResult* io_result,
      BridgeValidationReport* out_report = nullptr);

  static preprocess::StatusCode CompareResults(
      const RecognitionResult& lhs,
      const RecognitionResult& rhs,
      RecognitionDiffSummary* out_diff);

  static preprocess::StatusCode CompareBridgeResults(
      const std::vector<BridgeZoneRecord>& lhs,
      const std::vector<BridgeZoneRecord>& rhs,
      RecognitionDiffSummary* out_diff);

  static float ReadZoneSignification(const Zone& zone);
  static float ReadTableZoneSig(const Zone& zone);

  static std::string ExportZoneText(const Zone& zone);

  static void ZoneOrdering(RecognitionResult* io_result);
};

}  // namespace ocr::core::recognition
