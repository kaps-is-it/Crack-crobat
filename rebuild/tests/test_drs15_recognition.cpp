#include "ocr/core/recognition/drs15_recognition.h"

#include <cstdint>
#include <iostream>
#include <string>
#include <vector>

namespace {

using ocr::core::preprocess::BinarizeOptions;
using ocr::core::preprocess::BinarizeResult;
using ocr::core::preprocess::BitImage;
using ocr::core::preprocess::Drs15Preprocessor;
using ocr::core::preprocess::ForegroundPolarity;
using ocr::core::preprocess::GrayImage;
using ocr::core::preprocess::ImageView;
using ocr::core::preprocess::PixelFormat;
using ocr::core::preprocess::StatusCode;
using ocr::core::recognition::Drs15Recognizer;
using ocr::core::recognition::RecognitionMode;
using ocr::core::recognition::RecognitionOptions;
using ocr::core::recognition::RecognitionResult;
using ocr::core::recognition::Rect;
using ocr::core::recognition::Zone;
using ocr::core::recognition::ZoneElementCounts;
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

bool TestRecognizeWholeImageAsOneLine() {
  const int width = 72;
  const int height = 48;
  std::vector<uint8_t> pixels(width * height, 250);

  // Two rows with one word each.
  for (int y = 6; y < 15; ++y) {
    for (int x = 8; x < 14; ++x) {
      pixels[static_cast<size_t>(y) * width + x] = 5;
    }
    for (int x = 18; x < 24; ++x) {
      pixels[static_cast<size_t>(y) * width + x] = 5;
    }
  }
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
  BinarizeResult preprocessed;
  EXPECT_EQ(
      static_cast<int>(Drs15Preprocessor::Binarize(MakeGrayView(pixels, width, height), bopts, &preprocessed)),
      static_cast<int>(StatusCode::kOk));

  RecognitionOptions ropts;
  ropts.max_line_gap_px = 6;
  ropts.max_word_gap_px = 9;
  ropts.blob_recognizer = [](const auto&, const Rect&) { return std::string("x"); };

  RecognitionResult out;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::RecognizeWholeImageAsOneLine(preprocessed, ropts, &out)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(out.total_lines, 1);
  EXPECT_EQ(out.zones.size(), 1u);
  EXPECT_TRUE(out.utf8_text.find('\n') == std::string::npos);
  EXPECT_TRUE(out.total_words >= 2);
  return true;
}

bool TestRecognizeWholeZoneAsOneLine() {
  const int width = 96;
  const int height = 48;
  std::vector<uint8_t> pixels(width * height, 245);

  // Inside zone: two rows.
  for (int y = 8; y < 16; ++y) {
    for (int x = 10; x < 18; ++x) {
      pixels[static_cast<size_t>(y) * width + x] = 8;
    }
    for (int x = 21; x < 29; ++x) {
      pixels[static_cast<size_t>(y) * width + x] = 8;
    }
  }
  for (int y = 26; y < 34; ++y) {
    for (int x = 12; x < 20; ++x) {
      pixels[static_cast<size_t>(y) * width + x] = 8;
    }
    for (int x = 23; x < 31; ++x) {
      pixels[static_cast<size_t>(y) * width + x] = 8;
    }
  }
  // Outside zone noise (should be excluded by rect).
  for (int y = 10; y < 18; ++y) {
    for (int x = 70; x < 76; ++x) {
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
  ropts.max_line_gap_px = 7;
  ropts.max_word_gap_px = 9;
  ropts.blob_recognizer = [](const auto&, const Rect&) { return std::string("z"); };

  RecognitionResult out;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::RecognizeWholeZoneAsOneLine(
          preprocessed, Rect{0, 0, 48, 40}, ropts, &out)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(out.total_lines, 1);
  EXPECT_EQ(out.zones.size(), 1u);
  EXPECT_TRUE(out.utf8_text.find('\n') == std::string::npos);
  EXPECT_TRUE(out.total_words >= 2);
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
  standard.enable_sg_blob_quality_analysis = false;
  standard.enable_sg_reject_solution = false;
  standard.enable_sg_dropcap_detection = false;
  standard.enable_sg_pentabs = false;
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

bool TestSgBlobRejectSolutionFiltersNoise() {
  const int width = 68;
  const int height = 28;
  std::vector<uint8_t> pixels(width * height, 250);
  for (int y = 8; y < 18; ++y) {
    for (int x = 8; x < 16; ++x) {
      pixels[static_cast<size_t>(y) * width + x] = 0;
    }
  }
  pixels[static_cast<size_t>(12) * width + 30] = 0;  // tiny punctuation-like noise

  BinarizeOptions bopts;
  bopts.use_adaptive_threshold = false;
  bopts.global_threshold = 120;
  bopts.foreground = ForegroundPolarity::kDarkText;

  RecognitionOptions base;
  base.min_blob_area = 1;
  base.min_blob_height = 1;
  base.max_word_gap_px = 18;
  base.enable_sg_blob_quality_analysis = false;
  base.enable_sg_reject_solution = false;
  base.blob_recognizer = [](const auto&, const Rect& bbox) {
    if (bbox.width <= 2 && bbox.height <= 2) {
      return std::string(".");
    }
    return std::string("A");
  };

  RecognitionResult out_base;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::Run(MakeGrayView(pixels, width, height), bopts, base, &out_base)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(out_base.total_blobs >= 2);

  RecognitionOptions sg = base;
  sg.enable_sg_blob_quality_analysis = true;
  sg.enable_sg_reject_solution = true;
  sg.sg_max_rejected_blobs = 8;
  sg.sg_blob_min_ocr_score = 0.15f;
  sg.sg_reject_sol_min_fill_ratio = 0.04f;

  RecognitionResult out_sg;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::Run(MakeGrayView(pixels, width, height), bopts, sg, &out_sg)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(out_sg.total_blobs < out_base.total_blobs);
  return true;
}

bool TestSgDropcapDetectionDemotesOversizedInitial() {
  const int width = 88;
  const int height = 34;
  std::vector<uint8_t> pixels(width * height, 248);

  // Oversized initial.
  for (int y = 4; y < 26; ++y) {
    for (int x = 4; x < 20; ++x) {
      pixels[static_cast<size_t>(y) * width + x] = 0;
    }
  }
  // Normal following blobs.
  for (int y = 10; y < 18; ++y) {
    for (int x = 34; x < 40; ++x) {
      pixels[static_cast<size_t>(y) * width + x] = 0;
    }
    for (int x = 46; x < 52; ++x) {
      pixels[static_cast<size_t>(y) * width + x] = 0;
    }
  }

  BinarizeOptions bopts;
  bopts.use_adaptive_threshold = false;
  bopts.global_threshold = 120;
  bopts.foreground = ForegroundPolarity::kDarkText;

  RecognitionOptions plain;
  plain.min_blob_area = 1;
  plain.min_blob_height = 1;
  plain.max_word_gap_px = 4;
  plain.enable_sg_blob_quality_analysis = false;
  plain.blob_recognizer = [](const auto&, const Rect& bbox) {
    if (bbox.x < 24) {
      return std::string("D");
    }
    if (bbox.x < 43) {
      return std::string("a");
    }
    return std::string("b");
  };

  RecognitionResult out_plain;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::Run(MakeGrayView(pixels, width, height), bopts, plain, &out_plain)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(!out_plain.zones.empty());
  EXPECT_TRUE(!out_plain.zones[0].lines.empty());
  EXPECT_TRUE(!out_plain.zones[0].lines[0].words.empty());
  const float plain_first_conf = out_plain.zones[0].lines[0].words[0].confidence;

  RecognitionOptions dropcap = plain;
  dropcap.enable_sg_blob_quality_analysis = true;
  dropcap.enable_sg_dropcap_detection = true;
  dropcap.sg_dropcap_area_ratio = 1.5f;
  dropcap.sg_dropcap_max_confidence = 0.58f;

  RecognitionResult out_dropcap;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::Run(MakeGrayView(pixels, width, height), bopts, dropcap, &out_dropcap)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(!out_dropcap.zones.empty());
  EXPECT_TRUE(!out_dropcap.zones[0].lines.empty());
  EXPECT_TRUE(!out_dropcap.zones[0].lines[0].words.empty());
  const float dropcap_first_conf = out_dropcap.zones[0].lines[0].words[0].confidence;

  EXPECT_TRUE(dropcap_first_conf <= dropcap.sg_dropcap_max_confidence + 1e-4f);
  EXPECT_TRUE(dropcap_first_conf <= plain_first_conf + 1e-4f);
  return true;
}

bool TestSgPentabsPenalizesIrregularIntervals() {
  const int width = 120;
  const int height = 32;
  std::vector<uint8_t> pixels(width * height, 246);
  for (int y = 10; y < 19; ++y) {
    for (int x = 4; x < 10; ++x) {
      pixels[static_cast<size_t>(y) * width + x] = 0;
    }
    for (int x = 22; x < 28; ++x) {
      pixels[static_cast<size_t>(y) * width + x] = 0;
    }
    for (int x = 42; x < 48; ++x) {
      pixels[static_cast<size_t>(y) * width + x] = 0;
    }
    for (int x = 94; x < 100; ++x) {
      pixels[static_cast<size_t>(y) * width + x] = 0;
    }
  }

  BinarizeOptions bopts;
  bopts.use_adaptive_threshold = false;
  bopts.global_threshold = 120;
  bopts.foreground = ForegroundPolarity::kDarkText;

  RecognitionOptions base;
  base.min_blob_area = 1;
  base.min_blob_height = 1;
  base.max_word_gap_px = 10;
  base.enable_sg_blob_quality_analysis = false;
  base.enable_sg_pentabs = false;
  base.blob_recognizer = [](const auto&, const Rect& bbox) {
    if (bbox.x < 15) {
      return std::string("a");
    }
    if (bbox.x < 35) {
      return std::string("?");
    }
    if (bbox.x < 70) {
      return std::string("c");
    }
    return std::string("d");
  };

  RecognitionResult out_base;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::Run(MakeGrayView(pixels, width, height), bopts, base, &out_base)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(!out_base.zones.empty());
  EXPECT_TRUE(!out_base.zones[0].lines.empty());
  const float base_line_conf = out_base.zones[0].lines[0].confidence;

  RecognitionOptions pentabs = base;
  pentabs.enable_sg_pentabs = true;
  pentabs.sg_pentabs_line_interval_threshold = 0.45f;
  pentabs.sg_pentabs_line_penalty = 0.12f;

  RecognitionResult out_pentabs;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::Run(MakeGrayView(pixels, width, height), bopts, pentabs, &out_pentabs)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(!out_pentabs.zones.empty());
  EXPECT_TRUE(!out_pentabs.zones[0].lines.empty());
  const float pentabs_line_conf = out_pentabs.zones[0].lines[0].confidence;

  EXPECT_TRUE(pentabs_line_conf < base_line_conf);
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
  ropts.enable_sg_blob_quality_analysis = false;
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

bool TestTableZoneDetectionAndSignificationApi() {
  Zone zone;
  zone.bbox = Rect{0, 0, 120, 48};
  for (int li = 0; li < 3; ++li) {
    ocr::core::recognition::Line line;
    line.bbox = Rect{0, li * 14, 120, 12};
    for (int wi = 0; wi < 3; ++wi) {
      ocr::core::recognition::Word word;
      word.bbox = Rect{4 + wi * 36, li * 14, 28, 12};
      word.text = (wi == 0) ? "2024" : ((wi == 1) ? "150" : "92");
      word.confidence = 0.82f;
      line.words.push_back(word);
    }
    line.text = "2024 150 92";
    line.confidence = 0.82f;
    zone.lines.push_back(line);
  }

  RecognitionOptions options;
  options.table_zone_min_lines = 2;
  options.table_zone_min_columns = 2;
  options.table_zone_min_numeric_ratio = 0.2f;
  options.table_zone_min_signification = 0.45f;
  options.force_table_zone_type_on_detection = true;

  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::DetectTableZone(&zone, options)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(zone.is_table_candidate);
  EXPECT_EQ(static_cast<int>(zone.zone_type), static_cast<int>(ZoneType::kTable));
  EXPECT_TRUE(zone.table_rows >= 3);
  EXPECT_TRUE(zone.table_cols >= 2);
  EXPECT_TRUE(zone.zone_signification > 0.0f);
  EXPECT_TRUE(Drs15Recognizer::ReadZoneSignification(zone) > 0.0f);
  EXPECT_TRUE(Drs15Recognizer::ReadTableZoneSig(zone) > 0.0f);
  return true;
}

bool TestTableZoneTabulSortResortsColumns() {
  Zone zone;
  zone.bbox = Rect{0, 0, 140, 64};
  for (int li = 0; li < 4; ++li) {
    ocr::core::recognition::Line line;
    line.bbox = Rect{0, li * 14, 140, 12};

    ocr::core::recognition::Word left;
    left.bbox = Rect{6, li * 14, 20, 12};
    left.text = std::to_string(100 + li);
    left.confidence = 0.80f;

    ocr::core::recognition::Word middle;
    middle.bbox = Rect{54, li * 14, 20, 12};
    middle.text = std::to_string(200 + li);
    middle.confidence = 0.80f;

    ocr::core::recognition::Word right;
    right.bbox = Rect{100, li * 14, 22, 12};
    right.text = std::to_string(300 + li);
    right.confidence = 0.80f;

    // Deliberately scrambled insertion order (middle, right, left).
    line.words.push_back(middle);
    line.words.push_back(right);
    line.words.push_back(left);
    line.text = middle.text + " " + right.text + " " + left.text;
    line.confidence = 0.80f;
    zone.lines.push_back(line);
  }

  RecognitionOptions options;
  options.enable_tabul_structure_analysis = true;
  options.enable_tabul_word_resort = true;
  options.table_tabul_max_columns = 4;
  options.table_tabul_alignment_tolerance_px = 10;
  options.table_zone_min_lines = 3;
  options.table_zone_min_columns = 3;
  options.table_zone_min_numeric_ratio = 0.15f;
  options.table_zone_min_signification = 0.30f;
  options.table_zone_min_tabul_score = 0.35f;
  options.table_zone_min_thickness_score = 0.05f;
  options.force_table_zone_type_on_detection = true;

  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::DetectTableZone(&zone, options)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(zone.is_table_candidate);
  EXPECT_EQ(static_cast<int>(zone.zone_type), static_cast<int>(ZoneType::kTable));
  EXPECT_TRUE(zone.table_cols >= 3);

  for (const auto& line : zone.lines) {
    EXPECT_EQ(line.words.size(), 3u);
    EXPECT_TRUE(line.words[0].bbox.x < line.words[1].bbox.x);
    EXPECT_TRUE(line.words[1].bbox.x < line.words[2].bbox.x);
  }
  return true;
}

bool TestTableZoneThicknessStructureGate() {
  Zone zone;
  zone.bbox = Rect{0, 0, 128, 64};
  for (int li = 0; li < 4; ++li) {
    ocr::core::recognition::Line line;
    line.bbox = Rect{4, li * 14, 116, 12};

    ocr::core::recognition::Word w0;
    w0.bbox = Rect{8, li * 14, 32, 12};
    w0.text = "item";
    w0.confidence = 0.78f;

    ocr::core::recognition::Word w1;
    w1.bbox = Rect{74, li * 14, 36, 12};
    w1.text = "cost";
    w1.confidence = 0.78f;

    // Keep a consistent left/right edge footprint to trigger thickness analysis.
    line.words.push_back(w1);
    line.words.push_back(w0);
    line.text = "cost item";
    line.confidence = 0.78f;
    zone.lines.push_back(line);
  }

  RecognitionOptions structural;
  structural.enable_tabul_structure_analysis = true;
  structural.enable_tabul_word_resort = true;
  structural.enable_thickness_structure_analysis = true;
  structural.table_zone_min_lines = 3;
  structural.table_zone_min_columns = 2;
  structural.table_zone_min_numeric_ratio = 0.95f;
  structural.table_zone_min_signification = 0.95f;
  structural.table_zone_min_tabul_score = 0.35f;
  structural.table_zone_min_thickness_score = 0.12f;
  structural.force_table_zone_type_on_detection = true;

  Zone with_structure = zone;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::DetectTableZone(&with_structure, structural)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(with_structure.is_table_candidate);
  EXPECT_EQ(static_cast<int>(with_structure.zone_type), static_cast<int>(ZoneType::kTable));

  RecognitionOptions without_thickness = structural;
  without_thickness.enable_thickness_structure_analysis = false;
  Zone no_thickness = zone;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::DetectTableZone(&no_thickness, without_thickness)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(!no_thickness.is_table_candidate);
  EXPECT_EQ(static_cast<int>(no_thickness.zone_type), static_cast<int>(ZoneType::kText));
  return true;
}

bool TestCountElementsInZoneAndFillZoneText() {
  Zone zone;
  zone.bbox = Rect{0, 0, 80, 30};

  ocr::core::recognition::Line line1;
  line1.bbox = Rect{2, 2, 70, 10};
  ocr::core::recognition::Word word11;
  word11.text = "item";
  word11.bbox = Rect{2, 2, 20, 10};
  word11.blobs.push_back(ocr::core::recognition::Blob{Rect{2, 2, 8, 10}, 80, "it", 0.8f, {}});
  ocr::core::recognition::Word word12;
  word12.text = "42";
  word12.bbox = Rect{28, 2, 16, 10};
  word12.blobs.push_back(ocr::core::recognition::Blob{Rect{28, 2, 8, 10}, 80, "42", 0.7f, {}});
  line1.words.push_back(word11);
  line1.words.push_back(word12);

  ocr::core::recognition::Line line2;
  line2.bbox = Rect{2, 16, 70, 10};
  ocr::core::recognition::Word word21;
  word21.text = "cost";
  word21.bbox = Rect{2, 16, 20, 10};
  word21.blobs.push_back(ocr::core::recognition::Blob{Rect{2, 16, 8, 10}, 80, "co", 0.8f, {}});
  line2.words.push_back(word21);

  zone.lines.push_back(line1);
  zone.lines.push_back(line2);

  std::string zone_text;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::FillZoneText(&zone, &zone_text)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(zone_text == "item 42\ncost");
  EXPECT_TRUE(Drs15Recognizer::ExportZoneText(zone) == "item 42\ncost");

  ZoneElementCounts counts;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::CountElementsInZone(zone, &counts)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(counts.lines, 2);
  EXPECT_EQ(counts.words, 3);
  EXPECT_EQ(counts.blobs, 3);
  EXPECT_EQ(counts.numeric_words, 1);
  EXPECT_EQ(counts.alpha_words, 2);
  return true;
}

bool TestBridgeZoneExportReadRoundtrip() {
  using ocr::core::recognition::Blob;
  using ocr::core::recognition::BridgeZoneRecord;
  using ocr::core::recognition::Line;
  using ocr::core::recognition::Word;

  Zone zone;
  zone.bbox = Rect{4, 6, 72, 22};
  zone.zone_type = ZoneType::kTable;
  zone.zone_order = 3;
  zone.table_cols = 2;
  zone.table_rows = 2;
  zone.zone_signification = 0.78f;
  zone.is_table_candidate = true;

  Line line0;
  line0.bbox = Rect{4, 6, 72, 8};
  line0.line_id = 11;
  line0.text = "qty 120";
  line0.confidence = 0.81f;
  Word word00;
  word00.bbox = Rect{4, 6, 20, 8};
  word00.text = "qty";
  word00.confidence = 0.80f;
  word00.blobs.push_back(Blob{Rect{4, 6, 6, 8}, 48, "q", 0.8f, {}});
  word00.blobs.push_back(Blob{Rect{11, 6, 6, 8}, 48, "ty", 0.8f, {}});
  Word word01;
  word01.bbox = Rect{30, 6, 20, 8};
  word01.text = "120";
  word01.confidence = 0.82f;
  word01.blobs.push_back(Blob{Rect{30, 6, 6, 8}, 48, "120", 0.82f, {}});
  line0.words.push_back(word00);
  line0.words.push_back(word01);

  Line line1;
  line1.bbox = Rect{4, 18, 72, 8};
  line1.line_id = 12;
  line1.text = "sum 240";
  line1.confidence = 0.84f;
  Word word10;
  word10.bbox = Rect{4, 18, 20, 8};
  word10.text = "sum";
  word10.confidence = 0.84f;
  word10.blobs.push_back(Blob{Rect{4, 18, 6, 8}, 48, "s", 0.84f, {}});
  word10.blobs.push_back(Blob{Rect{11, 18, 6, 8}, 48, "um", 0.84f, {}});
  line1.words.push_back(word10);

  zone.lines.push_back(line0);
  zone.lines.push_back(line1);

  BridgeZoneRecord bridge;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::ExportRecognizedZone(zone, &bridge)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(bridge.lines.size(), 2u);
  EXPECT_EQ(bridge.lines[0].words.size(), 2u);
  EXPECT_TRUE(bridge.lines[0].text == "qty 120");
  EXPECT_EQ(static_cast<int>(bridge.zone_type), static_cast<int>(ZoneType::kTable));

  Zone roundtrip;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::ReadRecognizedZone(bridge, &roundtrip)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(roundtrip.lines.size(), 2u);
  EXPECT_EQ(roundtrip.lines[0].words.size(), 2u);
  EXPECT_TRUE(roundtrip.lines[0].text == "qty 120");
  EXPECT_TRUE(roundtrip.lines[1].text == "sum 240");
  EXPECT_EQ(static_cast<int>(roundtrip.zone_type), static_cast<int>(ZoneType::kTable));
  EXPECT_TRUE(roundtrip.is_table_candidate);
  return true;
}

bool TestBridgeResultRoundtripAndNormalize() {
  using ocr::core::recognition::BridgeValidationReport;
  using ocr::core::recognition::BridgeZoneRecord;

  BridgeZoneRecord malformed;
  malformed.bbox = Rect{40, 16, -20, -10};
  malformed.zone_type = ZoneType::kUnknown;
  malformed.zone_signification = 1.5f;
  malformed.table_cols = -4;
  malformed.table_rows = -2;

  ocr::core::recognition::BridgeLineRecord line;
  line.bbox = Rect{44, 18, -16, -8};
  line.line_id = 99;
  line.text = "  ";
  line.confidence = 1.4f;

  ocr::core::recognition::BridgeWordRecord word;
  word.bbox = Rect{45, 19, -8, -8};
  word.text = "";
  word.confidence = -0.3f;

  ocr::core::recognition::BridgeBlobRecord blob;
  blob.bbox = Rect{46, 20, -6, -8};
  blob.area = -5;
  blob.text = "";
  blob.confidence = 1.9f;
  word.blobs.push_back(blob);
  line.words.push_back(word);
  malformed.lines.push_back(line);

  RecognitionResult result;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::ReadRecognizedResult({malformed}, &result)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(result.zones.size(), 1u);
  EXPECT_EQ(result.total_lines, 1);
  EXPECT_EQ(result.total_words, 1);
  EXPECT_EQ(result.total_blobs, 1);
  EXPECT_TRUE(!result.utf8_text.empty());
  EXPECT_TRUE(result.zones[0].bbox.width > 0);
  EXPECT_TRUE(result.zones[0].bbox.height > 0);
  EXPECT_TRUE(result.zones[0].table_cols >= 0);
  EXPECT_TRUE(result.zones[0].table_rows >= 0);
  EXPECT_EQ(result.zones[0].lines[0].line_id, 0);
  EXPECT_EQ(result.zones[0].lines[0].words[0].word_id, 0);
  EXPECT_TRUE(!result.zones[0].lines[0].words[0].text.empty());
  EXPECT_TRUE(result.zones[0].lines[0].words[0].blobs[0].area > 0);

  BridgeValidationReport report;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::ValidateAndNormalizeResult(&result, &report)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(report.ok);
  EXPECT_TRUE(report.message == "ok" || report.message == "normalized");

  std::vector<BridgeZoneRecord> exported;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::ExportRecognizedResult(result, &exported)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(exported.size(), 1u);
  EXPECT_EQ(exported[0].lines.size(), 1u);
  EXPECT_TRUE(!exported[0].lines[0].text.empty());
  return true;
}

bool TestRecognitionCompareApis() {
  RecognitionResult lhs;
  Zone zone;
  zone.bbox = Rect{0, 0, 64, 20};
  ocr::core::recognition::Line line;
  line.bbox = Rect{4, 4, 40, 10};
  line.line_id = 0;
  line.text = "hello";
  line.confidence = 0.8f;
  ocr::core::recognition::Word word;
  word.bbox = Rect{4, 4, 40, 10};
  word.line_id = 0;
  word.word_id = 0;
  word.text = "hello";
  word.confidence = 0.8f;
  word.blobs.push_back(ocr::core::recognition::Blob{Rect{4, 4, 20, 10}, 200, "he", 0.8f, {}});
  word.blobs.push_back(ocr::core::recognition::Blob{Rect{25, 4, 19, 10}, 190, "llo", 0.8f, {}});
  line.words.push_back(word);
  zone.lines.push_back(line);
  lhs.zones.push_back(zone);
  lhs.total_lines = 1;
  lhs.total_words = 1;
  lhs.total_blobs = 2;
  lhs.utf8_text = "hello";

  RecognitionResult rhs = lhs;
  ocr::core::recognition::RecognitionDiffSummary same_diff;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::CompareResults(lhs, rhs, &same_diff)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(same_diff.equivalent);
  EXPECT_EQ(same_diff.field_mismatches, 0);

  rhs.zones[0].lines[0].words[0].text = "hullo";
  rhs.zones[0].lines[0].text = "hullo";
  rhs.utf8_text = "hullo";
  ocr::core::recognition::RecognitionDiffSummary changed_diff;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::CompareResults(lhs, rhs, &changed_diff)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(!changed_diff.equivalent);
  EXPECT_TRUE(changed_diff.field_mismatches > 0);
  EXPECT_TRUE(changed_diff.word_text_mismatches > 0);
  EXPECT_TRUE(changed_diff.line_text_mismatches > 0);
  EXPECT_TRUE(changed_diff.summary.find("mismatches=") != std::string::npos);

  std::vector<ocr::core::recognition::BridgeZoneRecord> lhs_bridge;
  std::vector<ocr::core::recognition::BridgeZoneRecord> rhs_bridge;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::ExportRecognizedResult(lhs, &lhs_bridge)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::ExportRecognizedResult(rhs, &rhs_bridge)),
      static_cast<int>(StatusCode::kOk));
  ocr::core::recognition::RecognitionDiffSummary bridge_diff;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::CompareBridgeResults(lhs_bridge, rhs_bridge, &bridge_diff)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(!bridge_diff.equivalent);
  EXPECT_TRUE(bridge_diff.field_mismatches > 0);

  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::CompareResults(lhs, rhs, nullptr)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::CompareBridgeResults(lhs_bridge, rhs_bridge, nullptr)),
      static_cast<int>(StatusCode::kInvalidArgument));
  return true;
}

bool TestSgZoneAndMarginApis() {
  using ocr::core::recognition::Line;
  using ocr::core::recognition::Word;

  RecognitionResult result;

  Zone z0;
  z0.bbox = Rect{10, 20, 90, 30};
  z0.zone_order = 0;
  z0.zone_type = ZoneType::kText;
  z0.table_cols = 0;
  z0.table_rows = 0;
  Line z0l0;
  z0l0.bbox = Rect{20, 28, 70, 10};
  Word z0w0;
  z0w0.bbox = Rect{20, 28, 18, 10};
  z0w0.text = "hello";
  z0l0.words.push_back(z0w0);
  z0l0.text = "hello";
  z0.lines.push_back(z0l0);

  Zone z1;
  z1.bbox = Rect{120, 20, 90, 30};
  z1.zone_order = 1;
  z1.zone_type = ZoneType::kTable;
  z1.table_cols = 3;
  z1.table_rows = 2;
  Line z1l0;
  z1l0.bbox = Rect{130, 26, 70, 10};
  Word z1w0;
  z1w0.bbox = Rect{130, 26, 22, 10};
  z1w0.text = "200";
  z1l0.words.push_back(z1w0);
  z1l0.text = "200";
  z1.lines.push_back(z1l0);

  Zone z2;
  z2.bbox = Rect{12, 64, 198, 40};
  z2.zone_order = 2;
  z2.zone_type = ZoneType::kText;
  Line z2l0;
  z2l0.bbox = Rect{26, 72, 120, 12};
  Word z2w0;
  z2w0.bbox = Rect{26, 72, 40, 12};
  z2w0.text = "https://x";
  z2l0.words.push_back(z2w0);
  z2l0.text = "https://x";
  z2.lines.push_back(z2l0);

  result.zones.push_back(z0);
  result.zones.push_back(z1);
  result.zones.push_back(z2);

  int margin_top = -1;
  int margin_bottom = -1;
  int margin_left = -1;
  int margin_right = -1;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetPageMarginTop(result, &margin_top)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetPageMarginBottom(result, &margin_bottom)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetPageMarginLeft(result, &margin_left)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetPageMarginRight(result, &margin_right)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(margin_top, 20);
  EXPECT_EQ(margin_left, 10);
  EXPECT_EQ(margin_bottom, 0);
  EXPECT_EQ(margin_right, 0);

  int zone_first = -1;
  int zone_next = -1;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetZoneFirst(result, &zone_first)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(zone_first, 0);
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetZoneNext(result, zone_first, &zone_next)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(zone_next, 1);

  ZoneType zone_type = ZoneType::kUnknown;
  int zone_order = -1;
  Rect zone_rect;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetZoneType(result, 1, &zone_type)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(static_cast<int>(zone_type), static_cast<int>(ZoneType::kTable));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetZoneOrder(result, 2, &zone_order)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(zone_order, 2);
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetZoneCoordinates(result, 2, &zone_rect)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(zone_rect.x, 12);
  EXPECT_EQ(zone_rect.y, 64);

  int text_dir = -1;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetZoneTextDirection(result, 0, &text_dir)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(text_dir == 1 || text_dir == 0);

  int text_left = -1;
  int text_right = -1;
  int text_top = -1;
  int text_bottom = -1;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetZoneTextDistances(
          result, 0, &text_left, &text_right, &text_top, &text_bottom)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(text_left >= 0);
  EXPECT_TRUE(text_right >= 0);
  EXPECT_TRUE(text_top >= 0);
  EXPECT_TRUE(text_bottom >= 0);

  int overlap_pct = -1;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetZoneRectOverlap(
          result, 0, Rect{10, 20, 20, 20}, &overlap_pct)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(overlap_pct > 0);

  int ncols = -1;
  int nrows = -1;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetTableNcols(result, 1, &ncols)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetTableNrows(result, 1, &nrows)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(ncols, 3);
  EXPECT_EQ(nrows, 2);
  return true;
}

bool TestSgLineWordBlobTraversalApis() {
  using ocr::core::recognition::Blob;
  using ocr::core::recognition::Line;
  using ocr::core::recognition::TextAlternative;
  using ocr::core::recognition::Word;

  RecognitionResult result;
  Zone zone;
  zone.bbox = Rect{0, 0, 120, 40};
  zone.zone_order = 0;

  Line line0;
  line0.bbox = Rect{5, 6, 100, 12};
  Word w00;
  w00.bbox = Rect{5, 6, 30, 12};
  w00.text = "ab";
  Blob b000{Rect{5, 6, 12, 12}, 120, "a", 0.80f, {}};
  b000.alternatives.push_back(TextAlternative{"a", 0.80f, ocr::core::recognition::UpdateSource::kRecognizer});
  b000.alternatives.push_back(TextAlternative{"@", 0.40f, ocr::core::recognition::UpdateSource::kRecognizer});
  Blob b001{Rect{19, 6, 12, 12}, 120, "b", 0.80f, {}};
  w00.blobs.push_back(b000);
  w00.blobs.push_back(b001);
  Word w01;
  w01.bbox = Rect{45, 6, 26, 12};
  w01.text = "https://u";
  Blob b010{Rect{45, 6, 26, 12}, 312, "https://u", 0.92f, {}};
  w01.blobs.push_back(b010);
  line0.words.push_back(w00);
  line0.words.push_back(w01);
  line0.text = "ab https://u";

  Line line1;
  line1.bbox = Rect{5, 24, 100, 12};
  Word w10;
  w10.bbox = Rect{5, 24, 14, 12};
  w10.text = "س";
  Blob b100{Rect{5, 24, 14, 12}, 168, "س", 0.72f, {}};
  w10.blobs.push_back(b100);
  line1.words.push_back(w10);
  line1.text = "س";

  zone.lines.push_back(line0);
  zone.lines.push_back(line1);
  result.zones.push_back(zone);

  int line_first = -1;
  int line_next = -1;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetLineFirst(result, &line_first)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(line_first, 0);
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetLineNext(result, line_first, &line_next)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(line_next, 1);
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetLineNextInParent(result, line_first, &line_next)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(line_next, 1);

  int line_zone = -1;
  Rect line_rect;
  int line_origin_y = -1;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetLineZone(result, 1, &line_zone)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(line_zone, 0);
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetLineCoordinates(result, 0, &line_rect)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(line_rect.y, 6);
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetLineOriginY(result, 0, &line_origin_y)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(line_origin_y, 18);

  int word_first = -1;
  int word_next = -1;
  int word_line = -1;
  int word_right = -1;
  int word_line_first = -1;
  int word_line_leftmost = -1;
  Rect word_rect;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetWordFirst(result, &word_first)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(word_first, 0);
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetWordNext(result, word_first, &word_next)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(word_next, 1);
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetWordNextInLine(result, word_first, &word_next)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(word_next, 1);
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetWordRightInLine(result, word_first, &word_right)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(word_right, 1);
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetWordLine(result, 2, &word_line)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(word_line, 1);
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetWordCoordinates(result, 0, &word_rect)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(word_rect.x, 5);
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetLineFirstWord(result, 0, &word_line_first)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(word_line_first, 0);
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetLineLeftmostWord(result, 0, &word_line_leftmost)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(word_line_leftmost, 0);

  int hyperlink_id = 0;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetWordHyperlink(result, 1, &hyperlink_id)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(hyperlink_id, 1);

  int blob_first = -1;
  int blob_next = -1;
  int blob_word = -1;
  int blob_right = -1;
  int blob_lang = -1;
  int blob_dir = -1;
  int blob_dropcap = -1;
  int blob_pentab = -1;
  int blob_origin_y = -1;
  int blob_lex = -1;
  int alt_count = -1;
  Rect blob_rect;
  std::string blob_text;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetBlobFirst(result, &blob_first)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(blob_first, 0);
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetBlobNext(result, blob_first, &blob_next)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(blob_next, 1);
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetBlobWord(result, blob_first, &blob_word)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(blob_word, 0);
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetBlobRightInWord(result, blob_first, &blob_right)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(blob_right, 1);
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetBlobCoordinates(result, blob_first, &blob_rect)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(blob_rect.x, 5);
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgReadOne(result, blob_first, &blob_text)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(blob_text == "a");
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetBlobLanguage(result, 3, &blob_lang)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(blob_lang, 2);
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetBlobDir(result, 3, &blob_dir)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(blob_dir, 2);
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetBlobDropcap(result, blob_first, &blob_dropcap)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(blob_dropcap == 0 || blob_dropcap == 1);
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetBlobPentab(result, 2, &blob_pentab)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(blob_pentab == 0 || blob_pentab == 1);
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetBlobOriginY(result, blob_first, &blob_origin_y)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(blob_origin_y, 18);
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetBlobIsInLexicon(result, blob_first, &blob_lex)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(blob_lex, 1);
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetBlobNbrContextAlternatives(result, blob_first, &alt_count)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(alt_count, 2);
  std::string alt_text;
  float alt_conf = 0.0f;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetBlobContextAlternative(
          result, blob_first, 1, &alt_text, &alt_conf)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(alt_text == "@");
  EXPECT_TRUE(alt_conf > 0.0f);

  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgWriteOne(&result, blob_first, "X")),
      static_cast<int>(StatusCode::kOk));
  std::string after_write_one;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgReadOne(result, blob_first, &after_write_one)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(after_write_one == "X");
  EXPECT_TRUE(result.utf8_text.find("X") != std::string::npos);

  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgWriteAll(&result, 0, "AB")),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(result.utf8_text.find("AB") != std::string::npos);
  return true;
}

