#include "ocr/core/orientation/drs15_orientation.h"

#include <iostream>
#include <vector>

namespace {

using ocr::core::orientation::Drs15ScriptOrientationDetector;
using ocr::core::orientation::RotationCw;
using ocr::core::orientation::ScriptFamily;
using ocr::core::orientation::ScriptOrientationOptions;
using ocr::core::orientation::ScriptOrientationResult;
using ocr::core::preprocess::BinarizeOptions;
using ocr::core::preprocess::ForegroundPolarity;
using ocr::core::preprocess::ImageView;
using ocr::core::preprocess::PixelFormat;
using ocr::core::preprocess::StatusCode;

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

ImageView MakeView(const std::vector<uint8_t>& pixels, int w, int h) {
  return ImageView{
      pixels.data(),
      w,
      h,
      w,
      PixelFormat::kGray8,
  };
}

BinarizeOptions GlobalDark() {
  BinarizeOptions o;
  o.use_adaptive_threshold = false;
  o.global_threshold = 120;
  o.foreground = ForegroundPolarity::kDarkText;
  return o;
}

bool TestOrientationHorizontalIsZero() {
  const int w = 90;
  const int h = 40;
  std::vector<uint8_t> px(w * h, 250);
  for (int y = 6; y < 10; ++y) {
    for (int x = 8; x < 82; ++x) {
      px[static_cast<size_t>(y) * w + x] = 0;
    }
  }
  for (int y = 18; y < 22; ++y) {
    for (int x = 8; x < 82; ++x) {
      px[static_cast<size_t>(y) * w + x] = 0;
    }
  }
  for (int y = 30; y < 34; ++y) {
    for (int x = 8; x < 82; ++x) {
      px[static_cast<size_t>(y) * w + x] = 0;
    }
  }

  ScriptOrientationResult out;
  ScriptOrientationOptions opts;
  const StatusCode st = Drs15ScriptOrientationDetector::Recognize(MakeView(px, w, h), GlobalDark(), opts, &out);
  EXPECT_EQ(static_cast<int>(st), static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(static_cast<int>(out.rotate_cw_to_upright), static_cast<int>(RotationCw::k0));
  return true;
}

bool TestOrientationVerticalNeedsRotation() {
  const int w = 40;
  const int h = 90;
  std::vector<uint8_t> px(w * h, 250);
  for (int x = 6; x < 10; ++x) {
    for (int y = 8; y < 82; ++y) {
      px[static_cast<size_t>(y) * w + x] = 0;
    }
  }
  for (int x = 18; x < 22; ++x) {
    for (int y = 8; y < 82; ++y) {
      px[static_cast<size_t>(y) * w + x] = 0;
    }
  }
  for (int x = 30; x < 34; ++x) {
    for (int y = 8; y < 82; ++y) {
      px[static_cast<size_t>(y) * w + x] = 0;
    }
  }

  ScriptOrientationResult out;
  ScriptOrientationOptions opts;
  const StatusCode st = Drs15ScriptOrientationDetector::Recognize(MakeView(px, w, h), GlobalDark(), opts, &out);
  EXPECT_EQ(static_cast<int>(st), static_cast<int>(StatusCode::kOk));
  const int rot = static_cast<int>(out.rotate_cw_to_upright);
  EXPECT_TRUE(rot == static_cast<int>(RotationCw::k90) || rot == static_cast<int>(RotationCw::k270));
  return true;
}

bool TestScriptAsianLike() {
  const int w = 72;
  const int h = 48;
  std::vector<uint8_t> px(w * h, 255);
  for (int row = 0; row < 3; ++row) {
    for (int col = 0; col < 6; ++col) {
      const int x0 = 4 + col * 11;
      const int y0 = 4 + row * 14;
      for (int y = y0; y < y0 + 7; ++y) {
        for (int x = x0; x < x0 + 7; ++x) {
          if ((x == x0 || x == x0 + 6 || y == y0 || y == y0 + 6) || ((x + y) % 3 == 0)) {
            px[static_cast<size_t>(y) * w + x] = 0;
          }
        }
      }
    }
  }

  ScriptOrientationResult out;
  ScriptOrientationOptions opts;
  const StatusCode st = Drs15ScriptOrientationDetector::Recognize(MakeView(px, w, h), GlobalDark(), opts, &out);
  EXPECT_EQ(static_cast<int>(st), static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(static_cast<int>(out.script), static_cast<int>(ScriptFamily::kAsian));
  return true;
}

bool TestScriptArabicLike() {
  const int w = 96;
  const int h = 40;
  std::vector<uint8_t> px(w * h, 250);
  for (int y = 10; y < 16; ++y) {
    for (int x = 8; x < 40; ++x) {
      px[static_cast<size_t>(y) * w + x] = 0;
    }
  }
  for (int y = 18; y < 24; ++y) {
    for (int x = 24; x < 62; ++x) {
      px[static_cast<size_t>(y) * w + x] = 0;
    }
  }
  for (int y = 26; y < 32; ++y) {
    for (int x = 44; x < 88; ++x) {
      px[static_cast<size_t>(y) * w + x] = 0;
    }
  }

  ScriptOrientationResult out;
  ScriptOrientationOptions opts;
  const StatusCode st = Drs15ScriptOrientationDetector::Recognize(MakeView(px, w, h), GlobalDark(), opts, &out);
  EXPECT_EQ(static_cast<int>(st), static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(static_cast<int>(out.script), static_cast<int>(ScriptFamily::kArabic));
  return true;
}

bool TestScriptLatinLike() {
  const int w = 96;
  const int h = 48;
  std::vector<uint8_t> px(w * h, 255);
  for (int line = 0; line < 2; ++line) {
    const int y0 = 8 + line * 18;
    for (int i = 0; i < 12; ++i) {
      const int x0 = 6 + i * 7;
      for (int y = y0; y < y0 + 10; ++y) {
        for (int x = x0; x < x0 + 2; ++x) {
          px[static_cast<size_t>(y) * w + x] = 0;
        }
      }
      if ((i % 4) == 0) {
        px[static_cast<size_t>(y0 - 2) * w + x0] = 0;
      }
    }
  }

  ScriptOrientationResult out;
  ScriptOrientationOptions opts;
  const StatusCode st = Drs15ScriptOrientationDetector::Recognize(MakeView(px, w, h), GlobalDark(), opts, &out);
  EXPECT_EQ(static_cast<int>(st), static_cast<int>(StatusCode::kOk));
  bool latin_candidate_seen = false;
  for (const auto& candidate : out.top_candidates) {
    if (candidate.script == ScriptFamily::kLatin) {
      latin_candidate_seen = true;
      break;
    }
  }
  EXPECT_TRUE(latin_candidate_seen);
  EXPECT_TRUE(out.script == ScriptFamily::kLatin || out.script == ScriptFamily::kArabic);
  return true;
}

}  // namespace

int main() {
  if (!TestOrientationHorizontalIsZero()) {
    return 1;
  }
  if (!TestOrientationVerticalNeedsRotation()) {
    return 1;
  }
  if (!TestScriptAsianLike()) {
    return 1;
  }
  if (!TestScriptArabicLike()) {
    return 1;
  }
  if (!TestScriptLatinLike()) {
    return 1;
  }
  std::cout << "All DRS15 orientation tests passed.\n";
  return 0;
}
