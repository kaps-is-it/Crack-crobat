#include "ocr/core/postprocess/drs15_postprocess.h"

#include <iostream>
#include <string>
#include <unordered_map>
#include <vector>

namespace {

using ocr::core::postprocess::BlobProperties;
using ocr::core::postprocess::Drs15PostprocessWithHqOcr;
using ocr::core::postprocess::PostprocessOptions;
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
  std::cout << "All DRS15 postprocess tests passed.\n";
  return 0;
}