bool TestSgSectionColumnApis() {
  RecognitionResult result;

  Zone z0;
  z0.bbox = Rect{0, 0, 80, 24};
  z0.zone_order = 0;
  z0.lines.push_back(ocr::core::recognition::Line{Rect{4, 6, 60, 10}, {}, "a", 0.8f, 0, false, "", 0.0f, ocr::core::recognition::UpdateSource::kRecognizer, {}});
  Zone z1;
  z1.bbox = Rect{120, 0, 80, 24};
  z1.zone_order = 1;
  z1.lines.push_back(ocr::core::recognition::Line{Rect{124, 6, 60, 10}, {}, "b", 0.8f, 1, false, "", 0.0f, ocr::core::recognition::UpdateSource::kRecognizer, {}});
  Zone z2;
  z2.bbox = Rect{0, 50, 80, 24};
  z2.zone_order = 2;
  z2.lines.push_back(ocr::core::recognition::Line{Rect{4, 56, 60, 10}, {}, "c", 0.8f, 2, false, "", 0.0f, ocr::core::recognition::UpdateSource::kRecognizer, {}});
  Zone z3;
  z3.bbox = Rect{120, 50, 80, 24};
  z3.zone_order = 3;
  z3.lines.push_back(ocr::core::recognition::Line{Rect{124, 56, 60, 10}, {}, "d", 0.8f, 3, false, "", 0.0f, ocr::core::recognition::UpdateSource::kRecognizer, {}});

  result.zones = {z0, z1, z2, z3};

  int section_first = -1;
  int section_next = -1;
  int section_ncols = -1;
  int section_line_between = -1;
  int section_first_col = -1;
  int section_first_zone = -1;
  Rect section_rect;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetSectionFirst(result, &section_first)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(section_first, 0);
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetSectionNext(result, section_first, &section_next)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(section_next, 1);
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetSectionNcolumns(result, 0, &section_ncols)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(section_ncols, 2);
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetSectionLineBetween(result, 0, &section_line_between)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(section_line_between, 1);
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetSectionCoordinates(result, 0, &section_rect)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(section_rect.y, 0);
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetSectionFirstColumn(result, 0, &section_first_col)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(section_first_col >= 0);
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetSectionFirstZone(result, 0, &section_first_zone)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(section_first_zone, 0);

  int col_next = -1;
  int col_first_zone = -1;
  Rect col_rect;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetColumnNextInSection(result, section_first_col, &col_next)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(col_next >= 0);
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetColumnCoordinates(result, section_first_col, &col_rect)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(col_rect.x, 0);
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetColumnFirstZone(result, section_first_col, &col_first_zone)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(col_first_zone, 0);

  int zone_next_in_section = -1;
  int zone_next_in_column = -1;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetZoneNextInSection(result, 0, &zone_next_in_section)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(zone_next_in_section, 1);
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetZoneNextInColumn(result, 0, &zone_next_in_column)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(zone_next_in_column == -1 || zone_next_in_column == 2);
  return true;
}

