# Crack-crobat

**Just a curiosity-driven reverse-engineering and clean-room reconstruction project.**
I took Adobe Acrobat's own OCR machinery, decompiled it down to the metal, mapped every function and call, and then wrote a clean, tested, original C++ rebuild of the OCR core from scratch — purely to understand how something this polished actually works under the hood.

---

## The story

I have always wondered how good the Adobe Acrobat is compared to other PDF editors, trying one after another. Adobe's technology just stands apart — *"something else, something out of this world."* The more I used it, the more I wanted to know what was really inside.

Then I learned something that stuck with me: **the PDF format is Adobe's own.** Adobe invented it, owns it, and ships the reference implementation. So I decided to go looking.

This project is **100% out of curiosity and for fun.** There is **no harm, no foul intent, no malicious use, and no goal to copy, redistribute, or publicly re-use Adobe's proprietary software.** I did not want to steal anything; I wanted to *understand* something great and see if I could rebuild a clean version of the idea myself. All rights to Adobe Acrobat, its plugins, frameworks, and trademarks remain entirely with Adobe. What I added is my own analysis and my own original re-implementation of the *concepts*, made for learning and to show the kind of engineering I enjoy. (Any Adobe-originated material in this repo is included strictly for study and remains Adobe's.)

---

## The goal

Figure out **how Adobe Acrobat's OCR (optical character recognition) engine actually works**, and **rebuild a clean, original, well-tested OCR core** in modern C++ that mirrors its real pipeline — initially for my own learning, and structured so anyone can read, verify, and build on it.

Concretely, I set out to:

1. **Capture the original** — pull out Adobe Acrobat's real machine code (ARM64 macOS binaries from the PDF Extras / plugin bundles) and **decompile it** back to readable C.
2. **Understand it** — recover every function, every call, the structure, the subsystems, the tools and frameworks Adobe itself uses, and the exact **OCR pipeline** from a scanned page to recognized text.
3. **Rebuild it clean** — re-implement the OCR core in **original C++20**, not by copying Adobe's code, but by understanding it and writing my own clean version, with **automated tests** and **line-by-line traceability** back to what each piece was reconstructed from.
4. **Make it navigable** — generate a machine-readable reverse-engineering dataset (function maps, call graphs, subsystem classification, confidence scores, rebuild order) so the whole thing can be explored and extended.

---

## What I did

- **Extracted the originals.** Pulled Adobe's real **ARM64 (Apple Silicon) macOS** binaries out of Acrobat's `.acroplugin` bundles and PDF Extras, and kept raw copies.
- **Decompiled at scale.** Ran **Ghidra** decompilation over Adobe Acrobat's `Acrobat.framework`, the **PaperCapture** OCR plugin, the **SaveAsRTF** export plugin, and supporting frameworks/dylibs/filters, producing readable C from machine code.
- **Built my own analysis toolchain.** Wrote a custom **Python** pipeline (7 scripts) that parses the decompiled C, recovers function boundaries, infers the **call graph**, classifies each function by **subsystem**, scores **confidence**, and emits a full reverse-engineering dataset (CSV + Markdown).
- **Recovered the pipeline.** Traced the real end-to-end OCR flow from Adobe's own calls: engine init → resource/alphabet loading → binarize/deskew/denoise → script & orientation detection → recognition (standard / Arabic-RNN / Asian) → layout & zone ordering → low-confidence reprocess → result building → text/JSON/blob export.
- **Rebuilt it in original code.** Hand-wrote a clean, modular **C++20** re-implementation of the OCR core (`ocr::core::*`), matching Adobe's behavior stage-by-stage, with a **runtime facade** for one-call OCR.
- **Tested it.** Wrote **14 automated test suites** and wired a build script; validated with both `clang++` and `g++`.
- **Documented traceability.** Produced **24 traceability tables** mapping every reconstructed piece back to the original Adobe function it was rebuilt from, so nothing is a black box.
- **Kept it honest.** The analysis layer explicitly marks what is inferred vs. measured, scores confidence, and separates "named" functions from auto-generated `FUN_*` placeholders.

---

