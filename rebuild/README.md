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


## Next queued long-run batches

- **Batch 43 (planned): pipeline/page-level trace propagation parity deepening**
  - Target: propagate recognition/output trace metadata through pipeline/session layers.
  - Scope: stage trace carry-through fields, branch trace merge policy, and runtime-facing trace surfaces.

- **Batch 44 (planned): postprocess graph-aware correction parity deepening**
  - Target: consume root/alt graph signals in lexical and dictionary repair passes.
  - Scope: graph-informed candidate ranking hooks, bounded correction budgets, and parity tests.
