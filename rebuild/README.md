# Rebuilt OCR Core (Clean Code)

This folder contains the clean rewrite for OCR core modules.

## Current system status

The rebuilt OCR core is now integrated end-to-end with:
- init/session lifecycle
- preprocess (`binarize`, `smooth2`, `deskew`)
- orientation/script detection + dispatch
- recognition branches (standard, arabic-rnn path, asian path) + layout-aware multi-zone ordering + delimiter split + column-major reorder path + cross-zone line stitch + advanced divide/separ/cleanup path
- postprocess (line/word/latin-zone reprocess + structural line/zone merge + lexical fragment merge/repair + bucketed dictionary-like line rescore + alternate ranking merge)
- recognition fallback/rescore (TUV-like word fallback + DTW-like line/word rebuild + script-aware nn-style refine + language-coherence guard/refine)
- pipeline script-branch fallback compare (Arabic/Asian primary branch vs refined standard fallback) + zone-aware line-vote reconciliation
- output/result lifecycle + JSON/plain text emitters + blob/word bbox export APIs + debug/root/trace reports
- image bridge + `CxImage`/`CxDrawImage` compatibility layers
- runtime facade API (`OcrRuntime`) for production-style single-call execution

## Architecture (module map)

- `core/include|src/ocr/core/init/*`: DRS-style init/session state (`Drs15EngineSession`)
- `core/include|src/ocr/core/resources/*`: resource discovery/cache/env readiness
- `core/include|src/ocr/core/preprocess/*`: grayscale, thresholding, dropout, smooth2, deskew
- `core/include|src/ocr/core/orientation/*`: script+rotation inference
- `core/include|src/ocr/core/recognition/*`: component extraction, line/word zoning, branch passes
- `core/include|src/ocr/core/postprocess/*`: HQOCR-like reprocess/update orchestration
- `core/include|src/ocr/core/output/*`: result rebuild/update + JSON/plain emit + result create/delete APIs
- `core/include|src/ocr/core/image/*`: OCR image bridge, `CxImage` compat, `CxDrawImage` compat
- `core/include|src/ocr/core/api/ocr_dylib_bridge.*`: OCR session/engine bridge
- `core/include|src/ocr/core/api/ocr_runtime.*`: end-to-end runtime orchestration facade
- `core/include|src/ocr/core/pipeline/*`: stage integration and dispatch

## Build and validation

```bash
./rebuild/scripts/build_and_test.sh
CXX=g++ ./rebuild/scripts/build_and_test.sh
```

Both compiler runs are required for completion validation.

## Runtime usage

```cpp
#include "ocr/core/api/ocr_runtime.h"

ocr::core::api::OcrRuntime runtime;
ocr::core::api::OcrRuntimeConfig cfg;
cfg.language = "en";
cfg.use_engine_session = true;
cfg.resource_options.resource_root = "/tmp/drs_resources";

if (runtime.Initialize(cfg) == ocr::core::preprocess::StatusCode::kOk) {
  ocr::core::api::OcrRuntimeResult out;
  // build ImageView from your page buffer and call:
  // runtime.ProcessImage(image_view, &out);
}
```

## Validation evidence

Most recent full-suite status:
- `./rebuild/scripts/build_and_test.sh`: pass
- `CXX=g++ ./rebuild/scripts/build_and_test.sh`: pass

## Batch log

## Batch 1 (from `PaperCapture(4).acroplugin/DRS15.c`)

Implemented module:
- `core/include/ocr/core/preprocess/drs15_preprocess.h`
- `core/src/preprocess/drs15_preprocess.cpp`

This batch rewrites the DRS15 preprocessing/binarization cluster around:
- `do_binarize`
- `drs_bi_color2grey`
- `binarweb`
- `drs_bi_thresh`
- `drs_bi_thresh_do`
- `bi_fill_thresh`
- `bi_dropout`

## Build and run tests

```bash
./rebuild/scripts/build_and_test.sh
```

## Current scope

This is the first working rewrite slice. It provides:
- RGB/BGR/Gray -> Gray conversion
- Adaptive thresholding with Otsu + local tile threshold map
- Unknown-threshold fill pass (inspired by `bi_fill_*` family)
- Foreground polarity auto-detection (dark text vs light text)
- Packed bit-image output (DRS-style row packing)
- Optional dropout callback pass

Next batches will connect this preprocess output to recognition stages.

## Batch 2 (from `PaperCapture(4).acroplugin/DRS15.c`)

Implemented module:
- `core/include/ocr/core/recognition/drs15_recognition.h`
- `core/src/recognition/drs15_recognition.cpp`

This batch rewrites the DRS15 recognition orchestration cluster around:
- `do_ocr`
- `do_zones_rect`
- `drs_sg_ocr`
- `drs_dtw_lines`
- `drs_hqocr_lines`

Current clean behavior:
- Preprocess -> connected-component blob extraction
- Blob -> line -> word -> zone ordering
- Best-accuracy path hook (DTW-stage equivalent integration point)
- HQOCR postprocess hook (HQOCR-stage equivalent integration point)
- Rectangle-constrained page analysis (`RecognizeInRect`, `do_zones_rect` equivalent entry)


## Batch 3 (from `PaperCapture(4).acroplugin/DRS15.c`)

Implemented module:
- `core/include/ocr/core/output/drs15_output.h`
- `core/src/output/drs15_output.cpp`

This batch rewrites DRS15 output/result-structure responsibilities around:
- `update_drs_result`
- `WriteZone` / `print_zone`
- line/word text output paths

Current clean behavior:
- Plain-text OCR emission
- Structured JSON output (pretty + compact modes)
- Output update API (`UpdateResult`) for pipeline integration


## Batch 4 (from `PaperCapture(4).acroplugin/DRS15.c`)

Implemented modules:
- `core/include/ocr/core/orientation/drs15_orientation.h`
- `core/src/orientation/drs15_orientation.cpp`
- `core/include/ocr/core/pipeline/drs15_pipeline.h`
- `core/src/pipeline/drs15_pipeline.cpp`

This batch rewrites DRS15 orientation/script + routing responsibilities around:
- `recognize_alphabet_and_orientation`
- `get_alphabet` / `get_latin_alphabet` families
- `do_autolang` orchestration behavior

Current clean behavior:
- Script + orientation candidate ranking from binarized page
- Script-family detection (`Latin`, `Arabic`, `Asian`)
- Auto-dispatch recognition mode by script family
- One-call full pipeline execution (`Drs15Pipeline::Run`)


## Batch 5 (from `PaperCapture(4).acroplugin/DRS15.c`)

Implemented modules:
- `core/include/ocr/core/init/drs15_init.h`
- `core/src/init/drs15_init.cpp`
- `core/include/ocr/core/pipeline/drs15_pipeline.h` (session wiring)
- `core/src/pipeline/drs15_pipeline.cpp` (session wiring)

This batch rewrites DRS15 init/runtime-state responsibilities around:
- `drs_reset_entries`
- `drs_set_param_segmentation`
- `drs_rnnocr_set_languages`
- `init_drs`

Current clean behavior:
- Explicit OCR engine session object (`Drs15EngineSession`) for resource init/runtime state
- Segmentation parameter derivation from page profile (DPI/script hints)
- Language list management + recognition-mode preference mapping
- Run-level entry reset/retained-artifact tracking wired into pipeline execution


## Batch 6 (from `PaperCapture(4).acroplugin/DRS15.c`)

Implemented modules:
- `core/include/ocr/core/postprocess/drs15_postprocess.h`
- `core/src/postprocess/drs15_postprocess.cpp`
- `core/include/ocr/core/pipeline/drs15_pipeline.h` (postprocess controls/stats)
- `core/src/pipeline/drs15_pipeline.cpp` (postprocess execution)

This batch rewrites the DRS15 HQOCR postprocess cluster around:
- `run`
- `reprocess_full_lines_with_low_confidence_level`
- `reprocess_words_with_low_confidence_level`
- `reprocess_one_line_and_update_results`
- `reprocess_words_and_update_results`
- `push_all_drs_blobs_with_properties_all_lines`

Current clean behavior:
- One-call HQOCR-style postprocess runner (`Drs15PostprocessWithHqOcr::Run`)
- Blob-property export by line for downstream update decisions
- Confidence-driven full-line and word-level reprocess passes
- Per-line/per-word update entry points with replacement guards
- Pipeline integration with postprocess stats and mode-gated execution


## Batch 7 (from `PaperCapture(4).acroplugin/DRS15.c`)

Implemented modules:
- `core/include/ocr/core/output/drs15_result_update.h`
- `core/src/output/drs15_result_update.cpp`
- `core/include/ocr/core/recognition/drs15_recognition.h` (update metadata model)
- `core/src/postprocess/drs15_postprocess.cpp` (canonical update wiring)
- `core/src/output/drs15_output.cpp` (update metadata emission)

This batch rewrites DRS15 result-build/update structure responsibilities around:
- `update_drs_result`
- `build_ocr_result_from_activations_and_computed_blobs`
- `push_line_result_in_ocr_result_only_one_blob`
- `create_image_of_words_from_blobs`

Current clean behavior:
- Canonical result update API (`Drs15ResultUpdater::UpdateDrsResult`) used by postprocess paths
- Deterministic result rebuild pass (`BuildOcrResultFromActivationsAndComputedBlobs`) for ids/counters/text
- Single-line/single-blob update helper (`PushLineResultInOcrResultOnlyOneBlob`)
- Word-image export equivalent (`CreateImageOfWordsFromBlobs`, bbox projection in this rebuild)
- Structured per-line/per-word update metadata and update-record emission in JSON output


## Batch 8 (from `PaperCapture(4).acroplugin/DRS15.c` + `iDRS15.c`)

Implemented modules:
- `core/include/ocr/core/resources/drs15_resources.h`
- `core/src/resources/drs15_resources.cpp`
- `core/include/ocr/core/init/drs15_init.h` (resource/env APIs)
- `core/src/init/drs15_init.cpp` (resource/env integration)

This batch rewrites resource and alphabet-environment responsibilities around:
- `init_drs_resources`
- `get_or_create_resources`
- `LoadAlphabetEnvironment`
- `idrs_get_default_resources_path`
- `IsOcrExtensionReady`

Current clean behavior:
- Central OCR resource manager with cached get-or-create flow (`Drs15ResourceManager`)
- Resource-root resolution with default path fallback and structured load logs
- Required/optional resource tracking with strict/non-strict validation modes
- Alphabet/autolang/latin/orientation environment load stage with readiness flags
- Session-level integration (`Drs15EngineSession`) for resource/env readiness queries


## Batch 9 (from `SaveAsRTF(4).acroplugin/ocr.dylib.c`)

Implemented modules:
- `core/include/ocr/core/api/ocr_dylib_bridge.h`
- `core/src/api/ocr_dylib_bridge.cpp`

This batch rewrites OCR-session bridge and API-wrapper responsibilities around:
- `COCRSession::InitializeOCREngine`
- `COCRSession::safelyInitOcrEngine`
- `COCRSession::GetOCREngine`
- `COCRSession::GetOCRLangs`
- `COCRSession::GetOCRLanguage`
- `COCRSession::IsOCRLanguageSupported`
- `COCRSession::SetDefaultEngine`
- `COCRSession::SetOCREngineChoice`
- `COCRSession::AddRef` / `COCRSession::Release`
- `SolidOCR::OCRSessionAddRef` / `SolidOCR::OCRSessionRelease`
- `SolidOCR::GetOCRLanguageName`
- `SolidOCR::GetOCRLogFont` (both overload paths)

Current clean behavior:
- Engine-mask init routing with original priority (`IRIS -> MODI -> SOLID`) and choice forcing (`s_uiChoice`-style mask behavior)
- Safe engine bootstrap path with dylib/factory matching, availability/language gating, and tracer-aligned success/failure logs
- Session lifecycle controls (close, default-engine switch/reinit, internal and global refcount handling)
- Language surface APIs (`GetOcrLangs`, `GetOcrLanguage`, support checks) with decompiled-like empty/current-language semantics
- Full decompiled language-code map (`CLanguageCodes::init`) in `GetOcrLanguageName`
- Binary-validated 21-entry font family remap table for `GetOCRLogFont`, including pitch/charset behavior and style-bit handling


## Batch 10 (from `SaveAsRTF(4).acroplugin/ocr.dylib.c`)

Implemented modules:
- `core/include/ocr/core/image/ocr_image_bridge.h`
- `core/src/image/ocr_image_bridge.cpp`

This batch rewrites OCR image bridge and in-memory image-object responsibilities around:
- `SolidOCR::CreateOCRImage`
- `SolidOCR::OCRImage::CreateEmptyPalette`
- `SolidOCR::OCRImageBase2CxImage`
- `SolidOCR::OCRImageBaseImpl::{GetDPI, GetWidth, GetHeight, GetImageDataType, GetBPC, GetByteWidth, GetData, GetPalette, GetTransparentIndex}`
- `SolidOCR::OCRImage::{SetTransparentIndex, Clear}`

Current clean behavior:
- Rebuilt `CxImage` -> `OCRImage` conversion with parity-preserving data-type/bpc mapping for 1/2/4/8/24bpp inputs
- Palette creation/copy flow with default grayscale generation path and transparent-index whitening semantics
- Rebuilt `OCRImage` -> `CxImage` conversion covering:
  - RGBA-to-24bpp path with optional vertical flip and alpha pruning
  - packed type-1 conversion path (2bpp-style source expansion to 4bpp destination layout)
  - generic non-RGBA path with type-5 channel swap semantics
- Explicit OCR image base model with getter/state APIs aligned to decompiled field usage


## Batch 11 (from `SaveAsRTF(4).acroplugin/ocr.dylib.c`)

Implemented modules:
- `core/include/ocr/core/image/ocr_image_bridge.h`
- `core/src/image/ocr_image_bridge.cpp`

This batch rewrites OCR region-to-image extraction responsibilities around:
- `SolidOCR::MakeCxImage`
- `IOCRResultsImageRegion` access flow used by `MakeCxImage` (`GetImage`/`GetRect`/`GetPointCount`/`GetPoint`, inferred from vtable offsets)

Current clean behavior:
- Region image short-circuit path: when region carries an embedded OCR image, conversion routes through `OcrImageBaseToCxImage`
- Rect-based crop extraction from source OCR image with decompiled-style width/height derivation and row-origin handling
- Bit-depth-preserving copy paths for `1/2/4/8/24bpp`, including packed bit extraction/realignment and type-5 BGR/RGB channel swap behavior in 24bpp flow
- Palette/transparent-index propagation and grayscale fallback palette generation for indexed outputs
- Polygon mask application for non-rectangular regions (`point_count >= 3 && != 4`) to mirror the transparent-draw masking branch in decompiled flow


## Batch 12 (from `SaveAsRTF(4).acroplugin/ocr.dylib.c`)

Implemented modules:
- `core/include/ocr/core/image/cximage_compat.h`
- `core/src/image/cximage_compat.cpp`

This batch rewrites `CxImage` object operations used by OCR image bridging around:
- `CxImage::{Create, Destroy, Clear, GetBits, GetSize, GetPalette, GetPaletteSize, GetNumColors}`
- `CxImage::{SetXDPI, SetYDPI, GetXDPI, GetType, GetBpp, GetEffWidth, GetDIB, GetWidth, GetHeight, IsValid}`
- `CxImage::{AlphaCreate, AlphaDelete, AlphaIsValid, AlphaGetPointer, AlphaSet}`
- `CxImage::{SetPixelColor (both overloads), GetPixelColor, SetTransIndex, GetTransIndex, SetClrImportant}`
- `CxImage::{Flip, Rotate180, DrawLine, Copy, CreateFromArray, CxImage(unsigned int)}`

Current clean behavior:
- Rebuilt in-memory image container with explicit metadata fields (type, bpp, effective row bytes, DPI, transparency index, important-color count)
- DIB-style row-stride computation and indexed/24bpp pixel storage with palette handling for `<=8bpp`
- Alpha plane lifecycle and pointer APIs aligned to decompiled call surfaces used by masking and conversion flows
- Pixel read/write helpers for packed indexed modes (`1/2/4bpp`) and `24bpp` BGR rows
- Image transforms (`Flip`, `Rotate180`) plus line rasterization (`DrawLine`) and source-array import (`CreateFromArray`)
- Copy semantics with independent control for pixel/alpha payload cloning


## Batch 13 (from `SaveAsRTF(4).acroplugin/ocr.dylib.c`)

Implemented modules:
- `core/include/ocr/core/image/cxdraw_image_compat.h`
- `core/src/image/cxdraw_image_compat.cpp`
- `core/src/image/ocr_image_bridge.cpp` (mask-flow integration)

This batch rewrites `CxDrawImage` masking responsibilities used by OCR region extraction around:
- `CxDrawImage::CreateTransparentImage`
- `CxDrawImage::SetDrawColor`
- `CxDrawImage::FillPolyPolygon`
- `CxDrawImage::DrawRun`
- `CxDrawImage::GetColor`
- `CxDrawImage::Reset`
- `SolidOCR::MakeCxImage` (non-rectangular mask branch integration)

Current clean behavior:
- Rebuilt `CxDrawImage`-style transparent canvas with 24bpp backing image + dedicated coverage buffer used for polygon masking
- Draw-color conversion path aligned to decompiled byte-order/alpha transform used by `SetDrawColor`
- Scanline polygon fill (`FillPolyPolygon`) and run raster (`DrawRun`) with decompiled-style default Y inversion and post-fill `Flip` flow
- Mask sampling via `GetColor` now drives `MakeCxImage` clipping behavior directly, replacing generic point-in-polygon masking with decompiled-like draw-image workflow
- Existing `MakeCxImage` crop/palette/packed-copy behavior remains intact while mask generation path now matches original call structure more closely


## Batch 14 (from `SaveAsRTF(4).acroplugin/ocr.dylib.c`)

Implemented modules:
- `core/include/ocr/core/image/cxdraw_image_compat.h`
- `core/src/image/cxdraw_image_compat.cpp`
- `tests/test_cxdraw_image_compat.cpp`

This batch expands `CxDrawImage` raster primitives around:
- `CxDrawImage::DrawLine`
- `CxDrawImage::DrawPixel`
- `CxDrawImage::DrawCircle`
- `CxDrawImage::FillCircle`
- `CxDrawImage::FillCircleExterior`
- `CxDrawImage::FillRectangle`
- `CxDrawImage::SetColor` (both overload paths)
- `CxDrawImage::GetColor` (color-return path)

Current clean behavior:
- Rebuilt raster-primitive paths using decompiled coordinate conventions (default Y inversion, optional X mirror)
- Added pen-size-aware `DrawPixel` behavior and line rendering path with horizontal run fast-path parity
- Added circle outline and filled-circle drawing with midpoint-style stepping aligned to decompiled call shapes (`DrawPixel`/`DrawRun`)
- Added exterior-circle fill path for inverse masking/shape exclusion behavior
- Added inclusive-rectangle fill behavior via run-based rasterization
- Added decompiled-style color conversion helpers for per-pixel set/get APIs
- Extended test coverage for pixel pen, line, rectangle, circle outline, filled-circle, exterior-circle, and set/get color conversion primitives


## Batch 15 (from `SaveAsRTF(4).acroplugin/ocr.dylib.c`)

Implemented modules:
- `core/include/ocr/core/image/cxdraw_image_compat.h`
- `core/src/image/cxdraw_image_compat.cpp`
- `tests/test_cxdraw_image_compat.cpp`

This batch rewrites advanced `CxDrawImage` geometry/transfer responsibilities around:
- `CxDrawImage::FillTriangle` (both overload paths)
- `CxDrawImage::InterpolateRun`
- `CxDrawImage::FillGradient`
- `CxDrawImage::SrcCopy`
- `CxDrawImage::SrcCopy2`
- `CxDrawImage::RotateInPlace`

Current clean behavior:
- Added flat and gradient triangle fill APIs with scanline-style interpolation path (`InterpolateRun`) for per-run color blending
- Added mesh-gradient fill API (`FillGradient`) using triangle index lists and per-vertex color data (`CxTriVertex` / `CxGradientTriangle`)
- Added source copy APIs for draw-image and raw-image transfer with alpha-aware 24bpp copy semantics (`SrcCopy`/`SrcCopy2`)
- Added in-place rotation API (`RotateInPlace`) with parity-preserving fast paths (`~0°`, `~180°`) and generic nearest-neighbor rotation fallback
- Extended tests to validate triangle fill, gradient mesh fill, source copy, and rotation output consistency


## Batch 16 (high-confidence entry-point gap closure)

Implemented modules:
- `core/include/ocr/core/preprocess/drs15_preprocess.h`
- `core/src/preprocess/drs15_preprocess.cpp`
- `core/include/ocr/core/recognition/drs15_recognition.h`
- `core/src/recognition/drs15_recognition.cpp`
- `core/src/pipeline/drs15_pipeline.cpp`
- `core/include/ocr/core/postprocess/drs15_postprocess.h`
- `core/src/postprocess/drs15_postprocess.cpp`
- `core/include/ocr/core/output/drs15_output.h`
- `core/src/output/drs15_output.cpp`
- `tests/test_drs15_preprocess.cpp`
- `tests/test_drs15_recognition.cpp`
- `tests/test_drs15_postprocess.cpp`
- `tests/test_drs15_output.cpp`

This batch closes remaining high-confidence OCR core entry-point gaps around:
- `drs_binarize`
- `drs_gr_smooth2`
- `drs_gr_deskew`
- `do_arabicocr_rnn`
- `do_asianocr`
- `reprocess_latin_zones`
- `drs_asianocr_create_ocr_result`
- `drs_asianocr_delete_ocr_result`

Current clean behavior:
- Added explicit preprocess API wrapper (`BinarizeApi`) plus standalone smoothing (`GrSmooth2`) and deskew (`GrDeskew`) stages, including optional integration into `Binarize`
- Added explicit Arabic and Asian recognition branch entry points (`RecognizeArabicRnn`, `RecognizeAsian`) and pipeline dispatch wiring from orientation/script stage
- Added Latin-zone postprocess pass (`ReprocessLatinZones`) for OCR confusion cleanup (`0/O`, `O/0`, `1/l`) with canonical update-path integration
- Added OCR result lifecycle APIs in output module (`CreateOcrResult`, `DeleteOcrResult`) for asian-result parity surface
- Extended tests for preprocess smoothing/deskew API path, Arabic/Asian recognition branches, Latin-zone reprocess behavior, and output result lifecycle APIs


## Batch 17 (partial parity closure)

Implemented modules:
- `core/include/ocr/core/recognition/drs15_recognition.h`
- `core/src/recognition/drs15_recognition.cpp`
- `core/include/ocr/core/output/drs15_output.h`
- `core/src/output/drs15_output.cpp`
- `tests/test_drs15_recognition.cpp`
- `tests/test_drs15_output.cpp`

This batch closes the remaining partial traceability items around:
- `drs_divide`
- `drs_separ`
- `drs_cleanup`
- `WriteZoneSides`
- `WriteAltsZone`
- `print_word_and_alternates`

Current clean behavior:
- Added explicit best-accuracy divide/separate/cleanup passes in recognition (`DivideWideBlobsInWord`, `SeparateTouchingBlobsInWord`, `CleanupWordBlobs`) with word/line geometry+text recomputation
- Added post-pass counter recomputation in recognition so `total_blobs/words/lines` reflect transformed outputs
- Added JSON zone-side geometry emission (`sides.left/top/right/bottom`)
- Added zone-level alternate hypothesis emission built from line alternatives (`BuildZoneAlternates`)
- Added output control to emit word/line alternatives independently from update-metadata (`include_alternates`)
- Extended tests to validate divide/cleanup behavior in best-accuracy mode and alternates/zone-side output emission paths


## Batch 18 (end-to-end runtime facade)

Implemented modules:
- `core/include/ocr/core/api/ocr_runtime.h`
- `core/src/api/ocr_runtime.cpp`
- `tests/test_ocr_runtime.cpp`
- `scripts/build_and_test.sh` (runtime test integration)

