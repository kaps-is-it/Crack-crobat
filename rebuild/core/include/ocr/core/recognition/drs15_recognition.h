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
  bool enable_sg_blob_quality_analysis = true;
  bool enable_sg_dropcap_detection = true;
  bool enable_sg_reject_solution = true;
  bool enable_sg_pentabs = true;
  int sg_blob_bitmap_pad_px = 1;
  float sg_blob_min_ocr_score = 0.18f;
  float sg_blob_weight_gain = 0.22f;
  float sg_dropcap_area_ratio = 1.9f;
  float sg_dropcap_max_confidence = 0.72f;
  float sg_reject_sol_max_punct_ratio = 0.85f;
  float sg_reject_sol_min_fill_ratio = 0.03f;
  float sg_pentabs_line_interval_threshold = 2.6f;
  float sg_pentabs_line_penalty = 0.08f;
  int sg_max_rejected_blobs = 64;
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
  bool enable_tabul_structure_analysis = true;
  bool enable_tabul_word_resort = true;
  int table_tabul_alignment_tolerance_px = 12;
  int table_tabul_max_columns = 8;
  int table_tabul_min_aligned_rows = 2;
  float table_tabul_min_aligned_ratio = 0.45f;
  float table_tabul_leader_weight = 0.10f;
  bool enable_thickness_structure_analysis = true;
  int table_thickness_edge_tolerance_px = 6;
  float table_thickness_min_edge_agreement = 0.40f;
  float table_zone_min_tabul_score = 0.50f;
  float table_zone_min_thickness_score = 0.15f;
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

  static preprocess::StatusCode RecognizeWholeImageAsOneLine(
      const preprocess::BinarizeResult& preprocessed,
      const RecognitionOptions& options,
      RecognitionResult* out_result);

  static preprocess::StatusCode RecognizeWholeZoneAsOneLine(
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

  // drs_fo_* parity bridge APIs.
  static preprocess::StatusCode FoTabulWordPsize(
      const Word& word,
      int* out_psize);
  static preprocess::StatusCode FoTabulPsize(
      const Line& line,
      int* out_psize);
  static preprocess::StatusCode FoTabulAlignLeft(
      int lhs,
      int rhs,
      int psize,
      int tolerance_px,
      int* out_aligned);
  static preprocess::StatusCode FoTabulAlignRight(
      int lhs,
      int rhs,
      int psize,
      int tolerance_px,
      int* out_aligned);
  static preprocess::StatusCode FoTabulAlignCenter(
      int lhs,
      int rhs,
      int psize,
      int tolerance_px,
      int* out_aligned);
  static preprocess::StatusCode FoTabulLeader(
      const Zone& zone,
      float* out_score);
  static preprocess::StatusCode FoTabulSort(
      Zone* io_zone,
      const RecognitionOptions& options,
      float* out_score,
      int* out_tabular_columns);
  static preprocess::StatusCode FoThickVert(
      const Zone& zone,
      int use_right_edge,
      int psize,
      const RecognitionOptions& options,
      int* out_thickness);
  static preprocess::StatusCode FoThickHorz(
      const Zone& zone,
      int use_bottom_edge,
      int psize,
      const RecognitionOptions& options,
      int* out_thickness);
  static preprocess::StatusCode FoThickness(
      const Zone& zone,
      int psize,
      const RecognitionOptions& options,
      float* out_score,
      int* out_vert,
      int* out_horz);
  static preprocess::StatusCode FoZonesDistance(
      const Zone& lhs,
      const Zone& rhs,
      int* out_dx,
      int* out_dy,
      int* out_l1_distance);
  static preprocess::StatusCode FoZones(
      RecognitionResult* io_result,
      const RecognitionOptions& options);
  static preprocess::StatusCode FoTableAlignLeft(
      int lhs_left,
      int rhs_left,
      int lhs_right,
      int rhs_right,
      int psize,
      int tolerance_px,
      int* out_aligned);
  static preprocess::StatusCode FoTableAlignRight(
      int lhs_left,
      int rhs_left,
      int lhs_right,
      int rhs_right,
      int psize,
      int tolerance_px,
      int* out_aligned);
  static preprocess::StatusCode FoTableAlignCenter(
      int lhs_left,
      int rhs_left,
      int lhs_right,
      int rhs_right,
      int psize,
      int tolerance_px,
      int* out_aligned);
  static preprocess::StatusCode FoTableAlign(
      int mode,
      int lhs_left,
      int rhs_left,
      int lhs_right,
      int rhs_right,
      int psize,
      int tolerance_px,
      int* out_aligned);
  static preprocess::StatusCode FoTable(
      RecognitionResult* io_result,
      const RecognitionOptions& options);
  static preprocess::StatusCode FoParagEop(
      const Line& line,
      int* out_eop);
  static preprocess::StatusCode FoParagCapital(
      const Zone& zone,
      int* out_capital_lines);
  static preprocess::StatusCode FoListItem(
      const Word& word,
      int* out_is_list_item);
  static preprocess::StatusCode FoListItemCmp(
      const Word& lhs,
      const Word& rhs,
      int* out_cmp);
  static preprocess::StatusCode FoStyle(
      RecognitionResult* io_result,
      const RecognitionOptions& options);

  // drs_fo_* extended legacy parity bridge APIs.
  static preprocess::StatusCode FoAmbiguityVerify(
      const RecognitionResult& result,
      int* out_ambiguous_words,
      int* out_confirmed_words);
  static preprocess::StatusCode FoAmbiguityGroupToTwo(
      Word* io_word,
      std::string* out_left,
      std::string* out_right);
  // Exact-name legacy bridge for decompiled drs_fo_ambiguity_groupToTwo symbol.
  static preprocess::StatusCode drs_fo_ambiguity_groupToTwo(
      Word* io_word,
      std::string* out_left,
      std::string* out_right);
  static preprocess::StatusCode FoBidi(
      RecognitionResult* io_result,
      const RecognitionOptions& options,
      int* out_rtl_lines);
  static preprocess::StatusCode FoBidiRtl(
      const std::string& text,
      int* out_is_rtl);
  static preprocess::StatusCode FoBidiType(
      const std::string& utf8_text,
      int* out_type);
  static preprocess::StatusCode FoColor(
      RecognitionResult* io_result,
      const RecognitionOptions& options,
      int* out_color_groups);
  static preprocess::StatusCode FoColorAdd(
      const Blob& blob,
      std::vector<int>* io_palette,
      int* out_palette_index);
  static preprocess::StatusCode FoColorVert(
      const Zone& zone,
      int* out_vertical_edges);
  static preprocess::StatusCode FoColorHorz(
      const Zone& zone,
      int* out_horizontal_edges);
  static preprocess::StatusCode FoColorFgbgCreateForegroundAndBackgroundGrey(
      const Zone& zone,
      int* out_foreground_gray,
      int* out_background_gray);
  static preprocess::StatusCode FoColorFgbgCreateForegroundAndBackgroundColor(
      const Zone& zone,
      std::vector<int>* out_foreground_rgb,
      std::vector<int>* out_background_rgb);
  static preprocess::StatusCode FoFont(
      RecognitionResult* io_result,
      const RecognitionOptions& options,
      int* out_font_families);
  static preprocess::StatusCode FoFontBarcode(
      const RecognitionResult& result,
      int* out_barcode_font_id);
  static preprocess::StatusCode FoFontPrint(
      const RecognitionResult& result,
      std::string* out_dump);
  static preprocess::StatusCode FoFontError(
      const Word& word,
      int* out_error_code);
  static preprocess::StatusCode FoFontIsNotPunct(
      const std::string& token,
      int* out_is_not_punct);
  static preprocess::StatusCode FoFontShape(
      const Word& word,
      int* out_shape_code);
  static preprocess::StatusCode FoFontBody(
      const Word& word,
      int* out_body_metric);
  static preprocess::StatusCode FoFontXheight(
      const Word& word,
      int* out_xheight);
  static preprocess::StatusCode FoFontSwm(
      const Word& word,
      int* out_swm);
  static preprocess::StatusCode FoFontWmPsize(
      const Word& word,
      int* out_psize);
  static preprocess::StatusCode FoFontLineAscent(
      const Line& line,
      int* out_ascent);
  static preprocess::StatusCode FoFontLineDescent(
      const Line& line,
      int* out_descent);
  static preprocess::StatusCode FoFontLineWmetric(
      const Line& line,
      int* out_wmetric);
  static preprocess::StatusCode FoFontRemoveSubword(
      Word* io_word,
      int* out_removed_chars);
  static preprocess::StatusCode FoMergeFontsWithSimilarSize(
      RecognitionResult* io_result,
      int tolerance_px,
      int* out_merged_families);
  static preprocess::StatusCode FoFontRemoveSmallFamilies(
      RecognitionResult* io_result,
      int min_words_per_family,
      int* out_removed_words);
  static preprocess::StatusCode FoParag(
      RecognitionResult* io_result,
      const RecognitionOptions& options,
      int* out_paragraph_like_lines);
  static preprocess::StatusCode FoParagMirror(
      RecognitionResult* io_result,
      int image_width,
      int* out_mirrored_words);
  static preprocess::StatusCode FoParagStyle(
      RecognitionResult* io_result,
      const RecognitionOptions& options,
      int* out_styled_lines);
  static preprocess::StatusCode FoStyleAbort(
      RecognitionResult* io_result);
  static preprocess::StatusCode FoListLinkParag(
      Zone* io_zone,
      int* out_links);
  static preprocess::StatusCode FoTabul(
      Zone* io_zone,
      const RecognitionOptions& options,
      float* out_score,
      int* out_columns);
  static preprocess::StatusCode FoTabulAlign(
      int mode,
      int lhs,
      int rhs,
      int psize,
      int tolerance_px,
      int* out_aligned);
  static preprocess::StatusCode FoTabulPartab(
      const Zone& zone,
      int* out_partab_words);
  static preprocess::StatusCode FoTypeface(
      const RecognitionResult& result,
      int* out_typeface_count);
  static preprocess::StatusCode FoZonesLines(
      const Zone& zone,
      int* out_line_count,
      int* out_non_empty_line_count);
  static preprocess::StatusCode FoZonesRuns(
      const Zone& zone,
      int* out_runs);
  static preprocess::StatusCode FoZonesTextRuns(
      const Zone& zone,
      int* out_text_runs);
  static preprocess::StatusCode FoZonesIntersect(
      const Zone& lhs,
      const Zone& rhs,
      int* out_intersects,
      int* out_overlap_area);
  static preprocess::StatusCode FoZonesDivXm(
      Zone* io_zone,
      const RecognitionOptions& options,
      int* out_splits);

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

  // drs_sg_get_page_margin_* parity APIs.
  static preprocess::StatusCode SgGetPageMarginTop(
      const RecognitionResult& result,
      int* out_margin_top);
  static preprocess::StatusCode SgGetPageMarginBottom(
      const RecognitionResult& result,
      int* out_margin_bottom);
  static preprocess::StatusCode SgGetPageMarginLeft(
      const RecognitionResult& result,
      int* out_margin_left);
  static preprocess::StatusCode SgGetPageMarginRight(
      const RecognitionResult& result,
      int* out_margin_right);

  // drs_sg_get_zone_* parity APIs.
  static preprocess::StatusCode SgGetZoneFirst(
      const RecognitionResult& result,
      int* out_zone_index);
  static preprocess::StatusCode SgGetZoneNext(
      const RecognitionResult& result,
      int zone_index,
      int* out_zone_index);
  static preprocess::StatusCode SgGetZoneType(
      const RecognitionResult& result,
      int zone_index,
      ZoneType* out_zone_type);
  static preprocess::StatusCode SgGetZoneOrder(
      const RecognitionResult& result,
      int zone_index,
      int* out_zone_order);
  static preprocess::StatusCode SgGetZoneCoordinates(
      const RecognitionResult& result,
      int zone_index,
      Rect* out_rect);
  static preprocess::StatusCode SgGetZoneNewCoordinates(
      const RecognitionResult& result,
      int zone_index,
      Rect* out_rect);
  static preprocess::StatusCode SgGetZoneTextDirection(
      const RecognitionResult& result,
      int zone_index,
      int* out_direction);
  static preprocess::StatusCode SgGetZoneTextDistances(
      const RecognitionResult& result,
      int zone_index,
      int* out_left,
      int* out_right,
      int* out_top,
      int* out_bottom);
  static preprocess::StatusCode SgGetZoneRectOverlap(
      const RecognitionResult& result,
      int zone_index,
      const Rect& other_rect,
      int* out_overlap_percent);
  static preprocess::StatusCode SgGetTableNcols(
      const RecognitionResult& result,
      int zone_index,
      int* out_ncols);
  static preprocess::StatusCode SgGetTableNrows(
      const RecognitionResult& result,
      int zone_index,
      int* out_nrows);

  // drs_sg_get_line_* parity APIs.
  static preprocess::StatusCode SgGetLineFirst(
      const RecognitionResult& result,
      int* out_line_index);
  static preprocess::StatusCode SgGetLineNext(
      const RecognitionResult& result,
      int line_index,
      int* out_line_index);
  static preprocess::StatusCode SgGetLineNextInParent(
      const RecognitionResult& result,
      int line_index,
      int* out_line_index);
  static preprocess::StatusCode SgGetLineZone(
      const RecognitionResult& result,
      int line_index,
      int* out_zone_index);
  static preprocess::StatusCode SgGetLineCoordinates(
      const RecognitionResult& result,
      int line_index,
      Rect* out_rect);
  static preprocess::StatusCode SgGetLineFirstWord(
      const RecognitionResult& result,
      int line_index,
      int* out_word_index);
  static preprocess::StatusCode SgGetLineLeftmostWord(
      const RecognitionResult& result,
      int line_index,
      int* out_word_index);
  static preprocess::StatusCode SgGetLineOriginY(
      const RecognitionResult& result,
      int line_index,
      int* out_origin_y);

  // drs_sg_get_word_* parity APIs.
  static preprocess::StatusCode SgGetWordFirst(
      const RecognitionResult& result,
      int* out_word_index);
  static preprocess::StatusCode SgGetWordNext(
      const RecognitionResult& result,
      int word_index,
      int* out_word_index);
  static preprocess::StatusCode SgGetWordNextInLine(
      const RecognitionResult& result,
      int word_index,
      int* out_word_index);
  static preprocess::StatusCode SgGetWordRightInLine(
      const RecognitionResult& result,
      int word_index,
      int* out_word_index);
  static preprocess::StatusCode SgGetWordLine(
      const RecognitionResult& result,
      int word_index,
      int* out_line_index);
  static preprocess::StatusCode SgGetWordCoordinates(
      const RecognitionResult& result,
      int word_index,
      Rect* out_rect);
  static preprocess::StatusCode SgGetWordFirstBlob(
      const RecognitionResult& result,
      int word_index,
      int* out_blob_index);
  static preprocess::StatusCode SgGetWordLeftmostBlob(
      const RecognitionResult& result,
      int word_index,
      int* out_blob_index);
  static preprocess::StatusCode SgGetWordHyperlink(
      const RecognitionResult& result,
      int word_index,
      int* out_hyperlink_id);

  // drs_sg_get_blob_* parity APIs.
  static preprocess::StatusCode SgReadOne(
      const RecognitionResult& result,
      int blob_index,
      std::string* out_text);
  static preprocess::StatusCode SgWriteOne(
      RecognitionResult* io_result,
      int blob_index,
      const std::string& text);
  static preprocess::StatusCode SgWriteAll(
      RecognitionResult* io_result,
      int word_index,
      const std::string& text);
  static preprocess::StatusCode SgGetBlobFirst(
      const RecognitionResult& result,
      int* out_blob_index);
  static preprocess::StatusCode SgGetBlobNext(
      const RecognitionResult& result,
      int blob_index,
      int* out_blob_index);
  static preprocess::StatusCode SgGetBlobRightInWord(
      const RecognitionResult& result,
      int blob_index,
      int* out_blob_index);
  static preprocess::StatusCode SgGetBlobWord(
      const RecognitionResult& result,
      int blob_index,
      int* out_word_index);
  static preprocess::StatusCode SgGetBlobLanguage(
      const RecognitionResult& result,
      int blob_index,
      int* out_language_hint);
  static preprocess::StatusCode SgGetBlobIsInLexicon(
      const RecognitionResult& result,
      int blob_index,
      int* out_in_lexicon);
  static preprocess::StatusCode SgGetBlobDir(
      const RecognitionResult& result,
      int blob_index,
      int* out_direction);
  static preprocess::StatusCode SgGetBlobBold(
      const RecognitionResult& result,
      int blob_index,
      int* out_bold);
  static preprocess::StatusCode SgGetBlobItalic(
      const RecognitionResult& result,
      int blob_index,
      int* out_italic);
  static preprocess::StatusCode SgGetBlobFix(
      const RecognitionResult& result,
      int blob_index,
      int* out_fix);
  static preprocess::StatusCode SgGetBlobUnderline(
      const RecognitionResult& result,
      int blob_index,
      int* out_underline);
  static preprocess::StatusCode SgGetBlobUnderlineStart(
      const RecognitionResult& result,
      int blob_index,
      int* out_underline_start);
  static preprocess::StatusCode SgGetBlobUnderlineEnd(
      const RecognitionResult& result,
      int blob_index,
      int* out_underline_end);
  static preprocess::StatusCode SgGetBlobSupscript(
      const RecognitionResult& result,
      int blob_index,
      int* out_supscript);
  static preprocess::StatusCode SgGetBlobSubscript(
      const RecognitionResult& result,
      int blob_index,
      int* out_subscript);
  static preprocess::StatusCode SgGetBlobDropcap(
      const RecognitionResult& result,
      int blob_index,
      int* out_dropcap);
  static preprocess::StatusCode SgGetBlobPentab(
      const RecognitionResult& result,
      int blob_index,
      int* out_pentab);
  static preprocess::StatusCode SgGetBlobCoordinates(
      const RecognitionResult& result,
      int blob_index,
      Rect* out_rect);
  static preprocess::StatusCode SgGetBlobOriginY(
      const RecognitionResult& result,
      int blob_index,
      int* out_origin_y);
  static preprocess::StatusCode SgGetBlobNbrContextAlternatives(
      const RecognitionResult& result,
      int blob_index,
      int* out_count);
  static preprocess::StatusCode SgGetBlobContextAlternative(
      const RecognitionResult& result,
      int blob_index,
      int alternative_index,
      std::string* out_text,
      float* out_confidence);

  // drs_sg_get_section_* and drs_sg_get_column_* parity APIs.
  static preprocess::StatusCode SgGetSectionFirst(
      const RecognitionResult& result,
      int* out_section_index);
  static preprocess::StatusCode SgGetSectionNext(
      const RecognitionResult& result,
      int section_index,
      int* out_section_index);
  static preprocess::StatusCode SgGetSectionNcolumns(
      const RecognitionResult& result,
      int section_index,
      int* out_ncolumns);
  static preprocess::StatusCode SgGetSectionLineBetween(
      const RecognitionResult& result,
      int section_index,
      int* out_line_between);
  static preprocess::StatusCode SgGetSectionCoordinates(
      const RecognitionResult& result,
      int section_index,
      Rect* out_rect);
  static preprocess::StatusCode SgGetSectionFirstColumn(
      const RecognitionResult& result,
      int section_index,
      int* out_column_index);
  static preprocess::StatusCode SgGetSectionFirstZone(
      const RecognitionResult& result,
      int section_index,
      int* out_zone_index);
  static preprocess::StatusCode SgGetColumnNextInSection(
      const RecognitionResult& result,
      int column_index,
      int* out_column_index);
  static preprocess::StatusCode SgGetColumnCoordinates(
      const RecognitionResult& result,
      int column_index,
      Rect* out_rect);
  static preprocess::StatusCode SgGetColumnFirstZone(
      const RecognitionResult& result,
      int column_index,
      int* out_zone_index);
  static preprocess::StatusCode SgGetZoneNextInSection(
      const RecognitionResult& result,
      int zone_index,
      int* out_zone_index);
  static preprocess::StatusCode SgGetZoneNextInColumn(
      const RecognitionResult& result,
      int zone_index,
      int* out_zone_index);

  // drs_sg_get_typeface_* / drs_sg_get_glyph_* parity APIs.
  static preprocess::StatusCode SgGetTypefaceFirst(
      const RecognitionResult& result,
      int* out_typeface_index);
  static preprocess::StatusCode SgGetTypefaceNext(
      const RecognitionResult& result,
      int typeface_index,
      int* out_typeface_index);
  static preprocess::StatusCode SgGetTypefaceFamilyName(
      const RecognitionResult& result,
      int typeface_index,
      std::string* out_family_name);
  static preprocess::StatusCode SgGetTypefaceFontName(
      const RecognitionResult& result,
      int typeface_index,
      std::string* out_font_name);
  static preprocess::StatusCode SgGetTypefaceFamilyType(
      const RecognitionResult& result,
      int typeface_index,
      int* out_family_type);
  static preprocess::StatusCode SgGetTypefaceWeight(
      const RecognitionResult& result,
      int typeface_index,
      int* out_weight);
  static preprocess::StatusCode SgGetTypefaceStyle(
      const RecognitionResult& result,
      int typeface_index,
      int* out_style);
  static preprocess::StatusCode SgGetTypefaceAsian(
      const RecognitionResult& result,
      int typeface_index,
      int* out_asian);
  static preprocess::StatusCode SgGetTypefaceFirstGlyph(
      const RecognitionResult& result,
      int typeface_index,
      int* out_glyph_index);
  static preprocess::StatusCode SgGetGlyphNextInTypeface(
      const RecognitionResult& result,
      int glyph_index,
      int* out_glyph_index);
  static preprocess::StatusCode SgGetGlyphUnicode(
      const RecognitionResult& result,
      int glyph_index,
      uint16_t* out_unicode);

  // drs_sg_get_font_* / drs_sg_get_blob_font parity APIs.
  static preprocess::StatusCode SgGetBlobFont(
      const RecognitionResult& result,
      int blob_index,
      int* out_font_index);
  static preprocess::StatusCode SgGetFontFirst(
      const RecognitionResult& result,
      int* out_font_index);
  static preprocess::StatusCode SgGetFontNext(
      const RecognitionResult& result,
      int font_index,
      int* out_font_index);
  static preprocess::StatusCode SgGetFontTypeface(
      const RecognitionResult& result,
      int font_index,
      int* out_typeface_index);
  static preprocess::StatusCode SgGetFontSize(
      const RecognitionResult& result,
      int font_index,
      int* out_size);
  static preprocess::StatusCode SgGetFontStretch(
      const RecognitionResult& result,
      int font_index,
      int* out_stretch);

  // drs_sg_get_color_* / drs_sg_get_blob_*color parity APIs.
  static preprocess::StatusCode SgGetBlobFcolor(
      const RecognitionResult& result,
      int blob_index,
      int* out_color_index);
  static preprocess::StatusCode SgGetBlobBcolor(
      const RecognitionResult& result,
      int blob_index,
      int* out_color_index);
  static preprocess::StatusCode SgGetColorFirst(
      const RecognitionResult& result,
      int* out_color_index);
  static preprocess::StatusCode SgGetColorNext(
      const RecognitionResult& result,
      int color_index,
      int* out_color_index);
  static preprocess::StatusCode SgGetColorRgb(
      const RecognitionResult& result,
      int color_index,
      uint8_t* out_r,
      uint8_t* out_g,
      uint8_t* out_b);
  static preprocess::StatusCode SgGetColorType(
      const RecognitionResult& result,
      int color_index,
      int* out_color_type);

  // drs_sg_get_parag_* parity APIs.
  static preprocess::StatusCode SgGetZoneFirstFparag(
      const RecognitionResult& result,
      int zone_index,
      int* out_parag_index);
  static preprocess::StatusCode SgGetParagNextInParent(
      const RecognitionResult& result,
      int parag_index,
      int* out_parag_index);
  static preprocess::StatusCode SgGetParagParent(
      const RecognitionResult& result,
      int parag_index,
      int* out_parent_parag_index);
  static preprocess::StatusCode SgGetParagPstyle(
      const RecognitionResult& result,
      int parag_index,
      int* out_pstyle_index);
  static preprocess::StatusCode SgGetParagType(
      const RecognitionResult& result,
      int parag_index,
      int* out_parag_type);
  static preprocess::StatusCode SgGetParagList(
      const RecognitionResult& result,
      int parag_index,
      int* out_list_index);
  static preprocess::StatusCode SgGetParagPrevInList(
      const RecognitionResult& result,
      int parag_index,
      int* out_parag_index);
  static preprocess::StatusCode SgGetParagNextInList(
      const RecognitionResult& result,
      int parag_index,
      int* out_parag_index);
  static preprocess::StatusCode SgGetParagCoordinates(
      const RecognitionResult& result,
      int parag_index,
      Rect* out_rect);
  static preprocess::StatusCode SgGetParagFirstChild(
      const RecognitionResult& result,
      int parag_index,
      int* out_parag_index);

  // drs_sg_get_pstyle_* parity APIs.
  static preprocess::StatusCode SgGetPstyleFirst(
      const RecognitionResult& result,
      int* out_pstyle_index);
  static preprocess::StatusCode SgGetPstyleNext(
      const RecognitionResult& result,
      int pstyle_index,
      int* out_pstyle_index);
  static preprocess::StatusCode SgGetPstyleFlow(
      const RecognitionResult& result,
      int pstyle_index,
      int* out_flow);
  static preprocess::StatusCode SgGetPstyleTextAlign(
      const RecognitionResult& result,
      int pstyle_index,
      int* out_text_align);
  static preprocess::StatusCode SgGetPstyleTextIndent(
      const RecognitionResult& result,
      int pstyle_index,
      int* out_text_indent);
  static preprocess::StatusCode SgGetPstyleMarginTop(
      const RecognitionResult& result,
      int pstyle_index,
      int* out_margin_top);
  static preprocess::StatusCode SgGetPstyleMarginBottom(
      const RecognitionResult& result,
      int pstyle_index,
      int* out_margin_bottom);
  static preprocess::StatusCode SgGetPstyleMarginLeft(
      const RecognitionResult& result,
      int pstyle_index,
      int* out_margin_left);
  static preprocess::StatusCode SgGetPstyleMarginRight(
      const RecognitionResult& result,
      int pstyle_index,
      int* out_margin_right);
  static preprocess::StatusCode SgGetPstyleLineHeight(
      const RecognitionResult& result,
      int pstyle_index,
      int* out_line_height);
  static preprocess::StatusCode SgGetPstyleFont(
      const RecognitionResult& result,
      int pstyle_index,
      int* out_font_index);
  static preprocess::StatusCode SgGetPstyleFontDrop(
      const RecognitionResult& result,
      int pstyle_index,
      int* out_font_index);
  static preprocess::StatusCode SgGetPstyleFcolor(
      const RecognitionResult& result,
      int pstyle_index,
      int* out_color_index);
  static preprocess::StatusCode SgGetPstyleBcolor(
      const RecognitionResult& result,
      int pstyle_index,
      int* out_color_index);
  static preprocess::StatusCode SgGetPstyleNpartabs(
      const RecognitionResult& result,
      int pstyle_index,
      int* out_count);
  static preprocess::StatusCode SgGetPstyleFirstPartab(
      const RecognitionResult& result,
      int pstyle_index,
      int* out_partab_index);

  // drs_sg_get_partab_* parity APIs.
  static preprocess::StatusCode SgGetPartabNextInPstyle(
      const RecognitionResult& result,
      int partab_index,
      int* out_partab_index);
  static preprocess::StatusCode SgGetPartabWidth(
      const RecognitionResult& result,
      int partab_index,
      int* out_width);
  static preprocess::StatusCode SgGetPartabValue(
      const RecognitionResult& result,
      int partab_index,
      int* out_value);
  static preprocess::StatusCode SgGetPartabAlign(
      const RecognitionResult& result,
      int partab_index,
      int* out_align);
  static preprocess::StatusCode SgGetPartabPaddingLeft(
      const RecognitionResult& result,
      int partab_index,
      int* out_padding_left);
  static preprocess::StatusCode SgGetPartabPaddingRight(
      const RecognitionResult& result,
      int partab_index,
      int* out_padding_right);
  static preprocess::StatusCode SgGetPartabLeader(
      const RecognitionResult& result,
      int partab_index,
      int* out_leader);

  // drs_sg_get_list_* parity APIs.
  static preprocess::StatusCode SgGetListFirst(
      const RecognitionResult& result,
      int* out_list_index);
  static preprocess::StatusCode SgGetListNext(
      const RecognitionResult& result,
      int list_index,
      int* out_list_index);
  static preprocess::StatusCode SgGetListFlow(
      const RecognitionResult& result,
      int list_index,
      int* out_flow);
  static preprocess::StatusCode SgGetListType(
      const RecognitionResult& result,
      int list_index,
      int* out_type);
  static preprocess::StatusCode SgGetListStyle(
      const RecognitionResult& result,
      int list_index,
      int* out_style);
  static preprocess::StatusCode SgGetListNumberStart(
      const RecognitionResult& result,
      int list_index,
      int* out_number_start);
  static preprocess::StatusCode SgGetListNumberPost(
      const RecognitionResult& result,
      int list_index,
      uint16_t* out_number_post);
  static preprocess::StatusCode SgGetListCoordinates(
      const RecognitionResult& result,
      int list_index,
      Rect* out_rect);

  // drs_sg_get_cellstyle_* parity APIs.
  static preprocess::StatusCode SgGetCellstyleFirst(
      const RecognitionResult& result,
      int* out_cellstyle_index);
  static preprocess::StatusCode SgGetCellstyleNext(
      const RecognitionResult& result,
      int cellstyle_index,
      int* out_cellstyle_index);
  static preprocess::StatusCode SgGetCellstyleAlign(
      const RecognitionResult& result,
      int cellstyle_index,
      int* out_align);
  static preprocess::StatusCode SgGetCellstyleValign(
      const RecognitionResult& result,
      int cellstyle_index,
      int* out_valign);
  static preprocess::StatusCode SgGetCellstylePaddingLeft(
      const RecognitionResult& result,
      int cellstyle_index,
      int* out_padding_left);
  static preprocess::StatusCode SgGetCellstylePaddingRight(
      const RecognitionResult& result,
      int cellstyle_index,
      int* out_padding_right);
  static preprocess::StatusCode SgGetCellstyleBorder(
      const RecognitionResult& result,
      int cellstyle_index,
      int* out_border);
  static preprocess::StatusCode SgGetCellstyleFont(
      const RecognitionResult& result,
      int cellstyle_index,
      int* out_font);
  static preprocess::StatusCode SgGetCellstyleBorderWidthLeft(
      const RecognitionResult& result,
      int cellstyle_index,
      int* out_width);
  static preprocess::StatusCode SgGetCellstyleBorderWidthRight(
      const RecognitionResult& result,
      int cellstyle_index,
      int* out_width);
  static preprocess::StatusCode SgGetCellstyleBorderWidthTop(
      const RecognitionResult& result,
      int cellstyle_index,
      int* out_width);
  static preprocess::StatusCode SgGetCellstyleBorderWidthBottom(
      const RecognitionResult& result,
      int cellstyle_index,
      int* out_width);
  static preprocess::StatusCode SgGetCellstyleBorderColorLeft(
      const RecognitionResult& result,
      int cellstyle_index,
      int* out_color);
  static preprocess::StatusCode SgGetCellstyleBorderColorRight(
      const RecognitionResult& result,
      int cellstyle_index,
      int* out_color);
  static preprocess::StatusCode SgGetCellstyleBorderColorTop(
      const RecognitionResult& result,
      int cellstyle_index,
      int* out_color);
  static preprocess::StatusCode SgGetCellstyleBorderColorBottom(
      const RecognitionResult& result,
      int cellstyle_index,
      int* out_color);
  static preprocess::StatusCode SgGetCellstyleFcolor(
      const RecognitionResult& result,
      int cellstyle_index,
      int* out_color);
  static preprocess::StatusCode SgGetCellstyleBcolor(
      const RecognitionResult& result,
      int cellstyle_index,
      int* out_color);

  // Additional SG parity APIs (table/cell/square/side/box/shape/alt families).
  static preprocess::StatusCode SgGetPageLanguage(
      const RecognitionResult& result,
      int* out_language_hint);
  static preprocess::StatusCode SgGetZoneSkew(
      const RecognitionResult& result,
      int zone_index,
      int* out_skew_num,
      int* out_skew_den);
  static preprocess::StatusCode SgGetZoneFirstChild(
      const RecognitionResult& result,
      int zone_index,
      int* out_child_index);
  static preprocess::StatusCode SgGetZoneTopleftCell(
      const RecognitionResult& result,
      int zone_index,
      int* out_cell_index);
  static preprocess::StatusCode SgGetZoneFirstSide(
      const RecognitionResult& result,
      int zone_index,
      int* out_side_index);
  static preprocess::StatusCode SgGetZoneFirstSquare(
      const RecognitionResult& result,
      int zone_index,
      int* out_square_index);

  static preprocess::StatusCode SgGetSideNextInZone(
      const RecognitionResult& result,
      int side_index,
      int* out_side_index);
  static preprocess::StatusCode SgGetSideCoordinates(
      const RecognitionResult& result,
      int side_index,
      int* out_pos,
      int* out_from,
      int* out_to);
  static preprocess::StatusCode SgGetSideCoordinatesExt(
      const RecognitionResult& result,
      int side_index,
      int* out_pos,
      int* out_from,
      int* out_to);

  static preprocess::StatusCode SgGetCellFirst(
      const RecognitionResult& result,
      int* out_cell_index);
  static preprocess::StatusCode SgGetCellNext(
      const RecognitionResult& result,
      int cell_index,
      int* out_cell_index);
  static preprocess::StatusCode SgGetCellNextInZone(
      const RecognitionResult& result,
      int cell_index,
      int* out_cell_index);
  static preprocess::StatusCode SgGetCellRightInZone(
      const RecognitionResult& result,
      int cell_index,
      int* out_cell_index);
  static preprocess::StatusCode SgGetCellZone(
      const RecognitionResult& result,
      int cell_index,
      int* out_zone_index);
  static preprocess::StatusCode SgGetCellBorder(
      const RecognitionResult& result,
      int cell_index,
      uint8_t* out_border);
  static preprocess::StatusCode SgGetCellRows(
      const RecognitionResult& result,
      int cell_index,
      int* out_row_start,
      int* out_row_count);
  static preprocess::StatusCode SgGetCellCols(
      const RecognitionResult& result,
      int cell_index,
      int* out_col_start,
      int* out_col_count);
  static preprocess::StatusCode SgGetCellCoordinates(
      const RecognitionResult& result,
      int cell_index,
      Rect* out_rect);
  static preprocess::StatusCode SgGetCellFirstLine(
      const RecognitionResult& result,
      int cell_index,
      int* out_line_index);
  static preprocess::StatusCode SgGetCellStyle(
      const RecognitionResult& result,
      int cell_index,
      int* out_cellstyle_index);

  static preprocess::StatusCode SgGetSquareFirst(
      const RecognitionResult& result,
      int* out_square_index);
  static preprocess::StatusCode SgGetSquareNext(
      const RecognitionResult& result,
      int square_index,
      int* out_square_index);
  static preprocess::StatusCode SgGetSquareNextInZone(
      const RecognitionResult& result,
      int square_index,
      int* out_square_index);
  static preprocess::StatusCode SgGetSquareZone(
      const RecognitionResult& result,
      int square_index,
      int* out_zone_index);
  static preprocess::StatusCode SgGetSquareCell(
      const RecognitionResult& result,
      int square_index,
      int* out_cell_index);
  static preprocess::StatusCode SgGetSquareRow(
      const RecognitionResult& result,
      int square_index,
      int* out_row_index);
  static preprocess::StatusCode SgGetSquareCol(
      const RecognitionResult& result,
      int square_index,
      int* out_col_index);
  static preprocess::StatusCode SgGetSquareCoordinates(
      const RecognitionResult& result,
      int square_index,
      Rect* out_rect);

  static preprocess::StatusCode SgGetLineNextInParag(
      const RecognitionResult& result,
      int line_index,
      int* out_line_index);
  static preprocess::StatusCode SgGetLineParag(
      const RecognitionResult& result,
      int line_index,
      int* out_parag_index);
  static preprocess::StatusCode SgGetLineNextInRow(
      const RecognitionResult& result,
      int line_index,
      int* out_line_index);
  static preprocess::StatusCode SgGetLineCell(
      const RecognitionResult& result,
      int line_index,
      int* out_cell_index);
  static preprocess::StatusCode SgGetLineDubious(
      const RecognitionResult& result,
      int line_index,
      int* out_dubious);
  static preprocess::StatusCode SgGetLineEndpar(
      const RecognitionResult& result,
      int line_index,
      int* out_endpar);
  static preprocess::StatusCode SgGetLineFendpar(
      const RecognitionResult& result,
      int line_index,
      int* out_fendpar);
  static preprocess::StatusCode SgGetLineFirstBox(
      const RecognitionResult& result,
      int line_index,
      int* out_box_index);

  static preprocess::StatusCode SgGetParagFirstLine(
      const RecognitionResult& result,
      int parag_index,
      int* out_line_index);
  static preprocess::StatusCode SgGetWordNpartabs(
      const RecognitionResult& result,
      int word_index,
      int* out_count);
  static preprocess::StatusCode SgGetWordFirstPartab(
      const RecognitionResult& result,
      int word_index,
      int* out_partab_index);

  static preprocess::StatusCode SgGetBlobNextInWord(
      const RecognitionResult& result,
      int blob_index,
      int* out_blob_index);
  static preprocess::StatusCode SgGetBlobNbrAlternatives(
      const RecognitionResult& result,
      int blob_index,
      int* out_count);
  static preprocess::StatusCode SgGetBlobAlternative(
      const RecognitionResult& result,
      int blob_index,
      int alternative_index,
      std::string* out_text,
      float* out_confidence);
  static preprocess::StatusCode SgReadNbrAlternatives(
      const RecognitionResult& result,
      int blob_index,
      int* out_count);
  static preprocess::StatusCode SgReadAlternative(
      const RecognitionResult& result,
      int blob_index,
      int alternative_index,
      std::string* out_text,
      float* out_confidence);
  static preprocess::StatusCode SgGetBlobFirstBlobcleanup(
      const RecognitionResult& result,
      int blob_index,
      int* out_blobcleanup_index);
  static preprocess::StatusCode SgGetBlobcleanupNextInBlob(
      const RecognitionResult& result,
      int blobcleanup_index,
      int* out_blobcleanup_index);
  static preprocess::StatusCode SgGetBlobcleanupCoordinates(
      const RecognitionResult& result,
      int blobcleanup_index,
      Rect* out_rect);

  static preprocess::StatusCode SgGetBoxNextInLine(
      const RecognitionResult& result,
      int box_index,
      int* out_box_index);
  static preprocess::StatusCode SgGetBoxIsUnderline(
      const RecognitionResult& result,
      int box_index,
      int* out_underline);
  static preprocess::StatusCode SgGetBoxIsDropcap(
      const RecognitionResult& result,
      int box_index,
      int* out_dropcap);
  static preprocess::StatusCode SgGetBoxIsInverted(
      const RecognitionResult& result,
      int box_index,
      int* out_inverted);
  static preprocess::StatusCode SgGetBoxCoordinates(
      const RecognitionResult& result,
      int box_index,
      Rect* out_rect);

  static preprocess::StatusCode SgGetNumberOfShapes(
      const RecognitionResult& result,
      int* out_count);
  static preprocess::StatusCode SgGetGshapeFirst(
      const RecognitionResult& result,
      int* out_shape_index);
  static preprocess::StatusCode SgGetGshapeNext(
      const RecognitionResult& result,
      int shape_index,
      int* out_shape_index);
  static preprocess::StatusCode SgGetGshapeType(
      const RecognitionResult& result,
      int shape_index,
      int* out_shape_type);
  static preprocess::StatusCode SgGetGshapeCenter(
      const RecognitionResult& result,
      int shape_index,
      int* out_x,
      int* out_y);
  static preprocess::StatusCode SgGetGshapeDim(
      const RecognitionResult& result,
      int shape_index,
      int* out_width,
      int* out_height);
  static preprocess::StatusCode SgGetGshapeSkew(
      const RecognitionResult& result,
      int shape_index,
      int* out_skew_num,
      int* out_skew_den);
  static preprocess::StatusCode SgGetGshapeColor(
      const RecognitionResult& result,
      int shape_index,
      int* out_color_index);
  static preprocess::StatusCode SgGetGshapeCoordinates(
      const RecognitionResult& result,
      int shape_index,
      Rect* out_rect);

  static preprocess::StatusCode SgGetBarcodeDecode(
      const RecognitionResult& result,
      int zone_index,
      std::string* out_decode);
  static preprocess::StatusCode SgGetBarcodeFont(
      const RecognitionResult& result,
      int zone_index,
      int* out_font_index);

  // drs_sg_read_number / drs_sg_write_weight parity APIs.
  static preprocess::StatusCode SgReadNumber(
      const RecognitionResult& result,
      int blob_index,
      uint16_t* out_number);
  static preprocess::StatusCode SgWriteWeight(
      RecognitionResult* io_result,
      int blob_index,
      uint8_t weight);

  // drs_sg_add_links / drs_sg_concatenate_lines / drs_sg_add_underline /
  // drs_sg_bidi parity APIs.
  static preprocess::StatusCode SgAddLinks(
      RecognitionResult* io_result,
      const RecognitionOptions& options);
  static preprocess::StatusCode SgNewSection(
      RecognitionResult* io_result,
      const Rect& section_rect,
      int* out_section_index);
  static preprocess::StatusCode SgNewColumn(
      RecognitionResult* io_result,
      int section_index,
      const Rect& column_rect,
      int* out_column_index);
  static preprocess::StatusCode SgAddColumnInSection(
      RecognitionResult* io_result,
      int section_index,
      const Rect& column_rect,
      int* out_column_index);
  static preprocess::StatusCode SgAddZoneInSection(
      RecognitionResult* io_result,
      int section_index,
      int zone_index);
  static preprocess::StatusCode SgAddZoneInColumn(
      RecognitionResult* io_result,
      int column_index,
      int zone_index);
  static preprocess::StatusCode SgSetSectionCoordinates(
      RecognitionResult* io_result,
      int section_index,
      const Rect& section_rect);
  static preprocess::StatusCode SgSetColumnCoordinates(
      RecognitionResult* io_result,
      int column_index,
      const Rect& column_rect);
  static preprocess::StatusCode SgSetSectionLineBetween(
      RecognitionResult* io_result,
      int section_index,
      int line_between);
  static preprocess::StatusCode SgConcatenateLines(
      RecognitionResult* io_result,
      int zone_index,
      int first_line_index,
      int second_line_index);
  static preprocess::StatusCode SgAddUnderline(
      RecognitionResult* io_result,
      int zone_index,
      int line_index,
      int word_start_index,
      int word_end_index);
  static preprocess::StatusCode SgAddBoxInBlock(
      RecognitionResult* io_result,
      int zone_index,
      int line_index,
      const Rect& box_rect,
      int* out_blob_index);
  static preprocess::StatusCode SgFreeBox(
      RecognitionResult* io_result,
      int blob_index);
  static preprocess::StatusCode SgBidi(
      RecognitionResult* io_result,
      int zone_index);

  // drs_sg_flip_* parity APIs.
  static preprocess::StatusCode SgFlipLines(
      RecognitionResult* io_result,
      int page_width,
      int page_height);
  static preprocess::StatusCode SgFlipBoxes(
      RecognitionResult* io_result,
      int page_width,
      int page_height);
  static preprocess::StatusCode SgFlipCells(
      RecognitionResult* io_result,
      int page_width,
      int page_height);
  static preprocess::StatusCode SgFlipRows(
      RecognitionResult* io_result,
      int page_width,
      int page_height);
  static preprocess::StatusCode SgFlipBlocks(
      RecognitionResult* io_result,
      int page_width,
      int page_height);

  // drs_sg_deskew_* parity APIs.
  static preprocess::StatusCode SgDeskewZone(
      RecognitionResult* io_result,
      int zone_index,
      int skew_num,
      int skew_den);
  static preprocess::StatusCode SgDeskewBoxes(
      RecognitionResult* io_result,
      int skew_num,
      int skew_den);
  static preprocess::StatusCode SgDeskewBox(
      RecognitionResult* io_result,
      int blob_index,
      int skew_num,
      int skew_den);

  // drs_sg_divide / drs_sg_cleanup / drs_sg_blobcleanup /
  // drs_sg_cleanup_xtract parity APIs.
  static preprocess::StatusCode SgDivide(
      RecognitionResult* io_result,
      const RecognitionOptions& options);
  static preprocess::StatusCode SgCleanup(
      RecognitionResult* io_result,
      const RecognitionOptions& options);
  static preprocess::StatusCode SgBlobcleanup(
      RecognitionResult* io_result,
      const RecognitionOptions& options,
      int* out_cleaned_blobs);
  static preprocess::StatusCode SgCleanupXtract(
      RecognitionResult* io_result,
      const RecognitionOptions& options,
      int* out_extracted_blobs);

  // drs_sg_find_pitch / drs_sg_find_break / drs_sg_fence parity APIs.
  static preprocess::StatusCode SgFindPitch(
      const RecognitionResult& result,
      int line_index,
      int* out_pitch);
  static preprocess::StatusCode SgFindBreak(
      const RecognitionResult& result,
      int line_index,
      int* out_break_word_index);
  static preprocess::StatusCode SgFence(
      const preprocess::GrayImage& gray,
      const Rect& lhs,
      const Rect& rhs,
      int* out_fence_score);

  // drs_sg_skew_* / drs_sg_reskew_* / drs_sg_rotate_boxes /
  // drs_sg_mirror_bitmap parity APIs.
  static preprocess::StatusCode SgSkewMax(int* out_skew_max);
  static preprocess::StatusCode SgSkewCorr(
      int skew_value,
      int input_coord,
      int* out_corrected_coord);
  static preprocess::StatusCode SgReskewPoint(
      int x,
      int y,
      int skew_num,
      int skew_den,
      int origin_y,
      int* out_x,
      int* out_y);
  static preprocess::StatusCode SgReskewBox(
      RecognitionResult* io_result,
      int blob_index,
      int skew_num,
      int skew_den,
      int origin_y);
  static preprocess::StatusCode SgReskewBoxes(
      RecognitionResult* io_result,
      int skew_num,
      int skew_den,
      int origin_y);
  static preprocess::StatusCode SgReskewZone(
      RecognitionResult* io_result,
      int zone_index,
      int skew_num,
      int skew_den,
      int origin_y);
  static preprocess::StatusCode SgRotateBoxes(
      RecognitionResult* io_result,
      int quarter_turns,
      int page_width,
      int page_height);
  static preprocess::StatusCode SgMirrorBitmap(
      preprocess::GrayImage* io_gray);

  // drs_sg_line_hmean / drs_sg_linei_eol / drs_sg_tab_leader /
  // drs_sg_zone_speckle parity APIs.
  static preprocess::StatusCode SgLineHmean(
      const RecognitionResult& result,
      int line_index,
      int* out_hmean);
  static preprocess::StatusCode SgLineiEol(
      const RecognitionResult& result,
      int line_index,
      int* out_eol);
  static preprocess::StatusCode SgTabLeader(
      const RecognitionResult& result,
      int line_index,
      uint16_t leader_code,
      int* out_count);
  static preprocess::StatusCode SgZoneSpeckle(
      const RecognitionResult& result,
      int zone_index,
      float* out_speckle_ratio);

  // drs_sg_ocr* / drs_sg_oneocr* / drs_sg_hqocr* / drs_sg_recognize_in_zone parity APIs.
  static preprocess::StatusCode SgOcr(
      const preprocess::BinarizeResult& preprocessed,
      const RecognitionOptions& options,
      RecognitionResult* out_result);
  static preprocess::StatusCode SgRecognizeInZone(
      const preprocess::BinarizeResult& preprocessed,
      const Rect& rect,
      const RecognitionOptions& options,
      RecognitionResult* out_result);
  static preprocess::StatusCode SgHqocrZone(
      const preprocess::BinarizeResult& preprocessed,
      int zone_index,
      const RecognitionOptions& options,
      RecognitionResult* out_result);
  static preprocess::StatusCode SgHqocrLine(
      const preprocess::BinarizeResult& preprocessed,
      int line_index,
      const RecognitionOptions& options,
      RecognitionResult* out_result);
  static preprocess::StatusCode SgOcrZoneSegment(
      const preprocess::BinarizeResult& preprocessed,
      const Rect& rect,
      preprocess::BitImage* out_segment);
  static preprocess::StatusCode SgOcrZoneWords(
      const preprocess::BinarizeResult& preprocessed,
      const Rect& rect,
      const RecognitionOptions& options,
      std::vector<std::string>* out_words);
  static preprocess::StatusCode SgOcrZoneScore(
      const RecognitionResult& result,
      int zone_index,
      float* out_score);
  static preprocess::StatusCode SgOcrZoneClear(
      RecognitionResult* io_result,
      int zone_index,
      float min_zone_score);
  static preprocess::StatusCode SgOcrClearBadZones(
      RecognitionResult* io_result,
      float min_zone_score);
  static preprocess::StatusCode SgOcrOneChar(
      const preprocess::GrayImage& gray,
      const Rect& rect,
      const RecognitionOptions& options,
      std::string* out_text,
      float* out_confidence);
  static preprocess::StatusCode SgOneocr(
      const preprocess::GrayImage& gray,
      const Rect& rect,
      const RecognitionOptions& options,
      std::string* out_text,
      float* out_confidence);
  static preprocess::StatusCode SgOneocrWeight(
      const preprocess::GrayImage& gray,
      const Rect& rect,
      const RecognitionOptions& options,
      std::string* out_text,
      int* out_weight);

  // drs_sg_linei / drs_sg_words* / drs_sg_separ* / drs_sg_blobs_* parity APIs.
  static preprocess::StatusCode SgLinei(
      const RecognitionResult& result,
      int zone_index,
      std::vector<int>* out_line_indexes);
  static preprocess::StatusCode SgWords(
      const RecognitionResult& result,
      int zone_index,
      std::vector<std::string>* out_words);
  static preprocess::StatusCode SgWordsNoMetricsComputation(
      const RecognitionResult& result,
      int zone_index,
      std::vector<std::string>* out_words);
  static preprocess::StatusCode SgWordsLog(
      const RecognitionResult& result,
      int zone_index,
      std::string* out_log);
  static preprocess::StatusCode SgSepar(
      RecognitionResult* io_result,
      const RecognitionOptions& options);
  static preprocess::StatusCode SgSeparNew(
      RecognitionResult* io_result,
      int line_index,
      const RecognitionOptions& options,
      int* out_splits);
  static preprocess::StatusCode SgSeparUpdateLinks(
      RecognitionResult* io_result);
  static preprocess::StatusCode SgBlobsBlk(
      const RecognitionResult& result,
      int word_index,
      std::vector<Rect>* out_blob_boxes);
  static preprocess::StatusCode SgBlobsSort(
      RecognitionResult* io_result,
      int word_index);
  static preprocess::StatusCode SgBlobsUnderline(
      RecognitionResult* io_result,
      int word_index,
      int* out_marked_count);
  static preprocess::StatusCode SgBlobsCut1(
      RecognitionResult* io_result,
      int word_index,
      int* out_splits);
  static preprocess::StatusCode SgBlobsCut3(
      RecognitionResult* io_result,
      int word_index,
      int* out_splits);
  // Legacy drs_sg_blobs_* / drs_sg_linei_interval parity bridge APIs.
  static preprocess::StatusCode SgBlobsBitmap(
      const preprocess::BitImage& binary,
      const Blob& blob,
      const Rect& bounds,
      int pad_px,
      int* out_foreground_pixels,
      float* out_fill_ratio,
      float* out_transition_density);
  static preprocess::StatusCode SgBlobsOcrScore(
      const Blob& blob,
      const preprocess::BitImage& binary,
      const Rect& bounds,
      int pad_px,
      float* out_score);
  static preprocess::StatusCode SgBlobsOcrWeight(
      const Blob& blob,
      const preprocess::BitImage& binary,
      const Rect& bounds,
      int pad_px,
      const RecognitionOptions& options,
      float* out_weight);
  static preprocess::StatusCode SgBlobsDropcap(
      const Blob& blob,
      const std::vector<Blob>& blobs,
      const RecognitionOptions& options,
      int* out_dropcap);
  static preprocess::StatusCode SgBlobsDropcapI(
      const Blob& blob,
      const std::vector<Blob>& blobs,
      const RecognitionOptions& options,
      int* out_dropcap);
  static preprocess::StatusCode SgBlobsRejectSol(
      const Blob& blob,
      const preprocess::BitImage& binary,
      const Rect& bounds,
      int pad_px,
      const RecognitionOptions& options,
      int* out_reject);
  static preprocess::StatusCode SgLineiInterval(
      const Line& line,
      float* out_interval);
  static preprocess::StatusCode SgBlobsPentabs(
      Line* io_line,
      const RecognitionOptions& options,
      int* out_tagged_count);

  // drs_sg_bitmap_* / drs_sg_bcode* parity APIs.
  static preprocess::StatusCode SgBitmapSetBmp2grey(
      const preprocess::BitImage& binary,
      preprocess::GrayImage* out_gray);
  static preprocess::StatusCode SgBitmapHideGrey(
      preprocess::GrayImage* io_gray,
      const Rect& rect,
      uint8_t fill_value);
  static preprocess::StatusCode SgBitmapCropGrey(
      const preprocess::GrayImage& gray,
      const Rect& rect,
      preprocess::GrayImage* out_gray);
  static preprocess::StatusCode SgBitmapAddBox(
      preprocess::GrayImage* io_gray,
      const Rect& rect,
      uint8_t value);
  static preprocess::StatusCode SgBcode(
      const RecognitionResult& result,
      std::vector<std::string>* out_codes);
  static preprocess::StatusCode SgBcodeFree(
      std::vector<std::string>* io_codes);

  // drs_sg_dropcap / drs_sg_photo / drs_sg_brokenv / drs_sg_correction* parity APIs.
  static preprocess::StatusCode SgAnalyzeDropcap(
      const Word& word,
      int* out_dropcap);
  static preprocess::StatusCode SgAnalyzeDropcapsInZone(
      const RecognitionResult& result,
      int zone_index,
      int* out_dropcaps);
  static preprocess::StatusCode SgAnalyzeDropcapsAllZones(
      const RecognitionResult& result,
      int* out_dropcaps);
  static preprocess::StatusCode SgPhoto(
      const RecognitionResult& result,
      int zone_index,
      float* out_photo_score);
  static preprocess::StatusCode SgBrokenv(
      const RecognitionResult& result,
      int zone_index,
      int* out_broken_vertical_count);
  static preprocess::StatusCode SgCorrection2(
      int a,
      int b,
      int c,
      int d,
      int e,
      int f,
      int* out_value);
  static preprocess::StatusCode SgCorrection3(
      int a,
      int b,
      int c,
      int d,
      int e,
      int f,
      int* out_value);
  // Exact-name legacy bridges for decompiled drs_sg_correction_2/_3 symbols.
  static preprocess::StatusCode SgCorrection_2(
      int a,
      int b,
      int c,
      int d,
      int e,
      int f,
      int* out_value);
  static preprocess::StatusCode SgCorrection_3(
      int a,
      int b,
      int c,
      int d,
      int e,
      int f,
      int* out_value);
  static preprocess::StatusCode SgDecCorrDx(
      int a,
      int b,
      int c,
      int d,
      int e,
      int f,
      int* out_value);
  static preprocess::StatusCode SgDecCorrectionDx(
      const Blob& lhs,
      const Blob& rhs,
      int* out_value);
  static preprocess::StatusCode SgLogBBox(
      const Rect& rect,
      std::string* out_log_line);
  // Exact-name legacy bridge for decompiled drs_sg_log_bbox symbol.
  static preprocess::StatusCode SgLogBbox(
      const Rect& rect,
      std::string* out_log_line);
  static preprocess::StatusCode SgLogBbbox(
      const Rect& rect,
      std::string* out_log_line);
  static preprocess::StatusCode SgLogObjects(
      const RecognitionResult& result,
      std::string* out_log);

  // drs_sg_skew / drs_sg_slant / drs_sg_reskew_blocks|tables|graphics parity APIs.
  static preprocess::StatusCode SgSkew(
      const RecognitionResult& result,
      int zone_index,
      int* out_skew_num,
      int* out_skew_den);
  static preprocess::StatusCode SgSkew0(
      const RecognitionResult& result,
      int zone_index,
      int mode,
      int* out_skew_num,
      int* out_skew_den);
  static preprocess::StatusCode SgSkew1(
      const RecognitionResult& result,
      int zone_index,
      int mode,
      int* out_skew_num,
      int* out_skew_den);
  static preprocess::StatusCode SgSkewOrient(
      const RecognitionResult& result,
      int zone_index,
      int* out_orientation);
  static preprocess::StatusCode SgSlantDo(
      RecognitionResult* io_result,
      int zone_index,
      int slant_value);
  static preprocess::StatusCode SgSlantGet(
      const RecognitionResult& result,
      int zone_index,
      int* out_slant_value);
  static preprocess::StatusCode SgReskewBlocks(
      RecognitionResult* io_result,
      int skew_num,
      int skew_den,
      int origin_y);
  static preprocess::StatusCode SgReskewTables(
      RecognitionResult* io_result,
      int skew_num,
      int skew_den,
      int origin_y);
  static preprocess::StatusCode SgReskewGraphics(
      RecognitionResult* io_result,
      int skew_num,
      int skew_den,
      int origin_y);
  static preprocess::StatusCode SgZoneRemoveEmptyLines(
      RecognitionResult* io_result);

  // drs_sg_arab* / drs_sg_arabic* / drs_sg_asian* / drs_sg_autolang* parity APIs.
  static preprocess::StatusCode SgArabAddBlob(
      RecognitionResult* io_result,
      int zone_index,
      int line_index,
      int word_index,
      const Blob& blob);
  static preprocess::StatusCode SgArabAddWord(
      RecognitionResult* io_result,
      int zone_index,
      int line_index,
      const Word& word);
  static preprocess::StatusCode SgArabAddLine(
      RecognitionResult* io_result,
      int zone_index,
      const Line& line);
  static preprocess::StatusCode SgArabic(
      const preprocess::BinarizeResult& preprocessed,
      const RecognitionOptions& options,
      RecognitionResult* out_result);
  static preprocess::StatusCode SgArabicocr(
      const preprocess::BinarizeResult& preprocessed,
      const RecognitionOptions& options,
      RecognitionResult* out_result);
  static preprocess::StatusCode SgArabicocrLine(
      const preprocess::BinarizeResult& preprocessed,
      int line_index,
      const RecognitionOptions& options,
      RecognitionResult* out_result);
  static preprocess::StatusCode SgArabicOrient(
      const RecognitionResult& result,
      int zone_index,
      int* out_orientation);
  static preprocess::StatusCode SgArabicSetTextType(
      RecognitionResult* io_result,
      int zone_index,
      ZoneType zone_type);
  static preprocess::StatusCode SgArabicZoneScore(
      const RecognitionResult& result,
      int zone_index,
      float* out_score);
  static preprocess::StatusCode SgAsian(
      const preprocess::BinarizeResult& preprocessed,
      const RecognitionOptions& options,
      RecognitionResult* out_result);
  static preprocess::StatusCode SgAsianocr(
      const preprocess::BinarizeResult& preprocessed,
      const RecognitionOptions& options,
      RecognitionResult* out_result);
  static preprocess::StatusCode SgAsianZone(
      const preprocess::BinarizeResult& preprocessed,
      const Rect& rect,
      const RecognitionOptions& options,
      RecognitionResult* out_result);
  static preprocess::StatusCode SgAsianZoneExtra(
      const preprocess::BinarizeResult& preprocessed,
      const Rect& rect,
      const RecognitionOptions& options,
      RecognitionResult* out_result);
  static preprocess::StatusCode SgAsianZoneV1(
      const preprocess::BinarizeResult& preprocessed,
      const Rect& rect,
      const RecognitionOptions& options,
      RecognitionResult* out_result);
  static preprocess::StatusCode SgAsianZoneV2(
      const preprocess::BinarizeResult& preprocessed,
      const Rect& rect,
      const RecognitionOptions& options,
      RecognitionResult* out_result);
  static preprocess::StatusCode SgAsianZoneWords(
      const preprocess::BinarizeResult& preprocessed,
      const Rect& rect,
      const RecognitionOptions& options,
      std::vector<std::string>* out_words);
  static preprocess::StatusCode SgAsianocrLine(
      const preprocess::BinarizeResult& preprocessed,
      int line_index,
      const RecognitionOptions& options,
      RecognitionResult* out_result);
  static preprocess::StatusCode SgAsianocrLineV1(
      const preprocess::BinarizeResult& preprocessed,
      int line_index,
      const RecognitionOptions& options,
      RecognitionResult* out_result);
  static preprocess::StatusCode SgAsianocrLineV2(
      const preprocess::BinarizeResult& preprocessed,
      int line_index,
      const RecognitionOptions& options,
      RecognitionResult* out_result);
  static preprocess::StatusCode SgAsianocrWeight(
      const preprocess::BinarizeResult& preprocessed,
      const Rect& rect,
      const RecognitionOptions& options,
      int* out_weight);
  static preprocess::StatusCode SgAsianocrWeightV1(
      const preprocess::BinarizeResult& preprocessed,
      const Rect& rect,
      const RecognitionOptions& options,
      int* out_weight);
  static preprocess::StatusCode SgAsianocrWeightV2(
      const preprocess::BinarizeResult& preprocessed,
      const Rect& rect,
      const RecognitionOptions& options,
      int* out_weight);
  static preprocess::StatusCode SgAutolang(
      const preprocess::BinarizeResult& preprocessed,
      const RecognitionOptions& options,
      RecognitionResult* out_result);
  static preprocess::StatusCode SgAutolangPageDecomposition(
      const preprocess::BinarizeResult& preprocessed,
      const RecognitionOptions& options,
      RecognitionResult* out_result,
      int* out_block_count,
      int* out_inverted_zone_count);
  static preprocess::StatusCode SgAutolangRun(
      const preprocess::BinarizeResult& preprocessed,
      const RecognitionOptions& options,
      RecognitionResult* out_result);
  static preprocess::StatusCode DoAutolang(
      const preprocess::BinarizeResult& preprocessed,
      const RecognitionOptions& options,
      RecognitionResult* out_result,
      int* out_used_page_decomposition,
      int* out_candidate_zone_count);
  static preprocess::StatusCode ZnBlocksOne(
      const Zone& zone,
      int* out_block_count);
  static preprocess::StatusCode ZnIsZoneInverted(
      const preprocess::BinarizeResult& preprocessed,
      const Zone& zone,
      int* out_is_inverted);
  // Exact-name legacy bridges for decompiled autolang/page-decomposition symbols.
  static preprocess::StatusCode drs_sg_autolang(
      const preprocess::BinarizeResult& preprocessed,
      const RecognitionOptions& options,
      RecognitionResult* out_result);
  static preprocess::StatusCode drs_sg_autolang_pageDecomposition(
      const preprocess::BinarizeResult& preprocessed,
      const RecognitionOptions& options,
      RecognitionResult* out_result,
      int* out_block_count,
      int* out_inverted_zone_count);
  static preprocess::StatusCode do_autolang(
      const preprocess::BinarizeResult& preprocessed,
      const RecognitionOptions& options,
      RecognitionResult* out_result,
      int* out_used_page_decomposition,
      int* out_candidate_zone_count);
  // Exact-name legacy bridges for decompiled drs_zn_* dependencies used by autolang.
  static preprocess::StatusCode drs_zn_blocks_one(
      const Zone& zone,
      int* out_block_count);
  static preprocess::StatusCode drs_zn_is_zone_inverted(
      const preprocess::BinarizeResult& preprocessed,
      const Zone& zone,
      int* out_is_inverted);
  // Large drs_zn_* parity bridge APIs (zone/text/table/cell/order/transform families).
  static preprocess::StatusCode ZnOrderZones(
      RecognitionResult* io_result,
      const RecognitionOptions& options);
  static preprocess::StatusCode ZnZonesSort(
      RecognitionResult* io_result,
      const RecognitionOptions& options);
  static preprocess::StatusCode ZnZonesSortOrder(
      RecognitionResult* io_result);
  static preprocess::StatusCode ZnZonesSortYx(
      RecognitionResult* io_result);
  static preprocess::StatusCode ZnZoneSetOrder(
      RecognitionResult* io_result,
      int zone_index,
      int zone_order);
  static preprocess::StatusCode ZnZoneSetTypeocr(
      RecognitionResult* io_result,
      int zone_index,
      ZoneType zone_type);
  static preprocess::StatusCode ZnZonesMirrorX(
      RecognitionResult* io_result,
      int page_width,
      int page_height);
  static preprocess::StatusCode ZnZonesRotate(
      RecognitionResult* io_result,
      int quarter_turns,
      int page_width,
      int page_height);
  static preprocess::StatusCode ZnZonesRotate090(
      RecognitionResult* io_result,
      int page_width,
      int page_height);
  static preprocess::StatusCode ZnZonesRotate180(
      RecognitionResult* io_result,
      int page_width,
      int page_height);
  static preprocess::StatusCode ZnZonesRotate270(
      RecognitionResult* io_result,
      int page_width,
      int page_height);
  static preprocess::StatusCode ZnLines(
      const Zone& zone,
      int* out_line_count);
  static preprocess::StatusCode ZnTexts(
      const Zone& zone,
      int* out_text_char_count,
      int* out_nonempty_lines);
  static preprocess::StatusCode ZnTextsZone(
      const RecognitionResult& result,
      int zone_index,
      std::string* out_text);
  static preprocess::StatusCode ZnTextsOrder(
      RecognitionResult* io_result,
      const RecognitionOptions& options);
  static preprocess::StatusCode ZnTables(
      const RecognitionResult& result,
      int* out_table_zone_count,
      int* out_estimated_cells);
  static preprocess::StatusCode ZnTablesSort(
      RecognitionResult* io_result);
  static preprocess::StatusCode ZnCells(
      const Zone& zone,
      int* out_cell_count);
  static preprocess::StatusCode ZnCellsGrid(
      const Zone& zone,
      int* out_cols,
      int* out_rows);
  static preprocess::StatusCode ZnPitch(
      const RecognitionResult& result,
      int line_index,
      int* out_pitch);
  static preprocess::StatusCode ZnLineInterval(
      const RecognitionResult& result,
      int line_index,
      int* out_interval);
  static preprocess::StatusCode ZnHmean(
      const Zone& zone,
      int* out_hmean);
  static preprocess::StatusCode ZnLineHmean(
      const RecognitionResult& result,
      int line_index,
      int* out_hmean);
  static preprocess::StatusCode ZnUnderline(
      const Zone& zone,
      int* out_underlined_words);
  static preprocess::StatusCode ZnReversed(
      const preprocess::BinarizeResult& preprocessed,
      const Zone& zone,
      int* out_reversed);
  static preprocess::StatusCode ZnCheckOcr(
      const Zone& zone,
      int* out_valid_words,
      int* out_suspect_words);
  static preprocess::StatusCode ZnCheckOcrLines(
      const Zone& zone,
      int* out_valid_lines,
      int* out_suspect_lines);
  static preprocess::StatusCode ZnExtractZone(
      const RecognitionResult& result,
      int zone_index,
      RecognitionResult* out_result);
  static preprocess::StatusCode ZnExtractOne(
      const RecognitionResult& result,
      int zone_index,
      RecognitionResult* out_result);
  static preprocess::StatusCode ZnMergeTextZones(
      RecognitionResult* io_result,
      int lhs_zone_index,
      int rhs_zone_index,
      int* out_zone_index);
  static preprocess::StatusCode ZnZonesNoChildren(
      const RecognitionResult& result,
      int* out_zone_count);
  static preprocess::StatusCode ZnCopyZones(
      const RecognitionResult& result,
      RecognitionResult* out_result);
  static preprocess::StatusCode ZnDeleteBlob(
      RecognitionResult* io_result,
      int blob_index);
  static preprocess::StatusCode ZnDeleteWord(
      RecognitionResult* io_result,
      int word_index);
  static preprocess::StatusCode ZnCopyBoxesInLine(
      const RecognitionResult& result,
      int line_index,
      std::vector<Blob>* out_blobs);
  static preprocess::StatusCode ZnBlocks(
      const Zone& zone,
      int* out_block_count);
  static preprocess::StatusCode ZnBlocksLines(
      const Zone& zone,
      int* out_line_groups);
  static preprocess::StatusCode ZnBlocksOneline(
      const Zone& zone,
      int* out_is_one_line);
  static preprocess::StatusCode ZnBlocksSort(
      RecognitionResult* io_result);
  static preprocess::StatusCode ZnBlocksVerify(
      const Zone& zone,
      int* out_verified);
  static preprocess::StatusCode ZnBlocksCluster(
      const Zone& zone,
      int* out_cluster_count);
  static preprocess::StatusCode ZnBlocksDeleteOne(
      RecognitionResult* io_result,
      int zone_index);
  static preprocess::StatusCode ZnBlocksInone(
      RecognitionResult* io_result,
      int dst_zone_index,
      int src_zone_index,
      int* out_zone_index);
  static preprocess::StatusCode ZnBlocksBlocks(
      const RecognitionResult& result,
      int* out_block_zones);
  static preprocess::StatusCode ZnBlocksBoxes(
      const Zone& zone,
      int* out_box_count);
  static preprocess::StatusCode ZnBoxes(
      const Zone& zone,
      int* out_box_count);
  static preprocess::StatusCode ZnBoxesRect(
      const Zone& zone,
      Rect* out_bbox);
  static preprocess::StatusCode ZnBoxesMerge(
      RecognitionResult* io_result,
      int zone_index,
      int line_index,
      int lhs_word_index,
      int rhs_word_index);
  static preprocess::StatusCode ZnBoxesSortY1(
      Zone* io_zone);
  static preprocess::StatusCode ZnBoxesFilter(
      Zone* io_zone,
      int min_blob_area,
      float min_confidence);
  static preprocess::StatusCode ZnBoxesBorder(
      const Zone& zone,
      int* out_border_touches);
  // Exact-name drs_zn_* aliases for decompiled compatibility.
  static preprocess::StatusCode drs_zn_order_zones(
      RecognitionResult* io_result,
      const RecognitionOptions& options);
  static preprocess::StatusCode drs_zn_zones_sort(
      RecognitionResult* io_result,
      const RecognitionOptions& options);
  static preprocess::StatusCode drs_zn_zones_sort_order(
      RecognitionResult* io_result);
  static preprocess::StatusCode drs_zn_zones_sort_yx(
      RecognitionResult* io_result);
  static preprocess::StatusCode drs_zn_zone_set_order(
      RecognitionResult* io_result,
      int zone_index,
      int zone_order);
  static preprocess::StatusCode drs_zn_zone_set_typeocr(
      RecognitionResult* io_result,
      int zone_index,
      ZoneType zone_type);
  static preprocess::StatusCode drs_zn_zones_mirror_x(
      RecognitionResult* io_result,
      int page_width,
      int page_height);
  static preprocess::StatusCode drs_zn_zones_rotate(
      RecognitionResult* io_result,
      int quarter_turns,
      int page_width,
      int page_height);
  static preprocess::StatusCode drs_zn_zones_rotate_090(
      RecognitionResult* io_result,
      int page_width,
      int page_height);
  static preprocess::StatusCode drs_zn_zones_rotate_180(
      RecognitionResult* io_result,
      int page_width,
      int page_height);
  static preprocess::StatusCode drs_zn_zones_rotate_270(
      RecognitionResult* io_result,
      int page_width,
      int page_height);
  static preprocess::StatusCode drs_zn_lines(
      const Zone& zone,
      int* out_line_count);
  static preprocess::StatusCode drs_zn_texts(
      const Zone& zone,
      int* out_text_char_count,
      int* out_nonempty_lines);
  static preprocess::StatusCode drs_zn_texts_zone(
      const RecognitionResult& result,
      int zone_index,
      std::string* out_text);
  static preprocess::StatusCode drs_zn_texts_order(
      RecognitionResult* io_result,
      const RecognitionOptions& options);
  static preprocess::StatusCode drs_zn_tables(
      const RecognitionResult& result,
      int* out_table_zone_count,
      int* out_estimated_cells);
  static preprocess::StatusCode drs_zn_tables_sort(
      RecognitionResult* io_result);
  static preprocess::StatusCode drs_zn_cells(
      const Zone& zone,
      int* out_cell_count);
  static preprocess::StatusCode drs_zn_cells_grid(
      const Zone& zone,
      int* out_cols,
      int* out_rows);
  static preprocess::StatusCode drs_zn_pitch(
      const RecognitionResult& result,
      int line_index,
      int* out_pitch);
  static preprocess::StatusCode drs_zn_line_interval(
      const RecognitionResult& result,
      int line_index,
      int* out_interval);
  static preprocess::StatusCode drs_zn_hmean(
      const Zone& zone,
      int* out_hmean);
  static preprocess::StatusCode drs_zn_line_hmean(
      const RecognitionResult& result,
      int line_index,
      int* out_hmean);
  static preprocess::StatusCode drs_zn_underline(
      const Zone& zone,
      int* out_underlined_words);
  static preprocess::StatusCode drs_zn_reversed(
      const preprocess::BinarizeResult& preprocessed,
      const Zone& zone,
      int* out_reversed);
  static preprocess::StatusCode drs_zn_check_ocr(
      const Zone& zone,
      int* out_valid_words,
      int* out_suspect_words);
  static preprocess::StatusCode drs_zn_check_ocr_lines(
      const Zone& zone,
      int* out_valid_lines,
      int* out_suspect_lines);
  static preprocess::StatusCode drs_zn_extract_zone(
      const RecognitionResult& result,
      int zone_index,
      RecognitionResult* out_result);
  static preprocess::StatusCode drs_zn_extract_one(
      const RecognitionResult& result,
      int zone_index,
      RecognitionResult* out_result);
  static preprocess::StatusCode drs_zn_merge_text_zones(
      RecognitionResult* io_result,
      int lhs_zone_index,
      int rhs_zone_index,
      int* out_zone_index);
  static preprocess::StatusCode drs_zn_zones_no_children(
      const RecognitionResult& result,
      int* out_zone_count);
  static preprocess::StatusCode drs_zn_copy_zones(
      const RecognitionResult& result,
      RecognitionResult* out_result);
  static preprocess::StatusCode drs_zn_delete_blob(
      RecognitionResult* io_result,
      int blob_index);
  static preprocess::StatusCode drs_zn_delete_word(
      RecognitionResult* io_result,
      int word_index);
  static preprocess::StatusCode drs_zn_copy_boxes_in_line(
      const RecognitionResult& result,
      int line_index,
      std::vector<Blob>* out_blobs);
  static preprocess::StatusCode drs_zn_blocks(
      const Zone& zone,
      int* out_block_count);
  static preprocess::StatusCode drs_zn_blocks_lines(
      const Zone& zone,
      int* out_line_groups);
  static preprocess::StatusCode drs_zn_blocks_oneline(
      const Zone& zone,
      int* out_is_one_line);
  static preprocess::StatusCode drs_zn_blocks_sort(
      RecognitionResult* io_result);
  static preprocess::StatusCode drs_zn_blocks_verify(
      const Zone& zone,
      int* out_verified);
  static preprocess::StatusCode drs_zn_blocks_cluster(
      const Zone& zone,
      int* out_cluster_count);
  static preprocess::StatusCode drs_zn_blocks_delete_one(
      RecognitionResult* io_result,
      int zone_index);
  static preprocess::StatusCode drs_zn_blocks_inone(
      RecognitionResult* io_result,
      int dst_zone_index,
      int src_zone_index,
      int* out_zone_index);
  static preprocess::StatusCode drs_zn_blocks_blocks(
      const RecognitionResult& result,
      int* out_block_zones);
  static preprocess::StatusCode drs_zn_blocks_boxes(
      const Zone& zone,
      int* out_box_count);
  static preprocess::StatusCode drs_zn_boxes(
      const Zone& zone,
      int* out_box_count);
  static preprocess::StatusCode drs_zn_boxes_rect(
      const Zone& zone,
      Rect* out_bbox);
  static preprocess::StatusCode drs_zn_boxes_merge(
      RecognitionResult* io_result,
      int zone_index,
      int line_index,
      int lhs_word_index,
      int rhs_word_index);
  static preprocess::StatusCode drs_zn_boxes_sort_y1(
      Zone* io_zone);
  static preprocess::StatusCode drs_zn_boxes_filter(
      Zone* io_zone,
      int min_blob_area,
      float min_confidence);
  static preprocess::StatusCode drs_zn_boxes_border(
      const Zone& zone,
      int* out_border_touches);
  static preprocess::StatusCode drs_zn_boxes_border_w(
      const Zone& zone,
      int* out_border_touches);
  static preprocess::StatusCode drs_zn_boxes_c(
      const Zone& zone,
      int* out_box_count);
  static preprocess::StatusCode SgAutolangStoreLines(
      const RecognitionResult& result,
      std::vector<std::string>* out_lines);
  static preprocess::StatusCode SgAutolangReadBlobWithSimpleDecision(
      const RecognitionResult& result,
      int blob_index,
      int* out_language_hint);
  static preprocess::StatusCode SgAutolangReadBlobForChineseAmbiguity(
      const RecognitionResult& result,
      int blob_index,
      int* out_ambiguous);

  static float ReadZoneSignification(const Zone& zone);
  static float ReadTableZoneSig(const Zone& zone);

  static std::string ExportZoneText(const Zone& zone);

  static void ZoneOrdering(RecognitionResult* io_result);
};

}  // namespace ocr::core::recognition