bool TestSgStyleGraphApis() {
  using ocr::core::recognition::Blob;
  using ocr::core::recognition::Line;
  using ocr::core::recognition::Word;

  RecognitionResult result;

  Zone z0;
  z0.bbox = Rect{4, 6, 160, 52};
  z0.zone_order = 0;
  z0.zone_type = ZoneType::kText;

  Line z0l0;
  z0l0.bbox = Rect{8, 10, 120, 14};
  z0l0.text = "1. item";
  Word z0w0;
  z0w0.bbox = Rect{8, 10, 28, 14};
  z0w0.text = "1.";
  z0w0.blobs.push_back(Blob{Rect{8, 10, 14, 14}, 130, "1.", 0.88f, {}});
  Word z0w1;
  z0w1.bbox = Rect{42, 10, 48, 14};
  z0w1.text = "item";
  z0w1.blobs.push_back(Blob{Rect{42, 10, 24, 14}, 180, "item", 0.86f, {}});
  z0l0.words.push_back(z0w0);
  z0l0.words.push_back(z0w1);

  Line z0l1;
  z0l1.bbox = Rect{8, 32, 120, 14};
  z0l1.text = "2. total";
  Word z0w2;
  z0w2.bbox = Rect{8, 32, 28, 14};
  z0w2.text = "2.";
  z0w2.blobs.push_back(Blob{Rect{8, 32, 14, 14}, 128, "2.", 0.87f, {}});
  Word z0w3;
  z0w3.bbox = Rect{42, 32, 56, 14};
  z0w3.text = "total";
  z0w3.blobs.push_back(Blob{Rect{42, 32, 26, 14}, 176, "total", 0.85f, {}});
  z0l1.words.push_back(z0w2);
  z0l1.words.push_back(z0w3);

  z0.lines.push_back(z0l0);
  z0.lines.push_back(z0l1);

  Zone z1;
  z1.bbox = Rect{180, 6, 140, 52};
  z1.zone_order = 1;
  z1.zone_type = ZoneType::kTable;
  z1.is_table_candidate = true;
  z1.table_cols = 2;
  z1.table_rows = 2;
  Line z1l0;
  z1l0.bbox = Rect{186, 14, 120, 14};
  z1l0.text = "سعر";
  Word z1w0;
  z1w0.bbox = Rect{186, 14, 36, 14};
  z1w0.text = "سعر";
  z1w0.blobs.push_back(Blob{Rect{186, 14, 18, 14}, 80, "س", 0.40f, {}});
  z1w0.blobs.push_back(Blob{Rect{206, 14, 18, 14}, 84, "عر", 0.42f, {}});
  z1l0.words.push_back(z1w0);
  z1.lines.push_back(z1l0);

  result.zones = {z0, z1};

  int typeface = -1;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetTypefaceFirst(result, &typeface)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(typeface >= 0);

  std::string family_name;
  std::string font_name;
  int family_type = -1;
  int weight = -1;
  int style = -1;
  int asian = -1;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetTypefaceFamilyName(result, typeface, &family_name)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetTypefaceFontName(result, typeface, &font_name)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetTypefaceFamilyType(result, typeface, &family_type)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetTypefaceWeight(result, typeface, &weight)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetTypefaceStyle(result, typeface, &style)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetTypefaceAsian(result, typeface, &asian)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(!family_name.empty());
  EXPECT_TRUE(!font_name.empty());
  EXPECT_TRUE(family_type >= 0);
  EXPECT_TRUE(weight > 0);
  EXPECT_TRUE(style >= 0);
  EXPECT_TRUE(asian == 0 || asian == 1);

  int glyph = -1;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetTypefaceFirstGlyph(result, typeface, &glyph)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(glyph >= 0);
  uint16_t code = 0;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetGlyphUnicode(result, glyph, &code)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(code != 0);
  int next_glyph = -2;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetGlyphNextInTypeface(result, glyph, &next_glyph)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(next_glyph >= -1);

  int blob_font = -1;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetBlobFont(result, 0, &blob_font)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(blob_font >= 0);
  int font_first = -1;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetFontFirst(result, &font_first)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(font_first >= 0);
  int font_next = -2;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetFontNext(result, font_first, &font_next)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(font_next >= -1);
  int font_typeface = -1;
  int font_size = -1;
  int font_stretch = -1;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetFontTypeface(result, font_first, &font_typeface)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetFontSize(result, font_first, &font_size)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetFontStretch(result, font_first, &font_stretch)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(font_typeface >= 0);
  EXPECT_TRUE(font_size > 0);
  EXPECT_TRUE(font_stretch > 0);

  int fcolor = -1;
  int bcolor = -1;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetBlobFcolor(result, 4, &fcolor)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetBlobBcolor(result, 4, &bcolor)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(fcolor == 0 || fcolor == 2);
  EXPECT_TRUE(bcolor >= 0);

  int color_first = -1;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetColorFirst(result, &color_first)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(color_first >= 0);
  int color_next = -2;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetColorNext(result, color_first, &color_next)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(color_next >= -1);
  uint8_t r = 0;
  uint8_t g = 0;
  uint8_t b = 0;
  int color_type = -1;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetColorRgb(result, color_first, &r, &g, &b)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetColorType(result, color_first, &color_type)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(color_type >= 0);

  int parag = -1;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetZoneFirstFparag(result, 0, &parag)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(parag >= 0);
  int parag_next_parent = -2;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetParagNextInParent(result, parag, &parag_next_parent)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(parag_next_parent >= -1);
  int parag_parent = -2;
  int parag_pstyle = -1;
  int parag_type = -1;
  int parag_list = -1;
  int parag_prev_list = -2;
  int parag_next_list = -2;
  Rect parag_rect;
  int parag_first_child = -2;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetParagParent(result, parag, &parag_parent)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetParagPstyle(result, parag, &parag_pstyle)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetParagType(result, parag, &parag_type)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetParagList(result, parag, &parag_list)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetParagPrevInList(result, parag, &parag_prev_list)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetParagNextInList(result, parag, &parag_next_list)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetParagCoordinates(result, parag, &parag_rect)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetParagFirstChild(result, parag, &parag_first_child)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(parag_pstyle >= 0);
  EXPECT_TRUE(parag_type >= 0);
  EXPECT_TRUE(parag_rect.width > 0);
  EXPECT_TRUE(parag_rect.height > 0);

  int pstyle = -1;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetPstyleFirst(result, &pstyle)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(pstyle >= 0);
  int pstyle_next = -2;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetPstyleNext(result, pstyle, &pstyle_next)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(pstyle_next >= -1);
  int flow = -1;
  int text_align = -1;
  int text_indent = -1;
  int margin_top = -1;
  int margin_bottom = -1;
  int margin_left = -1;
  int margin_right = -1;
  int line_height = -1;
  int pstyle_font = -1;
  int pstyle_font_drop = -1;
  int pstyle_fcolor = -1;
  int pstyle_bcolor = -1;
  int npartabs = -1;
  int first_partab = -2;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetPstyleFlow(result, pstyle, &flow)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetPstyleTextAlign(result, pstyle, &text_align)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetPstyleTextIndent(result, pstyle, &text_indent)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetPstyleMarginTop(result, pstyle, &margin_top)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetPstyleMarginBottom(result, pstyle, &margin_bottom)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetPstyleMarginLeft(result, pstyle, &margin_left)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetPstyleMarginRight(result, pstyle, &margin_right)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetPstyleLineHeight(result, pstyle, &line_height)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetPstyleFont(result, pstyle, &pstyle_font)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetPstyleFontDrop(result, pstyle, &pstyle_font_drop)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetPstyleFcolor(result, pstyle, &pstyle_fcolor)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetPstyleBcolor(result, pstyle, &pstyle_bcolor)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetPstyleNpartabs(result, pstyle, &npartabs)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetPstyleFirstPartab(result, pstyle, &first_partab)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(flow >= 0);
  EXPECT_TRUE(text_align >= 0);
  EXPECT_TRUE(line_height > 0);
  EXPECT_TRUE(pstyle_font >= 0);
  EXPECT_TRUE(pstyle_fcolor >= 0);
  EXPECT_TRUE(pstyle_bcolor >= 0);
  EXPECT_TRUE(npartabs >= 0);

  if (first_partab >= 0) {
    int partab_next = -2;
    int partab_width = -1;
    int partab_value = -1;
    int partab_align = -1;
    int partab_padding_left = -1;
    int partab_padding_right = -1;
    int partab_leader = -1;
    EXPECT_EQ(
        static_cast<int>(Drs15Recognizer::SgGetPartabNextInPstyle(result, first_partab, &partab_next)),
        static_cast<int>(StatusCode::kOk));
    EXPECT_EQ(
        static_cast<int>(Drs15Recognizer::SgGetPartabWidth(result, first_partab, &partab_width)),
        static_cast<int>(StatusCode::kOk));
    EXPECT_EQ(
        static_cast<int>(Drs15Recognizer::SgGetPartabValue(result, first_partab, &partab_value)),
        static_cast<int>(StatusCode::kOk));
    EXPECT_EQ(
        static_cast<int>(Drs15Recognizer::SgGetPartabAlign(result, first_partab, &partab_align)),
        static_cast<int>(StatusCode::kOk));
    EXPECT_EQ(
        static_cast<int>(Drs15Recognizer::SgGetPartabPaddingLeft(
            result, first_partab, &partab_padding_left)),
        static_cast<int>(StatusCode::kOk));
    EXPECT_EQ(
        static_cast<int>(Drs15Recognizer::SgGetPartabPaddingRight(
            result, first_partab, &partab_padding_right)),
        static_cast<int>(StatusCode::kOk));
    EXPECT_EQ(
        static_cast<int>(Drs15Recognizer::SgGetPartabLeader(result, first_partab, &partab_leader)),
        static_cast<int>(StatusCode::kOk));
    EXPECT_TRUE(partab_width > 0);
    EXPECT_TRUE(partab_value > 0);
    EXPECT_TRUE(partab_align >= 0);
    EXPECT_TRUE(partab_padding_left >= 0);
    EXPECT_TRUE(partab_padding_right >= 0);
    EXPECT_TRUE(partab_leader >= 0);
    EXPECT_TRUE(partab_next >= -1);
  }

  int list_first = -1;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetListFirst(result, &list_first)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(list_first >= -1);
  if (list_first >= 0) {
    int list_next = -2;
    int list_flow = -1;
    int list_type = -1;
    int list_style = -1;
    int list_start = -1;
    uint16_t list_post = 0;
    Rect list_rect;
    EXPECT_EQ(
        static_cast<int>(Drs15Recognizer::SgGetListNext(result, list_first, &list_next)),
        static_cast<int>(StatusCode::kOk));
    EXPECT_EQ(
        static_cast<int>(Drs15Recognizer::SgGetListFlow(result, list_first, &list_flow)),
        static_cast<int>(StatusCode::kOk));
    EXPECT_EQ(
        static_cast<int>(Drs15Recognizer::SgGetListType(result, list_first, &list_type)),
        static_cast<int>(StatusCode::kOk));
    EXPECT_EQ(
        static_cast<int>(Drs15Recognizer::SgGetListStyle(result, list_first, &list_style)),
        static_cast<int>(StatusCode::kOk));
    EXPECT_EQ(
        static_cast<int>(Drs15Recognizer::SgGetListNumberStart(result, list_first, &list_start)),
        static_cast<int>(StatusCode::kOk));
    EXPECT_EQ(
        static_cast<int>(Drs15Recognizer::SgGetListNumberPost(result, list_first, &list_post)),
        static_cast<int>(StatusCode::kOk));
    EXPECT_EQ(
        static_cast<int>(Drs15Recognizer::SgGetListCoordinates(result, list_first, &list_rect)),
        static_cast<int>(StatusCode::kOk));
    EXPECT_TRUE(list_flow >= 0);
    EXPECT_TRUE(list_type >= 0);
    EXPECT_TRUE(list_style >= 0);
    EXPECT_TRUE(list_start > 0);
    EXPECT_TRUE(list_post != 0);
    EXPECT_TRUE(list_rect.width > 0);
    EXPECT_TRUE(list_rect.height > 0);
    EXPECT_TRUE(list_next >= -1);
  }

  int cellstyle = -1;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetCellstyleFirst(result, &cellstyle)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(cellstyle >= 0);
  int cellstyle_next = -2;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetCellstyleNext(result, cellstyle, &cellstyle_next)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(cellstyle_next >= -1);
  int cell_align = -1;
  int cell_valign = -1;
  int cell_pad_l = -1;
  int cell_pad_r = -1;
  int cell_border = -1;
  int cell_font = -1;
  int cell_bw_l = -1;
  int cell_bw_r = -1;
  int cell_bw_t = -1;
  int cell_bw_b = -1;
  int cell_bc_l = -1;
  int cell_bc_r = -1;
  int cell_bc_t = -1;
  int cell_bc_b = -1;
  int cell_fc = -1;
  int cell_bc = -1;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetCellstyleAlign(result, cellstyle, &cell_align)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetCellstyleValign(result, cellstyle, &cell_valign)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetCellstylePaddingLeft(result, cellstyle, &cell_pad_l)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetCellstylePaddingRight(result, cellstyle, &cell_pad_r)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetCellstyleBorder(result, cellstyle, &cell_border)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetCellstyleFont(result, cellstyle, &cell_font)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetCellstyleBorderWidthLeft(result, cellstyle, &cell_bw_l)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetCellstyleBorderWidthRight(result, cellstyle, &cell_bw_r)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetCellstyleBorderWidthTop(result, cellstyle, &cell_bw_t)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetCellstyleBorderWidthBottom(result, cellstyle, &cell_bw_b)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetCellstyleBorderColorLeft(result, cellstyle, &cell_bc_l)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetCellstyleBorderColorRight(result, cellstyle, &cell_bc_r)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetCellstyleBorderColorTop(result, cellstyle, &cell_bc_t)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetCellstyleBorderColorBottom(result, cellstyle, &cell_bc_b)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetCellstyleFcolor(result, cellstyle, &cell_fc)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetCellstyleBcolor(result, cellstyle, &cell_bc)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(cell_align >= 0);
  EXPECT_TRUE(cell_valign >= 0);
  EXPECT_TRUE(cell_pad_l >= 0);
  EXPECT_TRUE(cell_pad_r >= 0);
  EXPECT_TRUE(cell_border >= 0);
  EXPECT_TRUE(cell_font >= 0);
  EXPECT_TRUE(cell_bw_l >= 0 && cell_bw_r >= 0 && cell_bw_t >= 0 && cell_bw_b >= 0);
  EXPECT_TRUE(cell_bc_l >= 0 && cell_bc_r >= 0 && cell_bc_t >= 0 && cell_bc_b >= 0);
  EXPECT_TRUE(cell_fc >= 0 && cell_bc >= 0);

  return true;
}