This batch adds production-style runtime orchestration over existing OCR core modules:
- Session initialization/lifecycle (`InitializeOCREngine` + `CloseOCRSession`-style flows)
- Resource/session bootstrap (`init_drs` integration through engine session)
- Single-call OCR execution (`do_autolang` + `do_ocr` style pipeline entry)

Current clean behavior:
- Added `OcrRuntime` facade with explicit config/result models (`OcrRuntimeConfig`, `OcrRuntimeResult`)
- Added runtime `Initialize` path that wires `OcrSessionBridge` engine selection, optional language support enforcement, and optional `Drs15EngineSession` resource bootstrap
- Added runtime `ProcessImage` entry that executes full pipeline and returns active engine, available languages, diagnostics, and structured pipeline output
- Added runtime `Close` lifecycle for deterministic reset of session state
- Added dedicated runtime tests covering:
  - process-before-init guard
  - init + process without engine session
  - init + process with engine session/resources
  - language enforcement failure path
  - close/reset lifecycle


## Batch 19 (advanced preprocess parity expansion)

Implemented modules:
- `core/include/ocr/core/preprocess/drs15_preprocess.h`
- `core/src/preprocess/drs15_preprocess.cpp`
- `tests/test_drs15_preprocess.cpp`

This batch extends preprocess parity coverage around:
- `drs_despeckle_and_prepro`
- `drs_tuv_prepro`
- `drs_gr_prepro_bar_h`
- `drs_gr_despeckle`
- `drs_binarize` advanced threshold + binary post-processing branches

Current clean behavior:
- Added advanced `BinarizeOptions` toggles for cut-threshold, TUV normalization, horizontal bar preprocessing, and binary-image post cleanup controls
- Added `ComputeCutThreshold` with robust histogram-valley selection that avoids edge-biased minima in sparse distributions
- Added `TuvPrepro` and `GrPreproBarH` explicit preprocess APIs and wired them into the main binarize flow
- Added binary post-pass API (`ProcessBinaryImage`) with hole-fill and connected-component despeckle controls, plus dedicated `Despeckle` wrapper
- Extended preprocess tests for cut-threshold behavior, TUV/bar-h transforms, binary cleanup, and full advanced-flag integration


## Batch 20 (init/API language + threadpool parity expansion)

Implemented modules:
- `core/include/ocr/core/init/drs15_init.h`
- `core/src/init/drs15_init.cpp`
- `core/include/ocr/core/api/ocr_runtime.h`
- `core/src/api/ocr_runtime.cpp`
- `tests/test_drs15_init.cpp`
- `tests/test_ocr_runtime.cpp`

This batch extends init/API parity coverage around:
- `initialize_threadpool_and_clone_engine`
- `release_hqocr_engine`
- `drs_asianocr_nb_languages`
- `drs_asianocr_get_nth_language`
- `_drs_get_page_language`
- `COCRSession::GetOCRLanguageName` / `COCRSession::IsOCRLanguageSupported`

Current clean behavior:
- Added `Drs15EngineSession` language-lookup and asian-language enumeration APIs (`GetLanguageFromName`, `AsianOcrNbLanguages`, `AsianOcrGetNthLanguage`)
- Added threadpool/HQOCR clone lifecycle state APIs (`InitializeThreadpoolAndCloneEngine`, `ReleaseHqOcrEngine`) with explicit clone-state tracking
- Added richer script/language diagnostics via `DetectLanguageSummaryV2` (dominant language id/code, confidence, and script-family scores)
- Integrated runtime language resolution by canonical name/code in `OcrRuntime::Initialize`
- Extended runtime result surface with `has_language_summary` + `language_summary`, populated after recognition in `OcrRuntime::ProcessImage`
- Extended init test coverage for clone/release lifecycle, asian language APIs, language-name lookup, and language-summary detection


## Batch 21 (preprocess vertical/zone parity expansion)

Implemented modules:
- `core/include/ocr/core/preprocess/drs15_preprocess.h`
- `core/src/preprocess/drs15_preprocess.cpp`
- `tests/test_drs15_preprocess.cpp`

This batch extends preprocess parity coverage around:
- `drs_gr_prepro_bar_v`
- `drs_gr_prepro_zone`
- `drs_gr_prepro`
- `drs_binarize` (gr-prepro integration path)

Current clean behavior:
- Added vertical bar preprocessing API (`GrPreproBarV`) with configurable half-window/lift controls
- Added zone/tile preprocessing API (`GrPreproZone`) to normalize local low-contrast regions before thresholding
- Added orchestrated grayscale preprocess entry (`GrPrepro`) that chains bar-h, bar-v, and zone passes
- Extended `BinarizeOptions` with explicit bar-v/zone controls and integrated gr-prepro orchestration into binarization flow
- Extended preprocess tests to validate bar-v, zone, and combined gr-prepro behavior plus advanced-flag binarize integration


## Batch 22 (autolang partial OCR parity expansion)

Implemented modules:
- `core/include/ocr/core/recognition/drs15_recognition.h`
- `core/src/recognition/drs15_recognition.cpp`
- `core/include/ocr/core/pipeline/drs15_pipeline.h`
- `core/src/pipeline/drs15_pipeline.cpp`
- `tests/test_drs15_recognition.cpp`
- `tests/test_drs15_pipeline.cpp`

This batch extends recognition/pipeline parity coverage around:
- `drs_sg_zone_remove_empty_lines`
- `drs_recognize_zone_for_autolang_with_partial_ocr`
- autolang zone re-recognition flow reuse

Current clean behavior:
- Added explicit result cleanup API (`ZoneRemoveEmptyLines`) for empty-line pruning with metadata/counter/text rebuild
- Added autolang-partial recognition API (`RecognizeForAutolangWithPartialOcr`) that reprocesses weak lines via best-accuracy rect recognition and replaces only when safer/better
- Added autolang partial controls in recognition options (`enable_autolang_partial_ocr`, confidence/expand/level knobs)
- Updated pipeline dispatch so script-forced arabic/asian branches are gated by `auto_dispatch_recognition_mode`
- Added pipeline autolang-partial branch (`run_autolang_partial_ocr`) for standard-script execution path parity
- Extended recognition/pipeline tests to validate empty-line removal, autolang partial reprocess, and pipeline-level autolang partial dispatch behavior


## Batch 23 (recognition zone-layout/order parity expansion)

Implemented modules:
- `core/include/ocr/core/recognition/drs15_recognition.h`
- `core/src/recognition/drs15_recognition.cpp`
- `tests/test_drs15_recognition.cpp`

This batch extends recognition layout parity coverage around:
- `drs_zn_lines`
- `drs_fo_zones`
- `drs_zn_zones_sort_order`
- `ZoneOrdering`
- layout-aware `do_zones_rect` behavior

Current clean behavior:
- Added optional zone-layout analysis in recognition (`enable_zone_layout_analysis`) that clusters blobs into multiple zones using configurable merge padding
- Added safe zone-count limiter (`max_zone_count`) that merges smallest zones into nearest neighbors when needed
- Added explicit zone reading-order API (`Drs15Recognizer::ZoneOrdering`) with row-aware deterministic ordering
- Integrated zone ordering control (`order_zones_reading_order`) into `RecognizeInRect` while preserving legacy single-zone flow when layout analysis is disabled
- Extended recognition tests for layout split parity and direct `ZoneOrdering` ordering semantics


## Batch 24 (output/export parity expansion)

Implemented modules:
- `core/include/ocr/core/output/drs15_output.h`
- `core/src/output/drs15_output.cpp`
- `tests/test_drs15_output.cpp`

This batch extends output/export parity coverage around:
- `create_image_of_words_from_blobs` export surfaces
- blob-property export/update handoff surfaces
- detailed word/blob print paths

Current clean behavior:
- Added output export APIs (`ExportWordImageBoxes`, `ExportBlobImageBoxes`) for deterministic word/blob bbox extraction from recognition results
- Extended JSON output options with `include_blob_details` and `include_word_image_boxes`
- Added per-word blob JSON payload emission (`text`, `bbox`, optional `confidence`, optional `alternatives`) when blob details are enabled
- Added per-line `word_image_boxes` emission for downstream image/draw bridge consumers
- Extended output tests for blob-detail JSON emission and word/blob bbox export APIs (including invalid-index guards)


## Batch 25 (postprocess structural merge parity expansion)

Implemented modules:
- `core/include/ocr/core/postprocess/drs15_postprocess.h`
- `core/src/postprocess/drs15_postprocess.cpp`
- `tests/test_drs15_postprocess.cpp`

This batch extends postprocess structural parity coverage around:
- `drs_zn_lines_merge`
- `merge_lines`
- `merge_lines_of_accents`
- `drs_zn_merge_text_zones`
- `merge_vertical_zones_delimiter`
- `merge_horizontal_zones_delimiter`
- `merge_sort_alternates<ocr::Word>`
- `merge_sort_alternates<ocr::Blob>`

Current clean behavior:
- Added configurable adjacent-line merge pass (`MergeAdjacentLines`) with vertical-gap/x-alignment guards and accent-like line folding
- Added line payload merge semantics (`MergeLinePayload`) that preserve/rebuild word streams, geometry, confidence, and update-source metadata
- Added neighboring text-zone merge pass (`MergeTextZones`) for horizontal/vertical delimiter-like adjacency
- Added alternate dedupe/sort/trim pass (`MergeSortAlternates`) for line/word/blob alternatives with confidence-priority ordering
- Added postprocess stats for structural/alternate merges (`lines_merged`, `zones_merged`, `alternatives_merged`)
- Added counter/id recomputation after structural merges to keep output metadata consistent
- Extended postprocess tests for line+zone merge behavior and alternate merge-sort behavior


## Batch 26 (output debug/root parity expansion)

Implemented modules:
- `core/include/ocr/core/output/drs15_output.h`
- `core/src/output/drs15_output.cpp`
- `tests/test_drs15_output.cpp`

This batch extends output/debug parity coverage around:
- `print_replaced_lines`
- `print_drs_solution_in_current_debug_dir`
- `getRootsOutput`

Current clean behavior:
- Added replacement-log report API (`PrintReplacedLines`) over applied update records with old/new text and confidence/source details
- Added structured debug dump API (`PrintDrsSolutionInCurrentDebugDir`) containing zone/line/word summaries and replacement section
- Added roots export API (`GetRootsOutput`) returning per-word canonical root text with distinct alternative/fallback roots
- Extended output tests for replacement report emission, debug solution dump structure, and roots-output API behavior (including invalid-argument path)


## Batch 27 (recognition TUV/DTW fallback parity expansion)

Implemented modules:
- `core/include/ocr/core/recognition/drs15_recognition.h`
- `core/src/recognition/drs15_recognition.cpp`
- `tests/test_drs15_recognition.cpp`

This batch extends recognition fallback parity coverage around:
- `drs_tuv_ocr_find`
- `drs_tuv_find_line1`
- `drs_dtw_word`
- fallback integration in `do_ocr` flow

Current clean behavior:
- Added configurable TUV-style word fallback controls:
  - `enable_tuv_word_fallback`
  - `tuv_word_confidence_threshold`
  - `max_tuv_words_per_line`
  - `min_fallback_confidence_gain`
  - `recognizer_expansion_px`
- Added bounded recognizer re-query path for weak words/blobs (expanded bbox probes clamped to image bounds), with token normalization and confidence/quality scoring
- Added DTW-style line/word fallback controls:
  - `enable_dtw_word_rebuild`
  - `enable_dtw_line_recovery`
  - `tuv_line_confidence_threshold`
  - `dtw_word_gap_px`
- Added dense-line word-boundary rebuild pass from line blobs (`RunDtwWordAndLineFallback`) and weak-text recovery path
- Integrated fallback orchestration in `RecognizeInRect` after mode-specific recognition passes and before zone ordering/counter+metadata rebuild
- Extended recognition tests for:
  - placeholder-word rescue via TUV fallback
  - dense tall-line word splitting via DTW word rebuild


## Batch 28 (recognition script-aware nn refine parity expansion)

Implemented modules:
- `core/include/ocr/core/recognition/drs15_recognition.h`
- `core/src/recognition/drs15_recognition.cpp`
- `tests/test_drs15_recognition.cpp`

This batch extends recognition parity coverage around:
- `nnrecogn`
- `drs_sg_asianocr`
- script-coherence candidate scoring paths

Current clean behavior:
- Added script hint model (`RecognitionScriptHint`) carried in recognition options
- Added nn-style low-confidence word refinement pass (`RunNnWordRefinement`) that evaluates candidate texts from word/blob alternatives plus normalization candidates
- Added script-sensitive candidate scoring (`ScriptTextScore`, `CandidateRefineScore`) with per-script heuristics for Latin/Arabic/Asian hints
- Added script-sensitive line shaping pass (`RunScriptSensitiveLineRefine`) including Asian dense single-char word merge behavior
- Integrated script-aware refine orchestration (`RunScriptAwareRefine`) after dtw/tuv fallback and before final zone ordering
- Extended recognition tests for:
  - Latin confusion normalization via nn refine
  - script-sensitive Asian line merge behavior


## Batch 29 (pipeline script-branch fallback compare expansion)

Implemented modules:
- `core/include/ocr/core/pipeline/drs15_pipeline.h`
- `core/src/pipeline/drs15_pipeline.cpp`
- `tests/test_drs15_pipeline.cpp`

This batch extends pipeline orchestration parity around:
- arabic/asian branch fallback strategy in `do_ocr`-style dispatch
- orientation-to-recognition script propagation

Current clean behavior:
- Added orientation family to recognition script-hint propagation (`ScriptHintFromFamily`)
- Added branch quality scoring (`ComputeResultQuality`) and fallback decision policy (`ShouldUseFallbackResult`)
- Added configurable script-branch fallback controls:
  - `enable_script_branch_fallback_compare`
  - `branch_fallback_min_quality_gain`
  - `branch_fallback_prefer_longer_text_on_tie`
- Added Arabic and Asian branch compare flow: run primary script branch, run refined standard fallback, then select by quality/tie policy
- Added pipeline telemetry fields:
  - `used_script_branch_fallback`
  - `primary_branch_quality`
  - `fallback_branch_quality`
- Extended pipeline tests for branch-quality telemetry and fallback-toggle behavior


## Batch 30 (recognition language-coherence parity expansion)

Implemented modules:
- `core/include/ocr/core/recognition/drs15_recognition.h`
- `core/src/recognition/drs15_recognition.cpp`
- `tests/test_drs15_recognition.cpp`

This batch extends recognition parity coverage around:
- `get_alphabet`
- `get_latin_alphabet`
- `drs_dec_check_alphabet`

Current clean behavior:
- Added line-level alphabet scorecard model (`BuildAlphabetScorecard`) with dominant/secondary script scoring and mixed-ratio detection.
- Added coherence scoring/guard path (`LineContextCandidateScore`, `ComputeLineCoherenceScore`) for candidate selection stability.
- Added line-level language-coherence refine pass (`RunLanguageCoherenceRefine`) with:
  - mixed-script conflict gating (`line_mixed_script_ratio_threshold`)
  - confidence guard (`line_redecode_confidence_threshold`)
  - bounded weak-word re-decode (`max_line_redecode_words`, `enable_line_redecode_guard`)
  - per-line improvement gate (`line_coherence_min_gain`)
- Integrated coherence pass in `RecognizeInRect` after dtw/tuv/script-aware refine and before zone ordering.
- Added recognition tests for:
  - Latin mixed-alphabet line repair (`TestLanguageCoherenceLatinLineRepair`)
  - line re-decode guard (`TestLanguageCoherenceLineRedecodeGuard`)


## Batch 31 (postprocess lexical merge/repair parity expansion)

Implemented modules:
- `core/include/ocr/core/postprocess/drs15_postprocess.h`
- `core/src/postprocess/drs15_postprocess.cpp`
- `tests/test_drs15_postprocess.cpp`

This batch extends postprocess parity coverage around:
- `drs_dec_merge_word`
- `drs_al_part_merge`
- confidence-aware lexical fix-up paths

Current clean behavior:
- Added word-fragment adjacency merge pass (`MergeWordFragments`) with geometry/text guards and merged-word alternative propagation.
- Added fragment text fusion helpers (`MergeFragmentWordText`, `MergeWordPayload`) for hyphenated and short lexical piece reconstruction.
- Added confidence-aware lexical repair pass (`RepairLexicalConfusions`) with bounded budget (`max_lexical_repairs`) and gain threshold (`lexical_repair_min_gain`).
- Added lexical candidate ranking (`LexicalCandidateScore`) and candidate dedupe path for repair decisions.
- Extended postprocess stats with:
  - `word_fragments_merged`
  - `lexical_repairs_applied`
- Added postprocess tests for:
  - fragment merge behavior (`TestMergeWordFragments`)
  - lexical confusion repair behavior (`TestLexicalConfidenceRepair`)


## Batch 32 (pipeline branch-vote reconciliation parity expansion)

Implemented modules:
- `core/include/ocr/core/pipeline/drs15_pipeline.h`
- `core/src/pipeline/drs15_pipeline.cpp`
- `tests/test_drs15_pipeline.cpp`

This batch extends pipeline parity coverage around:
- branch-level reconcile behavior in `do_ocr` style dispatch
- Arabic/Asian fallback branch compare enrichment

Current clean behavior:
- Added optional line-vote reconciliation controls:
  - `enable_branch_line_vote_reconcile`
  - `branch_line_vote_min_confidence_gain`
  - `branch_line_vote_min_quality_gain`
  - `branch_line_vote_max_lines`
- Added line-level reconcile helpers (`GetLineByGlobalIndex`, `GetMutableLineByGlobalIndex`) and reconcile engine (`ReconcileBranchLines`)
- Added recognition metadata rebuild helper (`RebuildRecognitionResultMetadata`) for post-reconcile consistency
- Integrated reconcile path when full fallback is not selected, with quality gate and telemetry
- Added pipeline telemetry fields:
  - `used_branch_line_reconcile`
  - `reconciled_line_count`
  - `reconciled_branch_quality`
- Extended pipeline tests for explicit branch line-vote reconcile path behavior


## Batch 33 (postprocess dictionary-rescore parity expansion)

Implemented modules:
- `core/include/ocr/core/postprocess/drs15_postprocess.h`
- `core/src/postprocess/drs15_postprocess.cpp`
- `tests/test_drs15_postprocess.cpp`

This batch extends postprocess parity coverage around:
- low-confidence line lexical rescoring in HQ-style passes
- in-document lexicon-guided candidate recovery

Current clean behavior:
- Added dictionary-rescore controls:
  - `enable_line_dictionary_rescore`
  - `max_dictionary_rescore_lines`
  - `dictionary_rescore_min_line_confidence`
  - `dictionary_rescore_min_gain`
- Added in-document lexicon builder (`BuildDictionaryLexicon`) from high-confidence words and alternatives
- Added bounded neighbor search (`IsEditDistanceAtMostOne`, `FindDictionaryNeighbor`) for weak token recovery
- Added line-level dictionary rescore stage (`RescoreLinesWithDictionary`) with updater-backed word replacements
- Extended postprocess stats with:
  - `dictionary_lines_rescored`
  - `dictionary_word_repairs`
- Extended postprocess tests for dictionary-rescore behavior on low-confidence mixed-alnum tokens


## Batch 34 (recognition advanced divide/separ/cleanup parity expansion)

Implemented modules:
- `core/include/ocr/core/recognition/drs15_recognition.h`
- `core/src/recognition/drs15_recognition.cpp`

This batch extends recognition parity coverage around:
- `drs_divide`
- `drs_separ`
- `drs_cleanup`
- `drs_dec_check_in_same_alphabet`

Current clean behavior:
- Added advanced divide controls (`divide_max_parts`, `divide_min_blob_width`) and text-aware multi-part split heuristics in `DivideWideBlobsInWord`
- Added stronger overlap separation controls (`separ_min_overlap_px`, `separ_max_shift_px`) and residual-overlap split handling in `SeparateTouchingBlobsInWord`
- Added richer cleanup controls:
  - `cleanup_merge_diacritics`
  - `cleanup_diacritic_max_area`
  - `cleanup_diacritic_max_distance_px`
  - `cleanup_preserve_terminal_punctuation`
- Added diacritic-to-base merge and stronger tiny-noise filtering in `CleanupWordBlobs`
- Added explicit same-alphabet ratio scoring (`SameAlphabetRatio`) and gating in nn/coherence candidate selection paths via `same_alphabet_min_ratio`


## Batch 35 (recognition zone-delimiter split parity expansion)

Implemented modules:
- `core/include/ocr/core/recognition/drs15_recognition.h`
- `core/src/recognition/drs15_recognition.cpp`
- `tests/test_drs15_recognition.cpp`

This batch extends recognition layout parity coverage around:
- `drs_fo_zones_div_xm`
- delimiter-driven zone division in layout mode

Current clean behavior:
- Added delimiter-split controls:
  - `enable_zone_delimiter_split`
  - `zone_delimiter_split_min_gap_px`
  - `zone_delimiter_split_min_lines`
  - `zone_delimiter_split_max_children`
- Added delimiter split engine (`SplitZoneByDelimiterGap`) with vertical-first and horizontal fallback cut strategy.
- Integrated split pass into `BuildZonesWithLayoutFromBlobs` so a merged layout zone can be divided again by strong delimiter gaps before zone-count limiting.
- Added zone-geometry rebuild helper (`ComputeZoneBBoxFromLines`) to keep split-child bbox consistency.
- Extended recognition tests with `TestZoneDelimiterSplit` for high-padding merge + delimiter re-split behavior.


## Batch 36 (output alternative hierarchy parity expansion)

Implemented modules:
- `core/include/ocr/core/output/drs15_output.h`
- `core/src/output/drs15_output.cpp`
- `tests/test_drs15_output.cpp`

This batch extends output parity coverage around:
- `WriteAltsZone`
- `print_line_and_alternates`
- `print_word_and_alternates`

Current clean behavior:
- Added alternate hierarchy controls:
  - `max_alternates_per_node`
  - `sort_alternates_by_source_weight`
  - `include_alternate_provenance`
- Added source-weighted alternative ranking/dedupe pipeline (`BuildRankedAlternatives`) with node-level cap enforcement.
- Extended alternatives JSON emission to include optional provenance fields:
  - `score`
  - `source_weight`
- Applied ranking/provenance emission consistently for line, word, and blob alternatives.
- Extended output tests with `TestAlternativeProvenanceAndLimit`.


## Batch 37 (pipeline zone-aware branch reconcile parity expansion)

Implemented modules:
- `core/include/ocr/core/pipeline/drs15_pipeline.h`
- `core/src/pipeline/drs15_pipeline.cpp`
- `tests/test_drs15_pipeline.cpp`

This batch extends pipeline branch reconcile parity around:
- zone-aligned reconciliation in `do_ocr`-style branch compare
- ambiguity/conflict telemetry during branch-line adoption

Current clean behavior:
- Added zone-aware reconcile controls:
  - `enable_zone_aware_line_reconcile`
  - `zone_reconcile_min_zone_iou`
  - `zone_reconcile_min_zone_vertical_overlap`
  - `zone_reconcile_min_line_iou`
  - `zone_reconcile_min_line_vertical_overlap`
  - `zone_reconcile_allow_global_fallback`
  - `zone_reconcile_max_zone_pairs`
- Added geometric zone pairing (`BuildZonePairMapping`) and per-zone line matching (`ReconcileBranchLinesZoneAware`) with IoU/overlap/center-alignment gates.
- Added global fallback reconcile helper (`ReconcileBranchLinesByGlobalIndex`) to preserve deterministic behavior when zone matching is unavailable.
- Extended reconcile telemetry in pipeline result:
  - `used_zone_aware_reconcile`
  - `reconciled_zone_pairs`
  - `reconcile_conflict_count`
- Extended pipeline tests for:
  - zone-aware reconcile telemetry path
  - explicit global-only reconcile mode (`enable_zone_aware_line_reconcile=false`)


## Batch 38 (postprocess bucketed dictionary parity expansion)

Implemented modules:
- `core/include/ocr/core/postprocess/drs15_postprocess.h`
- `core/src/postprocess/drs15_postprocess.cpp`
- `tests/test_drs15_postprocess.cpp`

This batch extends postprocess dictionary parity around:
- script/class-routed dictionary rescoring
- bounded neighbor recovery with fallback-bucket tracing

