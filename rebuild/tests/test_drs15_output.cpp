#include "ocr/core/output/drs15_output.h"

#include <iostream>
#include <string>
#include <vector>

namespace {

using ocr::core::output::Drs15OutputBuilder;
using ocr::core::output::OutputBuildSummary;
using ocr::core::output::OutputAuditArtifacts;
using ocr::core::output::OutputArtifactValidationReport;
using ocr::core::output::OutputOptions;
using ocr::core::output::OutputPipelineContext;
using ocr::core::output::OutputPipelineStageEvent;
using ocr::core::output::OutputProfile;
using ocr::core::output::OutputReplayDiffContext;
using ocr::core::output::WordRootsOutput;
using ocr::core::output::ZoneManifestEntry;
using ocr::core::output::ZoneManifestValidationReport;
using ocr::core::preprocess::StatusCode;
using ocr::core::recognition::Blob;
using ocr::core::recognition::Line;
using ocr::core::recognition::Rect;
using ocr::core::recognition::RecognitionResult;
using ocr::core::recognition::UpdateRecord;
using ocr::core::recognition::UpdateSource;
using ocr::core::recognition::Word;
using ocr::core::recognition::Zone;
using ocr::core::recognition::ZoneType;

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

bool TestDetailedLogsJsonAndText() {
  const RecognitionResult result = BuildSampleResult();
  OutputOptions opts;
  opts.pretty_json = false;
  opts.include_detailed_logs = true;
  opts.max_detailed_log_lines = 1;
  opts.max_detailed_log_alternates = 1;
  const std::string json = Drs15OutputBuilder::ToJson(result, opts);
  EXPECT_TRUE(json.find("\"detailed_logs\":{") != std::string::npos);
  EXPECT_TRUE(json.find("\"line_summaries\":[") != std::string::npos);
  EXPECT_TRUE(json.find("\"lines_considered\":1") != std::string::npos);

  const std::string logs = Drs15OutputBuilder::OutputDetailedLogs(result, opts);
  EXPECT_TRUE(logs.find("detailed OCR logs") != std::string::npos);
  EXPECT_TRUE(logs.find("line 0:") != std::string::npos);
  EXPECT_TRUE(logs.find("lines_total=") != std::string::npos);
  return true;
}

bool TestZoneMetadataAndTableCsvJson() {
  RecognitionResult result = BuildSampleResult();
  result.zones[0].zone_type = ZoneType::kTable;
  result.zones[0].zone_order = 2;
  result.zones[0].table_rows = 2;
  result.zones[0].table_cols = 2;
  result.zones[0].zone_signification = 0.77f;
  result.zones[0].is_table_candidate = true;
  result.zones[0].lines[1].words[1].text = "42";
  result.zones[0].lines[1].text = "line 42";

  OutputOptions opts;
  opts.pretty_json = false;
  opts.include_zone_metadata = true;
  opts.include_zone_text = true;
  opts.include_zone_element_counts = true;
  opts.include_table_zone_csv = true;
  const std::string json = Drs15OutputBuilder::ToJson(result, opts);
  EXPECT_TRUE(json.find("\"zone_metadata\":{\"type\":\"table\"") != std::string::npos);
  EXPECT_TRUE(json.find("\"zone_text\":\"hello world\\nline 42\"") != std::string::npos);
  EXPECT_TRUE(json.find("\"zone_counts\":{\"lines\":2,\"words\":4,\"blobs\":6") != std::string::npos);
  EXPECT_TRUE(json.find("\"numeric_words\":1") != std::string::npos);
  EXPECT_TRUE(json.find("\"table_csv\":\"hello,world\\nline,42\"") != std::string::npos);
  return true;
}

bool TestZoneExportApisAndSerializationCaps() {
  RecognitionResult result = BuildSampleResult();
  result.zones[0].zone_type = ZoneType::kTable;
  result.zones[0].is_table_candidate = true;
  result.zones.push_back(result.zones[0]);
  result.total_lines = 4;
  result.total_words = 8;
  result.total_blobs = 12;
  result.utf8_text = "hello world\nline two\nhello world\nline two";

  std::string zone_text;
  EXPECT_EQ(
      static_cast<int>(Drs15OutputBuilder::ExportZoneText(result, 0, &zone_text)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(zone_text == "hello world\nline two");
  EXPECT_EQ(
      static_cast<int>(Drs15OutputBuilder::ExportZoneText(result, 8, &zone_text)),
      static_cast<int>(StatusCode::kInvalidArgument));

  std::string table_csv;
  EXPECT_EQ(
      static_cast<int>(Drs15OutputBuilder::ExportTableZoneCsv(result, 0, &table_csv)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(table_csv == "hello,world\nline,two");

  std::string zone_json;
  OutputOptions zone_opts;
  zone_opts.pretty_json = false;
  zone_opts.max_zones_per_result = 1;
  EXPECT_EQ(
      static_cast<int>(Drs15OutputBuilder::ExportZoneJson(result, 1, &zone_json, zone_opts)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(zone_json.find("\"zones\":[{") != std::string::npos);
  EXPECT_TRUE(zone_json.find("\"text\":\"hello world\\nline two\"") != std::string::npos);

  OutputOptions capped;
  capped.pretty_json = false;
  capped.include_blob_details = true;
  capped.max_zones_per_result = 1;
  capped.max_lines_per_zone = 1;
  capped.max_words_per_line = 1;
  capped.max_blobs_per_word = 1;
  capped.include_export_truncation_summary = true;
  const std::string capped_json = Drs15OutputBuilder::ToJson(result, capped);
  EXPECT_TRUE(capped_json.find("\"serialization_limits\":{") != std::string::npos);
  EXPECT_TRUE(capped_json.find("\"truncated_zones\":1") != std::string::npos);
  EXPECT_TRUE(capped_json.find("\"truncated_lines\":1") != std::string::npos);
  EXPECT_TRUE(capped_json.find("\"truncated_words\":1") != std::string::npos);
  EXPECT_TRUE(capped_json.find("\"truncated_blobs\":1") != std::string::npos);
  return true;
}

bool TestOutputProfilesAndBundleApis() {
  const RecognitionResult result = BuildSampleResult();

  const OutputOptions compact = Drs15OutputBuilder::BuildOptionsForProfile(OutputProfile::kCompact);
  EXPECT_TRUE(!compact.pretty_json);
  EXPECT_TRUE(!compact.include_confidence);
  EXPECT_TRUE(!compact.include_debug_trace);
  EXPECT_TRUE(!compact.include_detailed_logs);

  const OutputOptions debug = Drs15OutputBuilder::BuildOptionsForProfile(OutputProfile::kDebug);
  EXPECT_TRUE(debug.pretty_json);
  EXPECT_TRUE(debug.include_debug_trace);
  EXPECT_TRUE(debug.include_root_hypothesis_graph);
  EXPECT_TRUE(debug.include_line_alt_graph);
  EXPECT_TRUE(debug.include_detailed_logs);

  std::string compact_json;
  OutputBuildSummary compact_summary;
  EXPECT_EQ(
      static_cast<int>(Drs15OutputBuilder::ToJsonWithProfile(
          result,
          OutputProfile::kCompact,
          &compact_json,
          &compact_summary)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(compact_json.find("\n") == std::string::npos);
  EXPECT_EQ(static_cast<int>(compact_summary.profile), static_cast<int>(OutputProfile::kCompact));
  EXPECT_TRUE(!compact_summary.includes_trace);
  EXPECT_TRUE(!compact_summary.includes_graphs);
  EXPECT_TRUE(!compact_summary.includes_detailed_logs);

  std::string text;
  std::string debug_json;
  std::vector<ZoneManifestEntry> manifest;
  OutputBuildSummary bundle_summary;
  EXPECT_EQ(
      static_cast<int>(Drs15OutputBuilder::ExportResultBundle(
          result,
          OutputProfile::kDebug,
          &text,
          &debug_json,
          &manifest,
          &bundle_summary)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(text == "hello world\nline two");
  EXPECT_TRUE(debug_json.find("\"trace\":{") != std::string::npos);
  EXPECT_TRUE(debug_json.find("\"root_graph\":") != std::string::npos);
  EXPECT_TRUE(debug_json.find("\"line_alt_graph\":") != std::string::npos);
  EXPECT_TRUE(debug_json.find("\"detailed_logs\":") != std::string::npos);
  EXPECT_EQ(manifest.size(), 1u);
  EXPECT_EQ(manifest[0].zone_index, 0);
  EXPECT_EQ(manifest[0].line_count, 2);
  EXPECT_EQ(manifest[0].word_count, 4);
  EXPECT_EQ(manifest[0].blob_count, 6);
  EXPECT_TRUE(bundle_summary.includes_trace);
  EXPECT_TRUE(bundle_summary.includes_graphs);
  EXPECT_TRUE(bundle_summary.includes_detailed_logs);

  EXPECT_EQ(
      static_cast<int>(Drs15OutputBuilder::BuildZoneManifest(result, nullptr)),
      static_cast<int>(StatusCode::kInvalidArgument));
  return true;
}

bool TestZoneManifestValidationAndSerializers() {
  const RecognitionResult result = BuildSampleResult();
  std::vector<ZoneManifestEntry> manifest;
  EXPECT_EQ(
      static_cast<int>(Drs15OutputBuilder::BuildZoneManifest(result, &manifest)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(manifest.size(), 1u);

  manifest[0].zone_index = 8;
  manifest[0].line_count = -1;
  manifest[0].word_count = -2;
  manifest[0].blob_count = -3;
  manifest[0].table_cols = -4;
  manifest[0].table_rows = -5;
  manifest[0].bbox = {-10, 6, -40, -8};
  manifest[0].zone_signification = 1.5f;
  manifest[0].zone_type = static_cast<ZoneType>(99);

  ZoneManifestValidationReport report;
  EXPECT_EQ(
      static_cast<int>(Drs15OutputBuilder::ValidateZoneManifest(&manifest, &report)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(report.ok);
  EXPECT_TRUE(report.fixed_entries > 0);
  EXPECT_TRUE(report.message == "normalized");
  EXPECT_EQ(manifest[0].zone_index, 0);
  EXPECT_TRUE(manifest[0].line_count >= 0);
  EXPECT_TRUE(manifest[0].word_count >= 0);
  EXPECT_TRUE(manifest[0].blob_count >= 0);
  EXPECT_TRUE(manifest[0].table_cols >= 0);
  EXPECT_TRUE(manifest[0].table_rows >= 0);
  EXPECT_TRUE(manifest[0].bbox.width >= 0);
  EXPECT_TRUE(manifest[0].bbox.height >= 0);
  EXPECT_TRUE(manifest[0].zone_signification >= 0.0f && manifest[0].zone_signification <= 1.0f);
  EXPECT_EQ(
      static_cast<int>(manifest[0].zone_type),
      static_cast<int>(ZoneType::kUnknown));

  std::string csv;
  EXPECT_EQ(
      static_cast<int>(Drs15OutputBuilder::ExportZoneManifestCsv(result, &csv)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(csv.find("zone_index,zone_type,x,y,width,height") != std::string::npos);
  EXPECT_TRUE(csv.find("0,text,0,0,120,40,2,4,6") != std::string::npos);

  std::string json;
  EXPECT_EQ(
      static_cast<int>(Drs15OutputBuilder::ExportZoneManifestJson(result, &json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(json.find("\"zone_index\":0") != std::string::npos);
  EXPECT_TRUE(json.find("\"zone_type\":\"text\"") != std::string::npos);
  EXPECT_TRUE(json.find("\"line_count\":2") != std::string::npos);

  EXPECT_EQ(
      static_cast<int>(Drs15OutputBuilder::ValidateZoneManifest(nullptr, &report)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(Drs15OutputBuilder::ExportZoneManifestCsv(result, nullptr)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(Drs15OutputBuilder::ExportZoneManifestJson(result, nullptr, false)),
      static_cast<int>(StatusCode::kInvalidArgument));
  return true;
}

bool TestExportAuditArtifacts() {
  const RecognitionResult result = BuildSampleResult();
  OutputAuditArtifacts artifacts;
  EXPECT_EQ(
      static_cast<int>(Drs15OutputBuilder::ExportAuditArtifacts(
          result,
          OutputProfile::kDebug,
          &artifacts,
          nullptr,
          true)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(static_cast<int>(artifacts.profile), static_cast<int>(OutputProfile::kDebug));
  EXPECT_TRUE(!artifacts.plain_text.empty());
  EXPECT_TRUE(artifacts.json.find("\"trace\":{") != std::string::npos);
  EXPECT_TRUE(artifacts.zone_manifest_csv.find("zone_index,zone_type,x,y,width,height") != std::string::npos);
  EXPECT_TRUE(artifacts.zone_manifest_json.find("\n") != std::string::npos);
  EXPECT_TRUE(!artifacts.roots.empty());
  EXPECT_TRUE(artifacts.summary.includes_trace);
  EXPECT_TRUE(artifacts.summary.includes_graphs);
  EXPECT_TRUE(artifacts.summary.includes_detailed_logs);
  EXPECT_EQ(
      static_cast<int>(
          Drs15OutputBuilder::ExportAuditArtifacts(result, OutputProfile::kDefault, nullptr)),
      static_cast<int>(StatusCode::kInvalidArgument));
  return true;
}

bool TestPipelineContextMergeAndEnvelopeApis() {
  const RecognitionResult result = BuildSampleResult();
  OutputAuditArtifacts artifacts;
  EXPECT_EQ(
      static_cast<int>(Drs15OutputBuilder::ExportAuditArtifacts(
          result, OutputProfile::kDebug, &artifacts, nullptr, false)),
      static_cast<int>(StatusCode::kOk));

  OutputPipelineContext context;
  context.route = "";
  context.used_autolang_partial_ocr = true;
  context.used_script_branch_fallback = true;
  context.postprocess_applied = true;
  context.has_postprocess_provenance = true;
  context.postprocess_provenance_json = "";
  context.primary_branch_quality = 1.4f;
  context.fallback_branch_quality = -0.2f;
  context.reconciled_branch_quality = 1.9f;
  context.reconciled_line_count = -3;
  context.reconciled_zone_pairs = -2;
  context.reconcile_conflict_count = -1;
  OutputPipelineStageEvent stage;
  stage.stage = "";
  stage.status = "";
  stage.zones = -1;
  stage.lines = -2;
  stage.words = -3;
  stage.blobs = -4;
  stage.quality = 1.4f;
  context.stage_events.push_back(stage);

  OutputArtifactValidationReport context_report;
  EXPECT_EQ(
      static_cast<int>(Drs15OutputBuilder::ValidatePipelineContext(&context, &context_report)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(context_report.ok);
  EXPECT_TRUE(context_report.fixed_fields > 0);
  EXPECT_TRUE(context_report.message == "normalized");
  EXPECT_TRUE(!context.route.empty());
  EXPECT_TRUE(context.postprocess_provenance_json == "{}");
  EXPECT_TRUE(context.reconciled_line_count >= 0);
  EXPECT_TRUE(context.primary_branch_quality >= 0.0f && context.primary_branch_quality <= 1.0f);
  EXPECT_TRUE(context.stage_events[0].stage == "unknown");
  EXPECT_TRUE(context.stage_events[0].status == "unknown");

  OutputReplayDiffContext replay_diff;
  replay_diff.available = true;
  replay_diff.equivalent = false;
  replay_diff.field_mismatches = 7;
  replay_diff.recognition_field_mismatches = 3;
  replay_diff.line_count_delta = 1;
  replay_diff.word_count_delta = 2;
  replay_diff.text_length_delta = 5;
  replay_diff.summary = "mismatches=7";
  replay_diff.recognition_summary = "recognition_mismatches=3";

  EXPECT_EQ(
      static_cast<int>(Drs15OutputBuilder::MergePipelineContextIntoArtifacts(
          &artifacts, context, &replay_diff, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(artifacts.has_pipeline_context);
  EXPECT_TRUE(artifacts.pipeline_context_json.find("\"stage_events\"") != std::string::npos);
  EXPECT_TRUE(artifacts.has_replay_diff);
  EXPECT_TRUE(artifacts.replay_diff_json.find("\"field_mismatches\":7") != std::string::npos);
  EXPECT_TRUE(artifacts.unified_audit_json.find("\"pipeline_context\":") != std::string::npos);
  EXPECT_TRUE(artifacts.unified_audit_json.find("\"replay_diff\":") != std::string::npos);

  OutputArtifactValidationReport artifact_report;
  EXPECT_EQ(
      static_cast<int>(Drs15OutputBuilder::ValidateAuditArtifacts(&artifacts, &artifact_report)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(artifact_report.ok);
  EXPECT_TRUE(!artifacts.unified_audit_json.empty());

  const std::string context_json = Drs15OutputBuilder::BuildPipelineContextJson(context, false);
  EXPECT_TRUE(context_json.find("\"route\":\"unknown\"") != std::string::npos);
  const std::string replay_json = Drs15OutputBuilder::BuildReplayDiffJson(replay_diff, false);
  EXPECT_TRUE(replay_json.find("\"field_mismatches\":7") != std::string::npos);
  const std::string envelope = Drs15OutputBuilder::BuildAuditEnvelopeJson(artifacts, false);
  EXPECT_TRUE(envelope.find("\"profile\":\"debug\"") != std::string::npos);
  EXPECT_TRUE(envelope.find("\"replay_diff_summary\":\"mismatches=7\"") != std::string::npos);

  EXPECT_EQ(
      static_cast<int>(Drs15OutputBuilder::ValidatePipelineContext(nullptr, &context_report)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(Drs15OutputBuilder::MergePipelineContextIntoArtifacts(
          nullptr, context, &replay_diff, false)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(Drs15OutputBuilder::ValidateAuditArtifacts(nullptr, &artifact_report)),
      static_cast<int>(StatusCode::kInvalidArgument));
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
  if (!TestDetailedLogsJsonAndText()) {
    return 1;
  }
  if (!TestZoneMetadataAndTableCsvJson()) {
    return 1;
  }
  if (!TestZoneExportApisAndSerializationCaps()) {
    return 1;
  }
  if (!TestOutputProfilesAndBundleApis()) {
    return 1;
  }
  if (!TestZoneManifestValidationAndSerializers()) {
    return 1;
  }
  if (!TestExportAuditArtifacts()) {
    return 1;
  }
  if (!TestPipelineContextMergeAndEnvelopeApis()) {
    return 1;
  }
  std::cout << "All DRS15 output tests passed.\n";
  return 0;
}