bool TestSgExtendedGraphApis() {
  using ocr::core::recognition::Blob;
  using ocr::core::recognition::Line;
  using ocr::core::recognition::TextAlternative;
  using ocr::core::recognition::UpdateSource;
  using ocr::core::recognition::Word;

  RecognitionResult result;

  Zone z0;
  z0.bbox = Rect{8, 8, 140, 56};
  z0.zone_order = 0;
  z0.zone_type = ZoneType::kText;

  Line z0l0;
  z0l0.bbox = Rect{12, 12, 44, 14};
  z0l0.text = "?";
  Word z0w0;
  z0w0.bbox = Rect{12, 12, 20, 14};
  z0w0.text = "?";
  z0w0.blobs.push_back(Blob{Rect{12, 12, 20, 14}, 20, "?", 0.25f, {}});
  z0l0.words.push_back(z0w0);

  Line z0l1;
  z0l1.bbox = Rect{12, 34, 88, 14};
  z0l1.text = "Alpha";
  Word z0w1;
  z0w1.bbox = Rect{12, 34, 42, 14};
  z0w1.text = "Alpha";
  Blob z0b1;
  z0b1.bbox = Rect{12, 34, 42, 14};
  z0b1.area = 210;
  z0b1.text = "Alpha";
  z0b1.confidence = 0.92f;
  z0b1.alternatives.push_back(TextAlternative{"A1pha", 0.66f, UpdateSource::kRecognizer});
  z0b1.alternatives.push_back(TextAlternative{"Alpha", 0.91f, UpdateSource::kPostprocessWord});
  z0w1.blobs.push_back(z0b1);
  z0l1.words.push_back(z0w1);

  z0.lines.push_back(z0l0);
  z0.lines.push_back(z0l1);

  Zone z1;
  z1.bbox = Rect{170, 8, 140, 56};
  z1.zone_order = 1;
  z1.zone_type = ZoneType::kTable;
  z1.is_table_candidate = true;
  z1.table_rows = 1;
  z1.table_cols = 2;

  Line z1l0;
  z1l0.bbox = Rect{176, 18, 44, 14};
  z1l0.text = "A";
  Word z1w0;
  z1w0.bbox = Rect{176, 18, 20, 14};
  z1w0.text = "A";
  z1w0.blobs.push_back(Blob{Rect{176, 18, 20, 14}, 130, "A", 0.88f, {}});
  z1l0.words.push_back(z1w0);

  Line z1l1;
  z1l1.bbox = Rect{236, 18, 44, 14};
  z1l1.text = "B.";
  Word z1w1;
  z1w1.bbox = Rect{236, 18, 20, 14};
  z1w1.text = "B.";
  z1w1.blobs.push_back(Blob{Rect{236, 18, 20, 14}, 128, "B.", 0.84f, {}});
  z1l1.words.push_back(z1w1);

  z1.lines.push_back(z1l0);
  z1.lines.push_back(z1l1);

  Zone z2;
  z2.bbox = Rect{12, 80, 180, 28};
  z2.zone_order = 2;
  z2.zone_type = ZoneType::kBarcode;
  Line z2l0;
  z2l0.bbox = Rect{16, 84, 96, 12};
  z2l0.text = "QR123";
  Word z2w0;
  z2w0.bbox = Rect{16, 84, 56, 12};
  z2w0.text = "QR123";
  z2w0.blobs.push_back(Blob{Rect{16, 84, 56, 12}, 180, "QR123", 0.95f, {}});
  z2l0.words.push_back(z2w0);
  z2.lines.push_back(z2l0);

  result.zones = {z0, z1, z2};

  int page_lang = -1;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetPageLanguage(result, &page_lang)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(page_lang >= 0);

  int zone_skew_num = 0;
  int zone_skew_den = 0;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetZoneSkew(result, 1, &zone_skew_num, &zone_skew_den)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(zone_skew_den > 0);

  int zone_first_child = -1;
  int zone_topleft_cell = -1;
  int zone_first_side = -1;
  int zone_first_square = -1;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetZoneFirstChild(result, 1, &zone_first_child)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetZoneTopleftCell(result, 1, &zone_topleft_cell)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetZoneFirstSide(result, 1, &zone_first_side)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetZoneFirstSquare(result, 1, &zone_first_square)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(zone_first_child >= 0);
  EXPECT_TRUE(zone_topleft_cell >= 0);
  EXPECT_TRUE(zone_first_side >= 0);
  EXPECT_TRUE(zone_first_square >= 0);

  int cell_first = -1;
  int cell_next = -1;
  int cell_next_in_zone = -1;
  int cell_right = -1;
  int cell_zone = -1;
  uint8_t cell_border = 0;
  int cell_row_start = -1;
  int cell_row_count = -1;
  int cell_col_start = -1;
  int cell_col_count = -1;
  Rect cell_rect;
  int cell_first_line = -1;
  int cell_style = -1;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetCellFirst(result, &cell_first)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetCellNext(result, cell_first, &cell_next)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetCellNextInZone(result, cell_first, &cell_next_in_zone)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetCellRightInZone(result, cell_first, &cell_right)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetCellZone(result, cell_first, &cell_zone)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetCellBorder(result, cell_first, &cell_border)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetCellRows(
          result, cell_first, &cell_row_start, &cell_row_count)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetCellCols(
          result, cell_first, &cell_col_start, &cell_col_count)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetCellCoordinates(result, cell_first, &cell_rect)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetCellFirstLine(result, cell_first, &cell_first_line)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetCellStyle(result, cell_first, &cell_style)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(cell_next >= -1);
  EXPECT_TRUE(cell_next_in_zone >= -1);
  EXPECT_TRUE(cell_right >= -1);
  EXPECT_TRUE(cell_zone >= 0);
  EXPECT_TRUE(cell_row_start >= 0 && cell_row_count > 0);
  EXPECT_TRUE(cell_col_start >= 0 && cell_col_count > 0);
  EXPECT_TRUE(cell_rect.width > 0 && cell_rect.height > 0);
  EXPECT_TRUE(cell_first_line >= -1);
  EXPECT_TRUE(cell_style >= 0);

  int square_first = -1;
  int square_next = -1;
  int square_next_in_zone = -1;
  int square_zone = -1;
  int square_cell = -1;
  int square_row = -1;
  int square_col = -1;
  Rect square_rect;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetSquareFirst(result, &square_first)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetSquareNext(result, square_first, &square_next)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetSquareNextInZone(
          result, square_first, &square_next_in_zone)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetSquareZone(result, square_first, &square_zone)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetSquareCell(result, square_first, &square_cell)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetSquareRow(result, square_first, &square_row)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetSquareCol(result, square_first, &square_col)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetSquareCoordinates(result, square_first, &square_rect)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(square_next >= -1);
  EXPECT_TRUE(square_next_in_zone >= -1);
  EXPECT_TRUE(square_zone >= 0);
  EXPECT_TRUE(square_cell >= 0);
  EXPECT_TRUE(square_row >= 0);
  EXPECT_TRUE(square_col >= 0);
  EXPECT_TRUE(square_rect.width > 0 && square_rect.height > 0);

  int side_next = -1;
  int side_pos = -1;
  int side_from = -1;
  int side_to = -1;
  int side_ext_pos = -1;
  int side_ext_from = -1;
  int side_ext_to = -1;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetSideNextInZone(result, zone_first_side, &side_next)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetSideCoordinates(
          result, zone_first_side, &side_pos, &side_from, &side_to)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetSideCoordinatesExt(
          result, zone_first_side, &side_ext_pos, &side_ext_from, &side_ext_to)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(side_next >= -1);
  EXPECT_TRUE(side_to >= side_from);
  EXPECT_TRUE(side_ext_to >= side_ext_from);

  int line_parag = -1;
  int line_next_parag = -2;
  int line_next_row = -2;
  int line_cell = -1;
  int line_dubious = -1;
  int line_endpar = -1;
  int line_fendpar = -1;
  int line_first_box = -1;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetLineParag(result, 0, &line_parag)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetLineNextInParag(result, 0, &line_next_parag)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetLineNextInRow(result, 2, &line_next_row)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetLineCell(result, 2, &line_cell)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetLineDubious(result, 0, &line_dubious)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetLineEndpar(result, 0, &line_endpar)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetLineFendpar(result, 0, &line_fendpar)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetLineFirstBox(result, 0, &line_first_box)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(line_parag >= 0);
  EXPECT_TRUE(line_next_parag >= -1);
  EXPECT_TRUE(line_next_row >= -1);
  EXPECT_TRUE(line_cell >= 0);
  EXPECT_TRUE(line_dubious == 0 || line_dubious == 1);
  EXPECT_TRUE(line_endpar == 0 || line_endpar == 1);
  EXPECT_TRUE(line_fendpar == 0 || line_fendpar == 1);
  EXPECT_TRUE(line_first_box >= 0);

  int parag_first_line = -1;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetParagFirstLine(result, line_parag, &parag_first_line)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(parag_first_line >= 0);

  int npartabs = -1;
  int first_partab = -1;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetWordNpartabs(result, 0, &npartabs)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetWordFirstPartab(result, 0, &first_partab)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(npartabs >= 0);
  EXPECT_TRUE(first_partab >= -1);

  int blob_next_word = -2;
  int alt_count = -1;
  std::string alt_text;
  float alt_conf = -1.0f;
  int read_alt_count = -1;
  std::string read_alt_text;
  float read_alt_conf = -1.0f;
  int first_cleanup = -1;
  int next_cleanup = -2;
  Rect cleanup_rect;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetBlobNextInWord(result, 0, &blob_next_word)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetBlobNbrAlternatives(result, 1, &alt_count)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetBlobAlternative(
          result, 1, 0, &alt_text, &alt_conf)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgReadNbrAlternatives(result, 1, &read_alt_count)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgReadAlternative(
          result, 1, 0, &read_alt_text, &read_alt_conf)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetBlobFirstBlobcleanup(result, 0, &first_cleanup)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(first_cleanup >= -1);
  if (first_cleanup >= 0) {
    EXPECT_EQ(
        static_cast<int>(Drs15Recognizer::SgGetBlobcleanupNextInBlob(
            result, first_cleanup, &next_cleanup)),
        static_cast<int>(StatusCode::kOk));
    EXPECT_EQ(
        static_cast<int>(Drs15Recognizer::SgGetBlobcleanupCoordinates(
            result, first_cleanup, &cleanup_rect)),
        static_cast<int>(StatusCode::kOk));
    EXPECT_TRUE(next_cleanup >= -1);
    EXPECT_TRUE(cleanup_rect.width > 0 && cleanup_rect.height > 0);
  }
  EXPECT_TRUE(blob_next_word >= -1);
  EXPECT_TRUE(alt_count >= 1);
  EXPECT_TRUE(!alt_text.empty());
  EXPECT_TRUE(alt_conf >= 0.0f);
  EXPECT_TRUE(read_alt_count >= 1);
  EXPECT_TRUE(!read_alt_text.empty());
  EXPECT_TRUE(read_alt_conf >= 0.0f);

  int box_next = -2;
  int box_underline = -1;
  int box_dropcap = -1;
  int box_inverted = -1;
  Rect box_rect;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetBoxNextInLine(result, line_first_box, &box_next)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetBoxIsUnderline(result, line_first_box, &box_underline)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetBoxIsDropcap(result, line_first_box, &box_dropcap)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetBoxIsInverted(result, line_first_box, &box_inverted)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetBoxCoordinates(result, line_first_box, &box_rect)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(box_next >= -1);
  EXPECT_TRUE(box_underline == 0 || box_underline == 1);
  EXPECT_TRUE(box_dropcap == 0 || box_dropcap == 1);
  EXPECT_TRUE(box_inverted == 0 || box_inverted == 1);
  EXPECT_TRUE(box_rect.width > 0 && box_rect.height > 0);

  int shape_count = -1;
  int shape_first = -1;
  int shape_next = -2;
  int shape_type = -1;
  int shape_center_x = -1;
  int shape_center_y = -1;
  int shape_w = -1;
  int shape_h = -1;
  int shape_skew_num = 0;
  int shape_skew_den = 0;
  int shape_color = -1;
  Rect shape_rect;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetNumberOfShapes(result, &shape_count)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetGshapeFirst(result, &shape_first)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetGshapeNext(result, shape_first, &shape_next)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetGshapeType(result, shape_first, &shape_type)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetGshapeCenter(
          result, shape_first, &shape_center_x, &shape_center_y)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetGshapeDim(
          result, shape_first, &shape_w, &shape_h)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetGshapeSkew(
          result, shape_first, &shape_skew_num, &shape_skew_den)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetGshapeColor(result, shape_first, &shape_color)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetGshapeCoordinates(result, shape_first, &shape_rect)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(shape_count > 0);
  EXPECT_TRUE(shape_first >= 0);
  EXPECT_TRUE(shape_next >= -1);
  EXPECT_TRUE(shape_type >= 0);
  EXPECT_TRUE(shape_center_x >= 0);
  EXPECT_TRUE(shape_center_y >= 0);
  EXPECT_TRUE(shape_w > 0 && shape_h > 0);
  EXPECT_TRUE(shape_skew_den > 0);
  EXPECT_TRUE(shape_color >= 0);
  EXPECT_TRUE(shape_rect.width > 0 && shape_rect.height > 0);

  std::string barcode_decode;
  int barcode_font = -1;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetBarcodeDecode(result, 2, &barcode_decode)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetBarcodeFont(result, 2, &barcode_font)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(!barcode_decode.empty());
  EXPECT_TRUE(barcode_font >= 0);

  return true;
}