Current clean behavior:
- Added bucketed dictionary controls:
  - `enable_dictionary_bucket_routing`
  - `dictionary_allow_cross_bucket_fallback`
  - `dictionary_bucket_min_entries`
  - `dictionary_rescore_max_edit_distance`
  - `dictionary_bucket_bonus`
  - `dictionary_neighbor_bonus`
  - `dictionary_neighbor_confidence_bonus`
- Added UTF-8 aware token classification and bucket routing:
  - latin / numeric / arabic / asian / mixed / other
  - primary-bucket lookup with optional cross-bucket fallback expansion
- Replaced fixed one-edit neighbor lookup with bounded edit-distance matcher (`IsEditDistanceWithin`) and bucket-local neighbor search (`FindDictionaryNeighbor`).
- Extended dictionary rescore with candidate metadata for dictionary/bucket/fallback provenance and improved candidate expansion behavior.
- Extended postprocess stats:
  - `dictionary_bucket_repairs`
  - `dictionary_fallback_repairs`
- Extended postprocess tests for:
  - bucket-routed dictionary repair counters
  - strict-vs-fallback bucket toggle behavior


## Batch 39 (recognition multi-column ordering parity expansion)

Implemented modules:
- `core/include/ocr/core/recognition/drs15_recognition.h`
- `core/src/recognition/drs15_recognition.cpp`
- `tests/test_drs15_recognition.cpp`

This batch extends recognition ordering parity around:
- `drs_zn_zones_sort_order`
- column-oriented zone sequencing for dense layout pages

Current clean behavior:
- Added column-order controls:
  - `enable_column_major_zone_order`
  - `column_order_x_gap_px`
  - `column_order_min_zones`
  - `column_order_min_columns`
  - `column_order_min_zones_per_column`
  - `column_order_max_columns`
  - `column_order_require_balanced_columns`
- Added column clustering/reliability pipeline:
  - `TrySortZonesByColumnLayout`
  - `IsColumnOrderingReliable`
  - confidence-gated fallback to existing row-aware ordering when layout is ambiguous
- Integrated ordering into recognition run path (`RecognizeInRect`) with options-aware sorting.
- Updated API ordering (`ZoneOrdering`) to route through unified ordering engine using default options.
- Extended recognition tests for:
  - explicit column-major zone ordering API behavior
  - runtime toggle parity (`enable_column_major_zone_order=true/false`) with expected text-order differences


## Batch 40 (output debug trace export parity expansion)

Implemented modules:
- `core/include/ocr/core/output/drs15_output.h`
- `core/src/output/drs15_output.cpp`
- `tests/test_drs15_output.cpp`

This batch extends output/debug parity around:
- debug solution/replace trace visibility
- structured JSON trace exports

Current clean behavior:
- Added trace output controls:
  - `include_debug_trace`
  - `include_trace_zone_metrics`
  - `include_trace_update_source_summary`
  - `include_trace_update_records`
  - `max_trace_update_records`
  - `max_trace_zone_words`
- Added JSON `trace` payload emission (`AppendTraceJson`) with:
  - summary counters (zones/lines/words/blobs/update totals)
  - optional per-zone metrics (counts, avg confidence, sampled words)
  - optional update-source aggregation by source class
  - optional bounded update-trace records with truncation count
- Kept default JSON shape stable when trace output is disabled.
- Extended output tests for:
  - trace payload presence and key fields
  - trace subsection toggles and absence checks


## Batch 41 (recognition cross-zone line stitching parity expansion)

Implemented modules:
- `core/include/ocr/core/recognition/drs15_recognition.h`
- `core/src/recognition/drs15_recognition.cpp`
- `tests/test_drs15_recognition.cpp`

This batch extends recognition structural parity around:
- cross-zone split-line recovery in dense layouts
- zone-adjacent line merge behavior (`drs_zn_lines_merge` style)

Current clean behavior:
- Added cross-zone stitch controls:
  - `enable_cross_zone_line_stitch`
  - `cross_zone_stitch_max_vertical_gap_px`
  - `cross_zone_stitch_max_horizontal_gap_px`
  - `cross_zone_stitch_min_vertical_overlap`
  - `cross_zone_stitch_max_merges`
- Added line-pair gating and merge path:
  - `IsLikelyCrossZoneLinePair`
  - `StitchCrossZoneLines`
  - left-to-right word merge + geometry/text recompute
- Integrated stitch pass into recognition flow after zone ordering with post-merge re-sort stability.
- Extended recognition tests for:
  - cross-zone stitch toggle behavior (`enable_cross_zone_line_stitch=true/false`)
  - merged text parity (`"hel lo"`) and zone-count contraction after stitch


## Batch 42 (output rooted-hypothesis and alt-graph parity expansion)

Implemented modules:
- `core/include/ocr/core/output/drs15_output.h`
- `core/src/output/drs15_output.cpp`
- `tests/test_drs15_output.cpp`

This batch extends output hypothesis parity around:
- root candidate export (`getRootsOutput` family)
- line/word alternate graph surfaces

Current clean behavior:
- Added root/alt graph controls:
  - `include_root_hypothesis_graph`
  - `include_line_alt_graph`
  - `max_root_hypotheses_per_word`
  - `max_line_alt_candidates`
- Added ranked root hypothesis graph payload (`root_graph`) with per-word candidates from:
  - word base text
  - word alternates
  - blob text + blob alternates
- Added line-level alternative graph payload (`line_alt_graph`) combining:
  - line alternatives
  - bounded word-replacement candidates from top word alternates
- Kept both payloads default-off to preserve existing JSON shape unless explicitly enabled.
- Extended output tests for:
  - root graph serialization presence/fields
  - line alt graph serialization and candidate inclusion checks


## Batch 43 (pipeline/page-level trace propagation parity expansion)

Implemented modules:
- `core/include/ocr/core/pipeline/drs15_pipeline.h`
- `core/src/pipeline/drs15_pipeline.cpp`
- `tests/test_drs15_pipeline.cpp`
- `tests/test_ocr_runtime.cpp`

This batch extends pipeline/runtime trace parity around:
- `do_ocr` stage orchestration tracing
- branch fallback/reconcile decision carry-through
- runtime-visible pipeline trace payload propagation

Current clean behavior:
- Added pipeline trace controls:
  - `include_pipeline_trace`
  - `include_pipeline_stage_counters`
  - `include_pipeline_branch_trace`
  - `max_pipeline_trace_events`
- Added structured stage-event model (`PipelineStageTrace`) and persisted route metadata on `PipelineResult`.
- Added stage trace capture at:
  - preprocess
  - session bind/record
  - orientation
  - recognition primary/standard/final
  - branch-compare
  - postprocess (or skipped)
  - output
- Added optional `pipeline_trace` JSON root payload injection in pipeline output JSON with:
  - route
  - autolang/fallback/reconcile flags
  - branch metrics
  - bounded stage events
- Extended pipeline/runtime tests for trace presence, route semantics, and JSON propagation.


## Batch 44 (postprocess graph-aware correction parity expansion)

Implemented modules:
- `core/include/ocr/core/postprocess/drs15_postprocess.h`
- `core/src/postprocess/drs15_postprocess.cpp`
- `tests/test_drs15_postprocess.cpp`

This batch extends postprocess parity around:
- graph/alternate-aware confidence repair
- neighbor-line context-guided correction decisions

Current clean behavior:
- Added graph-aware correction controls:
  - `enable_graph_aware_correction`
  - `max_graph_repairs`
  - `graph_min_gain`
  - `graph_alt_bonus`
  - `graph_context_bonus`
  - `graph_use_neighbor_line_context`
  - `graph_line_context_window`
- Added graph repair stats:
  - `graph_repairs_applied`
  - `graph_line_context_repairs`
- Implemented `RepairFromGraphCandidates`:
  - candidate synthesis from word/line/blob alternatives
  - lexical scoring + bounded gain gating
  - optional neighbor-line token context bonus
  - bounded repair budget with updater-backed result mutation
- Integrated graph pass into postprocess run order after lexical/dictionary rescoring and before alternate merge-sort.
- Extended postprocess tests for context-dependent graph correction behavior and strict-vs-context toggles.


## Batch 45 (output detailed logs + line-next context parity expansion)

Implemented modules:
- `core/include/ocr/core/postprocess/drs15_postprocess.h`
- `core/src/postprocess/drs15_postprocess.cpp`
- `core/include/ocr/core/output/drs15_output.h`
- `core/src/output/drs15_output.cpp`
- `tests/test_drs15_postprocess.cpp`
- `tests/test_drs15_output.cpp`

This batch extends output/reprocess parity around:
- `output_detailed_logs` diagnostic surfaces
- `push_all_drs_blobs_with_properties_line_and_next_lines` context collection

Current clean behavior:
- Added line-next blob context controls:
  - `enable_line_next_blob_context`
  - `line_next_blob_context_span`
- Added line+next-line blob collector API:
  - `PushAllDrsBlobsWithPropertiesLineAndNextLines`
- Integrated next-line blob context fallback into:
  - `ReprocessOneLineAndUpdateResults`
  - `ReprocessWordsAndUpdateResults`
- Added detailed output controls:
  - `include_detailed_logs`
  - `max_detailed_log_lines`
  - `max_detailed_log_alternates`
- Added structured JSON detailed logs payload (`detailed_logs`) with:
  - per-line summaries
  - line/word update counters
  - top alternates and low-confidence word slices
  - bounded totals summary
- Added text diagnostics API:
  - `Drs15OutputBuilder::OutputDetailedLogs`
- Extended postprocess/output tests for next-line context fallback and detailed-log JSON/text exports.


## Batch 46 (recognition table/signification API parity deepening)

Implemented modules:
- `core/include/ocr/core/recognition/drs15_recognition.h`
- `core/src/recognition/drs15_recognition.cpp`
- `tests/test_drs15_recognition.cpp`

This batch extends recognition/result parity around:
- `DetectTableZone` / `ReadZoneSignification` / `ReadTableZoneSig` style APIs
- per-zone structural counters and zone-text reconstruction helpers

Current clean behavior:
- Added recognition zone APIs:
  - `DetectTableZone`
  - `CountElementsInZone`
  - `FillZoneText`
  - `ReadZoneSignification`
  - `ReadTableZoneSig`
- Added `ZoneElementCounts` metadata model (lines/words/blobs + numeric/alpha words).
- Refactored zone table/signification classification through a unified per-zone pathway:
  - `ApplyZoneSignificationAndTypeForZone`
  - reused by full-result detection and ordering refresh paths
- Hardened `ExportZoneText` to rebuild line text from words when line text is sparse.
- Extended recognition tests for:
  - direct table-zone detection/signification API behavior
  - zone element counting and zone-text fill/export parity


## Batch 47 (init/API language-resource normalization parity deepening)

Implemented modules:
- `core/src/api/ocr_dylib_bridge.cpp`
- `core/src/init/drs15_init.cpp`
- `tests/test_ocr_dylib_bridge.cpp`
- `tests/test_drs15_init.cpp`

This batch extends init/API parity around:
- normalized language-tag behavior for OCR bridge APIs
- `fontIndexesForLanguage` and `GetOcrResourcePath` integration coverage

Current clean behavior:
- Added language-tag normalization/compatibility model:
  - underscore-to-hyphen normalization
  - case normalization
  - base-language compatibility (`en` vs `en-us`) for support checks
- Applied normalized matching to:
  - engine initialization routing
  - runtime language switching (`GetOcrEngine`)
  - support checks (`IsOcrLanguageSupported`)
  - display-name lookup (`GetOcrLanguageName`) with base fallback
- Added/validated init session APIs:
  - `FontIndexesForLanguage`
  - `GetOcrResourcePath`
- Extended bridge/init tests for:
  - normalized language queries (`EN`, `en_US`, region-variant fallback)
  - language-name fallback from region to base language
  - font-index routing and resource-path resolution


## Batch 48 (pipeline/output zone-table trace parity expansion)

Implemented modules:
- `core/include/ocr/core/output/drs15_output.h`
- `core/src/output/drs15_output.cpp`
- `core/include/ocr/core/pipeline/drs15_pipeline.h`
- `core/src/pipeline/drs15_pipeline.cpp`
- `tests/test_drs15_output.cpp`
- `tests/test_drs15_pipeline.cpp`

This batch extends pipeline/output parity around:
- zone/table serialization surfaces (`WriteTextZone` / `WriteTableZone` style payloads)
- stage-level pipeline trace counters for zone types

Current clean behavior:
- Added output zone export controls:
  - `include_zone_text`
  - `include_zone_element_counts`
  - `include_table_zone_csv`
- Added zone payload expansions in JSON output:
  - `zone_text`
  - `zone_counts` (line/word/blob and numeric/alpha composition)
  - `table_csv` for table or table-candidate zones
- Added pipeline stage trace counters:
  - `text_zones`
  - `table_zones`
  - `image_zones`
  - `table_candidates`
- Added corresponding `pipeline_trace.stage_events` JSON emission for these counters.
- Extended output/pipeline tests for:
  - zone metadata/text/count/table CSV payload checks
  - trace JSON emission of zone-type counters with table-zone recognition path


## Batch 49 (output zone export + deterministic serialization parity deepening)

Implemented modules:
- `core/include/ocr/core/output/drs15_output.h`
- `core/src/output/drs15_output.cpp`
- `tests/test_drs15_output.cpp`

This batch extends output/export parity around:
- `ExportZone`/`ExportZoneText`/`WriteZone` style surfaces
- deterministic bounded serialization for large OCR graphs

Current clean behavior:
- Added explicit zone export APIs:
  - `ExportZoneText`
  - `ExportTableZoneCsv`
  - `ExportZoneJson`
- Added deterministic serialization controls:
  - `max_zones_per_result`
  - `max_lines_per_zone`
  - `max_words_per_line`
  - `max_blobs_per_word`
  - `include_export_truncation_summary`
- Integrated caps directly into zone/line/word/blob JSON emission loops.
- Added root-level `serialization_limits` payload when truncation occurs, including:
  - configured caps
  - truncated zone/line/word/blob counts
- Extended output tests for:
  - zone export API status/contents
  - bounded serialization behavior and truncation summary correctness


## Batch 50 (postprocess line-reprocess gating parity deepening)

Implemented modules:
- `core/include/ocr/core/postprocess/drs15_postprocess.h`
- `core/src/postprocess/drs15_postprocess.cpp`
- `tests/test_drs15_postprocess.cpp`

This batch extends postprocess parity around:
- `is_whole_line_to_be_reprocessed` style line eligibility gating
- conservative line-update application policy during reprocess

Current clean behavior:
- Added line reprocess policy controls:
  - `enable_line_reprocess_word_ratio_gate`
  - `min_low_conf_words_for_line_reprocess`
  - `min_low_conf_word_ratio_for_line_reprocess`
  - `min_line_confidence_improvement`
  - `force_line_reprocess_when_text_empty`
  - `line_reprocess_allow_same_confidence_if_text_longer`
- Added line reprocess diagnostics counters:
  - `line_reprocess_skipped`
  - `line_reprocess_forced`
- Added `LineReprocessSignal` and gating helpers:
  - `ComputeLineReprocessSignal`
  - `ShouldSelectLineForReprocess`
  - `ShouldApplyLineUpdate`
- Integrated gating into:
  - low-confidence line candidate selection
  - line update write-back acceptance criteria
- Extended postprocess tests for:
  - ratio-gated line skip behavior
  - forced reprocess on empty-line payloads
  - min-gain gate with longer-text tie policy toggle


## Batch 51 (recognition bridge zone/result IO parity deepening)

Implemented modules:
- `core/src/recognition/drs15_recognition.cpp`
- `tests/test_drs15_recognition.cpp`

This batch extends recognition bridge parity around:
- `ReadRecognizedZone` / `ExportRecognizedZone` and result-level bridge transfer pathways
- bridge payload normalization before downstream table/signification/reorder consumers

Current clean behavior:
- Added bridge export APIs:
  - `ExportRecognizedZone`
  - `ExportRecognizedResult`
- Added bridge read APIs:
  - `ReadRecognizedZone`
  - `ReadRecognizedResult`
- Added bridge normalization API:
  - `ValidateAndNormalizeResult`
  - `BridgeValidationReport` status/counter model
- Added bbox/text/confidence normalization for bridge line/word/blob records:
  - negative-dimension rect normalization
  - confidence clamping
  - blob-area recovery from bbox
  - empty text regeneration from blob payloads/default recognizer fallbacks
- Extended recognition tests for:
  - zone bridge export/read roundtrip
  - malformed bridge payload normalization and result-level roundtrip


## Batch 52 (output profile/writer manifest parity expansion)

Implemented modules:
- `core/include/ocr/core/output/drs15_output.h`
- `core/src/output/drs15_output.cpp`
- `tests/test_drs15_output.cpp`

This batch extends output writer parity around:
- configurable writer profiles for compact/readable/debug/forensics output families
- deterministic bundle export surfaces for downstream pipeline/runtime consumers

Current clean behavior:
- Added output profile model:
  - `OutputProfile` (`kDefault`, `kCompact`, `kReadable`, `kDebug`, `kForensics`)
  - `BuildOptionsForProfile`
- Added profiled JSON export API:
  - `ToJsonWithProfile`
  - `OutputBuildSummary` telemetry (`json_bytes`, graph/trace/log flags, truncation marker)
- Added structured zone manifest API:
  - `BuildZoneManifest`
  - `ZoneManifestEntry` (zone type/bbox/line-word-blob counts/table metadata)
- Added bundle export API:
  - `ExportResultBundle` (plain text + profiled JSON + optional manifest + summary)
- Extended output tests for:
  - profile defaults and capability toggles
  - profiled JSON export summary behavior
  - bundle export and manifest integrity checks


## Batch 53 (pipeline snapshot bridge parity deepening)

Implemented modules:
- `core/include/ocr/core/pipeline/drs15_pipeline.h`
- `core/src/pipeline/drs15_pipeline.cpp`
- `tests/test_drs15_pipeline.cpp`

This batch extends pipeline parity around:
- serializable pipeline-state bridge snapshots for reproducible replay/inspection flows
- snapshot normalization to guard malformed stage/zone payloads

Current clean behavior:
- Added pipeline snapshot model:
  - `PipelineResultSnapshot`
  - `PipelineSnapshotValidationReport`
- Added snapshot APIs:
  - `ExportSnapshot`
  - `ReadSnapshot`
  - `ValidateSnapshot`
- Snapshot coverage includes:
  - engine/session flags and counters
  - branch-fallback/reconcile metrics
  - postprocess stats
  - pipeline trace route/events
  - bridge-zone recognition payload (`recognition_zones`) + aggregate totals/text
  - plain-text/json output payload copies
- Added stage-event normalization safeguards:
  - invalid stage names/status codes repaired
  - negative counters clamped
  - quality values clamped to `[0, 1]`
- Added recognition-zone normalization in snapshot validation via recognition bridge read/export cycle.
- Extended pipeline tests for:
  - export/read snapshot roundtrip parity
  - malformed snapshot normalization and recoverability checks


## Batch 54 (runtime multi-page batch-processing parity expansion)

Implemented modules:
- `core/include/ocr/core/api/ocr_runtime.h`
- `core/src/api/ocr_runtime.cpp`
- `tests/test_ocr_runtime.cpp`

This batch extends runtime parity around:
- multi-page OCR runtime execution with bounded batch controls and failure telemetry
- runtime-level capture of pipeline bridge snapshots per processed page

Current clean behavior:
- Added runtime snapshot capture control:
  - `OcrRuntimeConfig::capture_pipeline_snapshot`
- Added runtime result snapshot payload:
  - `OcrRuntimeResult::has_pipeline_snapshot`
  - `OcrRuntimeResult::pipeline_snapshot`
- Added runtime batch-processing APIs:
  - `ProcessImages`
  - `OcrRuntimeBatchOptions` (`stop_on_error`, `keep_partial_results`, `max_pages`)
  - `OcrRuntimeBatchStats` (processed/failed counts, first failure index/error, failure index list)
- Added batch failure handling behavior:
  - optional partial-result retention with per-page failure diagnostics
  - early-stop mode on first failure
- Extended runtime tests for:
  - per-page pipeline snapshot capture during normal processing
  - successful multi-page batch processing
  - mixed valid/invalid batch behavior with partial retention and stop-on-error modes


## Batch 55 (postprocess provenance digest parity expansion)

Implemented modules:
- `core/include/ocr/core/postprocess/drs15_postprocess.h`
- `core/src/postprocess/drs15_postprocess.cpp`
- `tests/test_drs15_postprocess.cpp`

This batch extends postprocess parity around:
- update-source attribution across line/word updates and alternate graphs
- deterministic provenance export surfaces for replay/debug tooling

Current clean behavior:
- Added postprocess provenance schema:
  - `PostprocessProvenanceDigest`
- Added provenance APIs:
  - `BuildProvenanceDigest`
  - `ProvenanceDigestToJson`
- Digest coverage includes:
  - total/applied/pending update counts
  - line-level vs word-level update split
  - update source histograms (`recognizer`, `postprocess_line`, `postprocess_word`, `external`)
  - alternative source histograms across line/word/blob alternatives
  - touched line/word counters + applied/postprocess source ratios
- Extended postprocess tests for:
  - digest construction after postprocess execution
  - ratio bounds and source counter validity
  - deterministic JSON digest emission + invalid-argument guard


## Batch 56 (output manifest validation + serializer parity expansion)

Implemented modules:
- `core/include/ocr/core/output/drs15_output.h`
- `core/src/output/drs15_output.cpp`
- `tests/test_drs15_output.cpp`

This batch extends output parity around:
- normalized zone-manifest contracts for downstream indexing/replay tools
- deterministic manifest export surfaces in CSV/JSON forms

Current clean behavior:
- Added manifest validation schema:
  - `ZoneManifestValidationReport`
- Added manifest APIs:
  - `ValidateZoneManifest`
  - `ExportZoneManifestCsv`
  - `ExportZoneManifestJson`
- Validation/normalization behavior:
  - stable zone index re-numbering
  - negative count clamps
  - negative bbox dimension normalization
  - signification clamp to `[0, 1]`
  - invalid zone type coercion to `kUnknown`
- Extended output tests for:
  - malformed manifest normalization report coverage
  - CSV export content assertions
  - JSON export content assertions
  - invalid-argument guards for manifest API pointers


## Batch 57 (pipeline snapshot replay diff parity expansion)

Implemented modules:
- `core/include/ocr/core/pipeline/drs15_pipeline.h`
- `core/src/pipeline/drs15_pipeline.cpp`
- `tests/test_drs15_pipeline.cpp`

This batch extends pipeline snapshot parity around:
- explicit snapshot-to-result equivalence/delta reporting
- normalized snapshot replay with built-in drift diagnostics

Current clean behavior:
- Added replay-diff schema:
  - `PipelineSnapshotDiff`
- Added replay/diff APIs:
  - `CompareSnapshotToResult`
  - `ReplaySnapshot`
- Diff coverage includes:
  - mismatch count
  - stage/zone/line/word/blob deltas
  - text-length delta
  - deterministic summary string
- Replay behavior:
  - validate snapshot
  - rehydrate pipeline result
  - optional immediate diff against normalized snapshot
- Extended pipeline tests for:
  - compare API equivalence on clean snapshots
  - replay API equivalence checks
  - intentional snapshot drift detection (mismatch + non-zero deltas)


## Batch 58 (runtime snapshot replay validation parity expansion)

Implemented modules:
- `core/include/ocr/core/api/ocr_runtime.h`
- `core/src/api/ocr_runtime.cpp`
- `tests/test_ocr_runtime.cpp`

This batch extends runtime parity around:
- per-page snapshot replay verification hooks
- batch-level replay-validation telemetry aggregation

Current clean behavior:
- Added runtime replay controls:
  - `OcrRuntimeConfig::verify_snapshot_replay`
  - `OcrRuntimeConfig::enforce_snapshot_replay_match`
- Added runtime replay result fields:
  - `snapshot_replay_verified`
  - `snapshot_replay_match`
  - `snapshot_replay_diff`
