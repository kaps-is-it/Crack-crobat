#include "ocr/core/postprocess/drs15_postprocess.h"

#include <iostream>
#include <string>
#include <unordered_map>
#include <vector>

namespace {

using ocr::core::postprocess::BlobProperties;
using ocr::core::postprocess::Drs15PostprocessWithHqOcr;
using ocr::core::postprocess::PostprocessOptions;
using ocr::core::postprocess::PostprocessProvenanceDigest;
using ocr::core::postprocess::PostprocessStats;
using ocr::core::preprocess::StatusCode;
using ocr::core::recognition::Blob;
using ocr::core::recognition::Line;
using ocr::core::recognition::RecognitionResult;
using ocr::core::recognition::Word;
using ocr::core::recognition::Zone;

#define EXPECT_TRUE(cond)                                                                          \
  do {                                                                                             \
    if (!(cond)) {                                                                                 \
      std::cerr << "EXPECT_TRUE failed at line " << __LINE__ << ": " #cond "\n";                 \
      return false;                                                                                \
    }                                                                                              \
  } while (false)

#define EXPECT_EQ(lhs, rhs)                                                                        \
  do {                                                                                             \
    const auto lhs_value = (lhs);                                                                  \
    const auto rhs_value = (rhs);                                                                  \
    if (!(lhs_value == rhs_value)) {                                                               \
      std::cerr << "EXPECT_EQ failed at line " << __LINE__ << ": " << lhs_value << " vs "        \
                << rhs_value << "\n";                                                              \
      return false;                                                                                \
    }                                                                                              \
  } while (false)

RecognitionResult BuildSampleResult() {
  RecognitionResult result;
  Zone zone;
  zone.bbox = {0, 0, 100, 40};

  Line line;
  line.bbox = {5, 8, 70, 10};
  line.confidence = 0.30f;

  Word word1;
  word1.bbox = {5, 8, 24, 10};
  word1.confidence = 0.25f;
  word1.text = "?";
  word1.blobs.push_back(Blob{{5, 8, 7, 10}, 70, "he", 0.70f, {}});
  word1.blobs.push_back(Blob{{15, 8, 8, 10}, 80, "llo", 0.72f, {}});

  Word word2;
  word2.bbox = {40, 8, 20, 10};
  word2.confidence = 0.85f;
  word2.text = "world";
  word2.blobs.push_back(Blob{{40, 8, 8, 10}, 85, "wo", 0.82f, {}});
  word2.blobs.push_back(Blob{{50, 8, 8, 10}, 85, "rld", 0.84f, {}});

  line.words.push_back(word1);
  line.words.push_back(word2);
  line.text = "? world";

  zone.lines.push_back(line);
  result.zones.push_back(zone);
  result.total_lines = 1;
  result.total_words = 2;
  result.total_blobs = 4;
  result.utf8_text = "? world";
  return result;
}

bool TestPushAllBlobsWithProperties() {
  const RecognitionResult result = BuildSampleResult();
  std::unordered_map<int, std::vector<BlobProperties>> line_map;
  Drs15PostprocessWithHqOcr::PushAllDrsBlobsWithPropertiesAllLines(result, &line_map);

  EXPECT_EQ(line_map.size(), 1u);
  const auto it = line_map.find(0);
  EXPECT_TRUE(it != line_map.end());
  EXPECT_EQ(it->second.size(), 4u);
  EXPECT_EQ(it->second[0].line_index, 0);
  return true;
}

bool TestWordReprocessAndRun() {
  RecognitionResult result = BuildSampleResult();

  PostprocessOptions options;
  options.enable_full_line_reprocess = false;
  options.enable_word_reprocess = true;
  options.word_confidence_level = 0.90f;
  options.min_word_improvement = 0.01f;

  bool hook_called = false;
  options.word_hook = [&hook_called](Word* word, int, int) {
    if (word != nullptr) {
      hook_called = true;
    }
  };

  PostprocessStats stats;
  const StatusCode status = Drs15PostprocessWithHqOcr::Run(&result, options, &stats);
  EXPECT_EQ(static_cast<int>(status), static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(hook_called);
  EXPECT_TRUE(result.zones[0].lines[0].words[0].text == "hello");
  EXPECT_TRUE(result.utf8_text.find("hello") != std::string::npos);
  EXPECT_TRUE(stats.words_reprocessed > 0);
  EXPECT_TRUE(stats.words_replaced > 0);
  return true;
}

bool TestLineReprocessFillsMissingWordText() {
  RecognitionResult result;
  Zone zone;
  zone.bbox = {0, 0, 80, 30};
  Line line;
  line.bbox = {4, 5, 60, 12};
  line.confidence = 0.20f;

  Word w1;
  w1.bbox = {4, 5, 20, 12};
  w1.confidence = 0.20f;
  w1.blobs.push_back(Blob{{4, 5, 8, 12}, 70, "ab", 0.60f, {}});
  Word w2;
  w2.bbox = {32, 5, 20, 12};
  w2.confidence = 0.20f;
  w2.blobs.push_back(Blob{{32, 5, 8, 12}, 75, "cd", 0.62f, {}});

  line.words.push_back(w1);
  line.words.push_back(w2);
  line.text = "  ";
  zone.lines.push_back(line);
  result.zones.push_back(zone);
  result.total_lines = 1;
  result.total_words = 2;
  result.total_blobs = 2;

  PostprocessOptions options;
  options.enable_full_line_reprocess = true;
  options.enable_word_reprocess = false;
  options.skip_symbolic_lines = false;
  options.low_confidence_level = 0.95f;

  PostprocessStats stats;
  const StatusCode status = Drs15PostprocessWithHqOcr::Run(&result, options, &stats);
  EXPECT_EQ(static_cast<int>(status), static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(result.zones[0].lines[0].text == "ab cd");
  EXPECT_TRUE(result.zones[0].lines[0].words[0].text == "ab");
  EXPECT_TRUE(result.zones[0].lines[0].words[1].text == "cd");
  EXPECT_TRUE(stats.lines_reprocessed > 0);
  return true;
}

bool TestLatinZoneReprocess() {
  RecognitionResult result;
  Zone zone;
  zone.bbox = {0, 0, 120, 30};
  Line line;
  line.bbox = {4, 5, 90, 12};
  line.confidence = 0.60f;

  Word w1;
  w1.bbox = {4, 5, 20, 12};
  w1.text = "t0tal";
  w1.confidence = 0.62f;
  Word w2;
  w2.bbox = {28, 5, 20, 12};
  w2.text = "c0st";
  w2.confidence = 0.63f;
  Word w3;
  w3.bbox = {52, 5, 28, 12};
  w3.text = "20O3";
  w3.confidence = 0.64f;

  line.words.push_back(w1);
  line.words.push_back(w2);
  line.words.push_back(w3);
  line.text = "t0tal c0st 20O3";
  zone.lines.push_back(line);
  result.zones.push_back(zone);
  result.total_lines = 1;
  result.total_words = 3;

  PostprocessOptions options;
  options.enable_latin_zone_reprocess = true;
  options.enable_full_line_reprocess = false;
  options.enable_word_reprocess = false;

  PostprocessStats stats;
  const StatusCode status = Drs15PostprocessWithHqOcr::Run(&result, options, &stats);
  EXPECT_EQ(static_cast<int>(status), static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(result.zones[0].lines[0].words[0].text == "tOtal");
  EXPECT_TRUE(result.zones[0].lines[0].words[1].text == "cOst");
  EXPECT_TRUE(result.zones[0].lines[0].words[2].text == "2003");
  EXPECT_TRUE(result.utf8_text == "tOtal cOst 2003");
  EXPECT_TRUE(stats.words_replaced >= 3);
  return true;
}

bool TestMergeAdjacentLinesAndZones() {
  RecognitionResult result;

  Zone zone_left;
  zone_left.bbox = {0, 0, 70, 50};
  Line l1;
  l1.bbox = {4, 6, 30, 10};
  l1.confidence = 0.81f;
  Word l1w;
  l1w.bbox = {4, 6, 30, 10};
  l1w.text = "line";
  l1w.confidence = 0.81f;
  l1.words.push_back(l1w);
  l1.text = "line";

  Line l2;
  l2.bbox = {6, 18, 26, 8};
  l2.confidence = 0.75f;
  Word l2w;
  l2w.bbox = {6, 18, 26, 8};
  l2w.text = "merge";
  l2w.confidence = 0.75f;
  l2.words.push_back(l2w);
  l2.text = "merge";
  zone_left.lines.push_back(l1);
  zone_left.lines.push_back(l2);

  Zone zone_right;
  zone_right.bbox = {44, 4, 34, 24};
  Line r1;
  r1.bbox = {44, 8, 30, 10};
  r1.confidence = 0.84f;
  Word r1w;
  r1w.bbox = {44, 8, 30, 10};
  r1w.text = "zone";
  r1w.confidence = 0.84f;
  r1.words.push_back(r1w);
  r1.text = "zone";
  zone_right.lines.push_back(r1);

  result.zones.push_back(zone_left);
  result.zones.push_back(zone_right);

  PostprocessOptions options;
  options.enable_latin_zone_reprocess = false;
  options.enable_full_line_reprocess = false;
  options.enable_word_reprocess = false;
  options.enable_line_merge = true;
  options.enable_text_zone_merge = true;
  options.enable_alternative_merge_sort = false;
  options.max_line_merge_gap_px = 6;
  options.max_zone_merge_gap_px = 10;

  PostprocessStats stats;
  EXPECT_EQ(
      static_cast<int>(Drs15PostprocessWithHqOcr::Run(&result, options, &stats)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(result.zones.size(), 1u);
  EXPECT_EQ(result.zones[0].lines.size(), 2u);
  EXPECT_TRUE(result.utf8_text.find("line merge") != std::string::npos);
  EXPECT_TRUE(result.utf8_text.find("zone") != std::string::npos);
  EXPECT_TRUE(stats.lines_merged > 0);
  EXPECT_TRUE(stats.zones_merged > 0);
  return true;
}

bool TestMergeSortAlternates() {
  RecognitionResult result;
  Zone zone;
  Line line;
  line.bbox = {0, 0, 40, 10};
  line.text = "base";
  line.confidence = 0.80f;
  line.alternatives.push_back({"baze", 0.40f, ocr::core::recognition::UpdateSource::kRecognizer});
  line.alternatives.push_back({"base", 0.20f, ocr::core::recognition::UpdateSource::kRecognizer});
  line.alternatives.push_back({"baze", 0.65f, ocr::core::recognition::UpdateSource::kPostprocessLine});

  Word word;
  word.bbox = {0, 0, 18, 10};
  word.text = "base";
  word.confidence = 0.82f;
  word.alternatives.push_back({"baze", 0.51f, ocr::core::recognition::UpdateSource::kPostprocessWord});

  Blob blob;
  blob.bbox = {0, 0, 8, 10};
  blob.text = "ba";
  blob.confidence = 0.70f;
  blob.alternatives.push_back({"ba", 0.30f, ocr::core::recognition::UpdateSource::kRecognizer});
  blob.alternatives.push_back({"ba", 0.60f, ocr::core::recognition::UpdateSource::kRecognizer});
  word.blobs.push_back(blob);

  line.words.push_back(word);
  zone.lines.push_back(line);
  result.zones.push_back(zone);

  PostprocessOptions options;
  options.enable_latin_zone_reprocess = false;
  options.enable_full_line_reprocess = false;
  options.enable_word_reprocess = false;
  options.enable_line_merge = false;
  options.enable_text_zone_merge = false;
  options.enable_alternative_merge_sort = true;
  options.max_alternatives_per_node = 2;

  PostprocessStats stats;
  EXPECT_EQ(
      static_cast<int>(Drs15PostprocessWithHqOcr::Run(&result, options, &stats)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(result.zones[0].lines[0].alternatives.size() <= 2u);
  EXPECT_TRUE(!result.zones[0].lines[0].alternatives.empty());
  EXPECT_TRUE(result.zones[0].lines[0].alternatives[0].text == "base");
  EXPECT_TRUE(result.zones[0].lines[0].words[0].alternatives.size() <= 2u);
  EXPECT_TRUE(result.zones[0].lines[0].words[0].blobs[0].alternatives.size() <= 2u);
  EXPECT_TRUE(stats.alternatives_merged > 0);
  return true;
}

bool TestMergeWordFragments() {
  RecognitionResult result;
  Zone zone;
  zone.bbox = {0, 0, 80, 24};
  Line line;
  line.bbox = {4, 6, 44, 10};
  line.confidence = 0.58f;

  Word left;
  left.bbox = {6, 6, 16, 10};
  left.text = "hy-";
  left.confidence = 0.56f;
  left.blobs.push_back(Blob{{6, 6, 8, 10}, 80, "hy", 0.56f, {}});

  Word right;
  right.bbox = {24, 6, 22, 10};
  right.text = "phen";
  right.confidence = 0.60f;
  right.blobs.push_back(Blob{{24, 6, 10, 10}, 95, "phen", 0.60f, {}});

  line.words.push_back(left);
  line.words.push_back(right);
  line.text = "hy- phen";
  zone.lines.push_back(line);
  result.zones.push_back(zone);
  result.total_lines = 1;
  result.total_words = 2;

  PostprocessOptions options;
  options.enable_latin_zone_reprocess = false;
  options.enable_full_line_reprocess = false;
  options.enable_word_reprocess = false;
  options.enable_line_merge = false;
  options.enable_text_zone_merge = false;
  options.enable_lexical_fragment_merge = true;
  options.enable_lexical_confidence_repair = false;
  options.enable_alternative_merge_sort = false;
  options.max_fragment_gap_px = 4;

  PostprocessStats stats;
  EXPECT_EQ(
      static_cast<int>(Drs15PostprocessWithHqOcr::Run(&result, options, &stats)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(result.zones[0].lines[0].words.size(), 1u);
  EXPECT_TRUE(result.zones[0].lines[0].words[0].text == "hyphen");
  EXPECT_TRUE(result.utf8_text == "hyphen");
  EXPECT_TRUE(stats.word_fragments_merged > 0);
  return true;
}

bool TestLexicalConfidenceRepair() {
  RecognitionResult result;
  Zone zone;
  zone.bbox = {0, 0, 110, 24};
  Line line;
  line.bbox = {4, 6, 84, 10};
  line.confidence = 0.50f;

  Word w1;
  w1.bbox = {6, 6, 24, 10};
  w1.text = "t0tal";
  w1.confidence = 0.42f;
  w1.alternatives.push_back({"tOtal", 0.70f, ocr::core::recognition::UpdateSource::kRecognizer});
  w1.blobs.push_back(Blob{{6, 6, 8, 10}, 80, "t0", 0.42f, {}});
  w1.blobs.push_back(Blob{{16, 6, 10, 10}, 90, "tal", 0.45f, {}});

  Word w2;
  w2.bbox = {38, 6, 28, 10};
  w2.text = "value";
  w2.confidence = 0.92f;
  w2.blobs.push_back(Blob{{38, 6, 10, 10}, 90, "value", 0.92f, {}});

  line.words.push_back(w1);
  line.words.push_back(w2);
  line.text = "t0tal value";
  zone.lines.push_back(line);
  result.zones.push_back(zone);
  result.total_lines = 1;
  result.total_words = 2;

  PostprocessOptions options;
  options.enable_latin_zone_reprocess = false;
  options.enable_full_line_reprocess = false;
  options.enable_word_reprocess = false;
  options.enable_line_merge = false;
  options.enable_text_zone_merge = false;
  options.enable_lexical_fragment_merge = false;
  options.enable_lexical_confidence_repair = true;
  options.enable_alternative_merge_sort = false;
  options.lexical_repair_min_gain = 0.0f;
  options.max_lexical_repairs = 8;

  PostprocessStats stats;
  EXPECT_EQ(
      static_cast<int>(Drs15PostprocessWithHqOcr::Run(&result, options, &stats)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(result.zones[0].lines[0].words[0].text.find('0') == std::string::npos);
  EXPECT_TRUE(result.zones[0].lines[0].words[1].text == "value");
  EXPECT_TRUE(stats.lexical_repairs_applied > 0);
  return true;
}

bool TestDictionaryLineRescore() {
  RecognitionResult result;
  Zone zone;
  zone.bbox = {0, 0, 160, 42};

  Line dict_line;
  dict_line.bbox = {6, 6, 84, 10};
  dict_line.confidence = 0.95f;
  Word d1;
  d1.bbox = {6, 6, 28, 10};
  d1.text = "total";
  d1.confidence = 0.95f;
  Word d2;
  d2.bbox = {38, 6, 30, 10};
  d2.text = "value";
  d2.confidence = 0.94f;
  dict_line.words.push_back(d1);
  dict_line.words.push_back(d2);
  dict_line.text = "total value";

  Line weak_line;
  weak_line.bbox = {6, 22, 84, 10};
  weak_line.confidence = 0.42f;
  Word w1;
  w1.bbox = {6, 22, 28, 10};
  w1.text = "t0tal";
  w1.confidence = 0.41f;
  w1.alternatives.push_back({"total", 0.70f, ocr::core::recognition::UpdateSource::kPostprocessWord});
  Word w2;
  w2.bbox = {38, 22, 30, 10};
  w2.text = "va1ue";
  w2.confidence = 0.39f;
  w2.alternatives.push_back({"value", 0.68f, ocr::core::recognition::UpdateSource::kPostprocessWord});
  weak_line.words.push_back(w1);
  weak_line.words.push_back(w2);
  weak_line.text = "t0tal va1ue";

  zone.lines.push_back(dict_line);
  zone.lines.push_back(weak_line);
  result.zones.push_back(zone);
  result.total_lines = 2;
  result.total_words = 4;

  PostprocessOptions options;
  options.enable_latin_zone_reprocess = false;
  options.enable_full_line_reprocess = false;
  options.enable_word_reprocess = false;
  options.enable_line_merge = false;
  options.enable_text_zone_merge = false;
  options.enable_lexical_fragment_merge = false;
  options.enable_lexical_confidence_repair = false;
  options.enable_line_dictionary_rescore = true;
  options.enable_alternative_merge_sort = false;
  options.dictionary_rescore_min_line_confidence = 0.72f;
  options.dictionary_rescore_min_gain = 0.0f;
  options.max_dictionary_rescore_lines = 8;

  PostprocessStats stats;
  EXPECT_EQ(
      static_cast<int>(Drs15PostprocessWithHqOcr::Run(&result, options, &stats)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(result.zones[0].lines[1].words[0].text, std::string("total"));
  EXPECT_EQ(result.zones[0].lines[1].words[1].text, std::string("value"));
  EXPECT_TRUE(stats.dictionary_lines_rescored > 0);
  EXPECT_TRUE(stats.dictionary_word_repairs > 0);
  EXPECT_TRUE(stats.dictionary_bucket_repairs > 0);
  return true;
}

bool TestDictionaryBucketFallbackToggle() {
  auto build_result = []() {
    RecognitionResult result;
    Zone zone;
    zone.bbox = {0, 0, 180, 42};

    Line dict_line;
    dict_line.bbox = {6, 6, 80, 10};
    dict_line.confidence = 0.96f;
    Word d1;
    d1.bbox = {6, 6, 32, 10};
    d1.text = "value";
    d1.confidence = 0.95f;
    Word d2;
    d2.bbox = {42, 6, 32, 10};
    d2.text = "total";
    d2.confidence = 0.94f;
    dict_line.words.push_back(d1);
    dict_line.words.push_back(d2);
    dict_line.text = "value total";

    Line weak_line;
    weak_line.bbox = {6, 22, 80, 10};
    weak_line.confidence = 0.35f;
    Word w1;
    w1.bbox = {6, 22, 32, 10};
    w1.text = "va2ue";
    w1.confidence = 0.34f;
    weak_line.words.push_back(w1);
    weak_line.text = "va2ue";

    zone.lines.push_back(dict_line);
    zone.lines.push_back(weak_line);
    result.zones.push_back(zone);
    result.total_lines = 2;
    result.total_words = 3;
    return result;
  };

  PostprocessOptions options;
  options.enable_latin_zone_reprocess = false;
  options.enable_full_line_reprocess = false;
  options.enable_word_reprocess = false;
  options.enable_line_merge = false;
  options.enable_text_zone_merge = false;
  options.enable_lexical_fragment_merge = false;
  options.enable_lexical_confidence_repair = false;
  options.enable_line_dictionary_rescore = true;
  options.enable_alternative_merge_sort = false;
  options.dictionary_rescore_min_line_confidence = 0.72f;
  options.dictionary_rescore_min_gain = 0.0f;
  options.dictionary_bucket_min_entries = 1;
  options.dictionary_rescore_max_edit_distance = 1;

  RecognitionResult strict_result = build_result();
  PostprocessStats strict_stats;
  options.dictionary_allow_cross_bucket_fallback = false;
  EXPECT_EQ(
      static_cast<int>(Drs15PostprocessWithHqOcr::Run(&strict_result, options, &strict_stats)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(strict_result.zones[0].lines[1].words[0].text == "va2ue");
  EXPECT_EQ(strict_stats.dictionary_fallback_repairs, 0);

  RecognitionResult fallback_result = build_result();
  PostprocessStats fallback_stats;
  options.dictionary_allow_cross_bucket_fallback = true;
  EXPECT_EQ(
      static_cast<int>(Drs15PostprocessWithHqOcr::Run(&fallback_result, options, &fallback_stats)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(fallback_result.zones[0].lines[1].words[0].text == "value");
  EXPECT_TRUE(fallback_stats.dictionary_bucket_repairs > 0);
  EXPECT_TRUE(fallback_stats.dictionary_fallback_repairs > 0);
  return true;
}

bool TestGraphAwareCorrectionUsesNeighborContext() {
  auto build_result = []() {
    RecognitionResult result;
    Zone zone;
    zone.bbox = {0, 0, 180, 56};

    Line anchor;
    anchor.bbox = {6, 6, 100, 10};
    anchor.confidence = 0.94f;
    Word a1;
    a1.bbox = {6, 6, 36, 10};
    a1.text = "total";
    a1.confidence = 0.94f;
    Word a2;
    a2.bbox = {46, 6, 40, 10};
    a2.text = "value";
    a2.confidence = 0.93f;
    anchor.words.push_back(a1);
    anchor.words.push_back(a2);
    anchor.text = "total value";

    Line weak;
    weak.bbox = {6, 24, 100, 10};
    weak.confidence = 0.40f;
    weak.alternatives.push_back({"total value", 0.48f, ocr::core::recognition::UpdateSource::kPostprocessLine});
    Word w1;
    w1.bbox = {6, 24, 36, 10};
    w1.text = "total";
    w1.confidence = 0.80f;
    Word w2;
    w2.bbox = {46, 24, 40, 10};
    w2.text = "va2ue";
    w2.confidence = 0.43f;
    weak.words.push_back(w1);
    weak.words.push_back(w2);
    weak.text = "total va2ue";

    zone.lines.push_back(anchor);
    zone.lines.push_back(weak);
    result.zones.push_back(zone);
    result.total_lines = 2;
    result.total_words = 4;
    return result;
  };

  PostprocessOptions options;
  options.enable_latin_zone_reprocess = false;
  options.enable_full_line_reprocess = false;
  options.enable_word_reprocess = false;
  options.enable_line_merge = false;
  options.enable_text_zone_merge = false;
  options.enable_lexical_fragment_merge = false;
  options.enable_lexical_confidence_repair = false;
  options.enable_line_dictionary_rescore = false;
  options.enable_graph_aware_correction = true;
  options.enable_alternative_merge_sort = false;
  options.word_confidence_level = 0.90f;
  options.max_graph_repairs = 8;
  options.graph_min_gain = 0.10f;
  options.graph_alt_bonus = 0.0f;
  options.graph_context_bonus = 0.25f;
  options.graph_line_context_window = 1;

  RecognitionResult strict_result = build_result();
  PostprocessStats strict_stats;
  options.graph_use_neighbor_line_context = false;
  EXPECT_EQ(
      static_cast<int>(Drs15PostprocessWithHqOcr::Run(&strict_result, options, &strict_stats)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(strict_result.zones[0].lines[1].words[1].text == "va2ue");
  EXPECT_EQ(strict_stats.graph_repairs_applied, 0);

  RecognitionResult context_result = build_result();
  PostprocessStats context_stats;
  options.graph_use_neighbor_line_context = true;
  EXPECT_EQ(
      static_cast<int>(Drs15PostprocessWithHqOcr::Run(&context_result, options, &context_stats)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(context_result.zones[0].lines[1].words[1].text == "value");
  EXPECT_TRUE(context_stats.graph_repairs_applied > 0);
  EXPECT_TRUE(context_stats.graph_line_context_repairs > 0);
  return true;
}

bool TestLineNextBlobContextFallback() {
  RecognitionResult result;
  Zone zone;
  zone.bbox = {0, 0, 120, 40};

  Line weak;
  weak.bbox = {6, 6, 28, 10};
  weak.confidence = 0.20f;
  Word weak_word;
  weak_word.bbox = {6, 6, 28, 10};
  weak_word.confidence = 0.20f;
  weak.words.push_back(weak_word);
  weak.text.clear();

  Line next;
  next.bbox = {6, 22, 36, 10};
  next.confidence = 0.90f;
  Word next_word;
  next_word.bbox = {6, 22, 36, 10};
  next_word.confidence = 0.90f;
  next_word.blobs.push_back(Blob{{6, 22, 12, 10}, 120, "see", 0.90f, {}});
  next_word.blobs.push_back(Blob{{19, 22, 12, 10}, 120, "d", 0.90f, {}});
  next_word.text = "seed";
  next.words.push_back(next_word);
  next.text = "seed";

  zone.lines.push_back(weak);
  zone.lines.push_back(next);
  result.zones.push_back(zone);
  result.total_lines = 2;
  result.total_words = 2;

  PostprocessOptions options;
  options.enable_latin_zone_reprocess = false;
  options.enable_full_line_reprocess = true;
  options.enable_word_reprocess = false;
  options.enable_line_merge = false;
  options.enable_text_zone_merge = false;
  options.enable_lexical_fragment_merge = false;
  options.enable_lexical_confidence_repair = false;
  options.enable_line_dictionary_rescore = false;
  options.enable_graph_aware_correction = false;
  options.enable_alternative_merge_sort = false;
  options.low_confidence_level = 0.80f;
  options.enable_line_next_blob_context = true;
  options.line_next_blob_context_span = 1;

  PostprocessStats stats;
  EXPECT_EQ(
      static_cast<int>(Drs15PostprocessWithHqOcr::Run(&result, options, &stats)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(result.zones[0].lines[0].text == "seed");
  EXPECT_TRUE(stats.lines_reprocessed > 0);
  return true;
}

bool TestLineReprocessRatioGateSkipsStableWords() {
  RecognitionResult result;
  Zone zone;
  zone.bbox = {0, 0, 120, 30};
  Line line;
  line.bbox = {6, 6, 80, 10};
  line.confidence = 0.20f;

  Word w1;
  w1.bbox = {6, 6, 24, 10};
  w1.text = "alpha";
  w1.confidence = 0.95f;
  Word w2;
  w2.bbox = {34, 6, 24, 10};
  w2.text = "beta";
  w2.confidence = 0.96f;
  line.words.push_back(w1);
  line.words.push_back(w2);
  line.text = "alpha beta";
  zone.lines.push_back(line);
  result.zones.push_back(zone);
  result.total_lines = 1;
  result.total_words = 2;

  PostprocessOptions options;
  options.enable_latin_zone_reprocess = false;
  options.enable_full_line_reprocess = true;
  options.enable_word_reprocess = false;
  options.enable_line_merge = false;
  options.enable_text_zone_merge = false;
  options.enable_lexical_fragment_merge = false;
  options.enable_lexical_confidence_repair = false;
  options.enable_line_dictionary_rescore = false;
  options.enable_graph_aware_correction = false;
  options.enable_alternative_merge_sort = false;
  options.low_confidence_level = 0.80f;
  options.word_confidence_level = 0.50f;
  options.enable_line_reprocess_word_ratio_gate = true;
  options.min_low_conf_words_for_line_reprocess = 1;
  options.min_low_conf_word_ratio_for_line_reprocess = 0.5f;
  options.force_line_reprocess_when_text_empty = false;

  bool line_hook_called = false;
  options.line_hook = [&line_hook_called](Line*, int) { line_hook_called = true; };

  PostprocessStats stats;
  EXPECT_EQ(
      static_cast<int>(Drs15PostprocessWithHqOcr::Run(&result, options, &stats)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(!line_hook_called);
  EXPECT_TRUE(result.zones[0].lines[0].text == "alpha beta");
  EXPECT_TRUE(stats.line_reprocess_skipped > 0);
  return true;
}

bool TestForceLineReprocessWhenTextEmpty() {
  RecognitionResult result;
  Zone zone;
  zone.bbox = {0, 0, 120, 30};
  Line line;
  line.bbox = {6, 6, 30, 10};
  line.confidence = 0.20f;

  Word word;
  word.bbox = {6, 6, 30, 10};
  word.confidence = 0.95f;
  word.text.clear();
  word.blobs.push_back(Blob{{6, 6, 12, 10}, 120, "se", 0.90f, {}});
  word.blobs.push_back(Blob{{19, 6, 12, 10}, 120, "ed", 0.90f, {}});
  line.words.push_back(word);
  line.text.clear();
  zone.lines.push_back(line);
  result.zones.push_back(zone);
  result.total_lines = 1;
  result.total_words = 1;
  result.total_blobs = 2;

  PostprocessOptions options;
  options.enable_latin_zone_reprocess = false;
  options.enable_full_line_reprocess = true;
  options.enable_word_reprocess = false;
  options.enable_line_merge = false;
  options.enable_text_zone_merge = false;
  options.enable_lexical_fragment_merge = false;
  options.enable_lexical_confidence_repair = false;
  options.enable_line_dictionary_rescore = false;
  options.enable_graph_aware_correction = false;
  options.enable_alternative_merge_sort = false;
  options.low_confidence_level = 0.80f;
  options.word_confidence_level = 0.50f;
  options.enable_line_reprocess_word_ratio_gate = true;
  options.min_low_conf_words_for_line_reprocess = 2;
  options.min_low_conf_word_ratio_for_line_reprocess = 0.9f;
  options.force_line_reprocess_when_text_empty = true;

  bool line_hook_called = false;
  options.line_hook = [&line_hook_called](Line*, int) { line_hook_called = true; };

  PostprocessStats stats;
  EXPECT_EQ(
      static_cast<int>(Drs15PostprocessWithHqOcr::Run(&result, options, &stats)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(line_hook_called);
  EXPECT_TRUE(result.zones[0].lines[0].text == "seed");
  EXPECT_TRUE(stats.line_reprocess_forced > 0);
  return true;
}

bool TestLineReprocessMinGainGateToggle() {
  auto build_result = []() {
    RecognitionResult result;
    Zone zone;
    zone.bbox = {0, 0, 120, 30};
    Line line;
    line.bbox = {6, 6, 30, 10};
    line.confidence = 0.60f;
    line.text = "a";

    Word word;
    word.bbox = {6, 6, 30, 10};
    word.confidence = 0.60f;
    word.text.clear();
    word.blobs.push_back(Blob{{6, 6, 15, 10}, 150, "ab", 0.60f, {}});
    line.words.push_back(word);

    zone.lines.push_back(line);
    result.zones.push_back(zone);
    result.total_lines = 1;
    result.total_words = 1;
    result.total_blobs = 1;
    result.utf8_text = "a";
    return result;
  };

  PostprocessOptions options;
  options.enable_latin_zone_reprocess = false;
  options.enable_full_line_reprocess = true;
  options.enable_word_reprocess = false;
  options.enable_line_merge = false;
  options.enable_text_zone_merge = false;
  options.enable_lexical_fragment_merge = false;
  options.enable_lexical_confidence_repair = false;
  options.enable_line_dictionary_rescore = false;
  options.enable_graph_aware_correction = false;
  options.enable_alternative_merge_sort = false;
  options.enable_line_reprocess_word_ratio_gate = false;
  options.low_confidence_level = 0.95f;
  options.min_line_confidence_improvement = 0.20f;
  options.line_reprocess_allow_same_confidence_if_text_longer = false;
  options.force_line_reprocess_when_text_empty = false;

  RecognitionResult strict_result = build_result();
  PostprocessStats strict_stats;
  EXPECT_EQ(
      static_cast<int>(Drs15PostprocessWithHqOcr::Run(&strict_result, options, &strict_stats)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(strict_result.zones[0].lines[0].text == "a");
  EXPECT_TRUE(strict_stats.line_reprocess_skipped > 0);

  RecognitionResult relaxed_result = build_result();
  PostprocessStats relaxed_stats;
  options.line_reprocess_allow_same_confidence_if_text_longer = true;
  EXPECT_EQ(
      static_cast<int>(Drs15PostprocessWithHqOcr::Run(&relaxed_result, options, &relaxed_stats)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(relaxed_result.zones[0].lines[0].text == "ab");
  return true;
}

bool TestIsWholeLineToBeReprocessedApi() {
  Line weak_line;
  weak_line.bbox = {6, 6, 60, 10};
  weak_line.confidence = 0.30f;
  Word weak_word;
  weak_word.bbox = {6, 6, 20, 10};
  weak_word.text = "??";
  weak_word.confidence = 0.35f;
  weak_line.words.push_back(weak_word);
  weak_line.text = "??";

  Line stable_line;
  stable_line.bbox = {6, 6, 60, 10};
  stable_line.confidence = 0.85f;
  Word stable_word_a;
  stable_word_a.bbox = {6, 6, 20, 10};
  stable_word_a.text = "alpha";
  stable_word_a.confidence = 0.95f;
  Word stable_word_b;
  stable_word_b.bbox = {28, 6, 20, 10};
  stable_word_b.text = "beta";
  stable_word_b.confidence = 0.94f;
  stable_line.words.push_back(stable_word_a);
  stable_line.words.push_back(stable_word_b);
  stable_line.text = "alpha beta";

  PostprocessOptions options;
  options.low_confidence_level = 0.80f;
  options.word_confidence_level = 0.70f;
  options.enable_line_reprocess_word_ratio_gate = true;
  options.min_low_conf_words_for_line_reprocess = 1;
  options.min_low_conf_word_ratio_for_line_reprocess = 0.25f;
  options.force_line_reprocess_when_text_empty = false;

  EXPECT_TRUE(Drs15PostprocessWithHqOcr::IsWholeLineToBeReprocessed(weak_line, options));
  EXPECT_TRUE(!Drs15PostprocessWithHqOcr::IsWholeLineToBeReprocessed(stable_line, options));
  return true;
}

bool TestConfidenceLevelLineAndNextLinesRanking() {
  RecognitionResult result;
  Zone zone;
  zone.bbox = {0, 0, 140, 40};

  Line line0;
  line0.bbox = {4, 6, 60, 10};
  line0.confidence = 0.60f;
  Word l0w0;
  l0w0.bbox = {4, 6, 16, 10};
  l0w0.text = "?";
  l0w0.confidence = 0.30f;
  Word l0w1;
  l0w1.bbox = {24, 6, 24, 10};
  l0w1.text = "alpha";
  l0w1.confidence = 0.91f;
  line0.words.push_back(l0w0);
  line0.words.push_back(l0w1);
  line0.text = "? alpha";

  Line line1;
  line1.bbox = {4, 22, 60, 10};
  line1.confidence = 0.62f;
  Word l1w0;
  l1w0.bbox = {4, 22, 22, 10};
  l1w0.text = "beta";
  l1w0.confidence = 0.55f;
  line1.words.push_back(l1w0);
  line1.text = "beta";

  zone.lines.push_back(line0);
  zone.lines.push_back(line1);
  result.zones.push_back(zone);

  std::vector<ocr::core::postprocess::WordConfidenceLevel> levels;
  Drs15PostprocessWithHqOcr::PushConfidenceLevelLineAndNextLines(result, 0, 1, &levels);
  EXPECT_EQ(levels.size(), 3u);
  EXPECT_EQ(levels[0].line_index, 0);
  EXPECT_EQ(levels[0].word_index, 0);
  EXPECT_TRUE(levels[0].placeholder_like);
  EXPECT_TRUE(levels[0].confidence <= levels[1].confidence + 1e-6f);
  EXPECT_TRUE(levels[1].confidence <= levels[2].confidence + 1e-6f);
  return true;
}

bool TestIsDrsStringToBeReplacedByRnnString() {
  PostprocessOptions options;
  EXPECT_TRUE(Drs15PostprocessWithHqOcr::IsDrsStringToBeReplacedByRnnString(
      "?|", 0.55f, "hello", 0.49f, options));
  EXPECT_TRUE(Drs15PostprocessWithHqOcr::IsDrsStringToBeReplacedByRnnString(
      "abc", 0.50f, "abcd", 0.51f, options));
  EXPECT_TRUE(!Drs15PostprocessWithHqOcr::IsDrsStringToBeReplacedByRnnString(
      "value", 0.92f, "va1ue", 0.80f, options));
  return true;
}

bool TestSelectAndMergeWordsApi() {
  Line line;
  line.bbox = {4, 6, 44, 10};
  line.confidence = 0.58f;

  Word left;
  left.bbox = {6, 6, 16, 10};
  left.text = "hy-";
  left.confidence = 0.56f;
  left.blobs.push_back(Blob{{6, 6, 8, 10}, 80, "hy", 0.56f, {}});

  Word right;
  right.bbox = {24, 6, 22, 10};
  right.text = "phen";
  right.confidence = 0.60f;
  right.blobs.push_back(Blob{{24, 6, 10, 10}, 95, "phen", 0.60f, {}});

  line.words.push_back(left);
  line.words.push_back(right);
  line.text = "hy- phen";

  PostprocessOptions options;
  options.max_fragment_gap_px = 4;
  PostprocessStats stats;
  Drs15PostprocessWithHqOcr::SelectAndMergeWords(&line, options, &stats);
  EXPECT_EQ(line.words.size(), 1u);
  EXPECT_TRUE(line.words[0].text == "hyphen");
  EXPECT_TRUE(stats.word_fragments_merged > 0);
  return true;
}

bool TestWordReplacementHeuristicInRun() {
  RecognitionResult result;
  Zone zone;
  zone.bbox = {0, 0, 100, 24};
  Line line;
  line.bbox = {4, 6, 44, 10};
  line.confidence = 0.30f;

  Word word;
  word.bbox = {4, 6, 40, 10};
  word.text = "??";
  word.confidence = 0.58f;
  word.blobs.push_back(Blob{{4, 6, 10, 10}, 100, "re", 0.50f, {}});
  word.blobs.push_back(Blob{{16, 6, 10, 10}, 100, "ad", 0.50f, {}});
  line.words.push_back(word);
  line.text = "??";
  zone.lines.push_back(line);
  result.zones.push_back(zone);
  result.total_lines = 1;
  result.total_words = 1;
  result.total_blobs = 2;

  PostprocessOptions options;
  options.enable_latin_zone_reprocess = false;
  options.enable_full_line_reprocess = false;
  options.enable_word_reprocess = true;
  options.enable_line_merge = false;
  options.enable_text_zone_merge = false;
  options.enable_lexical_fragment_merge = false;
  options.enable_lexical_confidence_repair = false;
  options.enable_line_dictionary_rescore = false;
  options.enable_graph_aware_correction = false;
  options.enable_alternative_merge_sort = false;
  options.word_confidence_level = 0.80f;
  options.min_word_improvement = 0.02f;

  PostprocessStats stats;
  EXPECT_EQ(
      static_cast<int>(Drs15PostprocessWithHqOcr::Run(&result, options, &stats)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(result.zones[0].lines[0].words[0].text == "read");
  EXPECT_TRUE(stats.words_replaced > 0);
  return true;
}

bool TestPostprocessProvenanceDigest() {
  RecognitionResult result = BuildSampleResult();

  PostprocessOptions options;
  options.enable_latin_zone_reprocess = true;
  options.enable_full_line_reprocess = true;
  options.enable_word_reprocess = true;
  options.low_confidence_level = 0.90f;
  options.word_confidence_level = 0.90f;
  options.enable_graph_aware_correction = true;
  options.graph_min_gain = 0.0f;
  options.max_graph_repairs = 8;
  options.enable_alternative_merge_sort = true;

  PostprocessStats stats;
  EXPECT_EQ(
      static_cast<int>(Drs15PostprocessWithHqOcr::Run(&result, options, &stats)),
      static_cast<int>(StatusCode::kOk));

  PostprocessProvenanceDigest digest;
  EXPECT_EQ(
      static_cast<int>(Drs15PostprocessWithHqOcr::BuildProvenanceDigest(result, stats, &digest)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(digest.total_updates >= digest.applied_updates);
  EXPECT_TRUE(digest.applied_updates >= 0);
  EXPECT_TRUE(digest.alternatives_total >= 0);
  EXPECT_TRUE(digest.applied_update_ratio >= 0.0f);
  EXPECT_TRUE(digest.applied_update_ratio <= 1.0f);
  EXPECT_TRUE(digest.postprocess_source_ratio >= 0.0f);
  EXPECT_TRUE(digest.postprocess_source_ratio <= 1.0f);
  EXPECT_TRUE(digest.lines_touched >= 0);
  EXPECT_TRUE(digest.words_touched >= 0);
  EXPECT_TRUE(
      digest.updates_from_postprocess_line > 0 ||
      digest.updates_from_postprocess_word > 0 ||
      digest.total_updates == 0);

  const std::string json = Drs15PostprocessWithHqOcr::ProvenanceDigestToJson(digest);
  EXPECT_TRUE(json.find("\"total_updates\":") != std::string::npos);
  EXPECT_TRUE(json.find("\"updates_by_source\":{") != std::string::npos);
  EXPECT_TRUE(json.find("\"alternatives_by_source\":{") != std::string::npos);

  EXPECT_EQ(
      static_cast<int>(Drs15PostprocessWithHqOcr::BuildProvenanceDigest(result, stats, nullptr)),
      static_cast<int>(StatusCode::kInvalidArgument));
  return true;
}

}  // namespace

int main() {
  if (!TestPushAllBlobsWithProperties()) {
    return 1;
  }
  if (!TestWordReprocessAndRun()) {
    return 1;
  }
  if (!TestLineReprocessFillsMissingWordText()) {
    return 1;
  }
  if (!TestLatinZoneReprocess()) {
    return 1;
  }
  if (!TestMergeAdjacentLinesAndZones()) {
    return 1;
  }
  if (!TestMergeSortAlternates()) {
    return 1;
  }
  if (!TestMergeWordFragments()) {
    return 1;
  }
  if (!TestLexicalConfidenceRepair()) {
    return 1;
  }
  if (!TestDictionaryLineRescore()) {
    return 1;
  }
  if (!TestDictionaryBucketFallbackToggle()) {
    return 1;
  }
  if (!TestGraphAwareCorrectionUsesNeighborContext()) {
    return 1;
  }
  if (!TestLineNextBlobContextFallback()) {
    return 1;
  }
  if (!TestLineReprocessRatioGateSkipsStableWords()) {
    return 1;
  }
  if (!TestForceLineReprocessWhenTextEmpty()) {
    return 1;
  }
  if (!TestLineReprocessMinGainGateToggle()) {
    return 1;
  }
  if (!TestIsWholeLineToBeReprocessedApi()) {
    return 1;
  }
  if (!TestConfidenceLevelLineAndNextLinesRanking()) {
    return 1;
  }
  if (!TestIsDrsStringToBeReplacedByRnnString()) {
    return 1;
  }
  if (!TestSelectAndMergeWordsApi()) {
    return 1;
  }
  if (!TestWordReplacementHeuristicInRun()) {
    return 1;
  }
  if (!TestPostprocessProvenanceDigest()) {
    return 1;
  }
  std::cout << "All DRS15 postprocess tests passed.\n";
  return 0;
}