bool TestSgMutationParityApis() {
  using ocr::core::recognition::Blob;
  using ocr::core::recognition::Line;
  using ocr::core::recognition::TextAlternative;
  using ocr::core::recognition::UpdateSource;
  using ocr::core::recognition::Word;

  RecognitionResult result;

  Zone zone0;
  zone0.zone_type = ZoneType::kText;
  zone0.zone_order = 0;
  zone0.bbox = Rect{8, 8, 120, 44};

  Line line0;
  line0.bbox = Rect{10, 10, 72, 12};
  Word w00;
  w00.bbox = Rect{10, 10, 14, 10};
  w00.text = "12";
  w00.confidence = 0.30f;
  w00.blobs.push_back(Blob{Rect{10, 10, 14, 10}, 140, "12", 0.30f, {}});

  Word w01;
  w01.bbox = Rect{34, 10, 24, 10};
  w01.text = "wide";
  w01.confidence = 0.78f;
  Blob wide_blob;
  wide_blob.bbox = Rect{34, 10, 24, 10};
  wide_blob.area = 200;
  wide_blob.text = "wide";
  wide_blob.confidence = 0.78f;
  wide_blob.alternatives.push_back(TextAlternative{"wide", 0.78f, UpdateSource::kRecognizer});
  w01.blobs.push_back(wide_blob);

  line0.words.push_back(w00);
  line0.words.push_back(w01);

  Line line1;
  line1.bbox = Rect{10, 28, 32, 10};
  Word w10;
  w10.bbox = Rect{10, 28, 8, 8};
  w10.text = ".";
  w10.confidence = 0.60f;
  w10.blobs.push_back(Blob{Rect{10, 28, 8, 8}, 24, ".", 0.60f, {}});
  line1.words.push_back(w10);

  zone0.lines.push_back(line0);
  zone0.lines.push_back(line1);

  Zone zone1;
  zone1.zone_type = ZoneType::kText;
  zone1.zone_order = 1;
  zone1.bbox = Rect{160, 8, 90, 24};

  Line rtl_line;
  rtl_line.bbox = Rect{164, 10, 76, 12};
  Word rtl_w0;
  rtl_w0.bbox = Rect{164, 10, 18, 10};
  rtl_w0.text = std::string("\xD8\xA7", 2);
  rtl_w0.blobs.push_back(Blob{Rect{164, 10, 18, 10}, 120, rtl_w0.text, 0.76f, {}});
  Word rtl_w1;
  rtl_w1.bbox = Rect{196, 10, 18, 10};
  rtl_w1.text = std::string("\xD8\xA8", 2);
  rtl_w1.blobs.push_back(Blob{Rect{196, 10, 18, 10}, 118, rtl_w1.text, 0.75f, {}});
  rtl_line.words.push_back(rtl_w0);
  rtl_line.words.push_back(rtl_w1);
  zone1.lines.push_back(rtl_line);

  result.zones = {zone0, zone1};

  RecognitionOptions options;
  options.divide_min_blob_width = 8;
  options.divide_aspect_threshold = 1.8f;
  options.cleanup_min_blob_area = 2;
  options.cleanup_min_blob_confidence = 0.10f;

  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgAddLinks(&result, options)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(result.total_blobs >= 4);

  int new_section = -1;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgNewSection(
          &result, Rect{12, 72, 64, 22}, &new_section)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(new_section >= 0);

  int new_column = -1;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgNewColumn(
          &result, new_section, Rect{12, 72, 22, 22}, &new_column)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(new_column >= 0);

  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgAddZoneInSection(&result, new_section, 0)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgSetSectionCoordinates(
          &result, new_section, Rect{8, 68, 84, 28})),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgSetSectionLineBetween(&result, new_section, 1)),
      static_cast<int>(StatusCode::kOk));

  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgAddZoneInColumn(&result, new_column, 1)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgSetColumnCoordinates(
          &result, new_column, Rect{10, 68, 28, 28})),
      static_cast<int>(StatusCode::kOk));

  uint16_t number = 0;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgReadNumber(result, 0, &number)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(number, static_cast<uint16_t>(12));

  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgWriteWeight(&result, 0, static_cast<uint8_t>(200))),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(result.zones[0].lines[0].words[0].blobs[0].confidence > 0.75f);

  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgAddUnderline(&result, 0, 0, 1, 1)),
      static_cast<int>(StatusCode::kOk));
  int underline = 0;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgGetBlobUnderline(result, 1, &underline)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(underline, 1);

  const int blob_count_before_box = result.total_blobs;
  int added_box_blob = -1;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgAddBoxInBlock(
          &result, 0, 0, Rect{28, 10, 6, 6}, &added_box_blob)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(added_box_blob >= 0);
  EXPECT_TRUE(result.total_blobs >= blob_count_before_box + 1);
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgFreeBox(&result, added_box_blob)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(result.total_blobs <= blob_count_before_box);

  int pitch = -1;
  int break_index = -2;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgFindPitch(result, 0, &pitch)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgFindBreak(result, 0, &break_index)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(pitch >= 0);
  EXPECT_TRUE(break_index >= 0);

  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgConcatenateLines(&result, 0, 0, 1)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(result.zones[0].lines.size(), static_cast<size_t>(1));

  const std::string rtl_first_before = result.zones[1].lines[0].words[0].text;
  const std::string rtl_last_before = result.zones[1].lines[0].words[1].text;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgBidi(&result, 1)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(result.zones[1].lines[0].words[0].text, rtl_last_before);
  EXPECT_EQ(result.zones[1].lines[0].words[1].text, rtl_first_before);

  const Rect pre_transform = result.zones[0].lines[0].words[0].blobs[0].bbox;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgDeskewBox(&result, 0, 1, 8)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgDeskewZone(&result, 0, 1, 10)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgDeskewBoxes(&result, 1, 12)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgFlipBoxes(&result, 320, 180)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgFlipLines(&result, 320, 180)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgFlipCells(&result, 320, 180)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgFlipRows(&result, 320, 180)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgFlipBlocks(&result, 320, 180)),
      static_cast<int>(StatusCode::kOk));
  const Rect post_transform = result.zones[0].lines[0].words[0].blobs[0].bbox;
  EXPECT_TRUE(pre_transform.x != post_transform.x || pre_transform.y != post_transform.y);

  int skew_max = 0;
  int skew_corr = 0;
  int reskew_x = 0;
  int reskew_y = 0;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgSkewMax(&skew_max)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(skew_max > 0);
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgSkewCorr(120, 200, &skew_corr)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(skew_corr > 200);
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgReskewPoint(
          16, 12, 1, 8, 8, &reskew_x, &reskew_y)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(reskew_x > 16);
  EXPECT_EQ(reskew_y, 12);

  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgReskewBox(&result, 0, 1, 8, 32)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgReskewZone(&result, 0, 1, 10, 32)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgReskewBoxes(&result, 1, 12, 32)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgRotateBoxes(&result, 1, 320, 180)),
      static_cast<int>(StatusCode::kOk));

  int hmean = -1;
  int eol = -1;
  int tab_count = -1;
  float speckle = -1.0f;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgLineHmean(result, 0, &hmean)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgLineiEol(result, 0, &eol)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgTabLeader(result, 0, static_cast<uint16_t>('.'), &tab_count)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgZoneSpeckle(result, 0, &speckle)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(hmean >= 0);
  EXPECT_TRUE(eol == 0 || eol == 1);
  EXPECT_TRUE(tab_count >= 0);
  EXPECT_TRUE(speckle >= 0.0f && speckle <= 1.0f);

  const int before_divide = result.total_blobs;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgDivide(&result, options)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(result.total_blobs >= before_divide);

  Blob noise;
  noise.bbox = Rect{result.zones[0].lines[0].words[0].bbox.x + 1,
                    result.zones[0].lines[0].words[0].bbox.y + 1, 1, 1};
  noise.area = 1;
  noise.text = ".";
  noise.confidence = 0.01f;
  result.zones[0].lines[0].words[0].blobs.push_back(noise);
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgAddLinks(&result, options)),
      static_cast<int>(StatusCode::kOk));

  int cleaned = -1;
  int extracted = -1;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgBlobcleanup(&result, options, &cleaned)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(cleaned >= 0);
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgCleanupXtract(&result, options, &extracted)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(extracted >= 0);
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgCleanup(&result, options)),
      static_cast<int>(StatusCode::kOk));

  GrayImage gray;
  gray.width = 48;
  gray.height = 24;
  gray.pixels.assign(static_cast<size_t>(gray.width * gray.height), 255);
  for (int y = 4; y < 20; ++y) {
    uint8_t* row = gray.Row(y);
    for (int x = 20; x < 23; ++x) {
      row[x] = 0;
    }
  }
  int fence_score = -1;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgFence(
          gray, Rect{2, 4, 12, 12}, Rect{30, 4, 12, 12}, &fence_score)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(fence_score > 0);
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgMirrorBitmap(&gray)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(gray.Row(10)[gray.width - 21] == 0);

  RecognitionResult wrapper_result;
  Zone wrapper_zone_text;
  wrapper_zone_text.zone_type = ZoneType::kText;
  wrapper_zone_text.zone_order = 0;
  wrapper_zone_text.bbox = Rect{4, 4, 100, 48};
  Line wrapper_line0;
  wrapper_line0.bbox = Rect{6, 8, 80, 14};

  Word dropcap_word;
  dropcap_word.bbox = Rect{6, 8, 26, 14};
  dropcap_word.text = "Ab";
  dropcap_word.blobs.push_back(Blob{Rect{6, 8, 14, 14}, 196, "A", 0.72f, {}});
  dropcap_word.blobs.push_back(Blob{Rect{22, 10, 6, 9}, 30, "b", 0.66f, {}});
  dropcap_word.blobs.push_back(Blob{Rect{29, 13, 2, 4}, 8, ".", 0.41f, {}});
  wrapper_line0.words.push_back(dropcap_word);

  Word broken_word;
  broken_word.bbox = Rect{40, 8, 6, 16};
  broken_word.text = "I";
  broken_word.blobs.push_back(Blob{Rect{40, 8, 3, 16}, 12, "I", 0.35f, {}});
  wrapper_line0.words.push_back(broken_word);
  wrapper_zone_text.lines.push_back(wrapper_line0);

  Zone wrapper_zone_table;
  wrapper_zone_table.zone_type = ZoneType::kTable;
  wrapper_zone_table.zone_order = 1;
  wrapper_zone_table.bbox = Rect{4, 58, 100, 24};
  wrapper_zone_table.lines.push_back(wrapper_line0);

  Zone wrapper_zone_image;
  wrapper_zone_image.zone_type = ZoneType::kImage;
  wrapper_zone_image.zone_order = 2;
  wrapper_zone_image.bbox = Rect{110, 4, 96, 78};

  wrapper_result.zones = {wrapper_zone_text, wrapper_zone_table, wrapper_zone_image};
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgAddLinks(&wrapper_result, options)),
      static_cast<int>(StatusCode::kOk));

  int dropcap_flag = 0;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgAnalyzeDropcap(
          wrapper_result.zones[0].lines[0].words[0], &dropcap_flag)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(dropcap_flag, 1);

  int dropcap_zone_count = 0;
  int dropcap_all_count = 0;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgAnalyzeDropcapsInZone(wrapper_result, 0, &dropcap_zone_count)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgAnalyzeDropcapsAllZones(wrapper_result, &dropcap_all_count)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(dropcap_zone_count >= 1);
  EXPECT_TRUE(dropcap_all_count >= dropcap_zone_count);

  BitImage probe_binary = BitImage::Create(40, 24);
  for (int y = 0; y < probe_binary.height; ++y) {
    for (int x = 0; x < probe_binary.width; ++x) {
      const bool ink = (x >= 6 && x < 18 && y >= 5 && y < 18) ||
          (x >= 24 && x < 29 && y >= 8 && y < 17);
      probe_binary.Set(x, y, ink);
    }
  }
  Blob probe_blob;
  probe_blob.bbox = Rect{6, 5, 12, 13};
  probe_blob.area = 120;
  probe_blob.text = "A";
  probe_blob.confidence = 0.70f;
  int fg_pixels = 0;
  float fill_ratio = 0.0f;
  float transition_density = 0.0f;
  float ocr_score = 0.0f;
  float ocr_weight = 0.0f;
  int dropcap_helper = 0;
  int dropcap_i_helper = 0;
  int reject_sol = 0;
  float line_interval = -1.0f;
  int pentab_tagged = -1;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgBlobsBitmap(
          probe_binary, probe_blob, Rect{0, 0, probe_binary.width, probe_binary.height}, 1,
          &fg_pixels, &fill_ratio, &transition_density)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgBlobsOcrScore(
          probe_blob, probe_binary, Rect{0, 0, probe_binary.width, probe_binary.height}, 1, &ocr_score)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgBlobsOcrWeight(
          probe_blob, probe_binary, Rect{0, 0, probe_binary.width, probe_binary.height}, 1, options,
          &ocr_weight)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgBlobsDropcap(
          wrapper_result.zones[0].lines[0].words[0].blobs[0],
          wrapper_result.zones[0].lines[0].words[0].blobs,
          options,
          &dropcap_helper)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgBlobsDropcapI(
          wrapper_result.zones[0].lines[0].words[0].blobs[0],
          wrapper_result.zones[0].lines[0].words[0].blobs,
          options,
          &dropcap_i_helper)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgBlobsRejectSol(
          probe_blob, probe_binary, Rect{0, 0, probe_binary.width, probe_binary.height}, 1, options,
          &reject_sol)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgLineiInterval(wrapper_result.zones[0].lines[0], &line_interval)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgBlobsPentabs(
          &wrapper_result.zones[0].lines[0], options, &pentab_tagged)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(fg_pixels > 0);
  EXPECT_TRUE(fill_ratio >= 0.0f && fill_ratio <= 1.0f);
  EXPECT_TRUE(transition_density >= 0.0f);
  EXPECT_TRUE(ocr_score >= 0.0f && ocr_score <= 1.0f);
  EXPECT_TRUE(ocr_weight >= 0.0f && ocr_weight <= 2.0f);
  EXPECT_TRUE(dropcap_helper == 0 || dropcap_helper == 1);
  EXPECT_TRUE(dropcap_i_helper == 0 || dropcap_i_helper == 1);
  EXPECT_TRUE(reject_sol == 0 || reject_sol == 1);
  EXPECT_TRUE(line_interval >= 0.0f);
  EXPECT_TRUE(pentab_tagged >= 0);

  float photo_score = 0.0f;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgPhoto(wrapper_result, 2, &photo_score)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(photo_score >= 0.5f && photo_score <= 1.0f);

  int broken_vertical = 0;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgBrokenv(wrapper_result, 0, &broken_vertical)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(broken_vertical >= 1);

  int corr2 = 0;
  int corr3 = 0;
  int corr2_alias = 0;
  int corr3_alias = 0;
  int dec_corr = 0;
  int dec_dx = 0;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgCorrection2(4, 3, 2, 1, 1, 0, &corr2)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgCorrection3(4, 3, 2, 1, 1, 0, &corr3)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgCorrection_2(4, 3, 2, 1, 1, 0, &corr2_alias)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgCorrection_3(4, 3, 2, 1, 1, 0, &corr3_alias)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgDecCorrDx(4, 3, 2, 1, 1, 0, &dec_corr)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgDecCorrectionDx(
          wrapper_result.zones[0].lines[0].words[0].blobs[0],
          wrapper_result.zones[0].lines[0].words[0].blobs[1],
          &dec_dx)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(corr2 != corr3);
  EXPECT_EQ(corr2_alias, corr2);
  EXPECT_EQ(corr3_alias, corr3);
  EXPECT_TRUE(dec_corr != 0);

  std::string bbox_log;
  std::string bbox_log_alias;
  std::string bbbox_log;
  std::string objects_log;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgLogBBox(Rect{1, 2, 3, 4}, &bbox_log)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgLogBbox(Rect{1, 2, 3, 4}, &bbox_log_alias)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgLogBbbox(Rect{1, 2, 3, 4}, &bbbox_log)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgLogObjects(wrapper_result, &objects_log)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(!bbox_log.empty());
  EXPECT_EQ(bbox_log_alias, bbox_log);
  EXPECT_TRUE(!bbbox_log.empty());
  EXPECT_TRUE(!objects_log.empty());

  int skew_num = 0;
  int skew_den = 0;
  int skew0_num = 0;
  int skew0_den = 0;
  int skew1_num = 0;
  int skew1_den = 0;
  int skew_orient = -1;
  int slant_value = 0;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgSkew(wrapper_result, 0, &skew_num, &skew_den)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgSkew0(wrapper_result, 0, 1, &skew0_num, &skew0_den)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgSkew1(wrapper_result, 0, 1, &skew1_num, &skew1_den)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgSkewOrient(wrapper_result, 0, &skew_orient)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgSlantGet(wrapper_result, 0, &slant_value)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(skew_den > 0);
  EXPECT_TRUE(skew0_den > 0);
  EXPECT_TRUE(skew1_den > 0);
  EXPECT_TRUE(slant_value > -10000 && slant_value < 10000);
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgSlantDo(&wrapper_result, 0, 48)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgReskewBlocks(&wrapper_result, 1, 16, 32)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgReskewTables(&wrapper_result, 1, 16, 32)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgReskewGraphics(&wrapper_result, 1, 16, 32)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgZoneRemoveEmptyLines(&wrapper_result)),
      static_cast<int>(StatusCode::kOk));

  Blob arab_added_blob;
  arab_added_blob.bbox = Rect{56, 8, 6, 10};
  arab_added_blob.area = 42;
  arab_added_blob.text = std::string("\xD8\xA7", 2);
  arab_added_blob.confidence = 0.71f;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgArabAddBlob(&wrapper_result, 0, 0, 0, arab_added_blob)),
      static_cast<int>(StatusCode::kOk));

  Word arab_added_word;
  arab_added_word.bbox = Rect{64, 8, 8, 10};
  arab_added_word.text = std::string("\xD8\xA8", 2);
  arab_added_word.blobs.push_back(Blob{Rect{64, 8, 8, 10}, 55, arab_added_word.text, 0.68f, {}});
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgArabAddWord(&wrapper_result, 0, 0, arab_added_word)),
      static_cast<int>(StatusCode::kOk));

  Line arab_added_line;
  arab_added_line.bbox = Rect{8, 28, 24, 10};
  arab_added_line.words.push_back(arab_added_word);
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgArabAddLine(&wrapper_result, 0, arab_added_line)),
      static_cast<int>(StatusCode::kOk));

  const int lang_w = 64;
  const int lang_h = 32;
  std::vector<uint8_t> lang_pixels(static_cast<size_t>(lang_w * lang_h), 242);
  for (int y = 8; y < 24; ++y) {
    for (int x = 8; x < 18; ++x) {
      lang_pixels[static_cast<size_t>(y) * lang_w + x] = 8;
    }
    for (int x = 28; x < 38; ++x) {
      lang_pixels[static_cast<size_t>(y) * lang_w + x] = 8;
    }
  }

  BinarizeOptions lang_bopts;
  lang_bopts.use_adaptive_threshold = false;
  lang_bopts.global_threshold = 128;
  lang_bopts.foreground = ForegroundPolarity::kDarkText;
  BinarizeResult lang_preprocessed;
  EXPECT_EQ(
      static_cast<int>(Drs15Preprocessor::Binarize(
          MakeGrayView(lang_pixels, lang_w, lang_h), lang_bopts, &lang_preprocessed)),
      static_cast<int>(StatusCode::kOk));

  RecognitionOptions arabic_opts;
  arabic_opts.max_word_gap_px = 9;
  arabic_opts.blob_recognizer = [](const auto&, const Rect&) {
    return std::string("\xD8\xA7", 2);
  };

  RecognitionResult arabic_result;
  RecognitionResult arabic_line_result;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgArabic(lang_preprocessed, arabic_opts, &arabic_result)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgArabicocr(lang_preprocessed, arabic_opts, &arabic_result)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgArabicocrLine(
          lang_preprocessed, 0, arabic_opts, &arabic_line_result)),
      static_cast<int>(StatusCode::kOk));
  int arabic_orientation = 0;
  float arabic_score = 0.0f;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgArabicOrient(arabic_result, 0, &arabic_orientation)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(arabic_orientation == 0 || arabic_orientation == 180);
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgArabicSetTextType(&arabic_result, 0, ZoneType::kTable)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(arabic_result.zones[0].zone_type == ZoneType::kTable);
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgArabicZoneScore(arabic_result, 0, &arabic_score)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(arabic_score >= 0.0f && arabic_score <= 1.0f);

  RecognitionOptions asian_opts;
  asian_opts.max_word_gap_px = 9;
  asian_opts.blob_recognizer = [](const auto&, const Rect&) {
    return std::string("\xE4\xB8\xAD", 3);
  };

  RecognitionResult asian_result;
  RecognitionResult asian_line_result;
  std::vector<std::string> asian_words;
  int asian_weight = 0;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgAsian(lang_preprocessed, asian_opts, &asian_result)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgAsianocr(lang_preprocessed, asian_opts, &asian_result)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgAsianZone(
          lang_preprocessed, Rect{0, 0, lang_w, lang_h}, asian_opts, &asian_result)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgAsianZoneExtra(
          lang_preprocessed, Rect{0, 0, lang_w, lang_h}, asian_opts, &asian_result)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgAsianZoneV1(
          lang_preprocessed, Rect{0, 0, lang_w, lang_h}, asian_opts, &asian_result)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgAsianZoneV2(
          lang_preprocessed, Rect{0, 0, lang_w, lang_h}, asian_opts, &asian_result)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgAsianZoneWords(
          lang_preprocessed, Rect{0, 0, lang_w, lang_h}, asian_opts, &asian_words)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(!asian_words.empty());
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgAsianocrLine(
          lang_preprocessed, 0, asian_opts, &asian_line_result)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgAsianocrLineV1(
          lang_preprocessed, 0, asian_opts, &asian_line_result)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgAsianocrLineV2(
          lang_preprocessed, 0, asian_opts, &asian_line_result)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgAsianocrWeight(
          lang_preprocessed, Rect{0, 0, lang_w, lang_h}, asian_opts, &asian_weight)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(asian_weight >= 0 && asian_weight <= 255);
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgAsianocrWeightV1(
          lang_preprocessed, Rect{0, 0, lang_w, lang_h}, asian_opts, &asian_weight)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgAsianocrWeightV2(
          lang_preprocessed, Rect{0, 0, lang_w, lang_h}, asian_opts, &asian_weight)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(asian_weight >= 0 && asian_weight <= 255);

  RecognitionOptions autolang_opts;
  autolang_opts.max_word_gap_px = 9;
  autolang_opts.blob_recognizer = [](const auto&, const Rect& bbox) {
    return (bbox.x < 24) ? std::string("A") : std::string("\xE4\xB8\xAD", 3);
  };
  RecognitionResult autolang_result;
  std::vector<std::string> autolang_lines;
  int language_hint = -1;
  int chinese_ambiguous = -1;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgAutolang(lang_preprocessed, autolang_opts, &autolang_result)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgAutolangRun(lang_preprocessed, autolang_opts, &autolang_result)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgAutolangStoreLines(autolang_result, &autolang_lines)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(!autolang_lines.empty());
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgAutolangReadBlobWithSimpleDecision(
          autolang_result, 0, &language_hint)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(language_hint >= 0);
  autolang_result.zones[0].lines[0].words[0].blobs[0].text = std::string("A\xE4\xB8\xAD", 4);
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgAutolangReadBlobForChineseAmbiguity(
          autolang_result, 0, &chinese_ambiguous)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(chinese_ambiguous, 1);

  return true;
}