- Added batch replay telemetry:
  - `snapshot_replay_mismatch_pages`
  - `snapshot_replay_unverified_pages`
  - mismatch/unverified index lists
- Runtime behavior updates:
  - optional snapshot-vs-result parity compare on each processed page
  - diagnostics for mismatch/unavailable/compare-failure states
  - strict-fail path when replay-match enforcement is enabled
- Extended runtime tests for:
  - replay-verified happy path
  - replay-enabled multi-page batch telemetry checks
  - replay-unavailable path when snapshot capture is disabled


## Batch 59 (pipeline postprocess-provenance parity expansion)

Implemented modules:
- `core/include/ocr/core/pipeline/drs15_pipeline.h`
- `core/src/pipeline/drs15_pipeline.cpp`
- `tests/test_drs15_pipeline.cpp`

This batch extends pipeline parity around:
- propagation of postprocess provenance digest through pipeline result/trace/snapshot surfaces
- deterministic provenance payload availability for downstream replay diagnostics

Current clean behavior:
- Added pipeline option:
  - `include_pipeline_postprocess_provenance`
- Added pipeline result/snapshot fields:
  - `has_postprocess_provenance`
  - `postprocess_provenance`
  - `postprocess_provenance_json`
- Integrated provenance digest build into `Drs15Pipeline::Run` via:
  - `Drs15PostprocessWithHqOcr::BuildProvenanceDigest`
  - `Drs15PostprocessWithHqOcr::ProvenanceDigestToJson`
- Extended `pipeline_trace` JSON emission to include:
  - `postprocess_provenance`
- Extended snapshot export/read/validate to preserve provenance digest payloads.
- Extended pipeline tests for:
  - postprocess provenance emission in pipeline JSON trace


## Batch 60 (runtime replay-audit workflow parity expansion)

Implemented modules:
- `core/include/ocr/core/api/ocr_runtime.h`
- `core/src/api/ocr_runtime.cpp`
- `tests/test_ocr_runtime.cpp`

This batch extends runtime parity around:
- replay-audit reporting for batch OCR runs
- strict replay-enforcement behavior in runtime processing paths

Current clean behavior:
- Added replay-audit schemas:
  - `OcrRuntimeReplayAuditEntry`
  - `OcrRuntimeReplayAuditReport`
- Added runtime APIs:
  - `ProcessImagesWithAudit`
  - `BuildReplayAuditReport`
- Added runtime config controls:
  - `verify_snapshot_replay`
  - `enforce_snapshot_replay_match`
- Runtime behavior updates:
  - emits replay-audit summaries across batch runs
  - marks strict-mode blocking when replay constraints are violated
- Extended runtime tests for:
  - audited multi-page replay-verified batches
  - strict replay enforcement and failure behavior


## Batch 61 (output audit-artifact parity expansion)

Implemented modules:
- `core/include/ocr/core/output/drs15_output.h`
- `core/src/output/drs15_output.cpp`
- `tests/test_drs15_output.cpp`

This batch extends output parity around:
- unified artifact export for debug/replay workflows
- stronger zone-manifest normalization and serializer coverage

Current clean behavior:
- Added output artifact schema:
  - `OutputAuditArtifacts`
- Added output API:
  - `ExportAuditArtifacts`
- Added/extended manifest APIs:
  - `ValidateZoneManifest`
  - `ExportZoneManifestCsv`
  - `ExportZoneManifestJson`
- Integrated manifest normalizers into artifact export pathway.
- Extended output tests for:
  - audit artifact bundle export (plain/json/manifest/roots/summary)
  - manifest validation normalization and CSV/JSON serialization guards


## Batch 62 (recognition result-diff parity expansion)

Implemented modules:
- `core/include/ocr/core/recognition/drs15_recognition.h`
- `core/src/recognition/drs15_recognition.cpp`
- `core/include/ocr/core/pipeline/drs15_pipeline.h`
- `core/src/pipeline/drs15_pipeline.cpp`
- `tests/test_drs15_recognition.cpp`
- `tests/test_drs15_pipeline.cpp`

This batch extends recognition/pipeline parity around:
- explicit recognition result diff APIs for parity checking
- richer pipeline snapshot diff diagnostics backed by recognition-level comparison

Current clean behavior:
- Added recognition diff schema/APIs:
  - `RecognitionDiffSummary`
  - `CompareResults`
  - `CompareBridgeResults`
- Extended pipeline snapshot diff schema with recognition diagnostics:
  - `recognition_equivalent`
  - recognition mismatch counters/summaries
- Integrated recognition diff into:
  - `Drs15Pipeline::CompareSnapshotToResult`
  - `Drs15Pipeline::ReplaySnapshot` output diffs
- Extended recognition/pipeline tests for:
  - equivalent vs drifted result/bridge comparisons
  - replay diff recognition mismatch signaling


## Batch 63 (output/pipeline provenance unification parity expansion)

Implemented modules:
- `core/include/ocr/core/output/drs15_output.h`
- `core/src/output/drs15_output.cpp`
- `tests/test_drs15_output.cpp`

This batch extends output parity around:
- explicit pipeline provenance payload surfaces in output artifacts
- unified audit envelope export for downstream runtime/pipeline diagnostics

Current clean behavior:
- Added output provenance schemas:
  - `OutputPipelineStageEvent`
  - `OutputPipelineContext`
  - `OutputReplayDiffContext`
  - `OutputArtifactValidationReport`
- Extended `OutputAuditArtifacts` with:
  - pipeline-context/replay-diff payloads
  - unified audit envelope JSON
- Added output APIs:
  - `ValidatePipelineContext`
  - `BuildPipelineContextJson`
  - `BuildReplayDiffJson`
  - `MergePipelineContextIntoArtifacts`
  - `ValidateAuditArtifacts`
  - `BuildAuditEnvelopeJson`
- Integrated audit-artifact validation pass into:
  - `ExportAuditArtifacts`
- Extended output tests for:
  - pipeline-context normalization
  - replay-diff payload merge
  - unified audit envelope serialization


## Batch 64 (runtime replay drift triage parity expansion)

Implemented modules:
- `core/include/ocr/core/api/ocr_runtime.h`
- `core/src/api/ocr_runtime.cpp`
- `tests/test_ocr_runtime.cpp`

This batch extends runtime parity around:
- replay-drift triage ranking and cause aggregation for long batch runs
- structured replay-audit JSON export surfaces

Current clean behavior:
- Added runtime triage schemas:
  - `OcrRuntimeReplayDriftCauseCounts`
  - `OcrRuntimeReplayDriftPage`
  - `OcrRuntimeReplayDriftTriageReport`
- Added runtime APIs:
  - `ProcessImagesWithAuditAndTriage`
  - `BuildReplayDriftTriageReport`
  - `ExportReplayAuditJson`
- Extended replay-audit fields:
  - per-page recognition mismatch counters/deltas
  - worst-page diagnostics
  - mismatch/unverified index lists
- Extended batch replay telemetry with:
  - `snapshot_replay_verified_pages`
  - `snapshot_replay_match_pages`
- Extended runtime tests for:
  - combined audit+triage pathway
  - replay-audit JSON export behavior


## Batch 65 (pipeline audit-bundle export parity expansion)

Implemented modules:
- `core/include/ocr/core/pipeline/drs15_pipeline.h`
- `core/src/pipeline/drs15_pipeline.cpp`
- `tests/test_drs15_pipeline.cpp`

This batch extends pipeline parity around:
- first-class pipeline audit-bundle export APIs
- output-layer context/replay bridge construction from pipeline state

Current clean behavior:
- Added pipeline audit schemas:
  - `PipelineAuditBundle`
  - `PipelineAuditBundleValidationReport`
- Added pipeline APIs:
  - `BuildOutputPipelineContext`
  - `BuildReplayDiffContext`
  - `ExportAuditBundle`
  - `ExportAuditBundleFromSnapshot`
  - `ValidateAuditBundle`
- Integrated output-layer provenance merge in pipeline export path via:
  - `Drs15OutputBuilder::MergePipelineContextIntoArtifacts`
- Extended pipeline tests for:
  - direct result bundle export
  - snapshot-derived bundle export
  - context/replay bridge helper validation paths


## Batch 66 (runtime audit-bundle surface parity expansion)

Implemented modules:
- `core/include/ocr/core/api/ocr_runtime.h`
- `core/src/api/ocr_runtime.cpp`
- `tests/test_ocr_runtime.cpp`

This batch extends runtime parity around:
- per-page audit bundle exposure in runtime results
- replay-context reinjection into output artifacts during runtime verification

Current clean behavior:
- Added runtime config controls:
  - `include_audit_bundle`
  - `audit_profile`
  - `pretty_audit_json`
  - `include_replay_drift_triage`
  - `replay_drift_top_k`
  - `replay_drift_min_mismatches`
- Added runtime result fields:
  - `has_audit_bundle`
  - `audit_bundle`
- Runtime behavior updates:
  - optional per-page `ExportAuditBundle` generation in `ProcessImage`
  - replay-diff merge into artifact payload when replay verification runs
  - diagnostic fallback markers for bundle export/merge failures
- Extended runtime tests for:
  - audit-bundle presence in page results
  - expanded replay telemetry assertions


## Batch 67 (pipeline audit-bundle persistence parity expansion)

Implemented modules:
- `core/include/ocr/core/pipeline/drs15_pipeline.h`
- `core/src/pipeline/drs15_pipeline.cpp`
- `tests/test_drs15_pipeline.cpp`

This batch extends pipeline parity around:
- deterministic persistence and reload of pipeline audit bundles
- structured bundle comparison for parity diagnostics

Current clean behavior:
- Added pipeline APIs:
  - `SerializeAuditBundle`
  - `DeserializeAuditBundle`
  - `SaveAuditBundleToFile`
  - `LoadAuditBundleFromFile`
  - `CompareAuditBundles`
- Added compare schema:
  - `PipelineAuditBundleCompareReport`
- Implemented length-prefixed serialized payload format:
  - `OCR_PIPELINE_AUDIT_BUNDLE_V1`
- Extended pipeline tests for:
  - in-memory roundtrip serialization
  - file persistence load/save
  - bundle equivalence vs drift detection


## Batch 68 (runtime replay-audit persistence parity expansion)

Implemented modules:
- `core/include/ocr/core/api/ocr_runtime.h`
- `core/src/api/ocr_runtime.cpp`
- `tests/test_ocr_runtime.cpp`

This batch extends runtime parity around:
- persistent replay-audit artifacts for long-run OCR batches
- normalized load behavior for replay audit + triage payloads

Current clean behavior:
- Added runtime persistence APIs:
  - `SerializeReplayAuditReport`
  - `DeserializeReplayAuditReport`
  - `SaveReplayAuditReportToFile`
  - `LoadReplayAuditReportFromFile`
- Added persistence validation schema:
  - `OcrRuntimeReplayPersistenceValidationReport`
- Implemented length-prefixed serialized payload format:
  - `OCR_RUNTIME_REPLAY_AUDIT_V1`
- Extended runtime tests for:
  - replay audit in-memory roundtrip
  - replay audit file save/load
  - invalid-argument coverage for persistence APIs


## Batch 69 (runtime replay baseline-diff parity expansion)

Implemented modules:
- `core/include/ocr/core/api/ocr_runtime.h`
- `core/src/api/ocr_runtime.cpp`
- `tests/test_ocr_runtime.cpp`

This batch extends runtime parity around:
- cross-run replay drift regression/improvement analysis
- deterministic baseline-vs-current diff outputs

Current clean behavior:
- Added baseline diff schemas:
  - `OcrRuntimeReplayBaselineDiffEntry`
  - `OcrRuntimeReplayBaselineDiffReport`
- Added runtime APIs:
  - `BuildReplayBaselineDiffReport`
  - `ExportReplayBaselineDiffJson`
- Baseline diff behavior:
  - per-page mismatch and recognition-mismatch deltas
  - recovered/newly-unverified tracking
  - ranked top regressions and improvements
- Extended runtime tests for:
  - baseline diff counter expectations
  - baseline diff JSON export and input validation


## Batch 70 (runtime replay trend-summary parity expansion)

Implemented modules:
- `core/include/ocr/core/api/ocr_runtime.h`
- `core/src/api/ocr_runtime.cpp`
- `tests/test_ocr_runtime.cpp`

This batch extends runtime parity around:
- aggregated replay quality trends across multiple runs
- compact JSON trend exports for monitoring/reporting

Current clean behavior:
- Added trend schemas:
  - `OcrRuntimeReplayTrendRunSummary`
  - `OcrRuntimeReplayTrendSummary`
- Added runtime APIs:
  - `BuildReplayTrendSummary`
  - `ExportReplayTrendSummaryJson`
- Trend behavior:
  - run/page mismatch/unverified totals
  - worst-run detection
  - average mismatch-ratio aggregation
- Extended runtime tests for:
  - trend aggregation counters
  - trend JSON export and invalid-argument paths


## Batch 71 (runtime cross-layer artifact compatibility parity expansion)

Implemented modules:
- `core/include/ocr/core/api/ocr_runtime.h`
- `core/src/api/ocr_runtime.cpp`
- `tests/test_ocr_runtime.cpp`

This batch extends runtime parity around:
- cross-layer consistency checks between runtime result snapshots, pipeline audit bundles, and replay audit entries
- deterministic compatibility reporting for bundle/audit divergence triage

Current clean behavior:
- Added compatibility schemas:
  - `OcrRuntimeArtifactCompatibilityIssue`
  - `OcrRuntimeArtifactCompatibilityReport`
- Added runtime API:
  - `ValidateArtifactCompatibility`
- Compatibility behavior:
  - detects missing audit bundle pages and missing pipeline-context payloads
  - detects replay payload absence and mismatch of replay field-count parity
  - detects output-manifest counter divergence and replay-audit entry inconsistencies
- Extended runtime tests for:
  - compatible baseline verification path
  - injected artifact drift detection with issue counters
  - invalid-argument coverage for compatibility API


## Batch 72 (runtime artifact compaction and checksum parity expansion)

Implemented modules:
- `core/include/ocr/core/api/ocr_runtime.h`
- `core/src/api/ocr_runtime.cpp`
- `tests/test_ocr_runtime.cpp`

This batch extends runtime parity around:
- compact artifact exports for long-run replay telemetry storage
- deterministic checksum surfaces for replay/pipeline artifact integrity

Current clean behavior:
- Added checksum schema:
  - `OcrRuntimeArtifactChecksum`
- Added runtime APIs:
  - `ComputeReplayAuditChecksum`
  - `ComputePipelineBundleChecksum`
  - `BuildCompactReplayAuditJson`
  - `BuildCompactPipelineBundleJson`
- Artifact behavior:
  - computes normalized payload checksums using stable serialized artifacts
  - exports bounded compact JSON views for replay audit top entries and pipeline roots
- Extended runtime tests for:
  - checksum generation and checksum divergence on content change
  - compact JSON export coverage for replay and pipeline artifacts
  - invalid-argument coverage for checksum/compact APIs


## Batch 73 (runtime replay-archive persistence parity expansion)

Implemented modules:
- `core/include/ocr/core/api/ocr_runtime.h`
- `core/src/api/ocr_runtime.cpp`
- `tests/test_ocr_runtime.cpp`

This batch extends runtime parity around:
- multi-run replay audit archive construction and persistence
- normalized archive load behavior for long-run regression workflows

Current clean behavior:
- Added replay archive schemas:
  - `OcrRuntimeReplayAuditArchive`
  - `OcrRuntimeReplayArchiveValidationReport`
- Added runtime APIs:
  - `BuildReplayAuditArchive`
  - `SerializeReplayAuditArchive`
  - `DeserializeReplayAuditArchive`
  - `SaveReplayAuditArchiveToFile`
  - `LoadReplayAuditArchiveFromFile`
- Implemented length-prefixed serialized payload format:
  - `OCR_RUNTIME_REPLAY_AUDIT_ARCHIVE_V1`
- Extended runtime tests for:
  - archive in-memory roundtrip serialization
  - archive file save/load coverage
  - archive normalization and invalid-argument paths


## Batch 74 (runtime replay-archive compare/export parity expansion)

Implemented modules:
- `core/include/ocr/core/api/ocr_runtime.h`
- `core/src/api/ocr_runtime.cpp`
- `tests/test_ocr_runtime.cpp`

This batch extends runtime parity around:
- cross-archive replay drift comparison for multi-run regression tracking
- deterministic archive compare/export surfaces for reporting dashboards

Current clean behavior:
- Added archive compare schema:
  - `OcrRuntimeReplayArchiveCompareReport`
- Added runtime APIs:
  - `CompareReplayAuditArchives`
  - `ExportReplayAuditArchiveJson`
  - `ExportReplayAuditArchiveCompareJson`
- Compare/export behavior:
  - classifies run-level quality as improved, worsened, or unchanged
  - exports archive and compare reports as deterministic JSON payloads
- Extended runtime tests for:
  - compare counter expectations on mixed regression/improvement samples
  - archive JSON export and compare JSON export coverage
  - invalid-argument coverage for compare/export APIs


## Batch 75 (runtime replay-archive merge adapter parity expansion)

Implemented modules:
- `core/include/ocr/core/api/ocr_runtime.h`
- `core/src/api/ocr_runtime.cpp`
- `tests/test_ocr_runtime.cpp`

This batch extends runtime parity around:
- replay-archive to pipeline-artifact merge adapters for run-specific drift injection
- deterministic merge diagnostics for missing bundle/archive-entry paths

Current clean behavior:
- Added merge schema:
  - `OcrRuntimeReplayArchiveMergeReport`
- Added runtime API:
  - `MergeReplayArchiveRunIntoArtifacts`
- Merge behavior:
  - normalizes run-index selection (explicit index or latest run fallback)
  - merges replay audit entry fields into `PipelineAuditBundle::replay_diff`
  - refreshes output replay-diff JSON/summary payloads after merge
  - emits merge counters for missing bundle/archive entries and triage-selected pages
- Extended runtime tests for:
  - merged replay-diff payload parity and summary assertions
  - run-index fallback coverage
  - invalid-argument coverage for merge API


## Batch 76 (runtime replay-archive retention/prune parity expansion)

Implemented modules:
- `core/include/ocr/core/api/ocr_runtime.h`
- `core/src/api/ocr_runtime.cpp`
- `tests/test_ocr_runtime.cpp`

This batch extends runtime parity around:
- bounded replay-archive retention for long-run OCR regression histories
- deterministic prune reporting for storage governance and auditability

Current clean behavior:
- Added retention/prune schemas:
  - `OcrRuntimeReplayArchiveRetentionPolicy`
  - `OcrRuntimeReplayArchivePruneReport`
- Added runtime APIs:
  - `PruneReplayAuditArchive`
  - `ExportReplayAuditArchivePruneJson`
- Prune behavior:
  - supports max-run caps with prioritized first-run, worst-run, and recent-run retention
  - rebuilds normalized archive summaries after pruning
  - emits retained/dropped run indices and retention counters in prune report
- Extended runtime tests for:
  - retention selection expectations and dropped-index verification
  - keep-all fallback when max cap is disabled
  - prune JSON export and invalid-argument coverage


## Batch 77 (runtime archive run-label normalization and alias-map parity expansion)

Implemented modules:
- `core/include/ocr/core/api/ocr_runtime.h`
- `core/src/api/ocr_runtime.cpp`
- `tests/test_ocr_runtime.cpp`

This batch extends runtime parity around:
- deterministic canonical run-tag normalization across heterogeneous archive labels
- alias-aware lookup surfaces for run-index resolution in replay workflows

Current clean behavior:
- Added normalization/alias schemas:
  - `OcrRuntimeReplayArchiveLabelAliasEntry`
  - `OcrRuntimeReplayArchiveLabelNormalizationReport`
- Added runtime APIs:
  - `NormalizeReplayArchiveLabels`
  - `ResolveReplayArchiveRunIndexByTag`
- Label behavior:
  - normalizes tags to canonical lowercase token form
  - resolves alias tables to canonical labels
  - disambiguates duplicate labels with deterministic suffixing
  - emits normalization counters and run-label fix summaries
- Extended runtime tests for:
  - alias collisions and duplicate-tag disambiguation
  - canonical tag resolution from alias queries
  - invalid-argument and unknown-tag paths


## Batch 78 (runtime archive triage-synthesis parity expansion)

Implemented modules:
- `core/include/ocr/core/api/ocr_runtime.h`
- `core/src/api/ocr_runtime.cpp`
- `tests/test_ocr_runtime.cpp`

This batch extends runtime parity around:
- archive-level replay drift triage synthesis across runs
- compact run-severity exports for multi-run regression triage

Current clean behavior:
- Added triage summary schemas:
  - `OcrRuntimeReplayArchiveTriageRunSummary`
  - `OcrRuntimeReplayArchiveTriageSummary`
- Added runtime APIs:
  - `BuildReplayArchiveTriageSummary`
  - `ExportReplayArchiveTriageSummaryJson`
- Triage-synthesis behavior:
  - aggregates mismatch/unverified/selected-page counters across runs
  - computes deterministic run severity scores with top-k export control
  - tracks worst run and summary totals for fast triage review
- Extended runtime tests for:
  - aggregate counters and worst-run expectations
  - top-k triage summary ranking/export payload checks
  - invalid-argument coverage


## Batch 79 (runtime alias-driven archive merge parity expansion)

Implemented modules:
- `core/include/ocr/core/api/ocr_runtime.h`
- `core/src/api/ocr_runtime.cpp`
- `tests/test_ocr_runtime.cpp`

This batch extends runtime parity around:
- replay-archive merge routing by canonical tag/alias instead of only numeric run index
- parity-safe integration of alias lookup with existing merge adapters

Current clean behavior:
- Added runtime API:
  - `MergeReplayArchiveRunByTagIntoArtifacts`
- Merge-by-tag behavior:
  - resolves alias/tag query to canonical run index
  - reuses run-index merge parity path for replay context injection
  - annotates merge report with resolved canonical run label
- Extended runtime tests for:
  - alias-based merge success and payload parity checks
  - unknown-tag and invalid-output argument handling


## Batch 80 (runtime replay-archive leaderboard parity expansion)

Implemented modules:
- `core/include/ocr/core/api/ocr_runtime.h`
- `core/src/api/ocr_runtime.cpp`
- `tests/test_ocr_runtime.cpp`

This batch extends runtime parity around:
- deterministic run leaderboard ranking for replay drift hotspots
- compact top-k leaderboard exports for monitoring/reporting

Current clean behavior:
- Added leaderboard schemas:
  - `OcrRuntimeReplayArchiveLeaderboardEntry`
  - `OcrRuntimeReplayArchiveLeaderboard`
- Added runtime APIs:
  - `BuildReplayArchiveLeaderboard`
  - `ExportReplayArchiveLeaderboardJson`
- Leaderboard behavior:
  - ranks runs by replay bad-pages and triage-assisted severity score
  - supports top-k truncation while preserving deterministic ordering
  - exports ranked JSON payload with run-level counters
- Extended runtime tests for:
  - ranking order and top-k truncation expectations
  - leaderboard JSON payload coverage
  - invalid-argument coverage


## Batch 81 (runtime archive stage-attribution matrix parity expansion)

Implemented modules:
- `core/include/ocr/core/api/ocr_runtime.h`
- `core/src/api/ocr_runtime.cpp`
- `tests/test_ocr_runtime.cpp`

This batch extends runtime parity around:
- stage-level replay drift attribution across archive histories
- compact attribution matrices for root-cause narrowing workflows

Current clean behavior:
- Added stage-attribution schemas:
  - `OcrRuntimeReplayArchiveStageAttributionEntry`
  - `OcrRuntimeReplayArchiveStageAttributionMatrix`
- Added runtime APIs:
  - `BuildReplayArchiveStageAttributionMatrix`
  - `ExportReplayArchiveStageAttributionMatrixJson`
- Stage-attribution behavior:
  - aggregates replay drift into preprocess/recognition/output/integrity stage buckets
  - computes deterministic stage weighted scores and per-stage top contributing runs
  - exports matrix payloads suitable for replay root-cause dashboards
- Extended runtime tests for:
  - stage score and top-run attribution expectations
  - matrix JSON payload coverage
  - invalid-argument coverage