## By the numbers (measured on the real checked-out sources)

### Scale of the decompilation

| Metric | Value |
|---|---:|
| Decompiled C source files | **38** |
| **Total lines of decompiled C analyzed** | **18,506,657** (~18.5M LOC) |
| **Total functions recovered** | **392,992** |
| — named functions | 116,328 |
| — `FUN_*` auto-named / unnamed functions | 276,664 |
| **Inferred caller → callee call edges** | **1,240,695** |
| `.acroplugin` plugin bundles analyzed | 8 |
| Raw ARM64 binaries captured | 4 |
| Extra support `.c` sources (from PDF app build) | 6 |
| PDF filters (`.flt`) analyzed | 2 (`HtmlFlt.flt`, `PdfFlt.flt`) |

**Largest single decompilations** (lines / functions / size):

| File | Lines | Functions | Size |
|---|---:|---:|---:|
| `Acrobat.c` (`Acrobat.framework`) | 8,794,344 | 236,295 | 237.7 MB |
| `PaperCapture(4).acroplugin/DRS15.c` (OCR core) | 1,918,356 | 24,720 | 67.0 MB |
| `TouchUp.c` | 1,487,789 | 30,488 | 42.8 MB |
| `PaperCapture(1).../drsasian2.c` (Asian OCR) | 1,036,133 | 13,947 | 37.3 MB |
| `SaveAsRTF(2).../PdfFlt.flt.c` | 803,732 | 9,390 | 31.9 MB |
| `SaveAsRTF(4).../PDFLIB.dylib.c` | 773,421 | 13,337 | 27.3 MB |

### Scale of the clean rebuild (original code written from the decompilation)

| Metric | Value |
|---|---:|
| Clean C++20 core source | **8,073 lines** |
| — implementation files (`.cpp`) | 14 |
| — header files (`.h`) | 14 |
| Rebuilt modules | init · resources · preprocess · orientation · recognition · postprocess · output · pipeline · image bridge · `CxImage` compat · `CxDrawImage` compat · OCR-dylib bridge · runtime facade |
| Automated tests | **4,017 lines**, **14 test suites** |
| Build script | 154 lines (`clang++` + `g++`, C++20, `-Werror`) |
| **Total rebuilt project code** | **12,244 lines** (core + tests + build) |
| **Traceability tables** (original → rebuilt symbol) | **24** |

### Reverse-engineering dataset (`analysis/`)

| Artifact | Size |
|---|---:|
| Python analysis toolchain | 7 scripts · 2,466 lines |
| `functions_map.csv` (every function + callers/callees + confidence) | 392,992 rows |
| `call_edges.csv` (full call graph) | 1,240,695 edges |
| Curated maps | entry-point map · transitions · file interconnections · subsystem rollups · stage shortlist (top-300) · ranked recreate order · 24 rebuild-traceability tables |