bool TestFoParityApis() {
  using ocr::core::recognition::Blob;
  using ocr::core::recognition::Line;
  using ocr::core::recognition::Word;

  RecognitionResult result;

  Zone table_zone;
  table_zone.zone_type = ZoneType::kText;
  table_zone.zone_order = 0;
  table_zone.bbox = Rect{8, 8, 140, 72};

  Line line0;
  line0.bbox = Rect{10, 12, 120, 12};
  Word l0w0;
  l0w0.bbox = Rect{12, 12, 22, 10};
  l0w0.text = "1.";
  l0w0.blobs.push_back(Blob{Rect{12, 12, 22, 10}, 180, l0w0.text, 0.78f, {}});
  Word l0w1;
  l0w1.bbox = Rect{58, 12, 26, 10};
  l0w1.text = "100";
  l0w1.blobs.push_back(Blob{Rect{58, 12, 26, 10}, 210, l0w1.text, 0.82f, {}});
  Word l0w2;
  l0w2.bbox = Rect{108, 12, 20, 10};
  l0w2.text = "A.";
  l0w2.blobs.push_back(Blob{Rect{108, 12, 20, 10}, 150, l0w2.text, 0.74f, {}});
  line0.words = {l0w0, l0w1, l0w2};

  Line line1;
  line1.bbox = Rect{10, 30, 120, 12};
  Word l1w0;
  l1w0.bbox = Rect{12, 30, 22, 10};
  l1w0.text = "2.";
  l1w0.blobs.push_back(Blob{Rect{12, 30, 22, 10}, 180, l1w0.text, 0.76f, {}});
  Word l1w1;
  l1w1.bbox = Rect{58, 30, 26, 10};
  l1w1.text = "250";
  l1w1.blobs.push_back(Blob{Rect{58, 30, 26, 10}, 210, l1w1.text, 0.83f, {}});
  Word l1w2;
  l1w2.bbox = Rect{108, 30, 20, 10};
  l1w2.text = "..";
  l1w2.blobs.push_back(Blob{Rect{108, 30, 20, 10}, 140, l1w2.text, 0.69f, {}});
  line1.words = {l1w0, l1w1, l1w2};

  Line line2;
  line2.bbox = Rect{10, 48, 120, 12};
  Word l2w0;
  l2w0.bbox = Rect{12, 48, 22, 10};
  l2w0.text = "A3";
  l2w0.blobs.push_back(Blob{Rect{12, 48, 22, 10}, 176, l2w0.text, 0.77f, {}});
  Word l2w1;
  l2w1.bbox = Rect{58, 48, 26, 10};
  l2w1.text = "375";
  l2w1.blobs.push_back(Blob{Rect{58, 48, 26, 10}, 214, l2w1.text, 0.84f, {}});
  Word l2w2;
  l2w2.bbox = Rect{108, 48, 20, 10};
  l2w2.text = "Z.";
  l2w2.blobs.push_back(Blob{Rect{108, 48, 20, 10}, 152, l2w2.text, 0.75f, {}});
  line2.words = {l2w0, l2w1, l2w2};

  table_zone.lines = {line0, line1, line2};

  Zone plain_zone;
  plain_zone.zone_type = ZoneType::kText;
  plain_zone.zone_order = 1;
  plain_zone.bbox = Rect{168, 12, 80, 24};
  Line plain_line;
  plain_line.bbox = Rect{170, 14, 60, 10};
  Word plain_word;
  plain_word.bbox = Rect{170, 14, 60, 10};
  plain_word.text = "Hello.";
  plain_word.blobs.push_back(Blob{Rect{170, 14, 60, 10}, 280, plain_word.text, 0.81f, {}});
  plain_line.words = {plain_word};
  plain_zone.lines = {plain_line};

  result.zones = {table_zone, plain_zone};

  RecognitionOptions options;
  options.enable_tabul_structure_analysis = true;
  options.enable_thickness_structure_analysis = true;
  options.enable_table_zone_detection = true;
  options.force_table_zone_type_on_detection = true;
  options.table_tabul_alignment_tolerance_px = 10;
  options.table_tabul_min_aligned_rows = 2;
  options.table_zone_min_tabul_score = 0.20f;
  options.table_zone_min_thickness_score = 0.05f;

  int word_psize = 0;
  int line_psize = 0;
  int aligned = 0;
  float leader = 0.0f;
  float tabul_score = 0.0f;
  int tabul_cols = 0;
  int thick_vert = 0;
  int thick_horz = 0;
  float thick_score = 0.0f;
  int dx = 0;
  int dy = 0;
  int l1 = 0;
  int eop = 0;
  int capitals = 0;
  int is_list = 0;
  int list_cmp = 0;

  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::FoTabulWordPsize(result.zones[0].lines[0].words[0], &word_psize)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::FoTabulPsize(result.zones[0].lines[0], &line_psize)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(word_psize > 0);
  EXPECT_TRUE(line_psize > 0);

  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::FoTabulAlignLeft(12, 13, line_psize, 3, &aligned)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(aligned, 1);
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::FoTabulAlignRight(36, 37, line_psize, 3, &aligned)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(aligned, 1);
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::FoTabulAlignCenter(24, 25, line_psize, 3, &aligned)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(aligned, 1);

  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::FoTabulLeader(result.zones[0], &leader)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(leader >= 0.0f && leader <= 1.0f);

  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::FoTabulSort(
          &result.zones[0], options, &tabul_score, &tabul_cols)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(tabul_score >= 0.0f && tabul_score <= 1.0f);
  EXPECT_TRUE(tabul_cols >= 1);

  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::FoThickVert(result.zones[0], 0, line_psize, options, &thick_vert)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::FoThickHorz(result.zones[0], 1, line_psize, options, &thick_horz)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::FoThickness(
          result.zones[0], line_psize, options, &thick_score, &thick_vert, &thick_horz)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(thick_score >= 0.0f && thick_score <= 1.0f);

  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::FoZonesDistance(
          result.zones[0], result.zones[1], &dx, &dy, &l1)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(l1 == std::abs(dx) + std::abs(dy));

  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::FoParagEop(result.zones[0].lines[0], &eop)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(eop, 1);
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::FoParagCapital(result.zones[0], &capitals)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(capitals >= 1);

  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::FoListItem(result.zones[0].lines[0].words[0], &is_list)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(is_list, 1);
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::FoListItemCmp(
          result.zones[0].lines[0].words[0],
          result.zones[0].lines[1].words[0],
          &list_cmp)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(list_cmp < 0);

  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::FoTableAlignLeft(12, 13, 34, 35, line_psize, 4, &aligned)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(aligned, 1);
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::FoTableAlignRight(12, 13, 34, 35, line_psize, 4, &aligned)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(aligned, 1);
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::FoTableAlignCenter(12, 13, 34, 35, line_psize, 4, &aligned)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(aligned, 1);
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::FoTableAlign(4, 12, 13, 34, 35, line_psize, 4, &aligned)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(aligned, 1);

  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::FoZones(&result, options)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::FoTable(&result, options)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::FoStyle(&result, options)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(result.total_lines >= 2);
  EXPECT_TRUE(!result.utf8_text.empty());
  EXPECT_TRUE(result.zones[0].table_cols >= 1);

  return true;
}