## Batch 82 (runtime archive regression-watchlist parity expansion)

Implemented modules:
- `core/include/ocr/core/api/ocr_runtime.h`
- `core/src/api/ocr_runtime.cpp`
- `tests/test_ocr_runtime.cpp`

This batch extends runtime parity around:
- recurring page-level replay drift watchlist synthesis across runs
- compact prioritized watchlist exports for regression governance

Current clean behavior:
- Added watchlist schemas:
  - `OcrRuntimeReplayArchiveWatchlistItem`
  - `OcrRuntimeReplayArchiveWatchlist`
- Added runtime APIs:
  - `BuildReplayArchiveRegressionWatchlist`
  - `ExportReplayArchiveRegressionWatchlistJson`
- Watchlist behavior:
  - aggregates per-page mismatch/recognition mismatch occurrences across archive runs
  - computes deterministic priority scores with unverified-page weighting
  - supports top-k watchlist truncation with ranked JSON export
- Extended runtime tests for:
  - watchlist ranking and candidate-page aggregation checks
  - watchlist JSON export coverage
  - invalid-argument coverage


## Batch 83 (runtime archive stage-transition drift-graph parity expansion)

Implemented modules:
- `core/include/ocr/core/api/ocr_runtime.h`
- `core/src/api/ocr_runtime.cpp`
- `tests/test_ocr_runtime.cpp`

This batch extends runtime parity around:
- cross-stage replay drift transition modeling across archive runs
- compact transition-graph exports for pipeline drift path analysis

Current clean behavior:
- Added stage-transition schemas:
  - `OcrRuntimeReplayArchiveStageTransitionEdge`
  - `OcrRuntimeReplayArchiveStageTransitionGraph`
- Added runtime APIs:
  - `BuildReplayArchiveStageTransitionGraph`
  - `ExportReplayArchiveStageTransitionGraphJson`
- Stage-transition behavior:
  - derives start->stage->end transitions from per-page replay drift signatures
  - accumulates deterministic weighted edge scores and transition counts
  - includes top contributing run indices per transition edge
- Extended runtime tests for:
  - expected stage-transition edge detection and weighted score assertions
  - transition-graph JSON payload coverage
  - invalid-argument coverage


## Batch 84 (runtime archive anomaly-cluster synthesis parity expansion)

Implemented modules:
- `core/include/ocr/core/api/ocr_runtime.h`
- `core/src/api/ocr_runtime.cpp`
- `tests/test_ocr_runtime.cpp`

This batch extends runtime parity around:
- replay anomaly clustering across multi-run archives
- ranked anomaly-cluster exports for long-run triage prioritization

Current clean behavior:
- Added anomaly-cluster schemas:
  - `OcrRuntimeReplayArchiveAnomalyCluster`
  - `OcrRuntimeReplayArchiveAnomalyClusters`
- Added runtime APIs:
  - `BuildReplayArchiveAnomalyClusters`
  - `ExportReplayArchiveAnomalyClustersJson`
- Anomaly-cluster behavior:
  - groups replay anomalies by normalized type/page-band/severity keys
  - accumulates run coverage, mismatch totals, and unverified-hit diagnostics
  - ranks clusters by deterministic severity score with top-k export control
- Extended runtime tests for:
  - anomaly cluster ranking/top-k selection checks
  - cluster JSON export coverage
  - invalid-argument coverage


## Batch 85 (runtime stage-transition regression-diff parity expansion)

Implemented modules:
- `core/include/ocr/core/api/ocr_runtime.h`
- `core/src/api/ocr_runtime.cpp`
- `tests/test_ocr_runtime.cpp`

This batch extends runtime parity around:
- baseline-vs-current stage-transition path regression comparison
- deterministic transition diff exports for path-level drift analysis

Current clean behavior:
- Added transition-diff schemas:
  - `OcrRuntimeReplayArchiveStageTransitionDeltaEdge`
  - `OcrRuntimeReplayArchiveStageTransitionDiff`
- Added runtime APIs:
  - `BuildReplayArchiveStageTransitionDiff`
  - `ExportReplayArchiveStageTransitionDiffJson`
- Transition-diff behavior:
  - compares baseline/current transition graphs over the full edge union
  - computes weighted-score and transition-count deltas per path
  - ranks top regression and improvement edges with deterministic ordering
- Extended runtime tests for:
  - transition regression detection and equivalence checks
  - transition diff JSON export coverage
  - invalid-argument coverage


## Batch 86 (runtime cluster-watchlist linkage parity expansion)

Implemented modules:
- `core/include/ocr/core/api/ocr_runtime.h`
- `core/src/api/ocr_runtime.cpp`
- `tests/test_ocr_runtime.cpp`

This batch extends runtime parity around:
- end-to-end linkage between replay anomaly clusters and watchlist items
- ranked linkage exports for unified triage navigation

Current clean behavior:
- Added linkage schemas:
  - `OcrRuntimeReplayArchiveClusterWatchlistLink`
  - `OcrRuntimeReplayArchiveClusterWatchlistLinks`
- Added runtime APIs:
  - `BuildReplayArchiveClusterWatchlistLinks`
  - `ExportReplayArchiveClusterWatchlistLinksJson`
- Linkage behavior:
  - links clusters to watchlist items by page-band overlap and run overlap
  - computes deterministic linkage scores and ranked link outputs
  - exports linkage payloads with matched watchlist indices and shared runs
- Extended runtime tests for:
  - linkage synthesis and ranking expectations
  - linkage JSON export coverage
  - invalid-argument coverage


## Batch 87 (runtime transition-diff trend-rollup parity expansion)

Implemented modules:
- `core/include/ocr/core/api/ocr_runtime.h`
- `core/src/api/ocr_runtime.cpp`
- `tests/test_ocr_runtime.cpp`

This batch extends runtime parity around:
- long-run trend rollups across multiple stage-transition diff snapshots
- compact trend exports for temporal transition-regression monitoring

Current clean behavior:
- Added transition-trend schemas:
  - `OcrRuntimeReplayArchiveTransitionDiffTrendPoint`
  - `OcrRuntimeReplayArchiveTransitionDiffTrend`
- Added runtime APIs:
  - `BuildReplayArchiveStageTransitionDiffTrend`
  - `ExportReplayArchiveStageTransitionDiffTrendJson`
- Transition-trend behavior:
  - aggregates regression/improvement edge counts over ordered diff series
  - tracks worst comparison by net weighted transition delta
  - supports bounded trend window exports with deterministic ordering
- Extended runtime tests for:
  - trend windowing and worst-comparison assertions
  - trend JSON export coverage
  - invalid-argument coverage


## Batch 88 (runtime linked triage action-pack parity expansion)

Implemented modules:
- `core/include/ocr/core/api/ocr_runtime.h`
- `core/src/api/ocr_runtime.cpp`
- `tests/test_ocr_runtime.cpp`

This batch extends runtime parity around:
- prioritized remediation action packs derived from cluster-watchlist links
- deterministic recommendation exports for triage execution workflows

Current clean behavior:
- Added action-pack schemas:
  - `OcrRuntimeReplayArchiveTriageActionPackItem`
  - `OcrRuntimeReplayArchiveTriageActionPack`
- Added runtime APIs:
  - `BuildReplayArchiveTriageActionPack`
  - `ExportReplayArchiveTriageActionPackJson`
- Action-pack behavior:
  - combines cluster severity, linkage score, and watchlist evidence into ranked tasks
  - emits recommendation text based on anomaly category
  - exports action packs with rank, recommended run, and supporting watchlist links
- Extended runtime tests for:
  - action-pack ranking and recommendation field checks
  - action-pack JSON export coverage
  - invalid-argument coverage


## Batch 89 (runtime action-execution confidence/evidence parity expansion)

Implemented modules:
- `core/include/ocr/core/api/ocr_runtime.h`
- `core/src/api/ocr_runtime.cpp`
- `tests/test_ocr_runtime.cpp`

This batch extends runtime parity around:
- closed-loop remediation execution trace capture
- confidence/gate fusion and evidence-bundle persistence

Current clean behavior:
- Added execution + confidence/evidence APIs:
  - `BuildReplayArchiveTriageActionPackExecutionTrace`
  - `ExportReplayArchiveTriageActionPackExecutionTraceJson`
  - `BuildReplayArchiveConfidenceScorecard`
  - `ExportReplayArchiveConfidenceScorecardJson`
  - `EvaluateReplayArchiveConfidenceGate`
  - `ExportReplayArchiveConfidenceGateResultJson`
  - `BuildReplayArchiveActionExecutionTrend`
  - `ExportReplayArchiveActionExecutionTrendJson`
  - `BuildReplayArchiveEvidenceBundle`
  - `SerializeReplayArchiveEvidenceBundle`
  - `DeserializeReplayArchiveEvidenceBundle`
  - `SaveReplayArchiveEvidenceBundleToFile`
  - `LoadReplayArchiveEvidenceBundleFromFile`
  - `BuildReplayArchiveConfidenceScorecardDiff`
  - `ExportReplayArchiveConfidenceScorecardDiffJson`
- Execution/evidence behavior:
  - normalizes action outcomes into resolved/failed/skipped classes
  - computes confidence risk composition from transition/cluster/watchlist/action and execution penalties
  - evaluates deterministic confidence gate policy and reasons
  - persists normalized evidence bundles with checksum-backed payloads
- Extended runtime tests for:
  - execution trace counters and JSON payload checks
  - confidence scorecard/gate/trend/evidence bundle roundtrip checks
  - confidence-diff equivalence checks and invalid-argument coverage


## Batch 90 (runtime evidence-ledger parity expansion)

Implemented modules:
- `core/include/ocr/core/api/ocr_runtime.h`
- `core/src/api/ocr_runtime.cpp`
- `tests/test_ocr_runtime.cpp`

This batch extends runtime parity around:
- run-indexed evidence ledgering across replay campaigns
- bounded ledger exports for operator dashboards

Current clean behavior:
- Added evidence-ledger schemas:
  - `OcrRuntimeReplayArchiveEvidenceLedgerEntry`
  - `OcrRuntimeReplayArchiveEvidenceLedger`
- Added runtime APIs:
  - `BuildReplayArchiveEvidenceLedger`
  - `ExportReplayArchiveEvidenceLedgerJson`
- Evidence-ledger behavior:
  - aggregates per-bundle confidence, gate, transition, unresolved, and resolved-ratio metrics
  - computes pass/fail counts and confidence floor/ceiling + averages
  - supports bounded recent-entry exports
- Extended runtime tests for:
  - ledger truncation and statistics assertions
  - ledger JSON payload coverage
  - invalid-argument coverage


## Batch 91 (runtime evidence-stability matrix parity expansion)

Implemented modules:
- `core/include/ocr/core/api/ocr_runtime.h`
- `core/src/api/ocr_runtime.cpp`
- `tests/test_ocr_runtime.cpp`

This batch extends runtime parity around:
- consecutive-run stability drift edge modeling
- ranked drift-edge exports for replay campaign volatility analysis

Current clean behavior:
- Added stability schemas:
  - `OcrRuntimeReplayArchiveEvidenceStabilityEdge`
  - `OcrRuntimeReplayArchiveEvidenceStabilityMatrix`
- Added runtime APIs:
  - `BuildReplayArchiveEvidenceStabilityMatrix`
  - `ExportReplayArchiveEvidenceStabilityMatrixJson`
- Stability behavior:
  - computes drift scores from confidence, unresolved, transition deltas, and gate flips
  - tracks unstable edge counts and worst drift transition index
  - exports ranked drift edges with deterministic sort/tie policies
- Extended runtime tests for:
  - instability detection and drift score expectations
  - stability matrix JSON payload coverage
  - invalid-argument coverage


## Batch 92 (runtime evidence-campaign parity expansion)

Implemented modules:
- `core/include/ocr/core/api/ocr_runtime.h`
- `core/src/api/ocr_runtime.cpp`
- `tests/test_ocr_runtime.cpp`

This batch extends runtime parity around:
- policy-evaluated evidence campaigns across run bundles
- per-run blocker reporting for rollout governance

Current clean behavior:
- Added campaign schemas:
  - `OcrRuntimeReplayArchiveEvidenceCampaignRun`
  - `OcrRuntimeReplayArchiveEvidenceCampaignReport`
- Added runtime APIs:
  - `BuildReplayArchiveEvidenceCampaignReport`
  - `ExportReplayArchiveEvidenceCampaignReportJson`
- Campaign behavior:
  - evaluates every bundle scorecard against configurable confidence-gate policy
  - computes pass/fail counts, pass-rate bps, and worst-confidence run summaries
  - supports bounded recent-run report exports
- Extended runtime tests for:
  - campaign pass/fail and worst-run assertions
  - campaign JSON payload and reason list coverage
  - invalid-argument coverage


## Batch 93 (runtime confidence-policy recommendation parity expansion)

Implemented modules:
- `core/include/ocr/core/api/ocr_runtime.h`
- `core/src/api/ocr_runtime.cpp`
- `tests/test_ocr_runtime.cpp`

This batch extends runtime parity around:
- automatic confidence-gate policy recommendation from evidence history
- target pass-rate adaptive threshold tuning

Current clean behavior:
- Added policy recommendation schema:
  - `OcrRuntimeReplayArchiveConfidenceGatePolicyRecommendation`
- Added runtime APIs:
  - `RecommendReplayArchiveConfidenceGatePolicy`
  - `ExportReplayArchiveConfidenceGatePolicyRecommendationJson`
- Recommendation behavior:
  - derives quantile anchors (p25 confidence, p75 transition/unresolved)
  - adapts thresholds to approach requested target pass-rate bps
  - exports recommended policy and strategy metadata
- Extended runtime tests for:
  - recommendation bounds and predicted-pass-rate checks
  - recommendation JSON payload coverage
  - invalid-argument coverage


## Batch 94 (runtime release-readiness parity expansion)

Implemented modules:
- `core/include/ocr/core/api/ocr_runtime.h`
- `core/src/api/ocr_runtime.cpp`
- `tests/test_ocr_runtime.cpp`

This batch extends runtime parity around:
- release go/no-go evaluation from evidence campaign + stability drift state
- structured blocker exports for deployment gating workflows

Current clean behavior:
- Added release-readiness schema:
  - `OcrRuntimeReplayArchiveReleaseReadinessReport`
- Added runtime APIs:
  - `BuildReplayArchiveReleaseReadinessReport`
  - `ExportReplayArchiveReleaseReadinessReportJson`
- Release-readiness behavior:
  - composes campaign pass-rate and stability drift into readiness decision
  - enforces configurable thresholds for pass rate, average confidence, and drift ceiling
  - reports deterministic blocker inventory when readiness fails
- Extended runtime tests for:
  - strict blocked-run readiness failure checks
  - green-path readiness checks under relaxed thresholds
  - invalid-argument coverage


## Batch 95 (runtime evidence-baseline-set parity expansion)

Implemented modules:
- `core/include/ocr/core/api/ocr_runtime.h`
- `core/src/api/ocr_runtime.cpp`
- `tests/test_ocr_runtime.cpp`

This batch extends runtime parity around:
- versioned baseline snapshots for replay evidence bundles
- baseline persistence for release-over-release checkpointing

Current clean behavior:
- Added baseline-set schemas:
  - `OcrRuntimeReplayArchiveEvidenceBaselineSetEntry`
  - `OcrRuntimeReplayArchiveEvidenceBaselineSet`
  - `OcrRuntimeReplayArchiveEvidenceBaselineSetValidationReport`
- Added runtime APIs:
  - `BuildReplayArchiveEvidenceBaselineSet`
  - `SerializeReplayArchiveEvidenceBaselineSet`
  - `DeserializeReplayArchiveEvidenceBaselineSet`
  - `SaveReplayArchiveEvidenceBaselineSetToFile`
  - `LoadReplayArchiveEvidenceBaselineSetFromFile`
- Baseline-set behavior:
  - captures run label/confidence/gate/checksum tuples from evidence bundles
  - supports bounded baseline windows for large replay histories
  - normalizes and validates baseline payload metadata during restore
- Extended runtime tests for:
  - baseline truncation and metadata expectations
  - baseline payload/file roundtrip coverage
  - invalid-argument coverage


## Batch 96 (runtime evidence-baseline-compare parity expansion)

Implemented modules:
- `core/include/ocr/core/api/ocr_runtime.h`
- `core/src/api/ocr_runtime.cpp`
- `tests/test_ocr_runtime.cpp`

This batch extends runtime parity around:
- baseline-vs-current evidence regression comparison
- compact delta exports for parity monitoring workflows

Current clean behavior:
- Added baseline-compare schemas:
  - `OcrRuntimeReplayArchiveEvidenceBaselineDelta`
  - `OcrRuntimeReplayArchiveEvidenceBaselineCompareReport`
- Added runtime APIs:
  - `BuildReplayArchiveEvidenceBaselineCompareReport`
  - `ExportReplayArchiveEvidenceBaselineCompareReportJson`
- Baseline-compare behavior:
  - performs label-level matching with added/removed accounting
  - computes confidence deltas plus gate/checksum flips
  - ranks and truncates highest-impact delta rows deterministically
- Extended runtime tests for:
  - matched/added/removed and regression/improvement assertions
  - compare JSON payload coverage
  - invalid-argument coverage


## Batch 97 (runtime release-decision-packet parity expansion)

Implemented modules:
- `core/include/ocr/core/api/ocr_runtime.h`
- `core/src/api/ocr_runtime.cpp`
- `tests/test_ocr_runtime.cpp`

This batch extends runtime parity around:
- compact release decision packets built from readiness + policy signals
- deterministic packet persistence and export for release governance

Current clean behavior:
- Added decision-packet schemas:
  - `OcrRuntimeReplayArchiveReleaseDecisionPacket`
  - `OcrRuntimeReplayArchiveReleaseDecisionPacketValidationReport`
- Added runtime APIs:
  - `BuildReplayArchiveReleaseDecisionPacket`
  - `SerializeReplayArchiveReleaseDecisionPacket`
  - `DeserializeReplayArchiveReleaseDecisionPacket`
  - `ExportReplayArchiveReleaseDecisionPacketJson`
- Decision-packet behavior:
  - selects top blockers from readiness state with bounded caps
  - computes checksum digest over readiness/policy/recommendation state
  - validates and normalizes packet payloads on deserialize
- Extended runtime tests for:
  - packet checksum stability and top-blocker capping
  - packet payload roundtrip and JSON export coverage
  - invalid-argument coverage


## Batch 98 (runtime policy-simulation parity expansion)

Implemented modules:
- `core/include/ocr/core/api/ocr_runtime.h`
- `core/src/api/ocr_runtime.cpp`
- `tests/test_ocr_runtime.cpp`

This batch extends runtime parity around:
- multi-policy confidence gate simulation over replay evidence
- ranked policy scoring for threshold tuning workflows

Current clean behavior:
- Added policy-simulation schemas:
  - `OcrRuntimeReplayArchivePolicySimulationPoint`
  - `OcrRuntimeReplayArchivePolicySimulationReport`
- Added runtime APIs:
  - `SimulateReplayArchiveConfidencePolicies`
  - `ExportReplayArchivePolicySimulationReportJson`
- Policy-simulation behavior:
  - evaluates each candidate policy across all evidence bundles
  - reports pass-rate/blocked-run/average-confidence metrics per policy
  - computes deterministic ranking scores and best-policy index
- Extended runtime tests for:
  - multi-policy simulation ranking expectations
  - simulation JSON payload coverage
  - invalid-argument coverage


## Batch 99 (runtime release-blocker-cluster parity expansion)

Implemented modules:
- `core/include/ocr/core/api/ocr_runtime.h`
- `core/src/api/ocr_runtime.cpp`
- `tests/test_ocr_runtime.cpp`

This batch extends runtime parity around:
- clustering release blockers across readiness reports
- severity-ranked blocker export for remediation prioritization

Current clean behavior:
- Added blocker-cluster schemas:
  - `OcrRuntimeReplayArchiveReleaseBlockerCluster`
  - `OcrRuntimeReplayArchiveReleaseBlockerClusters`
- Added runtime APIs:
  - `BuildReplayArchiveReleaseBlockerClusters`
  - `ExportReplayArchiveReleaseBlockerClustersJson`
- Blocker-cluster behavior:
  - normalizes blocker reasons into stable cluster keys
  - aggregates occurrences/report coverage and severity score
  - exports clustered blocker samples with deterministic ordering
- Extended runtime tests for:
  - blocker cluster synthesis/ranking assertions
  - blocker cluster JSON payload coverage
  - invalid-argument coverage


## Batch 100 (runtime rollout-plan parity expansion)

Implemented modules:
- `core/include/ocr/core/api/ocr_runtime.h`
- `core/src/api/ocr_runtime.cpp`
- `tests/test_ocr_runtime.cpp`

This batch extends runtime parity around:
- release rollout plan synthesis from readiness, blocker clusters, and campaign status
- deterministic step-wise action exports for deployment orchestration

Current clean behavior:
- Added rollout-plan schemas:
  - `OcrRuntimeReplayArchiveRolloutStep`
  - `OcrRuntimeReplayArchiveRolloutPlan`
- Added runtime APIs:
  - `BuildReplayArchiveRolloutPlan`
  - `ExportReplayArchiveRolloutPlanJson`
- Rollout-plan behavior:
  - emits ordered blocking/non-blocking rollout steps
  - links remediation steps to highest-severity blocker clusters
  - adapts final publish action based on readiness outcome
- Extended runtime tests for:
  - blocked vs ready rollout path assertions
  - rollout JSON payload coverage
  - invalid-argument coverage

## Batch 101 (runtime decision-signature-policy parity expansion)

Implemented modules:
- `core/include/ocr/core/api/ocr_runtime.h`
- `core/src/api/ocr_runtime.cpp`
- `tests/test_ocr_runtime.cpp`

This batch extends runtime parity around:
- policy-based signature validation for release decision packets
- deterministic validation exports for governance enforcement

Current clean behavior:
- Added decision-signature schemas:
  - `OcrRuntimeReplayArchiveDecisionSignaturePolicy`
  - `OcrRuntimeReplayArchiveDecisionSignatureValidationReport`
- Added runtime APIs:
  - `ValidateReplayArchiveReleaseDecisionPacketSignaturePolicy`
  - `ExportReplayArchiveDecisionSignatureValidationReportJson`
- Signature-policy behavior:
  - validates packet checksum consistency against normalized packet state
  - enforces policy thresholds for pass rate, confidence, and blocker count
  - emits violation reasons with deterministic ordering
- Extended runtime tests for:
  - signature-policy pass path assertions
  - validation JSON payload coverage
  - invalid-argument coverage


## Batch 102 (runtime baseline-drift heatmap parity expansion)

Implemented modules:
- `core/include/ocr/core/api/ocr_runtime.h`
- `core/src/api/ocr_runtime.cpp`
- `tests/test_ocr_runtime.cpp`

This batch extends runtime parity around:
- heatmap-style severity-band rollups for baseline drift deltas
- compact drift heatmap exports for parity monitoring dashboards

Current clean behavior:
- Added heatmap schemas:
  - `OcrRuntimeReplayArchiveBaselineDriftHeatmapCell`
  - `OcrRuntimeReplayArchiveBaselineDriftHeatmap`
- Added runtime APIs:
  - `BuildReplayArchiveBaselineDriftHeatmap`
  - `ExportReplayArchiveBaselineDriftHeatmapJson`
- Heatmap behavior:
  - classifies deltas into low/medium/high/extreme confidence-drift bands
  - aggregates regressions/improvements/stable counts per band
  - ranks bands deterministically for export
- Extended runtime tests for:
  - heatmap aggregation/cell selection assertions
  - heatmap JSON payload coverage
  - invalid-argument coverage


## Batch 103 (runtime release-decision archive parity expansion)

Implemented modules:
- `core/include/ocr/core/api/ocr_runtime.h`
- `core/src/api/ocr_runtime.cpp`
- `tests/test_ocr_runtime.cpp`

This batch extends runtime parity around:
- multi-release decision packet archiving
- archive persistence and baseline-current compare reporting

