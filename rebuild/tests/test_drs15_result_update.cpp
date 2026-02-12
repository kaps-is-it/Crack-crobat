#include "ocr/core/output/drs15_result_update.h"

#include <iostream>
#include <string>
#include <vector>

namespace {

using ocr::core::output::Drs15ResultUpdater;
using ocr::core::output::UpdateCandidate;
using ocr::core::preprocess::StatusCode;
using ocr::core::recognition::Blob;
using ocr::core::recognition::Line;
using ocr::core::recognition::RecognitionResult;
using ocr::core::recognition::UpdateSource;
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

RecognitionResult BuildSample() {
  RecognitionResult result;
  Zone zone;
  zone.bbox = {0, 0, 90, 30};

  Line line;
  line.bbox = {3, 5, 80, 12};
  line.text = "helo world";
  line.confidence = 0.62f;

  Word w1;
  w1.bbox = {3, 5, 28, 12};
  w1.text = "helo";
  w1.confidence = 0.58f;
  w1.blobs.push_back(Blob{{3, 5, 8, 12}, 90, "he", 0.62f, {}});
  w1.blobs.push_back(Blob{{14, 5, 8, 12}, 90, "lo", 0.59f, {}});

  Word w2;
  w2.bbox = {38, 5, 36, 12};
  w2.text = "world";
  w2.confidence = 0.82f;
  w2.blobs.push_back(Blob{{38, 5, 8, 12}, 90, "wo", 0.83f, {}});
  w2.blobs.push_back(Blob{{49, 5, 8, 12}, 90, "rld", 0.81f, {}});

  line.words.push_back(w1);
  line.words.push_back(w2);
  zone.lines.push_back(line);
  result.zones.push_back(zone);
  return result;
}

bool TestBuildResultFromActivations() {
  RecognitionResult result = BuildSample();
  const StatusCode st = Drs15ResultUpdater::BuildOcrResultFromActivationsAndComputedBlobs(&result);
  EXPECT_EQ(static_cast<int>(st), static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(result.total_lines, 1);
  EXPECT_EQ(result.total_words, 2);
  EXPECT_EQ(result.total_blobs, 4);
  EXPECT_EQ(result.zones[0].lines[0].line_id, 0);
  EXPECT_EQ(result.zones[0].lines[0].words[0].line_id, 0);
  EXPECT_EQ(result.zones[0].lines[0].words[0].word_id, 0);
  EXPECT_TRUE(!result.zones[0].lines[0].alternatives.empty());
  EXPECT_TRUE(!result.zones[0].lines[0].words[0].alternatives.empty());
  return true;
}

bool TestWordUpdateDrsResult() {
  RecognitionResult result = BuildSample();
  EXPECT_EQ(
      static_cast<int>(Drs15ResultUpdater::BuildOcrResultFromActivationsAndComputedBlobs(&result)),
      static_cast<int>(StatusCode::kOk));

  UpdateCandidate candidate;
  candidate.line_index = 0;
  candidate.word_index = 0;
  candidate.candidate_text = "hello";
  candidate.candidate_confidence = 0.93f;
  candidate.source = UpdateSource::kPostprocessWord;

  EXPECT_EQ(
      static_cast<int>(Drs15ResultUpdater::UpdateDrsResult(&result, candidate)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(result.zones[0].lines[0].words[0].text, "hello");
  EXPECT_TRUE(result.zones[0].lines[0].words[0].was_updated);
  EXPECT_EQ(result.words_updated, 1);
  EXPECT_TRUE(!result.update_records.empty());
  EXPECT_EQ(result.update_records.back().word_index, 0);
  EXPECT_TRUE(result.utf8_text.find("hello") != std::string::npos);
  return true;
}

bool TestSingleWordLinePushAndWordImages() {
  RecognitionResult result;
  Zone zone;
  Line line;
  line.text = "x";
  line.confidence = 0.40f;
  Word w;
  w.text = "x";
  w.confidence = 0.40f;
  w.bbox = {4, 4, 10, 10};
  line.words.push_back(w);
  zone.lines.push_back(line);
  result.zones.push_back(zone);

  EXPECT_EQ(
      static_cast<int>(Drs15ResultUpdater::BuildOcrResultFromActivationsAndComputedBlobs(&result)),
      static_cast<int>(StatusCode::kOk));

  EXPECT_EQ(
      static_cast<int>(Drs15ResultUpdater::PushLineResultInOcrResultOnlyOneBlob(
          &result, 0, "token", 0.88f, UpdateSource::kExternal)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(result.zones[0].lines[0].text, "token");
  EXPECT_EQ(result.zones[0].lines[0].words[0].text, "token");

  std::vector<ocr::core::recognition::Rect> boxes;
  EXPECT_EQ(
      static_cast<int>(Drs15ResultUpdater::CreateImageOfWordsFromBlobs(result, 0, &boxes)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(boxes.size(), 1u);
  EXPECT_EQ(boxes[0].width, 10);
  return true;
}

}  // namespace

int main() {
  if (!TestBuildResultFromActivations()) {
    return 1;
  }
  if (!TestWordUpdateDrsResult()) {
    return 1;
  }
  if (!TestSingleWordLinePushAndWordImages()) {
    return 1;
  }
  std::cout << "All DRS15 result-update tests passed.\n";
  return 0;
}