bool TestAutolangPageDecompositionAndLegacyAliases() {
  const int width = 104;
  const int height = 64;
  std::vector<uint8_t> pixels(width * height, 245);

  // Left text-like stripe (single block) to force page-decomposition branch in do_autolang.
  for (int y = 10; y < 22; ++y) {
    for (int x = 8; x < 16; ++x) {
      pixels[static_cast<size_t>(y) * width + x] = 8;
    }
    for (int x = 20; x < 28; ++x) {
      pixels[static_cast<size_t>(y) * width + x] = 8;
    }
  }

  // Right dark panel with bright islands to simulate an inverted-looking candidate zone.
  for (int y = 8; y < 56; ++y) {
    for (int x = 56; x < 96; ++x) {
      pixels[static_cast<size_t>(y) * width + x] = 28;
    }
  }
  for (int y = 18; y < 24; ++y) {
    for (int x = 68; x < 74; ++x) {
      pixels[static_cast<size_t>(y) * width + x] = 236;
    }
  }
  for (int y = 32; y < 38; ++y) {
    for (int x = 78; x < 84; ++x) {
      pixels[static_cast<size_t>(y) * width + x] = 236;
    }
  }

  BinarizeOptions bopts;
  bopts.use_adaptive_threshold = false;
  bopts.global_threshold = 128;
  bopts.foreground = ForegroundPolarity::kDarkText;

  BinarizeResult preprocessed;
  EXPECT_EQ(
      static_cast<int>(Drs15Preprocessor::Binarize(
          MakeGrayView(pixels, width, height), bopts, &preprocessed)),
      static_cast<int>(StatusCode::kOk));

  RecognitionOptions ropts;
  ropts.mode = RecognitionMode::kStandard;
  ropts.enable_zone_layout_analysis = true;
  ropts.max_line_gap_px = 8;
  ropts.max_word_gap_px = 10;
  ropts.blob_recognizer = [](const auto&, const Rect& bbox) {
    return (bbox.x < 56) ? std::string("A7") : std::string("\xE4\xB8\xAD", 3);
  };

  RecognitionResult base;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgAutolang(preprocessed, ropts, &base)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(!base.zones.empty());

  int page_blocks = 0;
  int inverted_zones = 0;
  RecognitionResult page_decomposed;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::SgAutolangPageDecomposition(
          preprocessed, ropts, &page_decomposed, &page_blocks, &inverted_zones)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(!page_decomposed.zones.empty());
  EXPECT_TRUE(page_blocks >= 1);
  EXPECT_TRUE(inverted_zones >= 0);

  int used_page_decomposition = 0;
  int candidate_zones = 0;
  RecognitionResult orchestrated;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::DoAutolang(
          preprocessed,
          ropts,
          &orchestrated,
          &used_page_decomposition,
          &candidate_zones)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(candidate_zones >= 1);
  EXPECT_TRUE(!orchestrated.zones.empty());
  EXPECT_TRUE(used_page_decomposition == 0 || used_page_decomposition == 1);

  RecognitionResult alias_autolang;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::drs_sg_autolang(preprocessed, ropts, &alias_autolang)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(!alias_autolang.zones.empty());

  int alias_blocks = 0;
  int alias_inverted = 0;
  RecognitionResult alias_page_decomposition;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::drs_sg_autolang_pageDecomposition(
          preprocessed,
          ropts,
          &alias_page_decomposition,
          &alias_blocks,
          &alias_inverted)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(alias_blocks >= 1);
  EXPECT_TRUE(alias_inverted >= 0);

  RecognitionResult alias_do;
  int alias_used = 0;
  int alias_candidates = 0;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::do_autolang(
          preprocessed, ropts, &alias_do, &alias_used, &alias_candidates)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(alias_candidates >= 1);
  EXPECT_TRUE(alias_used == 0 || alias_used == 1);

  const Zone& probe_zone = page_decomposed.zones.front();
  int blocks = 0;
  int blocks_alias = 0;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::ZnBlocksOne(probe_zone, &blocks)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::drs_zn_blocks_one(probe_zone, &blocks_alias)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(blocks, blocks_alias);

  int inverted = 0;
  int inverted_alias = 0;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::ZnIsZoneInverted(preprocessed, probe_zone, &inverted)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::drs_zn_is_zone_inverted(
          preprocessed, probe_zone, &inverted_alias)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(inverted, inverted_alias);

  ocr::core::recognition::Word ambiguous;
  ambiguous.text = "AB-12";
  ambiguous.confidence = 0.82f;
  std::string left;
  std::string right;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::drs_fo_ambiguity_groupToTwo(
          &ambiguous, &left, &right)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(!left.empty());
  EXPECT_TRUE(!right.empty());
  EXPECT_TRUE(ambiguous.alternatives.size() >= 2);

  return true;
}

bool TestZnParityApis() {
  using ocr::core::recognition::Blob;
  using ocr::core::recognition::Line;
  using ocr::core::recognition::TextAlternative;
  using ocr::core::recognition::UpdateSource;
  using ocr::core::recognition::Word;

  RecognitionResult result;

  Zone z0;
  z0.zone_type = ZoneType::kText;
  z0.zone_order = 2;
  z0.bbox = Rect{12, 10, 74, 26};
  Line z0l0;
  z0l0.bbox = Rect{12, 10, 74, 10};
  Word z0w0;
  z0w0.bbox = Rect{12, 10, 20, 10};
  z0w0.text = "A1";
  z0w0.confidence = 0.80f;
  Blob z0b0{Rect{12, 10, 20, 10}, 160, z0w0.text, 0.80f, {}};
  TextAlternative ul;
  ul.text = "__sg_ul__";
  ul.confidence = 0.80f;
  ul.source = UpdateSource::kExternal;
  z0b0.alternatives.push_back(ul);
  z0w0.blobs.push_back(z0b0);
  Word z0w1;
  z0w1.bbox = Rect{38, 10, 18, 10};
  z0w1.text = "B2";
  z0w1.confidence = 0.82f;
  z0w1.blobs.push_back(Blob{Rect{38, 10, 18, 10}, 144, z0w1.text, 0.82f, {}});
  z0l0.words = {z0w0, z0w1};
  z0.lines = {z0l0};

  Zone z1;
  z1.zone_type = ZoneType::kTable;
  z1.zone_order = 0;
  z1.bbox = Rect{14, 42, 96, 24};
  z1.table_cols = 3;
  z1.table_rows = 2;
  z1.is_table_candidate = true;
  Line z1l0;
  z1l0.bbox = Rect{14, 42, 96, 10};
  Word z1w0;
  z1w0.bbox = Rect{14, 42, 18, 10};
  z1w0.text = "1";
  z1w0.confidence = 0.76f;
  z1w0.blobs.push_back(Blob{Rect{14, 42, 18, 10}, 130, z1w0.text, 0.76f, {}});
  Word z1w1;
  z1w1.bbox = Rect{46, 42, 18, 10};
  z1w1.text = "2";
  z1w1.confidence = 0.77f;
  z1w1.blobs.push_back(Blob{Rect{46, 42, 18, 10}, 132, z1w1.text, 0.77f, {}});
  Word z1w2;
  z1w2.bbox = Rect{78, 42, 18, 10};
  z1w2.text = "3";
  z1w2.confidence = 0.78f;
  z1w2.blobs.push_back(Blob{Rect{78, 42, 18, 10}, 132, z1w2.text, 0.78f, {}});
  z1l0.words = {z1w0, z1w1, z1w2};
  Line z1l1 = z1l0;
  z1l1.bbox.y += 12;
  for (Word& w : z1l1.words) {
    w.bbox.y += 12;
  }
  z1.lines = {z1l0, z1l1};

  Zone z2;
  z2.zone_type = ZoneType::kText;
  z2.zone_order = 1;
  z2.bbox = Rect{92, 8, 20, 18};
  Line z2l0;
  z2l0.bbox = Rect{92, 8, 20, 10};
  Word z2w0;
  z2w0.bbox = Rect{92, 8, 20, 10};
  z2w0.text = "Z";
  z2w0.confidence = 0.81f;
  z2w0.blobs.push_back(Blob{Rect{92, 8, 20, 10}, 140, z2w0.text, 0.81f, {}});
  z2l0.words = {z2w0};
  z2.lines = {z2l0};

  result.zones = {z0, z1, z2};

  RecognitionOptions opts;
  opts.order_zones_reading_order = true;
  opts.enable_zone_signification = true;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::ZnOrderZones(&result, opts)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(!result.zones.empty());

  int line_count = 0;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::ZnLines(result.zones[0], &line_count)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(line_count >= 1);

  int text_chars = 0;
  int nonempty_lines = 0;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::ZnTexts(
          result.zones[0], &text_chars, &nonempty_lines)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(text_chars >= 1);
  EXPECT_TRUE(nonempty_lines >= 1);

  std::string zone_text;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::ZnTextsZone(result, 0, &zone_text)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(!zone_text.empty());

  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::ZnTextsOrder(&result, opts)),
      static_cast<int>(StatusCode::kOk));

  int table_zones = 0;
  int table_cells = 0;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::ZnTables(
          result, &table_zones, &table_cells)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(table_zones >= 1);
  EXPECT_TRUE(table_cells >= 1);

  int cols = 0;
  int rows = 0;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::ZnCellsGrid(
          result.zones[1], &cols, &rows)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(cols >= 1);
  EXPECT_TRUE(rows >= 1);
  int cells = 0;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::ZnCells(result.zones[1], &cells)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(cells >= 1);

  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::ZnZonesSort(&result, opts)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::ZnZonesSortOrder(&result)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::ZnZonesSortYx(&result)),
      static_cast<int>(StatusCode::kOk));

  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::ZnZoneSetOrder(&result, 0, 5)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::ZnZoneSetTypeocr(
          &result, 0, ZoneType::kTable)),
      static_cast<int>(StatusCode::kOk));
  bool has_table_zone = false;
  for (const Zone& zone : result.zones) {
    if (zone.zone_type == ZoneType::kTable) {
      has_table_zone = true;
      break;
    }
  }
  EXPECT_TRUE(has_table_zone);

  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::ZnZonesMirrorX(&result, 128, 96)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::ZnZonesRotate090(&result, 128, 96)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::ZnZonesRotate180(&result, 128, 96)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::ZnZonesRotate270(&result, 128, 96)),
      static_cast<int>(StatusCode::kOk));

  int pitch = 0;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::ZnPitch(result, 0, &pitch)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(pitch >= 0);

  int interval = 0;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::ZnLineInterval(result, 0, &interval)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(interval >= 0);

  int hmean_zone = 0;
  int hmean_line = 0;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::ZnHmean(result.zones[0], &hmean_zone)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::ZnLineHmean(result, 0, &hmean_line)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(hmean_zone >= 0);
  EXPECT_TRUE(hmean_line >= 0);

  int underlined = 0;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::ZnUnderline(result.zones[0], &underlined)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(underlined >= 0);

  const int w = 128;
  const int h = 96;
  std::vector<uint8_t> pixels(static_cast<size_t>(w * h), 230);
  for (int y = 12; y < 52; ++y) {
    for (int x = 12; x < 72; ++x) {
      pixels[static_cast<size_t>(y) * w + x] = 12;
    }
  }
  BinarizeOptions bopts;
  bopts.use_adaptive_threshold = false;
  bopts.global_threshold = 128;
  bopts.foreground = ForegroundPolarity::kDarkText;
  BinarizeResult preprocessed;
  EXPECT_EQ(
      static_cast<int>(Drs15Preprocessor::Binarize(
          MakeGrayView(pixels, w, h), bopts, &preprocessed)),
      static_cast<int>(StatusCode::kOk));
  int reversed = 0;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::ZnReversed(
          preprocessed, result.zones[0], &reversed)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(reversed == 0 || reversed == 1);

  int valid_words = 0;
  int suspect_words = 0;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::ZnCheckOcr(
          result.zones[0], &valid_words, &suspect_words)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(valid_words + suspect_words >= 1);

  int valid_lines = 0;
  int suspect_lines = 0;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::ZnCheckOcrLines(
          result.zones[0], &valid_lines, &suspect_lines)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(valid_lines + suspect_lines >= 1);

  RecognitionResult extracted;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::ZnExtractZone(result, 0, &extracted)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(extracted.zones.size(), 1u);
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::ZnExtractOne(result, 0, &extracted)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(extracted.zones.size(), 1u);

  RecognitionResult merged = result;
  int merged_zone_index = -1;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::ZnMergeTextZones(
          &merged, 0, 1, &merged_zone_index)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(merged_zone_index >= 0);

  int zones_no_children = 0;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::ZnZonesNoChildren(
          merged, &zones_no_children)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(zones_no_children >= 1);

  RecognitionResult copied;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::ZnCopyZones(merged, &copied)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(copied.zones.size() == merged.zones.size());

  std::vector<Blob> line_boxes;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::ZnCopyBoxesInLine(
          copied, 0, &line_boxes)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(!line_boxes.empty());

  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::ZnDeleteWord(&copied, 0)),
      static_cast<int>(StatusCode::kOk));
  if (copied.total_blobs > 0) {
    EXPECT_EQ(
        static_cast<int>(Drs15Recognizer::ZnDeleteBlob(&copied, 0)),
        static_cast<int>(StatusCode::kOk));
  }

  // Exact-name alias bridge checks.
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::drs_zn_order_zones(&result, opts)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::drs_zn_tables(
          result, &table_zones, &table_cells)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::drs_zn_cells_grid(
          result.zones[0], &cols, &rows)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::drs_zn_pitch(result, 0, &pitch)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::drs_zn_hmean(result.zones[0], &hmean_zone)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::drs_zn_reversed(
          preprocessed, result.zones[0], &reversed)),
      static_cast<int>(StatusCode::kOk));

  RecognitionResult alias_extract;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::drs_zn_extract_zone(
          result, 0, &alias_extract)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(alias_extract.zones.size(), 1u);

  RecognitionResult alias_copy;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::drs_zn_copy_zones(result, &alias_copy)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(!alias_copy.zones.empty());
  if (alias_copy.total_words > 0) {
    EXPECT_EQ(
        static_cast<int>(Drs15Recognizer::drs_zn_delete_word(&alias_copy, 0)),
        static_cast<int>(StatusCode::kOk));
  }

  std::vector<Blob> alias_boxes;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::drs_zn_copy_boxes_in_line(
          result, 0, &alias_boxes)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(!alias_boxes.empty());

  int blocks = 0;
  int block_lines = 0;
  int one_line = 0;
  int verify_blocks = 0;
  int cluster_count = 0;
  int block_boxes = 0;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::ZnBlocks(result.zones[0], &blocks)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::ZnBlocksLines(result.zones[0], &block_lines)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::ZnBlocksOneline(result.zones[0], &one_line)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::ZnBlocksVerify(result.zones[0], &verify_blocks)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::ZnBlocksCluster(result.zones[0], &cluster_count)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::ZnBlocksBoxes(result.zones[0], &block_boxes)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(blocks >= 0);
  EXPECT_TRUE(block_lines >= 0);
  EXPECT_TRUE(one_line == 0 || one_line == 1);
  EXPECT_TRUE(verify_blocks == 0 || verify_blocks == 1);
  EXPECT_TRUE(cluster_count >= 0);
  EXPECT_TRUE(block_boxes >= 0);

  int boxes_count = 0;
  int border_touches = 0;
  Rect boxes_rect;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::ZnBoxes(result.zones[0], &boxes_count)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::ZnBoxesRect(result.zones[0], &boxes_rect)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::ZnBoxesBorder(result.zones[0], &border_touches)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(boxes_count >= 0);
  EXPECT_TRUE(border_touches >= 0);
  EXPECT_TRUE(boxes_rect.width >= 0);
  EXPECT_TRUE(boxes_rect.height >= 0);

  Zone sorted_zone = result.zones[0];
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::ZnBoxesSortY1(&sorted_zone)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::ZnBoxesFilter(&sorted_zone, 1, 0.05f)),
      static_cast<int>(StatusCode::kOk));

  RecognitionResult blocks_result = result;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::ZnBlocksSort(&blocks_result)),
      static_cast<int>(StatusCode::kOk));
  int block_zones = 0;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::ZnBlocksBlocks(blocks_result, &block_zones)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(block_zones >= 0);
  if (blocks_result.zones.size() >= 2u) {
    int merged_blocks_index = -1;
    EXPECT_EQ(
        static_cast<int>(Drs15Recognizer::ZnBlocksInone(
            &blocks_result, 0, 1, &merged_blocks_index)),
        static_cast<int>(StatusCode::kOk));
    EXPECT_TRUE(merged_blocks_index >= 0);
  }
  if (!blocks_result.zones.empty()) {
    EXPECT_EQ(
        static_cast<int>(Drs15Recognizer::ZnBlocksDeleteOne(&blocks_result, 0)),
        static_cast<int>(StatusCode::kOk));
  }
  RecognitionResult alias_blocks_result = result;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::drs_zn_blocks_sort(&alias_blocks_result)),
      static_cast<int>(StatusCode::kOk));
  if (alias_blocks_result.zones.size() >= 2u) {
    int alias_merged_blocks = -1;
    EXPECT_EQ(
        static_cast<int>(Drs15Recognizer::drs_zn_blocks_inone(
            &alias_blocks_result, 0, 1, &alias_merged_blocks)),
        static_cast<int>(StatusCode::kOk));
    EXPECT_TRUE(alias_merged_blocks >= 0);
  }
  if (!alias_blocks_result.zones.empty()) {
    EXPECT_EQ(
        static_cast<int>(Drs15Recognizer::drs_zn_blocks_delete_one(
            &alias_blocks_result, 0)),
        static_cast<int>(StatusCode::kOk));
  }

  RecognitionResult boxes_merge_result;
  boxes_merge_result.zones = {z0};
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::ZnBoxesMerge(
          &boxes_merge_result, 0, 0, 0, 1)),
      static_cast<int>(StatusCode::kOk));

  // Exact-name alias checks for blocks/boxes families.
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::drs_zn_blocks(result.zones[0], &blocks)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::drs_zn_blocks_lines(result.zones[0], &block_lines)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::drs_zn_blocks_oneline(result.zones[0], &one_line)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::drs_zn_blocks_verify(result.zones[0], &verify_blocks)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::drs_zn_blocks_cluster(result.zones[0], &cluster_count)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::drs_zn_blocks_boxes(result.zones[0], &block_boxes)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::drs_zn_boxes(result.zones[0], &boxes_count)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::drs_zn_boxes_rect(result.zones[0], &boxes_rect)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::drs_zn_boxes_border(result.zones[0], &border_touches)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::drs_zn_boxes_border_w(result.zones[0], &border_touches)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::drs_zn_boxes_c(result.zones[0], &boxes_count)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::drs_zn_boxes_sort_y1(&sorted_zone)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::drs_zn_boxes_filter(&sorted_zone, 1, 0.05f)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::drs_zn_boxes_merge(
          &boxes_merge_result, 0, 0, 0, 0)),
      static_cast<int>(StatusCode::kInvalidArgument));

  return true;
}