Current clean behavior:
- Added decision-archive schemas:
  - `OcrRuntimeReplayArchiveReleaseDecisionArchiveEntry`
  - `OcrRuntimeReplayArchiveReleaseDecisionArchive`
  - `OcrRuntimeReplayArchiveReleaseDecisionArchiveValidationReport`
  - `OcrRuntimeReplayArchiveReleaseDecisionArchiveCompareReport`
- Added runtime APIs:
  - `BuildReplayArchiveReleaseDecisionArchive`
  - `SerializeReplayArchiveReleaseDecisionArchive`
  - `DeserializeReplayArchiveReleaseDecisionArchive`
  - `SaveReplayArchiveReleaseDecisionArchiveToFile`
  - `LoadReplayArchiveReleaseDecisionArchiveFromFile`
  - `BuildReplayArchiveReleaseDecisionArchiveCompareReport`
  - `ExportReplayArchiveReleaseDecisionArchiveCompareReportJson`
- Decision-archive behavior:
  - compacts packet readiness/pass-rate/blocker/checksum state into archive entries
  - supports payload/file archive roundtrips
  - reports release-tag adds/removes/readiness flips and blocker deltas
- Extended runtime tests for:
  - archive roundtrip and compare-report assertions
  - compare JSON payload coverage
  - invalid-argument coverage


## Batch 104 (runtime policy-guardrail parity expansion)

Implemented modules:
- `core/include/ocr/core/api/ocr_runtime.h`
- `core/src/api/ocr_runtime.cpp`
- `tests/test_ocr_runtime.cpp`

This batch extends runtime parity around:
- deriving policy guardrails from simulation outputs
- evaluating best-policy point against explicit guardrail thresholds

Current clean behavior:
- Added policy-guardrail schemas:
  - `OcrRuntimeReplayArchivePolicyGuardrail`
  - `OcrRuntimeReplayArchivePolicyGuardrailEvaluation`
- Added runtime APIs:
  - `BuildReplayArchivePolicyGuardrail`
  - `EvaluateReplayArchivePolicyGuardrail`
  - `ExportReplayArchivePolicyGuardrailEvaluationJson`
- Guardrail behavior:
  - derives guardrail thresholds from best simulation point
  - validates pass-rate/blocked-run/score constraints
  - emits violation reasons and deterministic evaluation summaries
- Extended runtime tests for:
  - guardrail build/evaluate assertions
  - guardrail JSON payload coverage
  - invalid-argument coverage


## Batch 105 (runtime remediation-catalog parity expansion)

Implemented modules:
- `core/include/ocr/core/api/ocr_runtime.h`
- `core/src/api/ocr_runtime.cpp`
- `tests/test_ocr_runtime.cpp`

This batch extends runtime parity around:
- blocker-cluster-driven remediation action catalog generation
- deterministic remediation export for execution ownership workflows

Current clean behavior:
- Added remediation-catalog schemas:
  - `OcrRuntimeReplayArchiveRemediationAction`
  - `OcrRuntimeReplayArchiveRemediationCatalog`
- Added runtime APIs:
  - `BuildReplayArchiveRemediationCatalog`
  - `ExportReplayArchiveRemediationCatalogJson`
- Remediation behavior:
  - maps blocker clusters into owner/priority/action entries
  - marks blocking actions when readiness is not green
  - supports bounded action catalog exports
- Extended runtime tests for:
  - remediation action selection/ranking assertions
  - remediation catalog JSON payload coverage
  - invalid-argument coverage


## Batch 106 (runtime rollout-execution trace parity expansion)

Implemented modules:
- `core/include/ocr/core/api/ocr_runtime.h`
- `core/src/api/ocr_runtime.cpp`
- `tests/test_ocr_runtime.cpp`

This batch extends runtime parity around:
- execution-state tracing for rollout plan steps
- status/elapsed/note telemetry aggregation for rollout monitoring

Current clean behavior:
- Added rollout-execution schemas:
  - `OcrRuntimeReplayArchiveRolloutExecutionStepRecord`
  - `OcrRuntimeReplayArchiveRolloutExecutionTrace`
  - `OcrRuntimeReplayArchiveRolloutExecutionTraceValidationReport`
- Added runtime APIs:
  - `BuildReplayArchiveRolloutExecutionTrace`
  - `ExportReplayArchiveRolloutExecutionTraceJson`
- Rollout-execution behavior:
  - normalizes step statuses into completed/blocked/skipped/pending classes
  - aggregates execution counters and summaries across ordered rollout steps
  - exports deterministic per-step execution payloads
- Extended runtime tests for:
  - rollout execution counter assertions
  - rollout execution JSON payload coverage
  - invalid-argument coverage


## Batch 107 (runtime rollout-execution persistence parity expansion)

Implemented modules:
- `core/include/ocr/core/api/ocr_runtime.h`
- `core/src/api/ocr_runtime.cpp`
- `tests/test_ocr_runtime.cpp`

This batch extends runtime parity around:
- rollout execution trace payload/file persistence
- normalization-safe execution trace restore pathways

Current clean behavior:
- Added runtime APIs:
  - `SerializeReplayArchiveRolloutExecutionTrace`
  - `DeserializeReplayArchiveRolloutExecutionTrace`
  - `SaveReplayArchiveRolloutExecutionTraceToFile`
  - `LoadReplayArchiveRolloutExecutionTraceFromFile`
- Rollout-execution persistence behavior:
  - persists rollout execution counters and step records with deterministic headers
  - validates/normalizes restored traces for record-count consistency
  - supports file-based trace checkpoints
- Extended runtime tests for:
  - rollout trace payload/file roundtrip assertions
  - restoration normalization checks
  - invalid-argument coverage


## Batch 108 (runtime governance-dashboard-summary parity expansion)

Implemented modules:
- `core/include/ocr/core/api/ocr_runtime.h`
- `core/src/api/ocr_runtime.cpp`
- `tests/test_ocr_runtime.cpp`

This batch extends runtime parity around:
- fused release governance summaries for operator-facing health dashboards
- deterministic risk/alert rollups from packet/simulation/execution state

Current clean behavior:
- Added governance schema:
  - `OcrRuntimeReplayArchiveGovernanceDashboardSummary`
- Added runtime APIs:
  - `BuildReplayArchiveGovernanceDashboardSummary`
  - `ExportReplayArchiveGovernanceDashboardSummaryJson`
- Governance-dashboard behavior:
  - combines readiness, simulation score, blocker count, and rollout execution state
  - computes deterministic risk score and alert inventory
  - emits compact dashboard-ready JSON payload
- Extended runtime tests for:
  - governance risk/alert assertions
  - governance summary JSON payload coverage
  - invalid-argument coverage


## Batch 109 (runtime remediation-assignment parity expansion)

Implemented modules:
- `core/include/ocr/core/api/ocr_runtime.h`
- `core/src/api/ocr_runtime.cpp`
- `tests/test_ocr_runtime.cpp`

This batch extends runtime parity around:
- remediation action ownership + SLA/escalation assignment
- deterministic assignment-plan export for governance workflows

Current clean behavior:
- Added remediation-assignment schemas:
  - `OcrRuntimeReplayArchiveRemediationAssignment`
  - `OcrRuntimeReplayArchiveRemediationAssignmentPlan`
- Added runtime APIs:
  - `BuildReplayArchiveRemediationAssignmentPlan`
  - `ExportReplayArchiveRemediationAssignmentPlanJson`
- Assignment behavior:
  - maps remediation actions into owner-routed assignments
  - derives SLA/escalation tiers from action priority and blocking state
  - supports bounded assignment exports with deterministic summaries


## Batch 110 (runtime governance-trend-ledger parity expansion)

Implemented modules:
- `core/include/ocr/core/api/ocr_runtime.h`
- `core/src/api/ocr_runtime.cpp`
- `tests/test_ocr_runtime.cpp`

This batch extends runtime parity around:
- governance risk/readiness trend snapshots across release iterations
- ledger payload persistence and trend export surfaces

Current clean behavior:
- Added governance-trend schemas:
  - `OcrRuntimeReplayArchiveGovernanceTrendPoint`
  - `OcrRuntimeReplayArchiveGovernanceTrendLedger`
  - `OcrRuntimeReplayArchiveGovernanceTrendLedgerValidationReport`
- Added runtime APIs:
  - `BuildReplayArchiveGovernanceTrendLedger`
  - `ExportReplayArchiveGovernanceTrendLedgerJson`
  - `SerializeReplayArchiveGovernanceTrendLedger`
  - `DeserializeReplayArchiveGovernanceTrendLedger`
  - `SaveReplayArchiveGovernanceTrendLedgerToFile`
  - `LoadReplayArchiveGovernanceTrendLedgerFromFile`
- Trend-ledger behavior:
  - compacts dashboard snapshots into labeled trend points
  - tracks readiness counts and risk floor/ceiling windows
  - supports payload/file roundtrips with normalization reporting


## Batch 111 (runtime decision-risk-histogram parity expansion)

Implemented modules:
- `core/include/ocr/core/api/ocr_runtime.h`
- `core/src/api/ocr_runtime.cpp`
- `tests/test_ocr_runtime.cpp`

This batch extends runtime parity around:
- archive-level release-decision risk-band aggregation
- histogram exports for risk governance dashboards

Current clean behavior:
- Added decision-risk histogram schemas:
  - `OcrRuntimeReplayArchiveDecisionRiskHistogramBucket`
  - `OcrRuntimeReplayArchiveDecisionRiskHistogram`
- Added runtime APIs:
  - `BuildReplayArchiveDecisionRiskHistogram`
  - `ExportReplayArchiveDecisionRiskHistogramJson`
- Histogram behavior:
  - buckets decision-archive packets into risk bands
  - tracks ready/blocked packet counts and average pass-rate per band
  - emits deterministic rank ordering for export


## Batch 112 (runtime policy-consensus parity expansion)

Implemented modules:
- `core/include/ocr/core/api/ocr_runtime.h`
- `core/src/api/ocr_runtime.cpp`
- `tests/test_ocr_runtime.cpp`

This batch extends runtime parity around:
- simulation consensus synthesis across policy points
- stable/unstable policy recommendation exports

Current clean behavior:
- Added policy-consensus schema:
  - `OcrRuntimeReplayArchivePolicySimulationConsensusReport`
- Added runtime APIs:
  - `BuildReplayArchivePolicySimulationConsensusReport`
  - `ExportReplayArchivePolicySimulationConsensusReportJson`
- Consensus behavior:
  - computes score spread, average pass-rate, and stability classification
  - emits recommendation text for policy governance follow-up
  - exports deterministic summary payloads


## Batch 113 (runtime rollout-SLA parity expansion)

Implemented modules:
- `core/include/ocr/core/api/ocr_runtime.h`
- `core/src/api/ocr_runtime.cpp`
- `tests/test_ocr_runtime.cpp`

This batch extends runtime parity around:
- rollout trace SLA-policy evaluation
- SLA pass/fail violation exports

Current clean behavior:
- Added rollout-SLA schemas:
  - `OcrRuntimeReplayArchiveRolloutSlaPolicy`
  - `OcrRuntimeReplayArchiveRolloutSlaEvaluation`
- Added runtime APIs:
  - `EvaluateReplayArchiveRolloutSla`
  - `ExportReplayArchiveRolloutSlaEvaluationJson`
- SLA behavior:
  - evaluates elapsed-time, blocked-step, and pending-step constraints
  - emits violation reasons with deterministic wording/order
  - supports compact SLA JSON payload generation


## Batch 114 (runtime remediation-progress parity expansion)

Implemented modules:
- `core/include/ocr/core/api/ocr_runtime.h`
- `core/src/api/ocr_runtime.cpp`
- `tests/test_ocr_runtime.cpp`

This batch extends runtime parity around:
- remediation execution progress rollups
- status-normalized progress export parity

Current clean behavior:
- Added remediation-progress schemas:
  - `OcrRuntimeReplayArchiveRemediationProgressEntry`
  - `OcrRuntimeReplayArchiveRemediationProgressReport`
- Added runtime APIs:
  - `BuildReplayArchiveRemediationProgressReport`
  - `ExportReplayArchiveRemediationProgressReportJson`
- Progress behavior:
  - normalizes per-action status tokens into canonical classes
  - derives progress bps, closed/blocked counts, and average progress
  - exports deterministic progress ledger payloads


## Batch 115 (runtime governance-package parity expansion)

Implemented modules:
- `core/include/ocr/core/api/ocr_runtime.h`
- `core/src/api/ocr_runtime.cpp`
- `tests/test_ocr_runtime.cpp`

This batch extends runtime parity around:
- release governance package assembly from dashboard/SLA/consensus state
- checksummed package exports for runtime governance handoff

Current clean behavior:
- Added governance-package schema:
  - `OcrRuntimeReplayArchiveGovernancePackage`
- Added runtime APIs:
  - `BuildReplayArchiveGovernancePackage`
  - `ExportReplayArchiveGovernancePackageJson`
- Package behavior:
  - fuses governance dashboard + rollout SLA + consensus state
  - computes deterministic package checksum digest
  - exports compact package payload for release governance


## Batch 116 (runtime governance integration parity extension)

Implemented modules:
- `tests/test_ocr_runtime.cpp`

This batch extends runtime parity around:
- integrated governance API exercise coverage
- cross-surface invalid-argument and payload checks

Current clean behavior:
- Extended runtime integration tests for:
  - remediation assignment + governance trend ledger + risk histogram
  - policy consensus + rollout SLA + remediation progress + governance package
  - governance serialization and export guardrails on null/invalid outputs


## Batch 117 (runtime governance-package persistence parity expansion)

Implemented modules:
- `core/include/ocr/core/api/ocr_runtime.h`
- `core/src/api/ocr_runtime.cpp`
- `tests/test_ocr_runtime.cpp`

This batch extends runtime parity around:
- governance package payload/file persistence
- normalization-safe restore pathways for package exchange

Current clean behavior:
- Added governance-package validation schema:
  - `OcrRuntimeReplayArchiveGovernancePackageValidationReport`
- Added runtime APIs:
  - `SerializeReplayArchiveGovernancePackage`
  - `DeserializeReplayArchiveGovernancePackage`
  - `SaveReplayArchiveGovernancePackageToFile`
  - `LoadReplayArchiveGovernancePackageFromFile`
- Package persistence behavior:
  - serializes dashboard/SLA/consensus/checksum state to deterministic payloads
  - restores payloads with field normalization and validation reports
  - supports file-based package checkpoints


## Batch 118 (runtime governance-package compare parity expansion)

Implemented modules:
- `core/include/ocr/core/api/ocr_runtime.h`
- `core/src/api/ocr_runtime.cpp`
- `tests/test_ocr_runtime.cpp`

This batch extends runtime parity around:
- baseline/current governance package drift comparison
- trend classification and alert export parity

Current clean behavior:
- Added governance-package compare schema:
  - `OcrRuntimeReplayArchiveGovernancePackageCompareReport`
- Added runtime APIs:
  - `BuildReplayArchiveGovernancePackageCompareReport`
  - `ExportReplayArchiveGovernancePackageCompareReportJson`
- Compare behavior:
  - computes release/risk/pass-rate/confidence/blocker/policy deltas
  - classifies trend as `improved`/`stable`/`degraded`
  - emits deterministic alert inventory and compare summaries


## Batch 119 (runtime governance release-gate parity expansion)

Implemented modules:
- `core/include/ocr/core/api/ocr_runtime.h`
- `core/src/api/ocr_runtime.cpp`
- `tests/test_ocr_runtime.cpp`

This batch extends runtime parity around:
- explicit release-gate policy evaluation for governance packages
- blocker/warning-scored gate-decision exports

Current clean behavior:
- Added release-gate schemas:
  - `OcrRuntimeReplayArchiveGovernanceReleaseGatePolicy`
  - `OcrRuntimeReplayArchiveGovernanceReleaseGateDecision`
- Added runtime APIs:
  - `EvaluateReplayArchiveGovernanceReleaseGate`
  - `ExportReplayArchiveGovernanceReleaseGateDecisionJson`
- Release-gate behavior:
  - evaluates risk/pass-rate/confidence/blocker thresholds
  - optionally blocks on baseline risk regressions via compare report
  - emits scored approve/block decisions with blocker/warning trails


## Batch 120 (runtime governance alert-routing parity expansion)

Implemented modules:
- `core/include/ocr/core/api/ocr_runtime.h`
- `core/src/api/ocr_runtime.cpp`
- `tests/test_ocr_runtime.cpp`

This batch extends runtime parity around:
- governance alert dispatch from dashboard outcomes
- owner/channel severity routing parity with assignment-plan context

Current clean behavior:
- Added governance alert-routing schemas:
  - `OcrRuntimeReplayArchiveGovernanceAlertRoute`
  - `OcrRuntimeReplayArchiveGovernanceAlertRoutingPlan`
- Added runtime APIs:
  - `BuildReplayArchiveGovernanceAlertRoutingPlan`
  - `ExportReplayArchiveGovernanceAlertRoutingPlanJson`
- Alert-routing behavior:
  - maps dashboard alerts into severity/owner/channel routes
  - escalates critical/high routes with acknowledgment requirements
  - supports bounded route exports with deterministic summaries


## Batch 121 (runtime governance control-tower snapshot parity expansion)

Implemented modules:
- `core/include/ocr/core/api/ocr_runtime.h`
- `core/src/api/ocr_runtime.cpp`
- `tests/test_ocr_runtime.cpp`

This batch extends runtime parity around:
- multi-package governance rollup snapshots
- control-tower export surfaces for release operations

Current clean behavior:
- Added control-tower snapshot schema:
  - `OcrRuntimeReplayArchiveGovernanceControlTowerSnapshot`
- Added runtime APIs:
  - `BuildReplayArchiveGovernanceControlTowerSnapshot`
  - `ExportReplayArchiveGovernanceControlTowerSnapshotJson`
- Control-tower behavior:
  - aggregates package approval/blocked counts and average metrics
  - fuses decision blockers and dashboard alerts into priority alerts
  - emits deterministic control-tower summary payloads


## Batch 122 (runtime governance control-tower persistence parity expansion)

Implemented modules:
- `core/include/ocr/core/api/ocr_runtime.h`
- `core/src/api/ocr_runtime.cpp`
- `tests/test_ocr_runtime.cpp`

This batch extends runtime parity around:
- control-tower snapshot persistence and restore parity
- validation-aware snapshot normalization on payload reload

Current clean behavior:
- Added control-tower validation schema:
  - `OcrRuntimeReplayArchiveGovernanceControlTowerValidationReport`
- Added runtime APIs:
  - `SerializeReplayArchiveGovernanceControlTowerSnapshot`
  - `DeserializeReplayArchiveGovernanceControlTowerSnapshot`
  - `SaveReplayArchiveGovernanceControlTowerSnapshotToFile`
  - `LoadReplayArchiveGovernanceControlTowerSnapshotFromFile`
- Control-tower persistence behavior:
  - writes deterministic snapshot payloads for governance checkpoints
  - restores/normalizes counts and summary fields with validation reports
  - supports file-based snapshot roundtrips for operational reuse


## Batch 123 (runtime governance alert-execution ledger parity expansion)

Implemented modules:
- `core/include/ocr/core/api/ocr_runtime.h`
- `core/src/api/ocr_runtime.cpp`
- `tests/test_ocr_runtime.cpp`

This batch extends runtime parity around:
- routed governance-alert execution tracking
- acknowledgment/escalation latency rollups for alert operations

Current clean behavior:
- Added alert-execution schemas:
  - `OcrRuntimeReplayArchiveGovernanceAlertExecutionRecord`
  - `OcrRuntimeReplayArchiveGovernanceAlertExecutionLedger`
- Added runtime APIs:
  - `BuildReplayArchiveGovernanceAlertExecutionLedger`
  - `ExportReplayArchiveGovernanceAlertExecutionLedgerJson`
- Alert-execution behavior:
  - normalizes execution statuses (`open`/`acknowledged`/`resolved`/`blocked`)
  - derives escalation state from route policy + unresolved status
  - emits deterministic execution counters and per-route summaries


## Batch 124 (runtime governance decision-dossier parity expansion)

Implemented modules:
- `core/include/ocr/core/api/ocr_runtime.h`
- `core/src/api/ocr_runtime.cpp`
- `tests/test_ocr_runtime.cpp`

This batch extends runtime parity around:
- end-to-end governance artifact bundling for release decisions
- deterministic dossier checksum/export for governance handoff

Current clean behavior:
- Added governance-dossier schema:
  - `OcrRuntimeReplayArchiveGovernanceDecisionDossier`
- Added runtime APIs:
  - `BuildReplayArchiveGovernanceDecisionDossier`
  - `ExportReplayArchiveGovernanceDecisionDossierJson`
- Dossier behavior:
  - bundles package/compare/gate/routing/execution/control artifacts
  - computes deterministic dossier checksum digest
  - exports compact decision dossier payloads for release governance


## Batch 125 (runtime governance decision-dossier persistence parity expansion)

Implemented modules:
- `core/include/ocr/core/api/ocr_runtime.h`
- `core/src/api/ocr_runtime.cpp`
- `tests/test_ocr_runtime.cpp`

This batch extends runtime parity around:
- governance decision-dossier payload/file persistence
- normalization-aware dossier restore pathways

Current clean behavior:
- Added governance-dossier validation schema:
  - `OcrRuntimeReplayArchiveGovernanceDecisionDossierValidationReport`
- Added runtime APIs:
  - `SerializeReplayArchiveGovernanceDecisionDossier`
  - `DeserializeReplayArchiveGovernanceDecisionDossier`
  - `SaveReplayArchiveGovernanceDecisionDossierToFile`
  - `LoadReplayArchiveGovernanceDecisionDossierFromFile`
- Dossier persistence behavior:
  - serializes core governance metrics + artifact summaries
  - restores dossier state with validation-normalization report support
  - supports file-based dossier checkpoint roundtrips


## Batch 126 (runtime governance release-board portfolio parity expansion)

Implemented modules:
- `core/include/ocr/core/api/ocr_runtime.h`
- `core/src/api/ocr_runtime.cpp`
- `tests/test_ocr_runtime.cpp`

This batch extends runtime parity around:
- multi-dossier release-board aggregation for governance operations
- deterministic blocked-first ranking and board summary exports

Current clean behavior:
- Added release-board schemas:
  - `OcrRuntimeReplayArchiveGovernanceReleaseBoardEntry`
  - `OcrRuntimeReplayArchiveGovernanceReleaseBoardPortfolio`
- Added runtime APIs:
  - `BuildReplayArchiveGovernanceReleaseBoardPortfolio`
  - `ExportReplayArchiveGovernanceReleaseBoardPortfolioJson`
- Release-board behavior:
  - maps governance dossiers into ranked release-board rows
  - computes approval/blocked counts and average risk/gate metrics
  - emits deterministic board priority ranks and summary payloads


## Batch 127 (runtime governance release-board persistence parity expansion)

Implemented modules:
- `core/include/ocr/core/api/ocr_runtime.h`
- `core/src/api/ocr_runtime.cpp`
- `tests/test_ocr_runtime.cpp`

This batch extends runtime parity around:
- release-board snapshot persistence and restore parity
- normalization-safe board restore reporting

Current clean behavior:
- Added release-board validation schema:
  - `OcrRuntimeReplayArchiveGovernanceReleaseBoardPortfolioValidationReport`
- Added runtime APIs:
  - `SerializeReplayArchiveGovernanceReleaseBoardPortfolio`
  - `DeserializeReplayArchiveGovernanceReleaseBoardPortfolio`
  - `SaveReplayArchiveGovernanceReleaseBoardPortfolioToFile`
  - `LoadReplayArchiveGovernanceReleaseBoardPortfolioFromFile`
- Release-board persistence behavior:
  - serializes board-level metrics and per-entry rows
  - restores board payloads with entry-count normalization reporting
  - supports file-based board checkpoints


## Batch 128 (runtime governance release-board compare parity expansion)

Implemented modules:
- `core/include/ocr/core/api/ocr_runtime.h`
- `core/src/api/ocr_runtime.cpp`
- `tests/test_ocr_runtime.cpp`

This batch extends runtime parity around:
- baseline/current release-board diff synthesis
- ranked top-delta exports for board drift triage