*(Function and edge counts come from the project's own generated `analysis/file_summary.csv`, `functions_map.csv`, and `call_edges.csv`; line counts are measured directly over the checked-out sources. Nothing is estimated.)*

---

## What I was able to see about Adobe Acrobat

This is the part I found genuinely fascinating — the structure and technology Adobe actually ships.

### Tools & components discovered

Adobe Acrobat for macOS (ARM64) turns out to be a **modular framework + plugin** system:

- **`Acrobat.framework`** — a giant core PDF framework (`Acrobat`, ~236k recovered functions in one binary; ~8.8M lines decompiled). This is the engine underneath the app.
- **`.acroplugin` bundles** — Adobe's own plugin format; each is a macOS bundle containing `*.framework/Versions/A/<name>.c` style frameworks. Discovered **8** plugins, notably:
  - **`PaperCapture`** (OCR + scanning): `DRS15`, `OCRLibrary`, `ocr.dylib`, `iDRS15`, `prepro`, `drsasian2`, `spal`, image codecs, barcode wrappers.
  - **`SaveAsRTF`** (RTF export): `ocr.dylib`, `securepdfsdk.dylib`, `PDFLIB.dylib`, `SolidConverterSDK_A`, `SolidLanguage.dylib`, `SCPdfBridge`, `PdfFlt.flt`.
- **OCR engine lineage — "SolidOCR" / DRS:** `DRS15`, `iDRS15`, `drsasian2`, `OCRLibrary`, `prepro`, `ocr.dylib`, and a `COCRSession` (`SolidOCR`). Adobe can route OCR across **multiple engines** - recovered priority `IRIS -> MODI -> SOLID`, with `SetDefaultEngine` / `SetOCREngineChoice`. `spal.dylib` is a support dylib.
- **Image codecs** built in: **PNG** (`idrspng15`), **JPEG** (`idrsjpeg15`), **JBIG2** (`idrsjbig215`), **zlib** (`idrszlib15`), **TIFF** (`idrstiff15`), **JPEG 2000** (`irisjp2k`), `iDRS15`, plus `ImageTool`, `ImageConversion`, `ICAScanner`, `MDKitAdapter`, `ImageTool.dylib`.
- **Barcode stacks** built in: **QR Code**, **DataMatrix** (`idrsdmtx15`), **PDF417** (`AdobePDF417`), barcode wrappers (`idrsbarcodewrapper15`, `idrsbarcodeext15`, `idrsbarcodeextwrapper15`, `idrsdmtxbarcodewrapper15`, `ibcode`).
- **PDF filters & export:** `HtmlFlt.flt`, `PdfFlt.flt`, `format6`, `PDFLIB`, `securepdfsdk`, `SolidConverterSDK_A`, `SCPdfBridge`, `SolidLanguage`, `SaveAsRTF`, `TouchUp`, `Scan`.
- **Scanning:** `PaperCapture`, `ICAScanner`, `ImageConversion`, `Scan`, `MDKitAdapter`.

### Structure & internals recovered

- **Function naming & shape.** Ghidra-style output with `FUN_*` placeholders where Adobe symbols aren't exported; many original `drs_*`, `do_*`, `SolidOCR::*`, `COCRSession::*`, `CxImage::*`, `CxDrawImage::*`, `CLanguageCodes::*` symbol names are preserved. Thunks, logging/diagnostics, runtime bridges, and codec helpers are separable from real logic.
- **Subsystem classification.** Every function is bucketed into recovered subsystems: `recognition_postprocess`, `preprocess_binarization`, `orientation_script_detection`, `codec_or_barcode_support`, `general_runtime_or_bridge`, `diagnostics_logging`, `thunk_wrapper`, `ocr_api_session`, `unknown_decompiled_internal`.
- **A precise OCR data model.** Blob → word → line → zone hierarchy; per-element bounding boxes, confidence levels, **alternative hypotheses**, side geometry, blob properties; results can be rebuilt deterministically from activations + computed blobs.
- **A real OCR pipeline** (recovered order): **init/session → resource & alphabet loading → binarize + smooth + deskew → script & orientation detection (`do_autolang`) → recognition (`do_ocr`, `do_asianocr`, `do_arabicocr_rnn`, `drs_dtw_lines`, `drs_hqocr_lines`, zone ordering, `drs_divide`/`drs_separ`/`drs_cleanup`, autolang partial re-OCR) → low-confidence reprocess → `update_drs_result` → output (`WriteZone`, JSON, plain text, blob/word export, RTF)**. The project renders this as a readable **canonical pipeline map** with evidence edges.
- **Recognition quality features.** Adaptive **Otsu + local-tile thresholding**, unknown-threshold fill, dropout removal, **despeckle**, smoothing, **TUV normalization**, horizontal/vertical **bar preprocessing**, zone normalization, **deskew**, histogram-valley cut-threshold, **HQOCR** reprocessing, DTW line matching, RNN Arabic, Asian recognition, connected-component blob extraction, line/word/zone clustering + reading order, confidence-driven re-OCR, **latin-zone cleanup** (`0/O`, `O/0`, `1/l`), empty-line pruning.
- **Languages & scripts.** **Latin**, **Arabic (RNN)**, **Asian**, `drsasian2`, full **`CLanguageCodes`** language-code table, `GetOCRLanguageName`, `IsOCRLanguageSupported`, `GetOCRLangs`, `_drs_get_page_language`, `SolidLanguage`, `drs_rnnocr_set_languages`, dominant-language scoring. A **binary-validated 21-entry font remap** (`GetOCRLogFont`).
- **Image infrastructure.** `CxImage` (DIB rows, **1/2/4/8/24-bpp**, palettes, alpha plane, transparent index, `Flip`, `Rotate180`, `DrawLine`, `Copy`, `CreateFromArray`, `SetPixelColor`, …) and `CxDrawImage` (transparent canvas, polygon masking `FillPolyPolygon`, `DrawRun`, `FillTriangle`, `FillGradient`, `SrcCopy`, `SrcCopy2`, `RotateInPlace`, circle/rect primitives, Y-inversion), OCR image conversions (`MakeCxImage`, `CreateOCRImage`, `OcrImageBaseToCxImage`), DPI metadata.
- **Output formats.** Plain text, **structured JSON** (pretty + compact, zone sides, alternates, update metadata, blob details, word-image boxes), blob/word export, and **RTF** export via SaveAsRTF.
- **Session lifecycle & threading.** `InitializeOCREngine` / `safelyInitOcrEngine` / `CloseOCRSession`, refcounted sessions (`AddRef`/`Release`, `OCRSessionAddRef`/`OCRSessionRelease`), resource discovery/caching, **thread-pool clone engine** (`initialize_threadpool_and_clone_engine`, `release_hqocr_engine`), segmentation tuning (`drs_set_param_segmentation`, DPI-aware), `drs_reset_entries`, `init_drs`.
- **Platform.** Apple Silicon (**ARM64**) macOS, `*.dylib` / `*.framework` / `*.flt` / `*.acroplugin`, `.DS_Store` artifacts — Adobe ships the same C-style ABI surface across its plugins.

---

## What got rebuilt — clean, original C++20

The `rebuild/` directory is my own clean-room re-implementation of the OCR core, informed by (not copied from) the decompiled originals. It is **not** Adobe code.

**Modules (`ocr::core::*`):** `init`, `resources`, `preprocess`, `orientation`, `recognition`, `postprocess`, `output`, `pipeline`, `image`, `api` — concretely `drs15_init`, `drs15_resources`, `drs15_preprocess`, `drs15_orientation`, `drs15_recognition`, `drs15_postprocess`, `drs15_output`, `drs15_result_update`, `drs15_pipeline`, `ocr_image_bridge`, `cximage_compat`, `cxdraw_image_compat`, `ocr_dylib_bridge`, `ocr_runtime`.

**Reconstructed behavior:** session init + resource bootstrap · grayscale + adaptive binarization (Otsu + local tile) + smoothing + deskew + despeckle + bar/zone preprocessing · script + rotation detection · recognition branches (standard / Arabic-RNN / Asian) · blob/line/word/zone extraction + reading-order + divide/separate/cleanup · HQOCR-style low-confidence reprocess · canonical `UpdateDrsResult` · JSON + plain-text emit · blob/word bbox export · `CxImage`/`CxDrawImage` compatibility · `OcrRuntime` one-call facade. **Parity is documented per function in the 24 traceability tables.**

**Usage:**

```cpp
#include "ocr/core/api/ocr_runtime.h"

ocr::core::api::OcrRuntime runtime;
ocr::core::api::OcrRuntimeConfig cfg;
cfg.language = "en";
cfg.use_engine_session = true;

if (runtime.Initialize(cfg) == ocr::core::preprocess::StatusCode::kOk) {
  ocr::core::api::OcrRuntimeResult out;
  // build an ImageView from your page buffer and call runtime.ProcessImage(image_view, &out);
}
```

**Build & test (C++20, clang++ and g++):**

```bash
./rebuild/scripts/build_and_test.sh
CXX=g++ ./rebuild/scripts/build_and_test.sh
```

---

## Reverse-engineering dataset (`analysis/`)

A complete, machine-readable map of the originals. Regenerate from repo root with Python 3:

```bash
python3 analysis/build_ocr_map.py
python3 analysis/build_stage_shortlist.py
python3 analysis/build_entrypoint_map.py
python3 analysis/build_interconnection_map.py
python3 analysis/build_recreate_file_order.py
python3 analysis/build_ocr_core_subsets.py
python3 analysis/build_imported_files_summary.py
```

Key outputs: `functions_map.csv`, `call_edges.csv`, `file_summary.csv`, `entrypoint_map_high_confidence.csv`, `entrypoint_transitions_high_confidence.csv`, `entrypoint_pipeline_map.md`, `file_interconnections_high_confidence.csv`, `stage_shortlist_top300.*`, `recreate_file_order.*`, `rebuild_traceability_batch*.csv`. The pipeline marks its own confidence and flags inferred vs. measured facts.

---

## Skills this demonstrates

- **Reverse engineering** of production, proprietary software at massive scale (~18.5M LOC, ~393k functions).
- **Ghidra** decompilation of **ARM64 / Apple Silicon** macOS binaries; reading real machine-code-derived C.
- **Static analysis & program understanding**: call-graph construction, function-boundary recovery, subsystem classification, confidence scoring, cross-referencing symbols across ~40 binaries/sources.
- **Clean-room re-implementation**: turning decompiled logic into original, idiomatic **C++20** with clear module boundaries — without copying original code.
- **Algorithmic depth**: adaptive thresholding/Otsu, deskew, despeckle, connected-component analysis, line/word/zone layout, reading order, DTW line matching, HQOCR reprocessing, confidence-driven re-OCR, image format conversion, polygon masking.
- **Software engineering**: **14 test suites**, `-Wall -Wextra -Werror`, builds under both `clang++` and `g++`, reproducible build script, **24-point traceability**, thorough documentation.
- **Custom tooling**: 7-script **Python** analysis pipeline generating datasets; precise measurement and honest reporting.
- **Domain knowledge**: PDF internals, OCR, document imaging, image codecs, barcodes, macOS plugin architecture, Adobe Acrobat internals.

---

## Honest scope

This is a **learning artifact, not a product.** The `rebuild/` directory is a **partial-parity reconstruction** of the OCR *core concepts* in my own original code, **not** a drop-in replacement for Adobe Acrobat and **not** original-equivalent end-to-end OCR. My own original contributions are the `analysis/` tooling, the generated maps, and the clean `rebuild/` C++.

This repo also **contains Adobe-originated material for study**: Ghidra-decompiled C extracted from Adobe Acrobat's binaries and raw binaries under `imports/`. **None of that extracted material is my original code, none of it is licensed for reuse, and all rights remain with Adobe.** Reverse-engineering here was done **purely for curiosity, study, and personal learning, for fun, with no harm or malicious intent**, and **not** to reuse, copy, or redistribute Adobe's proprietary software. Adobe Acrobat, PaperCapture, SaveAsRTF, and all related names, formats, and trademarks are the property of **Adobe**.

---

## Layout

```
Crack-crobat/
├── Acrobat.c                         # decompiled Acrobat.framework (huge; Git LFS)
├── PaperCapture(1..4).acroplugin/    # OCR + scan plugin; DRS15 OCR core, prepro, drsasian2, codecs, barcodes
├── SaveAsRTF(1..4).acroplugin/       # RTF export; ocr.dylib, PDFLIB, securepdfsdk, filters, bridges
├── iDRS15.c / idrsdmtx15.c / idrstiff15.c / spal.dylib.c / Scan.c / ...
├── TouchUp.c / format6.c / HtmlFlt.flt.c   # Acrobat core + PDF filters (decompiled)
├── imports/
│   ├── raw_arm64_binaries_from_pdf_extras/  # raw ARM64 binaries: DRS15.bin, iDRS15.bin, ocr.dylib, OCRLibrary.bin
│   └── support_c_from_pdf_app_build/        # support C (ImageTool, MDKitAdapter, QR/PDF417/DataMatrix, ...)
├── analysis/                         # custom Python toolchain + generated reverse-engineering dataset
└── rebuild/                          # original clean C++20 OCR core + 14 test suites + traceability
```
