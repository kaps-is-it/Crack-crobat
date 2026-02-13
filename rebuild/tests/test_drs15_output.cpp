#include "ocr/core/output/drs15_output.h"

#include <iostream>
#include <string>
#include <vector>

namespace {

using ocr::core::output::Drs15OutputBuilder;
using ocr::core::output::OutputOptions;
using ocr::core::output::WordRootsOutput;
using ocr::core::preprocess::StatusCode;
using ocr::core::recognition::Blob;
using ocr::core::recognition::Line;
using ocr::core::recognition::Rect;
using ocr::core::recognition::RecognitionResult;
using ocr::core::recognition::UpdateRecord;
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

RecognitionResult BuildSampleResult() {
  RecognitionResult result;
  result.utf8_text = "hello world\nline two";
  result.total_blobs = 7;
  result.total_words = 4;
  result.total_lines = 2;
  result.words_updated = 1;
  result.lines_updated = 0;
  result.update_records.push_back(
      UpdateRecord{0, 0, "helo", "hello", 0.60f, 0.91f, UpdateSource::kPostprocessWord, true});

  Zone zone;
  zone.bbox = {0, 0, 120, 40};

  Line l1;
  l1.bbox = {4, 4, 80, 10};
  l1.text = "hello world";
  l1.confidence = 0.82f;
  l1.alternatives.push_back({"helo world", 0.61f, UpdateSource::kPostprocessLine});
  Word w11;
  w11.bbox = {4, 4, 30, 10};
  w11.text = "hello";
  w11.confidence = 0.85f;
  w11.alternatives.push_back({"helo", 0.60f, UpdateSource::kPostprocessWord});
  w11.blobs.push_back(Blob{{4, 4, 14, 10}, 140, "he", 0.84f, {}});
  w11.blobs.push_back(Blob{{19, 4, 15, 10}, 150, "llo", 0.82f, {}});
  Word w12;
  w12.bbox = {40, 4, 44, 10};
  w12.text = "world";
  w12.confidence = 0.79f;
  w12.alternatives.push_back({"w0rld", 0.57f, UpdateSource::kPostprocessWord});
  w12.blobs.push_back(Blob{{40, 4, 22, 10}, 220, "wor", 0.78f, {}});
  w12.blobs.push_back(Blob{{63, 4, 21, 10}, 210, "ld", 0.76f, {}});
  l1.words.push_back(w11);
  l1.words.push_back(w12);

  Line l2;
  l2.bbox = {6, 20, 60, 10};
  l2.text = "line two";
  l2.confidence = 0.77f;
  Word w21;
  w21.bbox = {6, 20, 24, 10};
  w21.text = "line";
  w21.confidence = 0.80f;
  w21.blobs.push_back(Blob{{6, 20, 24, 10}, 240, "line", 0.80f, {}});
  Word w22;
  w22.bbox = {34, 20, 32, 10};
  w22.text = "two";
  w22.confidence = 0.74f;
  w22.blobs.push_back(Blob{{34, 20, 32, 10}, 320, "two", 0.74f, {}});
  l2.words.push_back(w21);
  l2.words.push_back(w22);

  zone.lines.push_back(l1);
  zone.lines.push_back(l2);
  result.zones.push_back(zone);
  return result;
}

bool TestPlainText() {
  const RecognitionResult result = BuildSampleResult();
  const std::string text = Drs15OutputBuilder::ToPlainText(result);
  EXPECT_EQ(text, "hello world\nline two");
  return true;
}

bool TestUpdateResult() {
  const RecognitionResult result = BuildSampleResult();
  std::string text;
  const StatusCode st = Drs15OutputBuilder::UpdateResult(result, &text);
  EXPECT_EQ(static_cast<int>(st), static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(text, "hello world\nline two");
  return true;
}

bool TestJsonPretty() {
  const RecognitionResult result = BuildSampleResult();
  OutputOptions opts;
  opts.pretty_json = true;
  opts.include_confidence = true;
  const std::string json = Drs15OutputBuilder::ToJson(result, opts);
  EXPECT_TRUE(json.find("\"text\":\"hello world\\nline two\"") != std::string::npos);
  EXPECT_TRUE(json.find("\"total_words\":4") != std::string::npos);
  EXPECT_TRUE(json.find("\"confidence\":0.82") != std::string::npos);
  EXPECT_TRUE(json.find("\"sides\":{") != std::string::npos);
  EXPECT_TRUE(json.find("\"alternates\":[\"helo world") != std::string::npos);
  EXPECT_TRUE(json.find("\"update_records\"") != std::string::npos);
  EXPECT_TRUE(json.find("\"source\":\"postprocess_word\"") != std::string::npos);
  EXPECT_TRUE(json.find("\n") != std::string::npos);
  return true;
}

bool TestJsonCompactNoConfidence() {
  const RecognitionResult result = BuildSampleResult();
  OutputOptions opts;
  opts.pretty_json = false;
  opts.include_confidence = false;
  opts.include_update_metadata = false;
  opts.include_zone_sides = false;
  opts.include_zone_alternates = false;
  opts.include_alternates = false;
  const std::string json = Drs15OutputBuilder::ToJson(result, opts);
  EXPECT_TRUE(json.find("\n") == std::string::npos);
  EXPECT_TRUE(json.find("\"confidence\"") == std::string::npos);
  EXPECT_TRUE(json.find("\"update_records\"") == std::string::npos);
  EXPECT_TRUE(json.find("\"sides\"") == std::string::npos);
  EXPECT_TRUE(json.find("\"alternates\"") == std::string::npos);
  EXPECT_TRUE(json.find("\"zones\":[{") != std::string::npos);
  return true;
}

bool TestWordAlternatesWithoutUpdateMetadata() {
  const RecognitionResult result = BuildSampleResult();
  OutputOptions opts;
  opts.pretty_json = false;
  opts.include_confidence = false;
  opts.include_update_metadata = false;
  opts.include_alternates = true;
  const std::string json = Drs15OutputBuilder::ToJson(result, opts);
  EXPECT_TRUE(json.find("\"alternatives\":[{\"text\":\"helo\"") != std::string::npos);
  EXPECT_TRUE(json.find("\"update_records\"") == std::string::npos);
  return true;
}

bool TestAlternativeProvenanceAndLimit() {
  RecognitionResult result = BuildSampleResult();
  result.zones[0].lines[0].words[0].alternatives.push_back(
      {"hello", 0.40f, UpdateSource::kRecognizer});
  result.zones[0].lines[0].words[0].alternatives.push_back(
      {"hello", 0.81f, UpdateSource::kPostprocessWord});
  result.zones[0].lines[0].words[0].alternatives.push_back(
      {"hullo", 0.60f, UpdateSource::kExternal});

  OutputOptions opts;
  opts.pretty_json = false;
  opts.include_update_metadata = false;
  opts.include_alternate_provenance = true;
  opts.max_alternates_per_node = 2;
  const std::string json = Drs15OutputBuilder::ToJson(result, opts);
  EXPECT_TRUE(json.find("\"score\":") != std::string::npos);
  EXPECT_TRUE(json.find("\"source_weight\":") != std::string::npos);
  EXPECT_TRUE(json.find("\"text\":\"hello\"") != std::string::npos);
  return true;
}

bool TestJsonBlobDetailsAndWordImageBoxes() {
  const RecognitionResult result = BuildSampleResult();
  OutputOptions opts;
  opts.pretty_json = false;
  opts.include_blob_details = true;
  opts.include_word_image_boxes = true;
  const std::string json = Drs15OutputBuilder::ToJson(result, opts);
  EXPECT_TRUE(json.find("\"word_image_boxes\":[{\"x\":4,\"y\":4,\"width\":30,\"height\":10}") != std::string::npos);
  EXPECT_TRUE(json.find("\"blobs\":[{\"text\":\"he\"") != std::string::npos);
  EXPECT_TRUE(json.find("\"blobs\":[{\"text\":\"line\"") != std::string::npos);
  return true;
}

bool TestExportWordAndBlobImageBoxes() {
  const RecognitionResult result = BuildSampleResult();
  std::vector<Rect> word_boxes;
  EXPECT_EQ(
      static_cast<int>(Drs15OutputBuilder::ExportWordImageBoxes(result, 0, &word_boxes)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(word_boxes.size(), 2u);
  EXPECT_EQ(word_boxes[0].width, 30);

  std::vector<Rect> blob_boxes;
  EXPECT_EQ(
      static_cast<int>(Drs15OutputBuilder::ExportBlobImageBoxes(result, 0, 0, &blob_boxes)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(blob_boxes.size(), 2u);
  EXPECT_EQ(blob_boxes[0].width, 14);

  EXPECT_EQ(
      static_cast<int>(Drs15OutputBuilder::ExportBlobImageBoxes(result, 0, 9, &blob_boxes)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(Drs15OutputBuilder::ExportWordImageBoxes(result, 9, &word_boxes)),
      static_cast<int>(StatusCode::kInvalidArgument));
  return true;
}

bool TestPrintReplacedLinesAndDebugSolution() {
  const RecognitionResult result = BuildSampleResult();
  const std::string replaced = Drs15OutputBuilder::PrintReplacedLines(result);
  EXPECT_TRUE(replaced.find("line 0 word 0") != std::string::npos);
  EXPECT_TRUE(replaced.find("\"helo\" -> \"hello\"") != std::string::npos);

  const std::string debug = Drs15OutputBuilder::PrintDrsSolutionInCurrentDebugDir(result);
  EXPECT_TRUE(debug.find("OCR DRS solution") != std::string::npos);
  EXPECT_TRUE(debug.find("[zone 0]") != std::string::npos);
  EXPECT_TRUE(debug.find("replacements:") != std::string::npos);
  return true;
}

bool TestGetRootsOutput() {
  RecognitionResult result = BuildSampleResult();
  result.zones[0].lines[0].words[0].alternatives.push_back(
      {"hullo", 0.50f, UpdateSource::kPostprocessWord});
  result.zones[0].lines[0].words[0].alternatives.push_back(
      {"hello", 0.45f, UpdateSource::kPostprocessWord});

  std::vector<WordRootsOutput> roots;
  EXPECT_EQ(
      static_cast<int>(Drs15OutputBuilder::GetRootsOutput(result, &roots)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(roots.size(), 4u);
  EXPECT_EQ(roots[0].line_index, 0);
  EXPECT_EQ(roots[0].word_index, 0);
  EXPECT_TRUE(!roots[0].roots.empty());
  EXPECT_TRUE(roots[0].roots[0] == "hello");
  EXPECT_TRUE(roots[0].roots.size() >= 2u);
  EXPECT_EQ(
      static_cast<int>(Drs15OutputBuilder::GetRootsOutput(result, nullptr)),
      static_cast<int>(StatusCode::kInvalidArgument));
  return true;
}

bool TestJsonDebugTracePayload() {
  const RecognitionResult result = BuildSampleResult();

  OutputOptions with_trace;
  with_trace.pretty_json = false;
  with_trace.include_debug_trace = true;
  with_trace.max_trace_update_records = 1;
  with_trace.max_trace_zone_words = 2;
  const std::string trace_json = Drs15OutputBuilder::ToJson(result, with_trace);
  EXPECT_TRUE(trace_json.find("\"trace\":{") != std::string::npos);
  EXPECT_TRUE(trace_json.find("\"summary\":{\"zone_count\":1") != std::string::npos);
  EXPECT_TRUE(trace_json.find("\"zone_metrics\":[") != std::string::npos);
  EXPECT_TRUE(trace_json.find("\"sample_words\":[\"hello\",\"world\"]") != std::string::npos);
  EXPECT_TRUE(trace_json.find("\"update_source_summary\":{") != std::string::npos);
  EXPECT_TRUE(trace_json.find("\"postprocess_word\":{\"total\":1,\"applied\":1}") != std::string::npos);
  EXPECT_TRUE(trace_json.find("\"update_trace\":[{\"line_index\":0") != std::string::npos);

  OutputOptions minimal_trace = with_trace;
  minimal_trace.include_trace_zone_metrics = false;
  minimal_trace.include_trace_update_source_summary = false;
  minimal_trace.include_trace_update_records = false;
  const std::string minimal_json = Drs15OutputBuilder::ToJson(result, minimal_trace);
  EXPECT_TRUE(minimal_json.find("\"trace\":{") != std::string::npos);
  EXPECT_TRUE(minimal_json.find("\"zone_metrics\"") == std::string::npos);
  EXPECT_TRUE(minimal_json.find("\"update_source_summary\"") == std::string::npos);
  EXPECT_TRUE(minimal_json.find("\"update_trace\"") == std::string::npos);
  return true;
}

bool TestRootAndLineAltGraphJson() {
  RecognitionResult result = BuildSampleResult();
  result.zones[0].lines[0].words[0].alternatives.push_back(
      {"hullo", 0.58f, UpdateSource::kPostprocessWord});
  result.zones[0].lines[0].words[1].alternatives.push_back(
      {"world!", 0.51f, UpdateSource::kExternal});

  OutputOptions opts;
  opts.pretty_json = false;
  opts.include_update_metadata = false;
  opts.include_alternates = false;
  opts.include_root_hypothesis_graph = true;
  opts.include_line_alt_graph = true;
  opts.max_root_hypotheses_per_word = 3;
  opts.max_line_alt_candidates = 4;

  const std::string json = Drs15OutputBuilder::ToJson(result, opts);
  EXPECT_TRUE(json.find("\"root_graph\":[") != std::string::npos);
  EXPECT_TRUE(json.find("\"base\":\"hello\"") != std::string::npos);
  EXPECT_TRUE(json.find("\"hypotheses\":[") != std::string::npos);
  EXPECT_TRUE(json.find("\"source\":\"recognizer\"") != std::string::npos);
  EXPECT_TRUE(json.find("\"line_alt_graph\":[") != std::string::npos);
  EXPECT_TRUE(json.find("\"base\":\"hello world\"") != std::string::npos);
  EXPECT_TRUE(json.find("\"text\":\"helo world\"") != std::string::npos);
  return true;
}

bool TestCreateDeleteOcrResult() {
  RecognitionResult* created = Drs15OutputBuilder::CreateOcrResult();
  EXPECT_TRUE(created != nullptr);
  created->utf8_text = "sample";
  EXPECT_EQ(created->utf8_text, std::string("sample"));
  Drs15OutputBuilder::DeleteOcrResult(created);
  return true;
}

}  // namespace

int main() {
  if (!TestPlainText()) {
    return 1;
  }
  if (!TestUpdateResult()) {
    return 1;
  }
  if (!TestJsonPretty()) {
    return 1;
  }
  if (!TestJsonCompactNoConfidence()) {
    return 1;
  }
  if (!TestCreateDeleteOcrResult()) {
    return 1;
  }
  if (!TestWordAlternatesWithoutUpdateMetadata()) {
    return 1;
  }
  if (!TestAlternativeProvenanceAndLimit()) {
    return 1;
  }
  if (!TestJsonBlobDetailsAndWordImageBoxes()) {
    return 1;
  }
  if (!TestExportWordAndBlobImageBoxes()) {
    return 1;
  }
  if (!TestPrintReplacedLinesAndDebugSolution()) {
    return 1;
  }
  if (!TestGetRootsOutput()) {
    return 1;
  }
  if (!TestJsonDebugTracePayload()) {
    return 1;
  }
  if (!TestRootAndLineAltGraphJson()) {
    return 1;
  }
  std::cout << "All DRS15 output tests passed.\n";
  return 0;
}