Current clean behavior:
- Added release-board compare schemas:
  - `OcrRuntimeReplayArchiveGovernanceReleaseBoardDiffEntry`
  - `OcrRuntimeReplayArchiveGovernanceReleaseBoardCompareReport`
- Added runtime APIs:
  - `BuildReplayArchiveGovernanceReleaseBoardCompareReport`
  - `ExportReplayArchiveGovernanceReleaseBoardCompareReportJson`
- Release-board compare behavior:
  - tracks added/removed entries, approval flips, and risk/alert deltas
  - ranks top board regressions/improvements deterministically
  - exports compact compare payloads for governance review


## Batch 129 (runtime governance release-board policy parity expansion)

Implemented modules:
- `core/include/ocr/core/api/ocr_runtime.h`
- `core/src/api/ocr_runtime.cpp`
- `tests/test_ocr_runtime.cpp`

This batch extends runtime parity around:
- portfolio-level governance gate policy evaluation
- board decision scoring and decision export parity

Current clean behavior:
- Added policy/decision schemas:
  - `OcrRuntimeReplayArchiveGovernancePortfolioPolicy`
  - `OcrRuntimeReplayArchiveGovernancePortfolioDecision`
- Added runtime APIs:
  - `EvaluateReplayArchiveGovernanceReleaseBoardPolicy`
  - `ExportReplayArchiveGovernancePortfolioDecisionJson`
- Policy behavior:
  - evaluates blocked count/risk/approval-rate/unresolved-alert constraints
  - supports compare-aware regression gating
  - emits scored approve/block decisions with blocker/warning trails


## Batch 130 (runtime governance portfolio action-plan parity expansion)

Implemented modules:
- `core/include/ocr/core/api/ocr_runtime.h`
- `core/src/api/ocr_runtime.cpp`
- `tests/test_ocr_runtime.cpp`

This batch extends runtime parity around:
- portfolio governance remediation/action scheduling
- deterministic action-plan exports for execution teams

Current clean behavior:
- Added action-plan schemas:
  - `OcrRuntimeReplayArchiveGovernancePortfolioActionItem`
  - `OcrRuntimeReplayArchiveGovernancePortfolioActionPlan`
- Added runtime APIs:
  - `BuildReplayArchiveGovernancePortfolioActionPlan`
  - `ExportReplayArchiveGovernancePortfolioActionPlanJson`
- Action-plan behavior:
  - derives blocking/non-blocking actions from board rows + decision state
  - assigns owners/priorities with deterministic ordering
  - emits execution-ready plan summaries


## Batch 131 (runtime governance portfolio action-plan persistence parity expansion)

Implemented modules:
- `core/include/ocr/core/api/ocr_runtime.h`
- `core/src/api/ocr_runtime.cpp`
- `tests/test_ocr_runtime.cpp`

This batch extends runtime parity around:
- portfolio action-plan payload/file persistence
- normalization-safe action-plan restoration

Current clean behavior:
- Added action-plan validation schema:
  - `OcrRuntimeReplayArchiveGovernancePortfolioActionPlanValidationReport`
- Added runtime APIs:
  - `SerializeReplayArchiveGovernancePortfolioActionPlan`
  - `DeserializeReplayArchiveGovernancePortfolioActionPlan`
  - `SaveReplayArchiveGovernancePortfolioActionPlanToFile`
  - `LoadReplayArchiveGovernancePortfolioActionPlanFromFile`
- Action-plan persistence behavior:
  - serializes per-action owner/priority/blocking metadata
  - restores action plans with normalization reporting
  - supports file-based action checkpoints


## Batch 132 (runtime governance campaign timeline parity expansion)

Implemented modules:
- `core/include/ocr/core/api/ocr_runtime.h`
- `core/src/api/ocr_runtime.cpp`
- `tests/test_ocr_runtime.cpp`

This batch extends runtime parity around:
- cross-snapshot campaign timeline rollups
- trend-oriented timeline ledger exports

Current clean behavior:
- Added campaign timeline schemas:
  - `OcrRuntimeReplayArchiveGovernanceCampaignTimelinePoint`
  - `OcrRuntimeReplayArchiveGovernanceCampaignTimelineLedger`
  - `OcrRuntimeReplayArchiveGovernanceCampaignTimelineValidationReport`
- Added runtime APIs:
  - `BuildReplayArchiveGovernanceCampaignTimelineLedger`
  - `ExportReplayArchiveGovernanceCampaignTimelineLedgerJson`
  - `SerializeReplayArchiveGovernanceCampaignTimelineLedger`
  - `DeserializeReplayArchiveGovernanceCampaignTimelineLedger`
  - `SaveReplayArchiveGovernanceCampaignTimelineLedgerToFile`
  - `LoadReplayArchiveGovernanceCampaignTimelineLedgerFromFile`
- Timeline behavior:
  - compacts release-board snapshots into labeled trend points
  - tracks approved/blocked trend points and risk floor/ceiling windows
  - supports payload/file roundtrips with normalization reports


## Batch 133 (runtime governance campaign packet parity expansion)

Implemented modules:
- `core/include/ocr/core/api/ocr_runtime.h`
- `core/src/api/ocr_runtime.cpp`
- `tests/test_ocr_runtime.cpp`

This batch extends runtime parity around:
- campaign-level governance packet assembly and exchange
- packet export and persistence for release-governance handoff

Current clean behavior:
- Added campaign packet schemas:
  - `OcrRuntimeReplayArchiveGovernanceCampaignPacket`
  - `OcrRuntimeReplayArchiveGovernanceCampaignPacketValidationReport`
- Added runtime APIs:
  - `BuildReplayArchiveGovernanceCampaignPacket`
  - `ExportReplayArchiveGovernanceCampaignPacketJson`
  - `SerializeReplayArchiveGovernanceCampaignPacket`
  - `DeserializeReplayArchiveGovernanceCampaignPacket`
  - `SaveReplayArchiveGovernanceCampaignPacketToFile`
  - `LoadReplayArchiveGovernanceCampaignPacketFromFile`
- Campaign packet behavior:
  - bundles portfolio decision/action/timeline artifacts
  - computes deterministic campaign checksum
  - supports payload/file packet roundtrips with normalization reporting


## Batch 134 (runtime governance federation-board parity expansion)

Implemented modules:
- `core/include/ocr/core/api/ocr_runtime.h`
- `core/src/api/ocr_runtime.cpp`
- `tests/test_ocr_runtime.cpp`

This batch extends runtime parity around:
- campaign-packet federation rollups for cross-stream governance
- deterministic federation-board ranking and summary exports

Current clean behavior:
- Added federation-board schemas:
  - `OcrRuntimeReplayArchiveGovernanceFederationEntry`
  - `OcrRuntimeReplayArchiveGovernanceFederationBoard`
- Added runtime APIs:
  - `BuildReplayArchiveGovernanceFederationBoard`
  - `ExportReplayArchiveGovernanceFederationBoardJson`
- Federation-board behavior:
  - aggregates campaign packets into blocked-first federation ranking
  - tracks approved/blocked campaign counts and blocking-action totals
  - emits deterministic priority-ranked federation board payloads


## Batch 135 (runtime governance federation-board persistence parity expansion)

Implemented modules:
- `core/include/ocr/core/api/ocr_runtime.h`
- `core/src/api/ocr_runtime.cpp`
- `tests/test_ocr_runtime.cpp`

This batch extends runtime parity around:
- federation-board payload/file persistence
- normalization-safe federation restore pathways

Current clean behavior:
- Added federation-board validation schema:
  - `OcrRuntimeReplayArchiveGovernanceFederationBoardValidationReport`
- Added runtime APIs:
  - `SerializeReplayArchiveGovernanceFederationBoard`
  - `DeserializeReplayArchiveGovernanceFederationBoard`
  - `SaveReplayArchiveGovernanceFederationBoardToFile`
  - `LoadReplayArchiveGovernanceFederationBoardFromFile`
- Federation-board persistence behavior:
  - serializes board-level metrics and entry rows deterministically
  - restores payloads with entry-count normalization reporting
  - supports file-based federation board checkpoints


## Batch 136 (runtime governance federation compare parity expansion)

Implemented modules:
- `core/include/ocr/core/api/ocr_runtime.h`
- `core/src/api/ocr_runtime.cpp`
- `tests/test_ocr_runtime.cpp`

This batch extends runtime parity around:
- baseline/current federation board drift diagnostics
- ranked top-delta compare exports

Current clean behavior:
- Added federation compare schemas:
  - `OcrRuntimeReplayArchiveGovernanceFederationDiffEntry`
  - `OcrRuntimeReplayArchiveGovernanceFederationCompareReport`
- Added runtime APIs:
  - `BuildReplayArchiveGovernanceFederationCompareReport`
  - `ExportReplayArchiveGovernanceFederationCompareReportJson`
- Federation compare behavior:
  - tracks campaign add/remove/approval flips and risk/blocking-action deltas
  - ranks top federation drifts deterministically
  - emits compact compare reports for governance triage


## Batch 137 (runtime governance federation policy parity expansion)

Implemented modules:
- `core/include/ocr/core/api/ocr_runtime.h`
- `core/src/api/ocr_runtime.cpp`
- `tests/test_ocr_runtime.cpp`

This batch extends runtime parity around:
- federation-level policy gating for promotion readiness
- scored decision exports with blocker/warning diagnostics

Current clean behavior:
- Added federation policy schemas:
  - `OcrRuntimeReplayArchiveGovernanceFederationPolicy`
  - `OcrRuntimeReplayArchiveGovernanceFederationDecision`
- Added runtime APIs:
  - `EvaluateReplayArchiveGovernanceFederationPolicy`
  - `ExportReplayArchiveGovernanceFederationDecisionJson`
- Federation policy behavior:
  - evaluates blocked-campaign/risk/approval/blocking-action thresholds
  - supports compare-aware regression gating
  - emits deterministic approve/block decisions with reason trails


## Batch 138 (runtime governance federation action-plan parity expansion)

Implemented modules:
- `core/include/ocr/core/api/ocr_runtime.h`
- `core/src/api/ocr_runtime.cpp`
- `tests/test_ocr_runtime.cpp`

This batch extends runtime parity around:
- federation remediation/action scheduling from board + decision state
- deterministic action-plan export for ops execution

Current clean behavior:
- Added federation action-plan schemas:
  - `OcrRuntimeReplayArchiveGovernanceFederationActionItem`
  - `OcrRuntimeReplayArchiveGovernanceFederationActionPlan`
- Added runtime APIs:
  - `BuildReplayArchiveGovernanceFederationActionPlan`
  - `ExportReplayArchiveGovernanceFederationActionPlanJson`
- Federation action-plan behavior:
  - derives campaign and federation-wide actions from blocked/risk states
  - assigns owners/priorities with deterministic ordering
  - tracks blocking actions for release control


## Batch 139 (runtime governance federation action-plan persistence parity expansion)

Implemented modules:
- `core/include/ocr/core/api/ocr_runtime.h`
- `core/src/api/ocr_runtime.cpp`
- `tests/test_ocr_runtime.cpp`

This batch extends runtime parity around:
- federation action-plan payload/file persistence
- normalization-aware action-plan restoration

Current clean behavior:
- Added federation action-plan validation schema:
  - `OcrRuntimeReplayArchiveGovernanceFederationActionPlanValidationReport`
- Added runtime APIs:
  - `SerializeReplayArchiveGovernanceFederationActionPlan`
  - `DeserializeReplayArchiveGovernanceFederationActionPlan`
  - `SaveReplayArchiveGovernanceFederationActionPlanToFile`
  - `LoadReplayArchiveGovernanceFederationActionPlanFromFile`
- Federation action-plan persistence behavior:
  - serializes per-action metadata deterministically
  - restores plans with normalization reporting
  - supports file-based action-plan checkpoints


## Batch 140 (runtime governance federation timeline parity expansion)

Implemented modules:
- `core/include/ocr/core/api/ocr_runtime.h`
- `core/src/api/ocr_runtime.cpp`
- `tests/test_ocr_runtime.cpp`

This batch extends runtime parity around:
- multi-board federation timeline trend synthesis
- timeline export and persistence for longitudinal governance analysis

Current clean behavior:
- Added federation timeline schemas:
  - `OcrRuntimeReplayArchiveGovernanceFederationTimelinePoint`
  - `OcrRuntimeReplayArchiveGovernanceFederationTimelineLedger`
  - `OcrRuntimeReplayArchiveGovernanceFederationTimelineValidationReport`
- Added runtime APIs:
  - `BuildReplayArchiveGovernanceFederationTimelineLedger`
  - `ExportReplayArchiveGovernanceFederationTimelineLedgerJson`
  - `SerializeReplayArchiveGovernanceFederationTimelineLedger`
  - `DeserializeReplayArchiveGovernanceFederationTimelineLedger`
  - `SaveReplayArchiveGovernanceFederationTimelineLedgerToFile`
  - `LoadReplayArchiveGovernanceFederationTimelineLedgerFromFile`
- Federation timeline behavior:
  - compacts board snapshots into labeled trend points
  - tracks approved/blocked point counts and risk floor/ceiling windows
  - supports payload/file roundtrips with normalization reporting


## Batch 141 (runtime governance federation bundle parity expansion)

Implemented modules:
- `core/include/ocr/core/api/ocr_runtime.h`
- `core/src/api/ocr_runtime.cpp`
- `tests/test_ocr_runtime.cpp`

This batch extends runtime parity around:
- federation bundle assembly for end-to-end cross-stream governance handoff
- bundle export and persistence with deterministic checksums

Current clean behavior:
- Added federation bundle schemas:
  - `OcrRuntimeReplayArchiveGovernanceFederationBundle`
  - `OcrRuntimeReplayArchiveGovernanceFederationBundleValidationReport`
- Added runtime APIs:
  - `BuildReplayArchiveGovernanceFederationBundle`
  - `ExportReplayArchiveGovernanceFederationBundleJson`
  - `SerializeReplayArchiveGovernanceFederationBundle`
  - `DeserializeReplayArchiveGovernanceFederationBundle`
  - `SaveReplayArchiveGovernanceFederationBundleToFile`
  - `LoadReplayArchiveGovernanceFederationBundleFromFile`
- Federation bundle behavior:
  - aggregates board/decision/action/timeline artifacts
  - computes deterministic federation bundle checksum
  - supports payload/file roundtrip with normalization reporting


## Batch 142 (runtime governance federation superboard parity expansion)

Implemented modules:
- `core/include/ocr/core/api/ocr_runtime.h`
- `core/src/api/ocr_runtime.cpp`
- `tests/test_ocr_runtime.cpp`

This batch extends runtime parity around:
- cross-bundle federation superboard rollups for global governance views
- deterministic superboard ranking and summary exports

Current clean behavior:
- Added superboard schemas:
  - `OcrRuntimeReplayArchiveGovernanceFederationSuperboardMember`
  - `OcrRuntimeReplayArchiveGovernanceFederationSuperboard`
  - `OcrRuntimeReplayArchiveGovernanceFederationSuperboardValidationReport`
- Added runtime APIs:
  - `BuildReplayArchiveGovernanceFederationSuperboard`
  - `ExportReplayArchiveGovernanceFederationSuperboardJson`
- Superboard behavior:
  - aggregates federation bundles into blocked-first superboard ranking
  - computes per-member confidence scores with deterministic ordering
  - emits stable superboard rollup summaries


## Batch 143 (runtime governance federation superboard persistence parity expansion)

Implemented modules:
- `core/include/ocr/core/api/ocr_runtime.h`
- `core/src/api/ocr_runtime.cpp`
- `tests/test_ocr_runtime.cpp`

This batch extends runtime parity around:
- superboard payload/file persistence
- normalization-safe superboard restore pathways

Current clean behavior:
- Added runtime APIs:
  - `SerializeReplayArchiveGovernanceFederationSuperboard`
  - `DeserializeReplayArchiveGovernanceFederationSuperboard`
  - `SaveReplayArchiveGovernanceFederationSuperboardToFile`
  - `LoadReplayArchiveGovernanceFederationSuperboardFromFile`
- Superboard persistence behavior:
  - serializes superboard/member metrics deterministically
  - restores payloads with normalization reporting
  - supports file-based superboard checkpoints


## Batch 144 (runtime governance federation superboard compare parity expansion)

Implemented modules:
- `core/include/ocr/core/api/ocr_runtime.h`
- `core/src/api/ocr_runtime.cpp`
- `tests/test_ocr_runtime.cpp`

This batch extends runtime parity around:
- baseline/current superboard drift diagnostics
- ranked top-delta compare exports

Current clean behavior:
- Added compare schemas:
  - `OcrRuntimeReplayArchiveGovernanceFederationSuperboardDiffEntry`
  - `OcrRuntimeReplayArchiveGovernanceFederationSuperboardCompareReport`
- Added runtime APIs:
  - `BuildReplayArchiveGovernanceFederationSuperboardCompareReport`
  - `ExportReplayArchiveGovernanceFederationSuperboardCompareReportJson`
- Superboard compare behavior:
  - tracks member add/remove/approval flips and risk/blocking/confidence deltas
  - ranks high-severity deltas deterministically
  - emits compact compare reports for governance triage


## Batch 145 (runtime governance federation superboard policy parity expansion)

Implemented modules:
- `core/include/ocr/core/api/ocr_runtime.h`
- `core/src/api/ocr_runtime.cpp`
- `tests/test_ocr_runtime.cpp`

This batch extends runtime parity around:
- superboard-level policy gating for promotion readiness
- scored decision exports with blocker/warning diagnostics

Current clean behavior:
- Added policy schemas:
  - `OcrRuntimeReplayArchiveGovernanceFederationSuperboardPolicy`
  - `OcrRuntimeReplayArchiveGovernanceFederationSuperboardDecision`
- Added runtime APIs:
  - `EvaluateReplayArchiveGovernanceFederationSuperboardPolicy`
  - `ExportReplayArchiveGovernanceFederationSuperboardDecisionJson`
- Superboard policy behavior:
  - evaluates blocked-bundle/risk/approval/blocking/confidence thresholds
  - supports compare-aware regression gating
  - emits deterministic approve/block decisions with reason trails


## Batch 146 (runtime governance federation superboard action-plan parity expansion)

Implemented modules:
- `core/include/ocr/core/api/ocr_runtime.h`
- `core/src/api/ocr_runtime.cpp`
- `tests/test_ocr_runtime.cpp`

This batch extends runtime parity around:
- superboard remediation/action scheduling from member + decision state
- deterministic action-plan export for operations execution

Current clean behavior:
- Added action-plan schemas:
  - `OcrRuntimeReplayArchiveGovernanceFederationSuperboardActionItem`
  - `OcrRuntimeReplayArchiveGovernanceFederationSuperboardActionPlan`
- Added runtime APIs:
  - `BuildReplayArchiveGovernanceFederationSuperboardActionPlan`
  - `ExportReplayArchiveGovernanceFederationSuperboardActionPlanJson`
- Superboard action-plan behavior:
  - derives bundle-level actions from blocked/risk/confidence states
  - assigns owners/priorities with deterministic ordering
  - tracks blocking actions for governance release control


## Batch 147 (runtime governance federation superboard action-plan persistence parity expansion)

Implemented modules:
- `core/include/ocr/core/api/ocr_runtime.h`
- `core/src/api/ocr_runtime.cpp`
- `tests/test_ocr_runtime.cpp`

This batch extends runtime parity around:
- superboard action-plan payload/file persistence
- normalization-aware action-plan restoration

Current clean behavior:
- Added action-plan validation schema:
  - `OcrRuntimeReplayArchiveGovernanceFederationSuperboardActionPlanValidationReport`
- Added runtime APIs:
  - `SerializeReplayArchiveGovernanceFederationSuperboardActionPlan`
  - `DeserializeReplayArchiveGovernanceFederationSuperboardActionPlan`
  - `SaveReplayArchiveGovernanceFederationSuperboardActionPlanToFile`
  - `LoadReplayArchiveGovernanceFederationSuperboardActionPlanFromFile`
- Superboard action-plan persistence behavior:
  - serializes per-action metadata deterministically
  - restores plans with normalization reporting
  - supports file-based action-plan checkpoints


## Batch 148 (runtime governance federation superboard timeline parity expansion)

Implemented modules:
- `core/include/ocr/core/api/ocr_runtime.h`
- `core/src/api/ocr_runtime.cpp`
- `tests/test_ocr_runtime.cpp`

This batch extends runtime parity around:
- multi-superboard timeline trend synthesis
- timeline export and persistence for longitudinal superboard governance analysis

Current clean behavior:
- Added superboard timeline schemas:
  - `OcrRuntimeReplayArchiveGovernanceFederationSuperboardTimelinePoint`
  - `OcrRuntimeReplayArchiveGovernanceFederationSuperboardTimelineLedger`
  - `OcrRuntimeReplayArchiveGovernanceFederationSuperboardTimelineValidationReport`
- Added runtime APIs:
  - `BuildReplayArchiveGovernanceFederationSuperboardTimelineLedger`
  - `ExportReplayArchiveGovernanceFederationSuperboardTimelineLedgerJson`
  - `SerializeReplayArchiveGovernanceFederationSuperboardTimelineLedger`
  - `DeserializeReplayArchiveGovernanceFederationSuperboardTimelineLedger`
  - `SaveReplayArchiveGovernanceFederationSuperboardTimelineLedgerToFile`
  - `LoadReplayArchiveGovernanceFederationSuperboardTimelineLedgerFromFile`
- Superboard timeline behavior:
  - compacts superboard snapshots into labeled trend points
  - tracks risk and confidence floor/ceiling windows
  - supports payload/file roundtrips with normalization reporting


## Batch 149 (runtime governance federation superboard packet parity expansion)

Implemented modules:
- `core/include/ocr/core/api/ocr_runtime.h`
- `core/src/api/ocr_runtime.cpp`
- `tests/test_ocr_runtime.cpp`

This batch extends runtime parity around:
- superboard packet assembly for end-to-end governance handoff
- packet export and persistence with deterministic checksums

Current clean behavior:
- Added superboard packet schemas:
  - `OcrRuntimeReplayArchiveGovernanceFederationSuperboardPacket`
  - `OcrRuntimeReplayArchiveGovernanceFederationSuperboardPacketValidationReport`
- Added runtime APIs:
  - `BuildReplayArchiveGovernanceFederationSuperboardPacket`
  - `ExportReplayArchiveGovernanceFederationSuperboardPacketJson`
  - `SerializeReplayArchiveGovernanceFederationSuperboardPacket`
  - `DeserializeReplayArchiveGovernanceFederationSuperboardPacket`
  - `SaveReplayArchiveGovernanceFederationSuperboardPacketToFile`
  - `LoadReplayArchiveGovernanceFederationSuperboardPacketFromFile`
- Superboard packet behavior:
  - aggregates superboard/decision/action/timeline artifacts
  - computes deterministic superboard packet checksum
  - supports payload/file roundtrip with normalization reporting


## Batch 150 (runtime governance federation council-ledger parity expansion)

Implemented modules:
- `core/include/ocr/core/api/ocr_runtime.h`
- `core/src/api/ocr_runtime.cpp`
- `tests/test_ocr_runtime.cpp`

This batch extends runtime parity around:
- superboard-packet federation council rollups for executive governance views
- deterministic council-ledger ranking and summary exports

Current clean behavior:
- Added council-ledger schemas:
  - `OcrRuntimeReplayArchiveGovernanceFederationCouncilSeat`
  - `OcrRuntimeReplayArchiveGovernanceFederationCouncilLedger`
  - `OcrRuntimeReplayArchiveGovernanceFederationCouncilLedgerValidationReport`
- Added runtime APIs:
  - `BuildReplayArchiveGovernanceFederationCouncilLedger`
  - `ExportReplayArchiveGovernanceFederationCouncilLedgerJson`
- Council-ledger behavior:
  - aggregates superboard packets into blocked-first council ranking
  - computes confidence-aware seat ordering and rollups
  - emits stable council summary payloads


## Batch 151 (runtime governance federation council-ledger persistence parity expansion)

Implemented modules:
- `core/include/ocr/core/api/ocr_runtime.h`
- `core/src/api/ocr_runtime.cpp`
- `tests/test_ocr_runtime.cpp`

