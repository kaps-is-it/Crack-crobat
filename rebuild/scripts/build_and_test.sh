#!/usr/bin/env bash
set -euo pipefail

ROOT_DIR="$(cd "$(dirname "$0")/.." && pwd)"
OUT_DIR="${ROOT_DIR}/out"
mkdir -p "${OUT_DIR}"

CXX="${CXX:-clang++}"
CXXFLAGS=(
  -std=c++20
  -O2
  -Wall
  -Wextra
  -Werror
  -pedantic
  -I"${ROOT_DIR}/core/include"
)

"${CXX}" \
  "${CXXFLAGS[@]}" \
  "${ROOT_DIR}/core/src/preprocess/drs15_preprocess.cpp" \
  "${ROOT_DIR}/tests/test_drs15_preprocess.cpp" \
  -o "${OUT_DIR}/test_drs15_preprocess"

"${OUT_DIR}/test_drs15_preprocess"

"${CXX}" \
  "${CXXFLAGS[@]}" \
  "${ROOT_DIR}/core/src/preprocess/drs15_preprocess.cpp" \
  "${ROOT_DIR}/core/src/recognition/drs15_recognition.cpp" \
  "${ROOT_DIR}/tests/test_drs15_recognition.cpp" \
  -o "${OUT_DIR}/test_drs15_recognition"

"${OUT_DIR}/test_drs15_recognition"

"${CXX}" \
  "${CXXFLAGS[@]}" \
  "${ROOT_DIR}/core/src/output/drs15_output.cpp" \
  "${ROOT_DIR}/tests/test_drs15_output.cpp" \
  -o "${OUT_DIR}/test_drs15_output"

"${OUT_DIR}/test_drs15_output"

"${CXX}" \
  "${CXXFLAGS[@]}" \
  "${ROOT_DIR}/core/src/output/drs15_result_update.cpp" \
  "${ROOT_DIR}/tests/test_drs15_result_update.cpp" \
  -o "${OUT_DIR}/test_drs15_result_update"

"${OUT_DIR}/test_drs15_result_update"

"${CXX}" \
  "${CXXFLAGS[@]}" \
  "${ROOT_DIR}/core/src/output/drs15_result_update.cpp" \
  "${ROOT_DIR}/core/src/postprocess/drs15_postprocess.cpp" \
  "${ROOT_DIR}/tests/test_drs15_postprocess.cpp" \
  -o "${OUT_DIR}/test_drs15_postprocess"

"${OUT_DIR}/test_drs15_postprocess"

"${CXX}" \
  "${CXXFLAGS[@]}" \
  "${ROOT_DIR}/core/src/resources/drs15_resources.cpp" \
  "${ROOT_DIR}/tests/test_drs15_resources.cpp" \
  -o "${OUT_DIR}/test_drs15_resources"

"${OUT_DIR}/test_drs15_resources"

"${CXX}" \
  "${CXXFLAGS[@]}" \
  "${ROOT_DIR}/core/src/resources/drs15_resources.cpp" \
  "${ROOT_DIR}/core/src/init/drs15_init.cpp" \
  "${ROOT_DIR}/tests/test_drs15_init.cpp" \
  -o "${OUT_DIR}/test_drs15_init"

"${OUT_DIR}/test_drs15_init"

"${CXX}" \
  "${CXXFLAGS[@]}" \
  "${ROOT_DIR}/core/src/preprocess/drs15_preprocess.cpp" \
  "${ROOT_DIR}/core/src/orientation/drs15_orientation.cpp" \
  "${ROOT_DIR}/tests/test_drs15_orientation.cpp" \
  -o "${OUT_DIR}/test_drs15_orientation"

"${OUT_DIR}/test_drs15_orientation"

"${CXX}" \
  "${CXXFLAGS[@]}" \
  "${ROOT_DIR}/core/src/api/ocr_dylib_bridge.cpp" \
  "${ROOT_DIR}/tests/test_ocr_dylib_bridge.cpp" \
  -o "${OUT_DIR}/test_ocr_dylib_bridge"

"${OUT_DIR}/test_ocr_dylib_bridge"

"${CXX}" \
  "${CXXFLAGS[@]}" \
  "${ROOT_DIR}/core/src/api/ocr_dylib_bridge.cpp" \
  "${ROOT_DIR}/core/src/api/ocr_runtime.cpp" \
  "${ROOT_DIR}/core/src/resources/drs15_resources.cpp" \
  "${ROOT_DIR}/core/src/init/drs15_init.cpp" \
  "${ROOT_DIR}/core/src/preprocess/drs15_preprocess.cpp" \
  "${ROOT_DIR}/core/src/orientation/drs15_orientation.cpp" \
  "${ROOT_DIR}/core/src/recognition/drs15_recognition.cpp" \
  "${ROOT_DIR}/core/src/output/drs15_result_update.cpp" \
  "${ROOT_DIR}/core/src/postprocess/drs15_postprocess.cpp" \
  "${ROOT_DIR}/core/src/output/drs15_output.cpp" \
  "${ROOT_DIR}/core/src/pipeline/drs15_pipeline.cpp" \
  "${ROOT_DIR}/tests/test_ocr_runtime.cpp" \
  -o "${OUT_DIR}/test_ocr_runtime"

"${OUT_DIR}/test_ocr_runtime"

"${CXX}" \
  "${CXXFLAGS[@]}" \
  "${ROOT_DIR}/core/src/image/cximage_compat.cpp" \
  "${ROOT_DIR}/core/src/image/cxdraw_image_compat.cpp" \
  "${ROOT_DIR}/core/src/image/ocr_image_bridge.cpp" \
  "${ROOT_DIR}/tests/test_ocr_image_bridge.cpp" \
  -o "${OUT_DIR}/test_ocr_image_bridge"

"${OUT_DIR}/test_ocr_image_bridge"

"${CXX}" \
  "${CXXFLAGS[@]}" \
  "${ROOT_DIR}/core/src/image/cximage_compat.cpp" \
  "${ROOT_DIR}/tests/test_cximage_compat.cpp" \
  -o "${OUT_DIR}/test_cximage_compat"

"${OUT_DIR}/test_cximage_compat"

"${CXX}" \
  "${CXXFLAGS[@]}" \
  "${ROOT_DIR}/core/src/image/cximage_compat.cpp" \
  "${ROOT_DIR}/core/src/image/cxdraw_image_compat.cpp" \
  "${ROOT_DIR}/tests/test_cxdraw_image_compat.cpp" \
  -o "${OUT_DIR}/test_cxdraw_image_compat"

"${OUT_DIR}/test_cxdraw_image_compat"

"${CXX}" \
  "${CXXFLAGS[@]}" \
  "${ROOT_DIR}/core/src/resources/drs15_resources.cpp" \
  "${ROOT_DIR}/core/src/init/drs15_init.cpp" \
  "${ROOT_DIR}/core/src/preprocess/drs15_preprocess.cpp" \
  "${ROOT_DIR}/core/src/orientation/drs15_orientation.cpp" \
  "${ROOT_DIR}/core/src/recognition/drs15_recognition.cpp" \
  "${ROOT_DIR}/core/src/output/drs15_result_update.cpp" \
  "${ROOT_DIR}/core/src/postprocess/drs15_postprocess.cpp" \
  "${ROOT_DIR}/core/src/output/drs15_output.cpp" \
  "${ROOT_DIR}/core/src/pipeline/drs15_pipeline.cpp" \
  "${ROOT_DIR}/tests/test_drs15_pipeline.cpp" \
  -o "${OUT_DIR}/test_drs15_pipeline"

"${OUT_DIR}/test_drs15_pipeline"
