#include "ocr/core/recognition/drs15_recognition.h"

#include <cstdint>
#include <iostream>
#include <string>
#include <vector>

namespace {

using ocr::core::preprocess::BinarizeOptions;
using ocr::core::preprocess::BinarizeResult;
using ocr::core::preprocess::Drs15Preprocessor;
using ocr::core::preprocess::ForegroundPolarity;
using ocr::core::preprocess::ImageView;
using ocr::core::preprocess::PixelFormat;
using ocr::core::preprocess::StatusCode;
using ocr::core::recognition::Drs15Recognizer;
using ocr::core::recognition::RecognitionMode;
using ocr::core::recognition::RecognitionOptions;
using ocr::core::recognition::RecognitionResult;
using ocr::core::recognition::Rect;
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

ImageView MakeGrayView(const std::vector<uint8_t>& pixels, int width, int height) {
  return ImageView{
      pixels.data(),
      width,
      height,
      width,
      PixelFormat::kGray8,
  };
}

bool TestRecognizeSingleLineTwoWords() {
  const int width = 80;
  const int height = 32;
  std::vector<uint8_t> pixels(width * height, 240);

  // Word 1 = two close blobs.
  for (int y = 8; y < 20; ++y) {
    for (int x = 8; x < 14; ++x) {
      pixels[static_cast<size_t>(y) * width + x] = 10;
    }
    for (int x = 16; x < 22; ++x) {
      pixels[static_cast<size_t>(y) * width + x] = 10;
    }
  }
  // Word 2 = two close blobs with a larger gap from word 1.
  for (int y = 8; y < 20; ++y) {
    for (int x = 40; x < 46; ++x) {
      pixels[static_cast<size_t>(y) * width + x] = 10;
    }
    for (int x = 48; x < 54; ++x) {
      pixels[static_cast<size_t>(y) * width + x] = 10;
    }
  }

  BinarizeOptions bopts;
  bopts.use_adaptive_threshold = false;
  bopts.global_threshold = 128;
  bopts.foreground = ForegroundPolarity::kDarkText;

  RecognitionOptions ropts;
  ropts.max_word_gap_px = 10;
  ropts.max_line_gap_px = 8;
  ropts.blob_recognizer = [](const auto&, const Rect& bbox) {
    return (bbox.x < 30) ? std::string("a") : std::string("b");
  };

  RecognitionResult out;
  const StatusCode st = Drs15Recognizer::Run(MakeGrayView(pixels, width, height), bopts, ropts, &out);
  EXPECT_EQ(static_cast<int>(st), static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(out.total_lines, 1);
  EXPECT_EQ(out.total_words, 2);
  EXPECT_EQ(out.total_blobs, 4);
  EXPECT_TRUE(out.utf8_text == "aa bb");
  return true;
}

bool TestRecognizeTwoLines() {
  const int width = 72;
  const int height = 48;
  std::vector<uint8_t> pixels(width * height, 250);

  // Line 1.
  for (int y = 6; y < 15; ++y) {
    for (int x = 8; x < 14; ++x) {
      pixels[static_cast<size_t>(y) * width + x] = 5;
    }
    for (int x = 18; x < 24; ++x) {
      pixels[static_cast<size_t>(y) * width + x] = 5;
    }
  }
  // Line 2.
  for (int y = 28; y < 38; ++y) {
    for (int x = 10; x < 16; ++x) {
      pixels[static_cast<size_t>(y) * width + x] = 5;
    }
    for (int x = 19; x < 25; ++x) {
      pixels[static_cast<size_t>(y) * width + x] = 5;
    }
  }

  BinarizeOptions bopts;
  bopts.use_adaptive_threshold = false;
  bopts.global_threshold = 130;
  bopts.foreground = ForegroundPolarity::kDarkText;

  RecognitionOptions ropts;
  ropts.max_line_gap_px = 6;
  ropts.max_word_gap_px = 9;
  ropts.blob_recognizer = [](const auto&, const Rect&) { return std::string("x"); };

  RecognitionResult out;
  const StatusCode st = Drs15Recognizer::Run(MakeGrayView(pixels, width, height), bopts, ropts, &out);
  EXPECT_EQ(static_cast<int>(st), static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(out.total_lines, 2);
  EXPECT_EQ(out.total_words, 2);
  EXPECT_TRUE(out.utf8_text == "xx\nxx");
  return true;
}

bool TestRecognizeInRect() {
  const int width = 64;
  const int height = 32;
  std::vector<uint8_t> pixels(width * height, 240);
  for (int y = 8; y < 18; ++y) {
    for (int x = 8; x < 16; ++x) {
      pixels[static_cast<size_t>(y) * width + x] = 10;
    }
    for (int x = 42; x < 50; ++x) {
      pixels[static_cast<size_t>(y) * width + x] = 10;
    }
  }

  BinarizeOptions bopts;
  bopts.use_adaptive_threshold = false;
  bopts.global_threshold = 120;
  bopts.foreground = ForegroundPolarity::kDarkText;

  BinarizeResult preprocessed;
  EXPECT_EQ(
      static_cast<int>(Drs15Preprocessor::Binarize(MakeGrayView(pixels, width, height), bopts, &preprocessed)),
      static_cast<int>(StatusCode::kOk));

  RecognitionOptions ropts;
  ropts.max_word_gap_px = 10;
  ropts.blob_recognizer = [](const auto&, const Rect&) { return std::string("z"); };

  RecognitionResult out_left;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::RecognizeInRect(preprocessed, Rect{0, 0, 32, 32}, ropts, &out_left)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(out_left.total_blobs, 1);

  RecognitionResult out_right;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::RecognizeInRect(preprocessed, Rect{32, 0, 32, 32}, ropts, &out_right)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(out_right.total_blobs, 1);

  return true;
}

bool TestModeHooks() {
  const int width = 32;
  const int height = 20;
  std::vector<uint8_t> pixels(width * height, 255);
  for (int y = 6; y < 14; ++y) {
    for (int x = 8; x < 12; ++x) {
      pixels[static_cast<size_t>(y) * width + x] = 0;
    }
  }

  BinarizeOptions bopts;
  bopts.use_adaptive_threshold = false;
  bopts.global_threshold = 128;
  bopts.foreground = ForegroundPolarity::kDarkText;

  bool best_called = false;
  bool hq_called = false;

  RecognitionOptions best;
  best.mode = RecognitionMode::kBestAccuracy;
  best.best_accuracy_hook = [&best_called](RecognitionResult*) { best_called = true; };

  RecognitionResult out_best;
  EXPECT_EQ(static_cast<int>(Drs15Recognizer::Run(MakeGrayView(pixels, width, height), bopts, best, &out_best)),
            static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(best_called);

  RecognitionOptions hq;
  hq.mode = RecognitionMode::kHqOcrPostprocess;
  hq.hqocr_hook = [&hq_called](RecognitionResult*) { hq_called = true; };

  RecognitionResult out_hq;
  EXPECT_EQ(static_cast<int>(Drs15Recognizer::Run(MakeGrayView(pixels, width, height), bopts, hq, &out_hq)),
            static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(hq_called);
  return true;
}

bool TestRecognizeArabicBranch() {
  const int width = 80;
  const int height = 30;
  std::vector<uint8_t> pixels(width * height, 245);
  for (int y = 8; y < 20; ++y) {
    for (int x = 8; x < 14; ++x) {
      pixels[static_cast<size_t>(y) * width + x] = 5;
    }
    for (int x = 16; x < 22; ++x) {
      pixels[static_cast<size_t>(y) * width + x] = 5;
    }
    for (int x = 42; x < 48; ++x) {
      pixels[static_cast<size_t>(y) * width + x] = 5;
    }
    for (int x = 50; x < 56; ++x) {
      pixels[static_cast<size_t>(y) * width + x] = 5;
    }
  }

  BinarizeOptions bopts;
  bopts.use_adaptive_threshold = false;
  bopts.global_threshold = 120;
  bopts.foreground = ForegroundPolarity::kDarkText;
  BinarizeResult preprocessed;
  EXPECT_EQ(
      static_cast<int>(Drs15Preprocessor::Binarize(MakeGrayView(pixels, width, height), bopts, &preprocessed)),
      static_cast<int>(StatusCode::kOk));

  RecognitionOptions ropts;
  ropts.max_word_gap_px = 10;
  ropts.blob_recognizer = [](const auto&, const Rect& bbox) {
    return (bbox.x < 30) ? std::string("a") : std::string("b");
  };

  RecognitionResult out_std;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::Recognize(preprocessed, ropts, &out_std)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(out_std.utf8_text == "aa bb");

  RecognitionResult out_ar;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::RecognizeArabicRnn(preprocessed, ropts, &out_ar)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(out_ar.utf8_text == "bb aa");
  return true;
}

bool TestRecognizeAsianBranch() {
  const int width = 84;
  const int height = 28;
  std::vector<uint8_t> pixels(width * height, 245);
  for (int y = 7; y < 20; ++y) {
    for (int x = 10; x < 15; ++x) {
      pixels[static_cast<size_t>(y) * width + x] = 8;
    }
    for (int x = 18; x < 23; ++x) {
      pixels[static_cast<size_t>(y) * width + x] = 8;
    }
    for (int x = 45; x < 50; ++x) {
      pixels[static_cast<size_t>(y) * width + x] = 8;
    }
    for (int x = 53; x < 58; ++x) {
      pixels[static_cast<size_t>(y) * width + x] = 8;
    }
  }

  BinarizeOptions bopts;
  bopts.use_adaptive_threshold = false;
  bopts.global_threshold = 120;
  bopts.foreground = ForegroundPolarity::kDarkText;
  BinarizeResult preprocessed;
  EXPECT_EQ(
      static_cast<int>(Drs15Preprocessor::Binarize(MakeGrayView(pixels, width, height), bopts, &preprocessed)),
      static_cast<int>(StatusCode::kOk));

  RecognitionOptions ropts;
  ropts.max_word_gap_px = 10;
  ropts.blob_recognizer = [](const auto&, const Rect&) { return std::string("x"); };

  RecognitionResult out_asian;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::RecognizeAsian(preprocessed, ropts, &out_asian)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(out_asian.total_lines, 1);
  EXPECT_EQ(out_asian.total_words, 1);
  EXPECT_TRUE(out_asian.utf8_text == "xxxx");
  return true;
}

bool TestBestAccuracyDividePass() {
  const int width = 64;
  const int height = 24;
  std::vector<uint8_t> pixels(width * height, 250);
  for (int y = 8; y < 13; ++y) {
    for (int x = 8; x < 44; ++x) {
      pixels[static_cast<size_t>(y) * width + x] = 0;
    }
  }

  BinarizeOptions bopts;
  bopts.use_adaptive_threshold = false;
  bopts.global_threshold = 120;
  bopts.foreground = ForegroundPolarity::kDarkText;

  RecognitionOptions standard;
  standard.mode = RecognitionMode::kStandard;
  standard.blob_recognizer = [](const auto&, const Rect&) { return std::string("w"); };

  RecognitionOptions best = standard;
  best.mode = RecognitionMode::kBestAccuracy;
  best.divide_aspect_threshold = 2.0f;
  best.enable_divide_pass = true;

  RecognitionResult out_std;
  EXPECT_EQ(static_cast<int>(Drs15Recognizer::Run(MakeGrayView(pixels, width, height), bopts, standard, &out_std)),
            static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(out_std.total_blobs, 1);

  RecognitionResult out_best;
  EXPECT_EQ(static_cast<int>(Drs15Recognizer::Run(MakeGrayView(pixels, width, height), bopts, best, &out_best)),
            static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(out_best.total_blobs > out_std.total_blobs);
  EXPECT_TRUE(out_best.utf8_text.size() > out_std.utf8_text.size());
  return true;
}

bool TestBestAccuracyCleanupPass() {
  const int width = 48;
  const int height = 24;
  std::vector<uint8_t> pixels(width * height, 250);
  for (int y = 8; y < 16; ++y) {
    for (int x = 6; x < 14; ++x) {
      pixels[static_cast<size_t>(y) * width + x] = 0;
    }
  }
  pixels[static_cast<size_t>(12) * width + 20] = 0;  // tiny noise blob

  BinarizeOptions bopts;
  bopts.use_adaptive_threshold = false;
  bopts.global_threshold = 120;
  bopts.foreground = ForegroundPolarity::kDarkText;

  RecognitionOptions standard;
  standard.mode = RecognitionMode::kStandard;
  standard.min_blob_area = 1;
  standard.min_blob_height = 1;
  standard.max_word_gap_px = 20;
  standard.blob_recognizer = [](const auto&, const Rect& bbox) {
    if (bbox.width <= 2 && bbox.height <= 2) {
      return std::string(".");
    }
    return std::string("A");
  };

  RecognitionOptions best = standard;
  best.mode = RecognitionMode::kBestAccuracy;
  best.enable_cleanup_pass = true;
  best.cleanup_min_blob_area = 3;
  best.cleanup_min_blob_confidence = 0.95f;

  RecognitionResult out_std;
  EXPECT_EQ(static_cast<int>(Drs15Recognizer::Run(MakeGrayView(pixels, width, height), bopts, standard, &out_std)),
            static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(out_std.utf8_text.find('.') != std::string::npos);

  RecognitionResult out_best;
  EXPECT_EQ(static_cast<int>(Drs15Recognizer::Run(MakeGrayView(pixels, width, height), bopts, best, &out_best)),
            static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(out_best.utf8_text.find('.') == std::string::npos);
  return true;
}

bool TestTuvWordFallbackRescuesPlaceholderText() {
  const int width = 56;
  const int height = 28;
  std::vector<uint8_t> pixels(width * height, 245);
  for (int y = 8; y < 18; ++y) {
    for (int x = 8; x < 12; ++x) {
      pixels[static_cast<size_t>(y) * width + x] = 0;
    }
    for (int x = 15; x < 19; ++x) {
      pixels[static_cast<size_t>(y) * width + x] = 0;
    }
  }

  BinarizeOptions bopts;
  bopts.use_adaptive_threshold = false;
  bopts.global_threshold = 120;
  bopts.foreground = ForegroundPolarity::kDarkText;

  RecognitionOptions base;
  base.max_word_gap_px = 12;
  base.blob_recognizer = [](const auto&, const Rect& bbox) {
    if (bbox.width <= 6) {
      return std::string("?");
    }
    return (bbox.x < 13) ? std::string("h") : std::string("i");
  };

  RecognitionResult out_base;
  EXPECT_EQ(static_cast<int>(Drs15Recognizer::Run(MakeGrayView(pixels, width, height), bopts, base, &out_base)),
            static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(out_base.utf8_text == "??");

  RecognitionOptions fallback = base;
  fallback.enable_tuv_word_fallback = true;
  fallback.tuv_word_confidence_threshold = 0.95f;
  fallback.recognizer_expansion_px = 2;

  RecognitionResult out_fallback;
  EXPECT_EQ(static_cast<int>(Drs15Recognizer::Run(MakeGrayView(pixels, width, height), bopts, fallback, &out_fallback)),
            static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(out_fallback.utf8_text != "??");
  EXPECT_TRUE(out_fallback.utf8_text.find('?') == std::string::npos);
  return true;
}

bool TestDtwWordRebuildSplitsDenseTallLine() {
  const int width = 96;
  const int height = 40;
  std::vector<uint8_t> pixels(width * height, 245);
  for (int y = 8; y < 30; ++y) {
    for (int x = 4; x < 12; ++x) {
      pixels[static_cast<size_t>(y) * width + x] = 0;
    }
    for (int x = 24; x < 32; ++x) {
      pixels[static_cast<size_t>(y) * width + x] = 0;
    }
    for (int x = 44; x < 52; ++x) {
      pixels[static_cast<size_t>(y) * width + x] = 0;
    }
  }

  BinarizeOptions bopts;
  bopts.use_adaptive_threshold = false;
  bopts.global_threshold = 120;
  bopts.foreground = ForegroundPolarity::kDarkText;

  RecognitionOptions base;
  base.max_word_gap_px = 20;
  base.blob_recognizer = [](const auto&, const Rect& bbox) {
    if (bbox.x < 20) {
      return std::string("a");
    }
    if (bbox.x < 40) {
      return std::string("b");
    }
    return std::string("c");
  };

  RecognitionResult out_base;
  EXPECT_EQ(static_cast<int>(Drs15Recognizer::Run(MakeGrayView(pixels, width, height), bopts, base, &out_base)),
            static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(out_base.total_words, 1);
  EXPECT_TRUE(out_base.utf8_text == "abc");

  RecognitionOptions dtw = base;
  dtw.enable_dtw_word_rebuild = true;
  dtw.dtw_word_gap_px = 6;
  dtw.tuv_line_confidence_threshold = 0.99f;

  RecognitionResult out_dtw;
  EXPECT_EQ(static_cast<int>(Drs15Recognizer::Run(MakeGrayView(pixels, width, height), bopts, dtw, &out_dtw)),
            static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(out_dtw.total_words, 3);
  EXPECT_TRUE(out_dtw.utf8_text == "a b c");
  return true;
}

bool TestNnWordRefineLatinConfusions() {
  const int width = 52;
  const int height = 24;
  std::vector<uint8_t> pixels(width * height, 248);
  for (int y = 8; y < 18; ++y) {
    for (int x = 8; x < 30; ++x) {
      pixels[static_cast<size_t>(y) * width + x] = 0;
    }
  }

  BinarizeOptions bopts;
  bopts.use_adaptive_threshold = false;
  bopts.global_threshold = 120;
  bopts.foreground = ForegroundPolarity::kDarkText;

  RecognitionOptions base;
  base.max_word_gap_px = 12;
  base.blob_recognizer = [](const auto&, const Rect&) { return std::string("t0tal|"); };

  RecognitionResult out_base;
  EXPECT_EQ(static_cast<int>(Drs15Recognizer::Run(MakeGrayView(pixels, width, height), bopts, base, &out_base)),
            static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(out_base.utf8_text == "t0tal|");

  RecognitionOptions refined = base;
  refined.script_hint = ocr::core::recognition::RecognitionScriptHint::kLatin;
  refined.enable_nn_word_refine = true;
  refined.nn_word_min_confidence = 0.99f;
  refined.script_refine_min_gain = 0.0f;

  RecognitionResult out_refined;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::Run(MakeGrayView(pixels, width, height), bopts, refined, &out_refined)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(out_refined.utf8_text.find('0') == std::string::npos);
  EXPECT_TRUE(out_refined.utf8_text.find('|') == std::string::npos);
  return true;
}

bool TestScriptSensitiveAsianLineMerge() {
  const int width = 80;
  const int height = 28;
  std::vector<uint8_t> pixels(width * height, 245);
  for (int y = 8; y < 18; ++y) {
    for (int x = 8; x < 12; ++x) {
      pixels[static_cast<size_t>(y) * width + x] = 0;
    }
    for (int x = 22; x < 26; ++x) {
      pixels[static_cast<size_t>(y) * width + x] = 0;
    }
    for (int x = 36; x < 40; ++x) {
      pixels[static_cast<size_t>(y) * width + x] = 0;
    }
  }

  BinarizeOptions bopts;
  bopts.use_adaptive_threshold = false;
  bopts.global_threshold = 120;
  bopts.foreground = ForegroundPolarity::kDarkText;

  RecognitionOptions base;
  base.max_word_gap_px = 24;
  base.blob_recognizer = [](const auto&, const Rect& bbox) {
    if (bbox.x < 14) {
      return std::string("a");
    }
    if (bbox.x < 32) {
      return std::string("b");
    }
    return std::string("c");
  };

  RecognitionResult out_base;
  EXPECT_EQ(static_cast<int>(Drs15Recognizer::Run(MakeGrayView(pixels, width, height), bopts, base, &out_base)),
            static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(out_base.utf8_text == "a b c");

  RecognitionOptions asian = base;
  asian.script_hint = ocr::core::recognition::RecognitionScriptHint::kAsian;
  asian.enable_script_sensitive_refine = true;
  asian.asian_merge_single_char_words = true;
  asian.asian_merge_max_words_per_line = 8;

  RecognitionResult out_asian;
  EXPECT_EQ(static_cast<int>(Drs15Recognizer::Run(MakeGrayView(pixels, width, height), bopts, asian, &out_asian)),
            static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(out_asian.utf8_text == "abc");
  EXPECT_EQ(out_asian.total_words, 1);
  return true;
}

bool TestLanguageCoherenceLatinLineRepair() {
  const int width = 88;
  const int height = 28;
  std::vector<uint8_t> pixels(width * height, 246);
  for (int y = 8; y < 18; ++y) {
    for (int x = 8; x < 13; ++x) {
      pixels[static_cast<size_t>(y) * width + x] = 0;
    }
    for (int x = 18; x < 23; ++x) {
      pixels[static_cast<size_t>(y) * width + x] = 0;
    }
    for (int x = 50; x < 55; ++x) {
      pixels[static_cast<size_t>(y) * width + x] = 0;
    }
    for (int x = 60; x < 65; ++x) {
      pixels[static_cast<size_t>(y) * width + x] = 0;
    }
  }

  BinarizeOptions bopts;
  bopts.use_adaptive_threshold = false;
  bopts.global_threshold = 120;
  bopts.foreground = ForegroundPolarity::kDarkText;

  RecognitionOptions base;
  base.max_word_gap_px = 14;
  base.script_hint = ocr::core::recognition::RecognitionScriptHint::kLatin;
  base.enable_nn_word_refine = false;
  base.enable_script_sensitive_refine = false;
  base.enable_language_coherence_refine = false;
  base.blob_recognizer = [](const auto&, const Rect& bbox) {
    return (bbox.x < 40) ? std::string("t0tal") : std::string("c0st");
  };

  RecognitionResult out_base;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::Run(MakeGrayView(pixels, width, height), bopts, base, &out_base)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(!out_base.utf8_text.empty());
  EXPECT_TRUE(out_base.utf8_text.find('0') != std::string::npos);

  RecognitionOptions coherent = base;
  coherent.enable_language_coherence_refine = true;
  coherent.line_coherence_min_gain = 0.0f;
  coherent.line_mixed_script_ratio_threshold = 0.0f;

  RecognitionResult out_coherent;
  EXPECT_EQ(
      static_cast<int>(
          Drs15Recognizer::Run(MakeGrayView(pixels, width, height), bopts, coherent, &out_coherent)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(!out_coherent.utf8_text.empty());
  EXPECT_TRUE(out_coherent.utf8_text.find('0') == std::string::npos);
  return true;
}

bool TestLanguageCoherenceLineRedecodeGuard() {
  const int width = 58;
  const int height = 26;
  std::vector<uint8_t> pixels(width * height, 244);
  for (int y = 8; y < 19; ++y) {
    for (int x = 10; x < 12; ++x) {
      pixels[static_cast<size_t>(y) * width + x] = 0;
    }
    for (int x = 15; x < 17; ++x) {
      pixels[static_cast<size_t>(y) * width + x] = 0;
    }
  }

  BinarizeOptions bopts;
  bopts.use_adaptive_threshold = false;
  bopts.global_threshold = 120;
  bopts.foreground = ForegroundPolarity::kDarkText;

  RecognitionOptions base;
  base.max_word_gap_px = 10;
  base.script_hint = ocr::core::recognition::RecognitionScriptHint::kLatin;
  base.enable_nn_word_refine = false;
  base.enable_script_sensitive_refine = false;
  base.enable_language_coherence_refine = true;
  base.enable_line_redecode_guard = false;
  base.line_coherence_min_gain = 0.0f;
  base.blob_recognizer = [](const auto&, const Rect&) { return std::string("?"); };

  RecognitionResult out_no_guard;
  EXPECT_EQ(
      static_cast<int>(
          Drs15Recognizer::Run(MakeGrayView(pixels, width, height), bopts, base, &out_no_guard)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(out_no_guard.utf8_text == "??");

  RecognitionOptions guarded = base;
  guarded.enable_line_redecode_guard = true;
  guarded.recognizer_expansion_px = 3;
  guarded.line_redecode_confidence_threshold = 0.95f;

  RecognitionResult out_guarded;
  EXPECT_EQ(
      static_cast<int>(
          Drs15Recognizer::Run(MakeGrayView(pixels, width, height), bopts, guarded, &out_guarded)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(out_guarded.utf8_text != "??");
  EXPECT_TRUE(out_guarded.utf8_text.find('?') == std::string::npos);
  return true;
}

bool TestZoneRemoveEmptyLines() {
  using ocr::core::recognition::Blob;
  using ocr::core::recognition::Line;
  using ocr::core::recognition::Word;
  using ocr::core::recognition::Zone;

  RecognitionResult result;
  Zone zone;
  zone.bbox = Rect{0, 0, 50, 20};

  Line empty_line;
  empty_line.bbox = Rect{0, 0, 10, 8};
  zone.lines.push_back(empty_line);

  Line valid_line;
  valid_line.bbox = Rect{0, 10, 20, 8};
  Word word;
  word.bbox = Rect{2, 10, 8, 6};
  word.text = "ok";
  word.confidence = 0.8f;
  Blob blob;
  blob.bbox = Rect{2, 10, 4, 6};
  blob.text = "o";
  blob.confidence = 0.8f;
  word.blobs.push_back(blob);
  valid_line.words.push_back(word);
  valid_line.text = "ok";
  valid_line.confidence = 0.8f;
  zone.lines.push_back(valid_line);
  result.zones.push_back(zone);

  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::ZoneRemoveEmptyLines(&result)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(result.total_lines, 1);
  EXPECT_EQ(result.total_words, 1);
  EXPECT_TRUE(result.utf8_text == "ok");
  return true;
}

bool TestZoneLayoutAnalysisSplit() {
  const int width = 120;
  const int height = 36;
  std::vector<uint8_t> pixels(width * height, 245);
  for (int y = 8; y < 18; ++y) {
    for (int x = 8; x < 14; ++x) {
      pixels[static_cast<size_t>(y) * width + x] = 0;
    }
    for (int x = 16; x < 22; ++x) {
      pixels[static_cast<size_t>(y) * width + x] = 0;
    }
    for (int x = 76; x < 82; ++x) {
      pixels[static_cast<size_t>(y) * width + x] = 0;
    }
    for (int x = 84; x < 90; ++x) {
      pixels[static_cast<size_t>(y) * width + x] = 0;
    }
  }

  BinarizeOptions bopts;
  bopts.use_adaptive_threshold = false;
  bopts.global_threshold = 120;
  bopts.foreground = ForegroundPolarity::kDarkText;

  RecognitionOptions no_layout;
  no_layout.max_line_gap_px = 8;
  no_layout.max_word_gap_px = 10;
  no_layout.enable_zone_layout_analysis = false;
  no_layout.blob_recognizer = [](const auto&, const Rect& bbox) {
    return (bbox.x < 40) ? std::string("l") : std::string("r");
  };

  RecognitionResult out_no_layout;
  EXPECT_EQ(static_cast<int>(Drs15Recognizer::Run(MakeGrayView(pixels, width, height), bopts, no_layout, &out_no_layout)),
            static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(out_no_layout.zones.size(), 1u);
  EXPECT_EQ(out_no_layout.total_lines, 1);
  EXPECT_TRUE(out_no_layout.utf8_text == "ll rr");

  RecognitionOptions layout = no_layout;
  layout.enable_zone_layout_analysis = true;
  layout.zone_merge_padding_px = 6;
  layout.max_zone_count = 8;

  RecognitionResult out_layout;
  EXPECT_EQ(static_cast<int>(Drs15Recognizer::Run(MakeGrayView(pixels, width, height), bopts, layout, &out_layout)),
            static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(out_layout.zones.size(), 2u);
  EXPECT_EQ(out_layout.total_lines, 2);
  EXPECT_TRUE(out_layout.zones[0].bbox.x < out_layout.zones[1].bbox.x);
  EXPECT_TRUE(out_layout.utf8_text == "ll\nrr");
  return true;
}

bool TestZoneDelimiterSplit() {
  const int width = 140;
  const int height = 44;
  std::vector<uint8_t> pixels(width * height, 246);
  for (int y = 8; y < 15; ++y) {
    for (int x = 8; x < 14; ++x) {
      pixels[static_cast<size_t>(y) * width + x] = 0;
    }
    for (int x = 18; x < 24; ++x) {
      pixels[static_cast<size_t>(y) * width + x] = 0;
    }
  }
  for (int y = 26; y < 33; ++y) {
    for (int x = 92; x < 98; ++x) {
      pixels[static_cast<size_t>(y) * width + x] = 0;
    }
    for (int x = 102; x < 108; ++x) {
      pixels[static_cast<size_t>(y) * width + x] = 0;
    }
  }

  BinarizeOptions bopts;
  bopts.use_adaptive_threshold = false;
  bopts.global_threshold = 120;
  bopts.foreground = ForegroundPolarity::kDarkText;

  RecognitionOptions base;
  base.enable_zone_layout_analysis = true;
  base.zone_merge_padding_px = 42;
  base.max_zone_count = 8;
  base.max_word_gap_px = 10;
  base.blob_recognizer = [](const auto&, const Rect& bbox) {
    return (bbox.x < 60) ? std::string("l") : std::string("r");
  };

  RecognitionOptions no_split = base;
  no_split.enable_zone_delimiter_split = false;
  RecognitionResult out_no_split;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::Run(MakeGrayView(pixels, width, height), bopts, no_split, &out_no_split)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(out_no_split.zones.size(), 1u);

  RecognitionOptions with_split = base;
  with_split.enable_zone_delimiter_split = true;
  with_split.zone_delimiter_split_min_gap_px = 20;
  with_split.zone_delimiter_split_min_lines = 2;
  RecognitionResult out_split;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::Run(MakeGrayView(pixels, width, height), bopts, with_split, &out_split)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(out_split.zones.size(), 2u);
  EXPECT_TRUE(out_split.zones[0].bbox.x < out_split.zones[1].bbox.x);
  return true;
}

bool TestZoneOrderingApi() {
  using ocr::core::recognition::Line;
  using ocr::core::recognition::Word;

  auto make_zone = [](int x, int y, const std::string& text) {
    Zone zone;
    Line line;
    line.bbox = Rect{x, y, 20, 8};
    line.text = text;
    line.confidence = 0.8f;
    Word word;
    word.bbox = Rect{x, y, 20, 8};
    word.text = text;
    word.confidence = 0.8f;
    line.words.push_back(word);
    zone.lines.push_back(line);
    zone.bbox = Rect{x, y, 20, 8};
    return zone;
  };

  RecognitionResult result;
  result.zones.push_back(make_zone(62, 4, "R"));   // intentionally first but should become second.
  result.zones.push_back(make_zone(10, 28, "B"));  // should remain last (lower row).
  result.zones.push_back(make_zone(8, 6, "L"));    // should become first.

  Drs15Recognizer::ZoneOrdering(&result);
  EXPECT_EQ(result.zones.size(), 3u);
  EXPECT_TRUE(result.zones[0].lines[0].text == "L");
  EXPECT_TRUE(result.zones[1].lines[0].text == "R");
  EXPECT_TRUE(result.zones[2].lines[0].text == "B");
  return true;
}

bool TestZoneOrderingColumnMajorApi() {
  using ocr::core::recognition::Line;
  using ocr::core::recognition::Word;

  auto make_zone = [](int x, int y, const std::string& text) {
    Zone zone;
    Line line;
    line.bbox = Rect{x, y, 20, 8};
    line.text = text;
    line.confidence = 0.8f;
    Word word;
    word.bbox = Rect{x, y, 20, 8};
    word.text = text;
    word.confidence = 0.8f;
    line.words.push_back(word);
    zone.lines.push_back(line);
    zone.bbox = Rect{x, y, 20, 8};
    return zone;
  };

  RecognitionResult result;
  result.zones.push_back(make_zone(64, 6, "R1"));
  result.zones.push_back(make_zone(8, 28, "L2"));
  result.zones.push_back(make_zone(64, 28, "R2"));
  result.zones.push_back(make_zone(8, 6, "L1"));

  Drs15Recognizer::ZoneOrdering(&result);
  EXPECT_EQ(result.zones.size(), 4u);
  EXPECT_TRUE(result.zones[0].lines[0].text == "L1");
  EXPECT_TRUE(result.zones[1].lines[0].text == "L2");
  EXPECT_TRUE(result.zones[2].lines[0].text == "R1");
  EXPECT_TRUE(result.zones[3].lines[0].text == "R2");
  return true;
}

bool TestZoneOrderingColumnMajorToggleInRun() {
  const int width = 180;
  const int height = 64;
  std::vector<uint8_t> pixels(width * height, 246);

  for (int y = 8; y < 15; ++y) {
    for (int x = 10; x < 18; ++x) {
      pixels[static_cast<size_t>(y) * width + x] = 0;   // L1
    }
    for (int x = 112; x < 120; ++x) {
      pixels[static_cast<size_t>(y) * width + x] = 0;   // R1
    }
  }
  for (int y = 30; y < 37; ++y) {
    for (int x = 10; x < 18; ++x) {
      pixels[static_cast<size_t>(y) * width + x] = 0;   // L2
    }
    for (int x = 112; x < 120; ++x) {
      pixels[static_cast<size_t>(y) * width + x] = 0;   // R2
    }
  }

  BinarizeOptions bopts;
  bopts.use_adaptive_threshold = false;
  bopts.global_threshold = 120;
  bopts.foreground = ForegroundPolarity::kDarkText;

  RecognitionOptions base;
  base.enable_zone_layout_analysis = true;
  base.zone_merge_padding_px = 6;
  base.max_zone_count = 8;
  base.max_word_gap_px = 10;
  base.blob_recognizer = [](const auto&, const Rect& bbox) {
    const bool left = bbox.x < 60;
    const bool top = bbox.y < 20;
    if (left && top) {
      return std::string("L1");
    }
    if (left && !top) {
      return std::string("L2");
    }
    if (!left && top) {
      return std::string("R1");
    }
    return std::string("R2");
  };

  RecognitionOptions column_major = base;
  column_major.enable_column_major_zone_order = true;
  RecognitionResult out_column;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::Run(MakeGrayView(pixels, width, height), bopts, column_major, &out_column)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(out_column.zones.size(), 4u);
  EXPECT_TRUE(out_column.utf8_text == "L1\nL2\nR1\nR2");

  RecognitionOptions row_major = base;
  row_major.enable_column_major_zone_order = false;
  RecognitionResult out_row;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::Run(MakeGrayView(pixels, width, height), bopts, row_major, &out_row)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(out_row.zones.size(), 4u);
  EXPECT_TRUE(out_row.utf8_text == "L1\nR1\nL2\nR2");
  return true;
}

bool TestCrossZoneLineStitchToggle() {
  const int width = 128;
  const int height = 34;
  std::vector<uint8_t> pixels(width * height, 245);
  for (int y = 10; y < 17; ++y) {
    for (int x = 10; x < 16; ++x) {
      pixels[static_cast<size_t>(y) * width + x] = 0;   // left fragment
    }
    for (int x = 32; x < 38; ++x) {
      pixels[static_cast<size_t>(y) * width + x] = 0;   // right fragment
    }
  }

  BinarizeOptions bopts;
  bopts.use_adaptive_threshold = false;
  bopts.global_threshold = 120;
  bopts.foreground = ForegroundPolarity::kDarkText;

  RecognitionOptions base;
  base.enable_zone_layout_analysis = true;
  base.zone_merge_padding_px = 4;
  base.max_zone_count = 8;
  base.max_word_gap_px = 10;
  base.blob_recognizer = [](const auto&, const Rect& bbox) {
    return (bbox.x < 24) ? std::string("hel") : std::string("lo");
  };

  RecognitionOptions no_stitch = base;
  no_stitch.enable_cross_zone_line_stitch = false;
  RecognitionResult out_no_stitch;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::Run(MakeGrayView(pixels, width, height), bopts, no_stitch, &out_no_stitch)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(out_no_stitch.zones.size(), 2u);
  EXPECT_TRUE(out_no_stitch.utf8_text == "hel\nlo");

  RecognitionOptions with_stitch = base;
  with_stitch.enable_cross_zone_line_stitch = true;
  with_stitch.cross_zone_stitch_max_horizontal_gap_px = 24;
  RecognitionResult out_stitch;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::Run(MakeGrayView(pixels, width, height), bopts, with_stitch, &out_stitch)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(out_stitch.zones.size(), 1u);
  EXPECT_EQ(out_stitch.total_lines, 1);
  EXPECT_TRUE(out_stitch.utf8_text == "hel lo");
  return true;
}

bool TestRecognizeForAutolangWithPartialOcr() {
  const int width = 60;
  const int height = 24;
  std::vector<uint8_t> pixels(width * height, 250);
  for (int y = 7; y < 17; ++y) {
    for (int x = 10; x < 16; ++x) {
      pixels[static_cast<size_t>(y) * width + x] = 0;
    }
  }

  BinarizeOptions bopts;
  bopts.use_adaptive_threshold = false;
  bopts.global_threshold = 120;
  bopts.foreground = ForegroundPolarity::kDarkText;
  BinarizeResult preprocessed;
  EXPECT_EQ(
      static_cast<int>(Drs15Preprocessor::Binarize(MakeGrayView(pixels, width, height), bopts, &preprocessed)),
      static_cast<int>(StatusCode::kOk));

  bool best_hook_called = false;
  RecognitionOptions ropts;
  ropts.blob_recognizer = [](const auto&, const Rect&) { return std::string("a"); };
  ropts.enable_autolang_partial_ocr = true;
  ropts.autolang_partial_min_line_confidence = 0.99f;
  ropts.autolang_partial_expand_px = 2;
  ropts.autolang_partial_ocr_level = 2;
  ropts.best_accuracy_hook = [&best_hook_called](RecognitionResult* io_result) {
    best_hook_called = true;
    if (io_result == nullptr || io_result->zones.empty() || io_result->zones[0].lines.empty() ||
        io_result->zones[0].lines[0].words.empty()) {
      return;
    }
    io_result->zones[0].lines[0].words[0].text = "rescued";
  };

  RecognitionResult out;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::RecognizeForAutolangWithPartialOcr(preprocessed, ropts, &out)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(best_hook_called);
  EXPECT_TRUE(out.utf8_text.find("rescued") != std::string::npos);
  return true;
}

}  // namespace

int main() {
  if (!TestRecognizeSingleLineTwoWords()) {
    return 1;
  }
  if (!TestRecognizeTwoLines()) {
    return 1;
  }
  if (!TestRecognizeInRect()) {
    return 1;
  }
  if (!TestModeHooks()) {
    return 1;
  }
  if (!TestRecognizeArabicBranch()) {
    return 1;
  }
  if (!TestRecognizeAsianBranch()) {
    return 1;
  }
  if (!TestBestAccuracyDividePass()) {
    return 1;
  }
  if (!TestBestAccuracyCleanupPass()) {
    return 1;
  }
  if (!TestTuvWordFallbackRescuesPlaceholderText()) {
    return 1;
  }
  if (!TestDtwWordRebuildSplitsDenseTallLine()) {
    return 1;
  }
  if (!TestNnWordRefineLatinConfusions()) {
    return 1;
  }
  if (!TestScriptSensitiveAsianLineMerge()) {
    return 1;
  }
  if (!TestLanguageCoherenceLatinLineRepair()) {
    return 1;
  }
  if (!TestLanguageCoherenceLineRedecodeGuard()) {
    return 1;
  }
  if (!TestZoneRemoveEmptyLines()) {
    return 1;
  }
  if (!TestZoneLayoutAnalysisSplit()) {
    return 1;
  }
  if (!TestZoneDelimiterSplit()) {
    return 1;
  }
  if (!TestZoneOrderingApi()) {
    return 1;
  }
  if (!TestZoneOrderingColumnMajorApi()) {
    return 1;
  }
  if (!TestZoneOrderingColumnMajorToggleInRun()) {
    return 1;
  }
  if (!TestCrossZoneLineStitchToggle()) {
    return 1;
  }
  if (!TestRecognizeForAutolangWithPartialOcr()) {
    return 1;
  }

  std::cout << "All DRS15 recognition tests passed.\n";
  return 0;
}