bool TestFoLegacyAliasApis() {
  using ocr::core::recognition::Blob;
  using ocr::core::recognition::Line;
  using ocr::core::recognition::Word;

  RecognitionResult result;
  Zone zone;
  zone.zone_type = ZoneType::kText;
  zone.zone_order = 0;
  zone.bbox = Rect{10, 10, 130, 88};

  Line line0;
  line0.bbox = Rect{12, 14, 110, 12};
  Word w00;
  w00.bbox = Rect{14, 14, 24, 10};
  w00.text = "1.";
  w00.confidence = 0.84f;
  w00.blobs.push_back(Blob{Rect{14, 14, 24, 10}, 170, w00.text, w00.confidence, {}});
  Word w01;
  w01.bbox = Rect{54, 14, 24, 10};
  w01.text = "A8";
  w01.confidence = 0.72f;
  w01.blobs.push_back(Blob{Rect{54, 14, 24, 10}, 160, w01.text, w01.confidence, {}});
  Word w02;
  w02.bbox = Rect{92, 14, 24, 10};
  w02.text = "text.";
  w02.confidence = 0.79f;
  w02.blobs.push_back(Blob{Rect{92, 14, 24, 10}, 166, w02.text, w02.confidence, {}});
  line0.words = {w00, w01, w02};

  Line line1;
  line1.bbox = Rect{12, 50, 110, 12};
  Word w10;
  w10.bbox = Rect{14, 50, 24, 10};
  w10.text = "2)";
  w10.confidence = 0.82f;
  w10.blobs.push_back(Blob{Rect{14, 50, 24, 10}, 168, w10.text, w10.confidence, {}});
  Word w11;
  w11.bbox = Rect{54, 50, 24, 10};
  w11.text = "B7";
  w11.confidence = 0.74f;
  w11.blobs.push_back(Blob{Rect{54, 50, 24, 10}, 162, w11.text, w11.confidence, {}});
  Word w12;
  w12.bbox = Rect{92, 50, 24, 10};
  w12.text = "more";
  w12.confidence = 0.77f;
  w12.blobs.push_back(Blob{Rect{92, 50, 24, 10}, 158, w12.text, w12.confidence, {}});
  line1.words = {w10, w11, w12};

  zone.lines = {line0, line1};
  result.zones = {zone};
  result.total_lines = 2;
  result.total_words = 6;
  result.total_blobs = 6;

  RecognitionOptions options;
  options.enable_zone_delimiter_split = true;
  options.zone_delimiter_split_min_gap_px = 12;

  int ambiguous = 0;
  int confirmed = 0;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::FoAmbiguityVerify(result, &ambiguous, &confirmed)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(ambiguous >= 1);
  EXPECT_TRUE(confirmed >= 1);

  std::string left;
  std::string right;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::FoAmbiguityGroupToTwo(
          &result.zones[0].lines[0].words[2], &left, &right)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(!left.empty());
  EXPECT_TRUE(!right.empty());

  int is_rtl = 0;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::FoBidiRtl(std::string("\xD7\x90", 2), &is_rtl)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(is_rtl, 1);
  int bidi_type = 0;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::FoBidiType("abc123", &bidi_type)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(bidi_type >= 1);
  int rtl_lines = 0;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::FoBidi(&result, options, &rtl_lines)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(rtl_lines >= 0);

  int color_groups = 0;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::FoColor(&result, options, &color_groups)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(color_groups >= 1);
  std::vector<int> palette;
  int palette_index = -1;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::FoColorAdd(
          result.zones[0].lines[0].words[0].blobs[0], &palette, &palette_index)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(!palette.empty());
  EXPECT_TRUE(palette_index >= 0);
  int vert_edges = 0;
  int horz_edges = 0;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::FoColorVert(result.zones[0], &vert_edges)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::FoColorHorz(result.zones[0], &horz_edges)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(vert_edges >= 0);
  EXPECT_TRUE(horz_edges >= 0);
  int fg = 0;
  int bg = 0;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::FoColorFgbgCreateForegroundAndBackgroundGrey(
          result.zones[0], &fg, &bg)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(fg >= 0 && fg <= 255);
  EXPECT_TRUE(bg >= 0 && bg <= 255);
  std::vector<int> fg_rgb;
  std::vector<int> bg_rgb;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::FoColorFgbgCreateForegroundAndBackgroundColor(
          result.zones[0], &fg_rgb, &bg_rgb)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(fg_rgb.size(), 3u);
  EXPECT_EQ(bg_rgb.size(), 3u);

  int families = 0;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::FoFont(&result, options, &families)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(families >= 1);
  int barcode_font = -1;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::FoFontBarcode(result, &barcode_font)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(barcode_font >= 0);
  std::string font_dump;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::FoFontPrint(result, &font_dump)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(!font_dump.empty());
  int font_err = 0;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::FoFontError(result.zones[0].lines[0].words[0], &font_err)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(font_err >= 0);
  int not_punct = 0;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::FoFontIsNotPunct("abc", &not_punct)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(not_punct, 1);
  int shape = 0;
  int body = 0;
  int xheight = 0;
  int swm = 0;
  int psize = 0;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::FoFontShape(result.zones[0].lines[0].words[0], &shape)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::FoFontBody(result.zones[0].lines[0].words[0], &body)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::FoFontXheight(result.zones[0].lines[0].words[0], &xheight)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::FoFontSwm(result.zones[0].lines[0].words[0], &swm)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::FoFontWmPsize(result.zones[0].lines[0].words[0], &psize)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(shape >= 1);
  EXPECT_TRUE(body >= 1);
  EXPECT_TRUE(xheight >= 1);
  EXPECT_TRUE(swm >= 1);
  EXPECT_TRUE(psize >= 1);
  int ascent = 0;
  int descent = 0;
  int wmetric = 0;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::FoFontLineAscent(result.zones[0].lines[0], &ascent)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::FoFontLineDescent(result.zones[0].lines[0], &descent)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::FoFontLineWmetric(result.zones[0].lines[0], &wmetric)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(ascent >= 1);
  EXPECT_TRUE(descent >= 1);
  EXPECT_TRUE(wmetric >= 1);
  int removed_chars = 0;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::FoFontRemoveSubword(
          &result.zones[0].lines[0].words[0], &removed_chars)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(removed_chars >= 0);
  int merged_families = 0;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::FoMergeFontsWithSimilarSize(
          &result, 2, &merged_families)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(merged_families >= 0);
  int removed_words = 0;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::FoFontRemoveSmallFamilies(
          &result, 1, &removed_words)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(removed_words >= 0);

  int parag_like = 0;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::FoParag(&result, options, &parag_like)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(parag_like >= 0);
  int mirrored = 0;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::FoParagMirror(&result, 240, &mirrored)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(mirrored >= 1);
  int styled_lines = 0;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::FoParagStyle(&result, options, &styled_lines)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(styled_lines >= 1);
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::FoStyleAbort(&result)),
      static_cast<int>(StatusCode::kOk));
  int list_links = 0;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::FoListLinkParag(&result.zones[0], &list_links)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(list_links >= 0);

  float tabul_score = 0.0f;
  int tabul_cols = 0;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::FoTabul(
          &result.zones[0], options, &tabul_score, &tabul_cols)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(tabul_score >= 0.0f && tabul_score <= 1.0f);
  EXPECT_TRUE(tabul_cols >= 1);
  int aligned = 0;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::FoTabulAlign(1, 10, 11, 8, 3, &aligned)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(aligned == 0 || aligned == 1);
  int partab_words = 0;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::FoTabulPartab(result.zones[0], &partab_words)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(partab_words >= 0);
  int typefaces = 0;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::FoTypeface(result, &typefaces)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(typefaces >= 1);

  int line_count = 0;
  int non_empty_lines = 0;
  int runs = 0;
  int text_runs = 0;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::FoZonesLines(
          result.zones[0], &line_count, &non_empty_lines)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::FoZonesRuns(result.zones[0], &runs)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::FoZonesTextRuns(result.zones[0], &text_runs)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(line_count >= 1);
  EXPECT_TRUE(non_empty_lines >= 1);
  EXPECT_TRUE(runs >= 1);
  EXPECT_TRUE(text_runs >= 1);

  Zone other = result.zones[0];
  other.bbox.x += 8;
  int intersects = 0;
  int overlap_area = 0;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::FoZonesIntersect(
          result.zones[0], other, &intersects, &overlap_area)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(intersects, 1);
  EXPECT_TRUE(overlap_area >= 1);
  int splits = 0;
  EXPECT_EQ(
      static_cast<int>(Drs15Recognizer::FoZonesDivXm(&result.zones[0], options, &splits)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(splits == 0 || splits == 1);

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
  if (!TestRecognizeWholeImageAsOneLine()) {
    return 1;
  }
  if (!TestRecognizeWholeZoneAsOneLine()) {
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
  if (!TestSgBlobRejectSolutionFiltersNoise()) {
    return 1;
  }
  if (!TestSgDropcapDetectionDemotesOversizedInitial()) {
    return 1;
  }
  if (!TestSgPentabsPenalizesIrregularIntervals()) {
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
  if (!TestTableZoneDetectionAndSignificationApi()) {
    return 1;
  }
  if (!TestTableZoneTabulSortResortsColumns()) {
    return 1;
  }
  if (!TestTableZoneThicknessStructureGate()) {
    return 1;
  }
  if (!TestCountElementsInZoneAndFillZoneText()) {
    return 1;
  }
  if (!TestBridgeZoneExportReadRoundtrip()) {
    return 1;
  }
  if (!TestBridgeResultRoundtripAndNormalize()) {
    return 1;
  }
  if (!TestRecognitionCompareApis()) {
    return 1;
  }
  if (!TestSgZoneAndMarginApis()) {
    return 1;
  }
  if (!TestSgLineWordBlobTraversalApis()) {
    return 1;
  }
  if (!TestSgSectionColumnApis()) {
    return 1;
  }
  if (!TestSgStyleGraphApis()) {
    return 1;
  }
  if (!TestSgExtendedGraphApis()) {
    return 1;
  }
  if (!TestSgMutationParityApis()) {
    return 1;
  }
  if (!TestAutolangPageDecompositionAndLegacyAliases()) {
    return 1;
  }
  if (!TestZnParityApis()) {
    return 1;
  }
  if (!TestFoParityApis()) {
    return 1;
  }
  if (!TestFoLegacyAliasApis()) {
    return 1;
  }

  std::cout << "All DRS15 recognition tests passed.\n";
  return 0;
}