This batch extends runtime parity around:
- council-ledger payload/file persistence
- normalization-safe council restore pathways

Current clean behavior:
- Added runtime APIs:
  - `SerializeReplayArchiveGovernanceFederationCouncilLedger`
  - `DeserializeReplayArchiveGovernanceFederationCouncilLedger`
  - `SaveReplayArchiveGovernanceFederationCouncilLedgerToFile`
  - `LoadReplayArchiveGovernanceFederationCouncilLedgerFromFile`
- Council-ledger persistence behavior:
  - serializes council/seat metrics deterministically
  - restores payloads with normalization reporting
  - supports file-based council checkpoints


## Batch 152 (runtime governance federation council compare parity expansion)

Implemented modules:
- `core/include/ocr/core/api/ocr_runtime.h`
- `core/src/api/ocr_runtime.cpp`
- `tests/test_ocr_runtime.cpp`

This batch extends runtime parity around:
- baseline/current council drift diagnostics
- ranked top-delta compare exports

Current clean behavior:
- Added council compare schemas:
  - `OcrRuntimeReplayArchiveGovernanceFederationCouncilDiffEntry`
  - `OcrRuntimeReplayArchiveGovernanceFederationCouncilCompareReport`
- Added runtime APIs:
  - `BuildReplayArchiveGovernanceFederationCouncilCompareReport`
  - `ExportReplayArchiveGovernanceFederationCouncilCompareReportJson`
- Council compare behavior:
  - tracks packet add/remove/approval flips and risk/blocking/confidence deltas
  - ranks high-severity council drifts deterministically
  - emits compact compare reports for governance triage


## Batch 153 (runtime governance federation council policy parity expansion)

Implemented modules:
- `core/include/ocr/core/api/ocr_runtime.h`
- `core/src/api/ocr_runtime.cpp`
- `tests/test_ocr_runtime.cpp`

This batch extends runtime parity around:
- council-level policy gating for promotion readiness
- scored decision exports with blocker/warning diagnostics

Current clean behavior:
- Added council policy schemas:
  - `OcrRuntimeReplayArchiveGovernanceFederationCouncilPolicy`
  - `OcrRuntimeReplayArchiveGovernanceFederationCouncilDecision`
- Added runtime APIs:
  - `EvaluateReplayArchiveGovernanceFederationCouncilPolicy`
  - `ExportReplayArchiveGovernanceFederationCouncilDecisionJson`
- Council policy behavior:
  - evaluates blocked-packet/risk/approval/blocking/confidence thresholds
  - supports compare-aware regression gating
  - emits deterministic approve/block decisions with reason trails


## Batch 154 (runtime governance federation council action-plan parity expansion)

Implemented modules:
- `core/include/ocr/core/api/ocr_runtime.h`
- `core/src/api/ocr_runtime.cpp`
- `tests/test_ocr_runtime.cpp`

This batch extends runtime parity around:
- council remediation/action scheduling from seat + decision state
- deterministic action-plan export for operations execution

Current clean behavior:
- Added council action-plan schemas:
  - `OcrRuntimeReplayArchiveGovernanceFederationCouncilActionItem`
  - `OcrRuntimeReplayArchiveGovernanceFederationCouncilActionPlan`
- Added runtime APIs:
  - `BuildReplayArchiveGovernanceFederationCouncilActionPlan`
  - `ExportReplayArchiveGovernanceFederationCouncilActionPlanJson`
- Council action-plan behavior:
  - derives packet-level actions from blocked/risk/confidence states
  - assigns owners/priorities with deterministic ordering
  - tracks blocking actions for governance release control


## Batch 155 (runtime governance federation council action-plan persistence parity expansion)

Implemented modules:
- `core/include/ocr/core/api/ocr_runtime.h`
- `core/src/api/ocr_runtime.cpp`
- `tests/test_ocr_runtime.cpp`

This batch extends runtime parity around:
- council action-plan payload/file persistence
- normalization-aware action-plan restoration

Current clean behavior:
- Added action-plan validation schema:
  - `OcrRuntimeReplayArchiveGovernanceFederationCouncilActionPlanValidationReport`
- Added runtime APIs:
  - `SerializeReplayArchiveGovernanceFederationCouncilActionPlan`
  - `DeserializeReplayArchiveGovernanceFederationCouncilActionPlan`
  - `SaveReplayArchiveGovernanceFederationCouncilActionPlanToFile`
  - `LoadReplayArchiveGovernanceFederationCouncilActionPlanFromFile`
- Council action-plan persistence behavior:
  - serializes per-action metadata deterministically
  - restores plans with normalization reporting
  - supports file-based action-plan checkpoints


## Batch 156 (runtime governance federation council timeline parity expansion)

Implemented modules:
- `core/include/ocr/core/api/ocr_runtime.h`
- `core/src/api/ocr_runtime.cpp`
- `tests/test_ocr_runtime.cpp`

This batch extends runtime parity around:
- multi-ledger council timeline trend synthesis
- timeline export and persistence for longitudinal council governance analysis

Current clean behavior:
- Added council timeline schemas:
  - `OcrRuntimeReplayArchiveGovernanceFederationCouncilTimelinePoint`
  - `OcrRuntimeReplayArchiveGovernanceFederationCouncilTimelineLedger`
  - `OcrRuntimeReplayArchiveGovernanceFederationCouncilTimelineValidationReport`
- Added runtime APIs:
  - `BuildReplayArchiveGovernanceFederationCouncilTimelineLedger`
  - `ExportReplayArchiveGovernanceFederationCouncilTimelineLedgerJson`
  - `SerializeReplayArchiveGovernanceFederationCouncilTimelineLedger`
  - `DeserializeReplayArchiveGovernanceFederationCouncilTimelineLedger`
  - `SaveReplayArchiveGovernanceFederationCouncilTimelineLedgerToFile`
  - `LoadReplayArchiveGovernanceFederationCouncilTimelineLedgerFromFile`
- Council timeline behavior:
  - compacts council snapshots into labeled trend points
  - tracks risk and confidence floor/ceiling windows
  - supports payload/file roundtrips with normalization reporting


## Batch 157 (runtime governance federation council packet parity expansion)

Implemented modules:
- `core/include/ocr/core/api/ocr_runtime.h`
- `core/src/api/ocr_runtime.cpp`
- `tests/test_ocr_runtime.cpp`

This batch extends runtime parity around:
- council packet assembly for end-to-end executive governance handoff
- packet export and persistence with deterministic checksums

Current clean behavior:
- Added council packet schemas:
  - `OcrRuntimeReplayArchiveGovernanceFederationCouncilPacket`
  - `OcrRuntimeReplayArchiveGovernanceFederationCouncilPacketValidationReport`
- Added runtime APIs:
  - `BuildReplayArchiveGovernanceFederationCouncilPacket`
  - `ExportReplayArchiveGovernanceFederationCouncilPacketJson`
  - `SerializeReplayArchiveGovernanceFederationCouncilPacket`
  - `DeserializeReplayArchiveGovernanceFederationCouncilPacket`
  - `SaveReplayArchiveGovernanceFederationCouncilPacketToFile`
  - `LoadReplayArchiveGovernanceFederationCouncilPacketFromFile`
- Council packet behavior:
  - aggregates ledger/decision/action/timeline artifacts
  - computes deterministic council packet checksum
  - supports payload/file roundtrip with normalization reporting


## Batch 158 (runtime governance federation conclave board parity expansion)

Implemented modules:
- `core/include/ocr/core/api/ocr_runtime.h`
- `core/src/api/ocr_runtime.cpp`
- `tests/test_ocr_runtime.cpp`

This batch extends runtime parity around:
- council-packet federation conclave board rollups for higher-order governance views
- deterministic conclave board ranking/export/persistence

Current clean behavior:
- Added conclave board schemas:
  - `OcrRuntimeReplayArchiveGovernanceFederationConclaveSeat`
  - `OcrRuntimeReplayArchiveGovernanceFederationConclaveBoard`
  - `OcrRuntimeReplayArchiveGovernanceFederationConclaveBoardValidationReport`
- Added runtime APIs:
  - `BuildReplayArchiveGovernanceFederationConclaveBoard`
  - `ExportReplayArchiveGovernanceFederationConclaveBoardJson`
  - `SerializeReplayArchiveGovernanceFederationConclaveBoard`
  - `DeserializeReplayArchiveGovernanceFederationConclaveBoard`
  - `SaveReplayArchiveGovernanceFederationConclaveBoardToFile`
  - `LoadReplayArchiveGovernanceFederationConclaveBoardFromFile`
- Conclave board behavior:
  - aggregates council packets into blocked-first conclave seat rankings
  - computes risk/decision/confidence rollups and deterministic summaries
  - supports payload/file roundtrips with legacy seat-field normalization (`members_selected`/`blocked_bundles`)


## Batch 159 (runtime governance federation conclave compare-policy-action parity expansion)

Implemented modules:
- `core/include/ocr/core/api/ocr_runtime.h`
- `core/src/api/ocr_runtime.cpp`
- `tests/test_ocr_runtime.cpp`

This batch extends runtime parity around:
- baseline/current conclave drift diagnostics and gating
- deterministic conclave action-plan synthesis and persistence

Current clean behavior:
- Added conclave compare/policy/action schemas:
  - `OcrRuntimeReplayArchiveGovernanceFederationConclaveDiffEntry`
  - `OcrRuntimeReplayArchiveGovernanceFederationConclaveCompareReport`
  - `OcrRuntimeReplayArchiveGovernanceFederationConclavePolicy`
  - `OcrRuntimeReplayArchiveGovernanceFederationConclaveDecision`
  - `OcrRuntimeReplayArchiveGovernanceFederationConclaveActionItem`
  - `OcrRuntimeReplayArchiveGovernanceFederationConclaveActionPlan`
  - `OcrRuntimeReplayArchiveGovernanceFederationConclaveActionPlanValidationReport`
- Added runtime APIs:
  - `BuildReplayArchiveGovernanceFederationConclaveCompareReport`
  - `ExportReplayArchiveGovernanceFederationConclaveCompareReportJson`
  - `EvaluateReplayArchiveGovernanceFederationConclavePolicy`
  - `ExportReplayArchiveGovernanceFederationConclaveDecisionJson`
  - `BuildReplayArchiveGovernanceFederationConclaveActionPlan`
  - `ExportReplayArchiveGovernanceFederationConclaveActionPlanJson`
  - `SerializeReplayArchiveGovernanceFederationConclaveActionPlan`
  - `DeserializeReplayArchiveGovernanceFederationConclaveActionPlan`
  - `SaveReplayArchiveGovernanceFederationConclaveActionPlanToFile`
  - `LoadReplayArchiveGovernanceFederationConclaveActionPlanFromFile`
- Conclave compare/policy/action behavior:
  - computes deterministic drift deltas across packets/risk/blocking/confidence
  - evaluates scored approve/block decisions with regression-aware blockers
  - derives owner/priority action plans and persists them via payload/file roundtrip


## Batch 160 (runtime governance federation conclave timeline-packet parity expansion)

Implemented modules:
- `core/include/ocr/core/api/ocr_runtime.h`
- `core/src/api/ocr_runtime.cpp`
- `tests/test_ocr_runtime.cpp`

This batch extends runtime parity around:
- multi-board conclave timeline trend synthesis
- conclave packet assembly/export/persistence with backward-compatible restore

Current clean behavior:
- Added conclave timeline/packet schemas:
  - `OcrRuntimeReplayArchiveGovernanceFederationConclaveTimelinePoint`
  - `OcrRuntimeReplayArchiveGovernanceFederationConclaveTimelineLedger`
  - `OcrRuntimeReplayArchiveGovernanceFederationConclaveTimelineValidationReport`
  - `OcrRuntimeReplayArchiveGovernanceFederationConclavePacket`
  - `OcrRuntimeReplayArchiveGovernanceFederationConclavePacketValidationReport`
- Added runtime APIs:
  - `BuildReplayArchiveGovernanceFederationConclaveTimelineLedger`
  - `ExportReplayArchiveGovernanceFederationConclaveTimelineLedgerJson`
  - `SerializeReplayArchiveGovernanceFederationConclaveTimelineLedger`
  - `DeserializeReplayArchiveGovernanceFederationConclaveTimelineLedger`
  - `SaveReplayArchiveGovernanceFederationConclaveTimelineLedgerToFile`
  - `LoadReplayArchiveGovernanceFederationConclaveTimelineLedgerFromFile`
  - `BuildReplayArchiveGovernanceFederationConclavePacket`
  - `ExportReplayArchiveGovernanceFederationConclavePacketJson`
  - `SerializeReplayArchiveGovernanceFederationConclavePacket`
  - `DeserializeReplayArchiveGovernanceFederationConclavePacket`
  - `SaveReplayArchiveGovernanceFederationConclavePacketToFile`
  - `LoadReplayArchiveGovernanceFederationConclavePacketFromFile`
- Conclave timeline/packet behavior:
  - compacts conclave board snapshots into labeled trend points with risk/confidence windows
  - builds deterministic conclave packet checksums and JSON exports
  - supports compatibility restore for legacy council-header/`packet.ledger.*` payloads


## Batch 161 (runtime governance federation conclave simulation parity expansion)

Implemented modules:
- `core/include/ocr/core/api/ocr_runtime.h`
- `core/src/api/ocr_runtime.cpp`
- `tests/test_ocr_runtime.cpp`

This batch extends runtime parity around:
- scenario-driven conclave policy what-if evaluation
- ranked simulation report exports for governance decision support

Current clean behavior:
- Added conclave simulation schemas:
  - `OcrRuntimeReplayArchiveGovernanceFederationConclaveSimulationScenario`
  - `OcrRuntimeReplayArchiveGovernanceFederationConclaveSimulationPoint`
  - `OcrRuntimeReplayArchiveGovernanceFederationConclaveSimulationReport`
- Added runtime APIs:
  - `BuildReplayArchiveGovernanceFederationConclaveSimulationReport`
  - `ExportReplayArchiveGovernanceFederationConclaveSimulationReportJson`
- Conclave simulation behavior:
  - evaluates multiple policy scenarios against the same conclave board/compare context
  - ranks scenarios by approval/score/risk/confidence criteria
  - exports deterministic simulation summaries with blocker/warning counts


## Batch 162 (runtime governance federation conclave simulation persistence parity expansion)

Implemented modules:
- `core/include/ocr/core/api/ocr_runtime.h`
- `core/src/api/ocr_runtime.cpp`
- `tests/test_ocr_runtime.cpp`

This batch extends runtime parity around:
- conclave simulation payload/file persistence
- normalization-safe simulation restore pathways

Current clean behavior:
- Added simulation validation schema:
  - `OcrRuntimeReplayArchiveGovernanceFederationConclaveSimulationValidationReport`
- Added runtime APIs:
  - `SerializeReplayArchiveGovernanceFederationConclaveSimulationReport`
  - `DeserializeReplayArchiveGovernanceFederationConclaveSimulationReport`
  - `SaveReplayArchiveGovernanceFederationConclaveSimulationReportToFile`
  - `LoadReplayArchiveGovernanceFederationConclaveSimulationReportFromFile`
- Conclave simulation persistence behavior:
  - serializes scenario policy/decision/metric payloads deterministically
  - restores payloads with normalization reporting
  - supports file-based simulation checkpoints


## Batch 163 (runtime governance federation conclave simulation compare-consensus parity expansion)

Implemented modules:
- `core/include/ocr/core/api/ocr_runtime.h`
- `core/src/api/ocr_runtime.cpp`
- `tests/test_ocr_runtime.cpp`

This batch extends runtime parity around:
- baseline/current simulation drift diagnostics
- simulation consensus/stability synthesis for governance decisions

Current clean behavior:
- Added simulation compare/consensus schemas:
  - `OcrRuntimeReplayArchiveGovernanceFederationConclaveSimulationDiffEntry`
  - `OcrRuntimeReplayArchiveGovernanceFederationConclaveSimulationCompareReport`
  - `OcrRuntimeReplayArchiveGovernanceFederationConclaveSimulationConsensusReport`
- Added runtime APIs:
  - `BuildReplayArchiveGovernanceFederationConclaveSimulationCompareReport`
  - `ExportReplayArchiveGovernanceFederationConclaveSimulationCompareReportJson`
  - `BuildReplayArchiveGovernanceFederationConclaveSimulationConsensusReport`
  - `ExportReplayArchiveGovernanceFederationConclaveSimulationConsensusReportJson`
- Conclave simulation compare/consensus behavior:
  - computes scenario-level approval/score/blocker/warning deltas across runs
  - ranks high-severity simulation drifts deterministically
  - emits consensus stability summaries (approval rate, spread, average score) for release governance


## Batch 164 (runtime governance federation senate board-policy-action parity expansion)

Implemented modules:
- `core/include/ocr/core/api/ocr_runtime.h`
- `core/src/api/ocr_runtime.cpp`
- `tests/test_ocr_runtime.cpp`

This batch extends runtime parity around:
- senate board aggregation/ranking on top of tribunal packets
- senate compare/policy/action orchestration with deterministic persistence

Current clean behavior:
- Added senate board/compare/policy/action schemas:
  - `OcrRuntimeReplayArchiveGovernanceFederationSenateSeat`
  - `OcrRuntimeReplayArchiveGovernanceFederationSenateBoard`
  - `OcrRuntimeReplayArchiveGovernanceFederationSenateBoardValidationReport`
  - `OcrRuntimeReplayArchiveGovernanceFederationSenateDiffEntry`
  - `OcrRuntimeReplayArchiveGovernanceFederationSenateCompareReport`
  - `OcrRuntimeReplayArchiveGovernanceFederationSenatePolicy`
  - `OcrRuntimeReplayArchiveGovernanceFederationSenateDecision`
  - `OcrRuntimeReplayArchiveGovernanceFederationSenateActionItem`
  - `OcrRuntimeReplayArchiveGovernanceFederationSenateActionPlan`
  - `OcrRuntimeReplayArchiveGovernanceFederationSenateActionPlanValidationReport`
- Added runtime APIs:
  - `BuildReplayArchiveGovernanceFederationSenateBoard`
  - `ExportReplayArchiveGovernanceFederationSenateBoardJson`
  - `SerializeReplayArchiveGovernanceFederationSenateBoard`
  - `DeserializeReplayArchiveGovernanceFederationSenateBoard`
  - `SaveReplayArchiveGovernanceFederationSenateBoardToFile`
  - `LoadReplayArchiveGovernanceFederationSenateBoardFromFile`
  - `BuildReplayArchiveGovernanceFederationSenateCompareReport`
  - `ExportReplayArchiveGovernanceFederationSenateCompareReportJson`
  - `EvaluateReplayArchiveGovernanceFederationSenatePolicy`
  - `ExportReplayArchiveGovernanceFederationSenateDecisionJson`
  - `BuildReplayArchiveGovernanceFederationSenateActionPlan`
  - `ExportReplayArchiveGovernanceFederationSenateActionPlanJson`
  - `SerializeReplayArchiveGovernanceFederationSenateActionPlan`
  - `DeserializeReplayArchiveGovernanceFederationSenateActionPlan`
  - `SaveReplayArchiveGovernanceFederationSenateActionPlanToFile`
  - `LoadReplayArchiveGovernanceFederationSenateActionPlanFromFile`
- Senate board/policy/action behavior:
  - ranks senate seats using blocked-first risk/action/confidence ordering
  - synthesizes baseline/current drift deltas and scored approve/block outcomes
  - emits owner/priority remediation plans with payload/file roundtrip support


## Batch 165 (runtime governance federation senate timeline-packet parity expansion)

Implemented modules:
- `core/include/ocr/core/api/ocr_runtime.h`
- `core/src/api/ocr_runtime.cpp`
- `tests/test_ocr_runtime.cpp`

This batch extends runtime parity around:
- senate timeline trend synthesis over multi-board snapshots
- senate packet assembly/export/persistence with compatibility fallback

Current clean behavior:
- Added senate timeline/packet schemas:
  - `OcrRuntimeReplayArchiveGovernanceFederationSenateTimelinePoint`
  - `OcrRuntimeReplayArchiveGovernanceFederationSenateTimelineLedger`
  - `OcrRuntimeReplayArchiveGovernanceFederationSenateTimelineValidationReport`
  - `OcrRuntimeReplayArchiveGovernanceFederationSenatePacket`
  - `OcrRuntimeReplayArchiveGovernanceFederationSenatePacketValidationReport`
- Added runtime APIs:
  - `BuildReplayArchiveGovernanceFederationSenateTimelineLedger`
  - `ExportReplayArchiveGovernanceFederationSenateTimelineLedgerJson`
  - `SerializeReplayArchiveGovernanceFederationSenateTimelineLedger`
  - `DeserializeReplayArchiveGovernanceFederationSenateTimelineLedger`
  - `SaveReplayArchiveGovernanceFederationSenateTimelineLedgerToFile`
  - `LoadReplayArchiveGovernanceFederationSenateTimelineLedgerFromFile`
  - `BuildReplayArchiveGovernanceFederationSenatePacket`
  - `ExportReplayArchiveGovernanceFederationSenatePacketJson`
  - `SerializeReplayArchiveGovernanceFederationSenatePacket`
  - `DeserializeReplayArchiveGovernanceFederationSenatePacket`
  - `SaveReplayArchiveGovernanceFederationSenatePacketToFile`
  - `LoadReplayArchiveGovernanceFederationSenatePacketFromFile`
- Senate timeline/packet behavior:
  - compacts senate snapshots into bounded timeline points with risk/confidence windows
  - builds deterministic senate packet checksums and JSON exports
  - supports compatibility restore for legacy tribunal packet headers


## Batch 166 (runtime governance federation senate simulation compare-consensus parity expansion)

Implemented modules:
- `core/include/ocr/core/api/ocr_runtime.h`
- `core/src/api/ocr_runtime.cpp`
- `tests/test_ocr_runtime.cpp`

This batch extends runtime parity around:
- senate scenario simulation persistence and drift diagnostics
- senate consensus/stability synthesis for governance approvals

Current clean behavior:
- Added senate simulation schemas:
  - `OcrRuntimeReplayArchiveGovernanceFederationSenateSimulationScenario`
  - `OcrRuntimeReplayArchiveGovernanceFederationSenateSimulationPoint`
  - `OcrRuntimeReplayArchiveGovernanceFederationSenateSimulationReport`
  - `OcrRuntimeReplayArchiveGovernanceFederationSenateSimulationValidationReport`
  - `OcrRuntimeReplayArchiveGovernanceFederationSenateSimulationDiffEntry`
  - `OcrRuntimeReplayArchiveGovernanceFederationSenateSimulationCompareReport`
  - `OcrRuntimeReplayArchiveGovernanceFederationSenateSimulationConsensusReport`
- Added runtime APIs:
  - `BuildReplayArchiveGovernanceFederationSenateSimulationReport`
  - `ExportReplayArchiveGovernanceFederationSenateSimulationReportJson`
  - `SerializeReplayArchiveGovernanceFederationSenateSimulationReport`
  - `DeserializeReplayArchiveGovernanceFederationSenateSimulationReport`
  - `SaveReplayArchiveGovernanceFederationSenateSimulationReportToFile`
  - `LoadReplayArchiveGovernanceFederationSenateSimulationReportFromFile`
  - `BuildReplayArchiveGovernanceFederationSenateSimulationCompareReport`
  - `ExportReplayArchiveGovernanceFederationSenateSimulationCompareReportJson`
  - `BuildReplayArchiveGovernanceFederationSenateSimulationConsensusReport`
  - `ExportReplayArchiveGovernanceFederationSenateSimulationConsensusReportJson`
- Senate simulation behavior:
  - evaluates multi-policy scenarios against senate board + compare context
  - serializes/restores simulation payloads with normalization-safe defaults
  - ranks high-delta scenario regressions and emits consensus stability summaries


## Next queued long-run batches

- **Batch 167 (planned): federation senate successor layer parity**
  - Target: continue the next governance aggregation layer above senate with full board/compare/policy/action surfaces.
  - Scope: schema/build/export/payload/file APIs + integration coverage in `test_ocr_runtime.cpp`.
