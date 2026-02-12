#include "ocr/core/output/drs15_result_update.h"

#include <algorithm>
#include <cmath>
#include <string>
#include <utility>
#include <vector>

namespace ocr::core::output {

namespace {

using ocr::core::recognition::Line;
using ocr::core::recognition::RecognitionResult;
using ocr::core::recognition::TextAlternative;
using ocr::core::recognition::UpdateRecord;
using ocr::core::recognition::UpdateSource;
using ocr::core::recognition::Word;
using ocr::core::recognition::Zone;

float Clamp01(float value) {
  if (value < 0.0f) {
    return 0.0f;
  }
  if (value > 1.0f) {
    return 1.0f;
  }
  return value;
}

std::string NormalizeSpaces(const std::string& text) {
  std::string out;
  out.reserve(text.size());
  bool prev_space = true;
  for (char c : text) {
    const bool is_space = (c == ' ' || c == '\t' || c == '\r' || c == '\n');
    if (is_space) {
      if (!prev_space) {
        out.push_back(' ');
      }
      prev_space = true;
    } else {
      out.push_back(c);
      prev_space = false;
    }
  }
  while (!out.empty() && out.back() == ' ') {
    out.pop_back();
  }
  return out;
}

void AddAlternativeUnique(
    std::vector<TextAlternative>* alternatives,
    const std::string& text,
    float confidence,
    UpdateSource source) {
  if (alternatives == nullptr || text.empty()) {
    return;
  }
  for (TextAlternative& alt : *alternatives) {
    if (alt.text == text && alt.source == source) {
      alt.confidence = std::max(alt.confidence, Clamp01(confidence));
      return;
    }
  }
  alternatives->push_back(TextAlternative{text, Clamp01(confidence), source});
}

void RecomputeResultText(RecognitionResult* result) {
  if (result == nullptr) {
    return;
  }
  result->utf8_text.clear();
  bool first = true;
  for (const Zone& zone : result->zones) {
    for (const Line& line : zone.lines) {
      if (!first) {
        result->utf8_text.push_back('\n');
      }
      result->utf8_text += NormalizeSpaces(line.text);
      first = false;
    }
  }
}

void RecomputeCounters(RecognitionResult* result) {
  if (result == nullptr) {
    return;
  }
  result->total_lines = 0;
  result->total_words = 0;
  result->total_blobs = 0;
  for (const Zone& zone : result->zones) {
    result->total_lines += static_cast<int>(zone.lines.size());
    for (const Line& line : zone.lines) {
      result->total_words += static_cast<int>(line.words.size());
      for (const Word& word : line.words) {
        result->total_blobs += static_cast<int>(word.blobs.size());
      }
    }
  }
}

void RecomputeUpdateCounters(RecognitionResult* result) {
  if (result == nullptr) {
    return;
  }
  result->lines_updated = 0;
  result->words_updated = 0;
  for (const UpdateRecord& record : result->update_records) {
    if (!record.applied) {
      continue;
    }
    if (record.word_index >= 0) {
      ++result->words_updated;
    } else {
      ++result->lines_updated;
    }
  }
}

Line* GetLineByIndex(RecognitionResult* result, int target_index) {
  if (result == nullptr || target_index < 0) {
    return nullptr;
  }
  int current = 0;
  for (Zone& zone : result->zones) {
    for (Line& line : zone.lines) {
      if (current == target_index) {
        return &line;
      }
      ++current;
    }
  }
  return nullptr;
}

const Line* GetLineByIndex(const RecognitionResult& result, int target_index) {
  if (target_index < 0) {
    return nullptr;
  }
  int current = 0;
  for (const Zone& zone : result.zones) {
    for (const Line& line : zone.lines) {
      if (current == target_index) {
        return &line;
      }
      ++current;
    }
  }
  return nullptr;
}

Word* GetWordByLineIndex(Line* line, int word_index) {
  if (line == nullptr || word_index < 0 || word_index >= static_cast<int>(line->words.size())) {
    return nullptr;
  }
  return &line->words[static_cast<size_t>(word_index)];
}

void EnsureMetadata(RecognitionResult* result) {
  if (result == nullptr) {
    return;
  }
  int line_id = 0;
  for (Zone& zone : result->zones) {
    for (Line& line : zone.lines) {
      line.line_id = line_id;
      if (line.last_update_source == UpdateSource::kRecognizer && line.original_text.empty()) {
        line.original_confidence = line.confidence;
      }
      AddAlternativeUnique(&line.alternatives, NormalizeSpaces(line.text), line.confidence, UpdateSource::kRecognizer);

      int word_id = 0;
      for (Word& word : line.words) {
        word.line_id = line_id;
        word.word_id = word_id++;
        if (word.last_update_source == UpdateSource::kRecognizer && word.original_text.empty()) {
          word.original_confidence = word.confidence;
        }
        AddAlternativeUnique(
            &word.alternatives, NormalizeSpaces(word.text), word.confidence, UpdateSource::kRecognizer);
      }
      ++line_id;
    }
  }
}

void AppendUpdateRecord(RecognitionResult* result, const UpdateRecord& record) {
  if (result == nullptr) {
    return;
  }
  result->update_records.push_back(record);
  if (!record.applied) {
    return;
  }
  if (record.word_index >= 0) {
    ++result->words_updated;
  } else {
    ++result->lines_updated;
  }
}

bool ApplyWordUpdate(
    RecognitionResult* result,
    int line_index,
    int word_index,
    const std::string& candidate_text,
    float candidate_confidence,
    UpdateSource source,
    bool force) {
  Line* line = GetLineByIndex(result, line_index);
  Word* word = GetWordByLineIndex(line, word_index);
  if (word == nullptr || line == nullptr) {
    return false;
  }

  const std::string old_text = word->text;
  const float old_confidence = word->confidence;
  const std::string normalized_candidate = NormalizeSpaces(candidate_text);
  const float normalized_confidence = Clamp01(candidate_confidence);

  bool applied = false;
  if (!normalized_candidate.empty()) {
    if (force || normalized_candidate != old_text || normalized_confidence > old_confidence) {
      if (!word->was_updated) {
        word->original_text = old_text;
        word->original_confidence = old_confidence;
      }
      word->text = normalized_candidate;
      word->confidence = std::max(old_confidence, normalized_confidence);
      word->was_updated = true;
      word->last_update_source = source;
      AddAlternativeUnique(&word->alternatives, old_text, old_confidence, UpdateSource::kRecognizer);
      AddAlternativeUnique(&word->alternatives, normalized_candidate, normalized_confidence, source);
      applied = true;
    }
  } else if (force) {
    if (!word->was_updated) {
      word->original_text = old_text;
      word->original_confidence = old_confidence;
    }
    word->text.clear();
    word->confidence = old_confidence;
    word->was_updated = true;
    word->last_update_source = source;
    applied = true;
  }

  if (applied) {
    std::string joined;
    for (size_t i = 0; i < line->words.size(); ++i) {
      if (i > 0) {
        joined.push_back(' ');
      }
      joined += line->words[i].text;
    }
    line->text = NormalizeSpaces(joined);
    line->confidence = std::max(line->confidence, word->confidence);
  }
  return applied;
}

bool ApplyLineUpdate(
    RecognitionResult* result,
    int line_index,
    const std::string& candidate_text,
    float candidate_confidence,
    UpdateSource source,
    bool force) {
  Line* line = GetLineByIndex(result, line_index);
  if (line == nullptr) {
    return false;
  }
  const std::string old_text = line->text;
  const float old_confidence = line->confidence;
  const std::string normalized_candidate = NormalizeSpaces(candidate_text);
  const float normalized_confidence = Clamp01(candidate_confidence);

  bool applied = false;
  if (!normalized_candidate.empty()) {
    if (force || normalized_candidate != old_text || normalized_confidence > old_confidence) {
      if (!line->was_updated) {
        line->original_text = old_text;
        line->original_confidence = old_confidence;
      }
      line->text = normalized_candidate;
      line->confidence = std::max(old_confidence, normalized_confidence);
      line->was_updated = true;
      line->last_update_source = source;
      AddAlternativeUnique(&line->alternatives, old_text, old_confidence, UpdateSource::kRecognizer);
      AddAlternativeUnique(&line->alternatives, normalized_candidate, normalized_confidence, source);
      applied = true;
    }
  } else if (force) {
    if (!line->was_updated) {
      line->original_text = old_text;
      line->original_confidence = old_confidence;
    }
    line->text.clear();
    line->was_updated = true;
    line->last_update_source = source;
    applied = true;
  }

  // Single-word line path mirrors "only one blob" style update convenience.
  if (applied && line->words.size() == 1 && !line->text.empty()) {
    Word& only_word = line->words[0];
    if (!only_word.was_updated) {
      only_word.original_text = only_word.text;
      only_word.original_confidence = only_word.confidence;
    }
    only_word.text = line->text;
    only_word.confidence = std::max(only_word.confidence, normalized_confidence);
    only_word.was_updated = true;
    only_word.last_update_source = source;
    AddAlternativeUnique(
        &only_word.alternatives, only_word.original_text, only_word.original_confidence, UpdateSource::kRecognizer);
    AddAlternativeUnique(&only_word.alternatives, only_word.text, only_word.confidence, source);
  }
  return applied;
}

}  // namespace

preprocess::StatusCode Drs15ResultUpdater::BuildOcrResultFromActivationsAndComputedBlobs(
    RecognitionResult* result) {
  if (result == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  EnsureMetadata(result);
  RecomputeCounters(result);
  RecomputeResultText(result);
  RecomputeUpdateCounters(result);
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode Drs15ResultUpdater::PushLineResultInOcrResultOnlyOneBlob(
    RecognitionResult* result,
    int line_index,
    const std::string& candidate_text,
    float candidate_confidence,
    UpdateSource source) {
  UpdateCandidate candidate;
  candidate.line_index = line_index;
  candidate.word_index = -1;
  candidate.candidate_text = candidate_text;
  candidate.candidate_confidence = candidate_confidence;
  candidate.source = source;
  candidate.force = false;
  return UpdateDrsResult(result, candidate);
}

preprocess::StatusCode Drs15ResultUpdater::UpdateDrsResult(
    RecognitionResult* result,
    const UpdateCandidate& candidate) {
  if (result == nullptr || candidate.line_index < 0) {
    return preprocess::StatusCode::kInvalidArgument;
  }

  EnsureMetadata(result);

  std::string old_text;
  float old_confidence = 0.0f;
  if (const Line* before_line = GetLineByIndex(*result, candidate.line_index)) {
    if (candidate.word_index >= 0 &&
        candidate.word_index < static_cast<int>(before_line->words.size())) {
      const Word& before_word = before_line->words[static_cast<size_t>(candidate.word_index)];
      old_text = before_word.text;
      old_confidence = before_word.confidence;
    } else {
      old_text = before_line->text;
      old_confidence = before_line->confidence;
    }
  }

  bool applied = false;
  if (candidate.word_index >= 0) {
    applied = ApplyWordUpdate(
        result,
        candidate.line_index,
        candidate.word_index,
        candidate.candidate_text,
        candidate.candidate_confidence,
        candidate.source,
        candidate.force);
  } else {
    applied = ApplyLineUpdate(
        result,
        candidate.line_index,
        candidate.candidate_text,
        candidate.candidate_confidence,
        candidate.source,
        candidate.force);
  }

  UpdateRecord record;
  record.line_index = candidate.line_index;
  record.word_index = candidate.word_index;
  record.old_text = old_text;
  record.old_confidence = old_confidence;
  record.new_text = old_text;
  record.new_confidence = old_confidence;
  record.source = candidate.source;
  record.applied = applied;

  if (const Line* after_line = GetLineByIndex(*result, candidate.line_index)) {
    if (candidate.word_index >= 0 &&
        candidate.word_index < static_cast<int>(after_line->words.size())) {
      const Word& word = after_line->words[static_cast<size_t>(candidate.word_index)];
      record.new_text = word.text;
      record.new_confidence = word.confidence;
    } else {
      record.new_text = after_line->text;
      record.new_confidence = after_line->confidence;
    }
  }

  AppendUpdateRecord(result, record);
  RecomputeCounters(result);
  RecomputeResultText(result);
  return preprocess::StatusCode::kOk;
}

preprocess::StatusCode Drs15ResultUpdater::CreateImageOfWordsFromBlobs(
    const RecognitionResult& result,
    int line_index,
    std::vector<recognition::Rect>* out_word_bboxes) {
  if (out_word_bboxes == nullptr || line_index < 0) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  out_word_bboxes->clear();
  const Line* line = GetLineByIndex(result, line_index);
  if (line == nullptr) {
    return preprocess::StatusCode::kInvalidArgument;
  }
  out_word_bboxes->reserve(line->words.size());
  for (const Word& word : line->words) {
    out_word_bboxes->push_back(word.bbox);
  }
  return preprocess::StatusCode::kOk;
}

}  // namespace ocr::core::output
