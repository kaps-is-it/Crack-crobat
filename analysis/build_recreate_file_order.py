#!/usr/bin/env python3
"""
Generate ranked file recreation order for OCR-core rebuild.
"""

from __future__ import annotations

import csv
from pathlib import Path


MAP_DIR = Path(__file__).resolve().parent
OUT_CSV = MAP_DIR / "recreate_file_order.csv"
OUT_MD = MAP_DIR / "recreate_file_order.md"


# 1 = first artifact to work on. Includes core decompiled files + imported support/binary references.
ORDER = [
    ("PaperCapture(4).acroplugin/DRS15.c", "A", "required", "Core OCR pipeline orchestration, recognition, postprocess."),
    ("PaperCapture(2).acroplugin/OCRLibrary.c", "A", "required", "OCR core library surface and low-level routines."),
    ("SaveAsRTF(4).acroplugin/ocr.dylib.c", "A", "required", "OCR session/API entry points (init/language/engine selection)."),
    ("iDRS15.c", "A", "required", "Primary DRS runtime with preprocess + recognition support."),
    ("PaperCapture(1).acroplugin/prepro.framework/Versions/A/prepro.c", "A", "required", "Dedicated preprocessing framework (binarize/despeckle/etc)."),
    ("PaperCapture(1).acroplugin/drsasian2.framework/Versions/A/drsasian2.c", "A", "required", "Asian OCR path and language-specific engine behavior."),
    ("imports/raw_arm64_binaries_from_pdf_extras/DRS15.bin", "A", "required", "Raw binary oracle for validating reconstructed DRS15 behavior."),
    ("imports/raw_arm64_binaries_from_pdf_extras/OCRLibrary.bin", "A", "required", "Raw binary oracle for OCRLibrary ABI/flow validation."),
    ("imports/raw_arm64_binaries_from_pdf_extras/iDRS15.bin", "A", "required", "Raw binary oracle for iDRS15 support-path validation."),
    ("imports/raw_arm64_binaries_from_pdf_extras/ocr.dylib", "A", "required", "Raw binary oracle for OCR session bridge validation."),
    ("PaperCapture(3).acroplugin/irisimp.c", "A", "important", "Iris implementation layer used in OCR processing paths."),
    ("spal.dylib.c", "A", "important", "Platform abstraction/runtime loading used by OCR bridge layer."),
    ("Scan.c", "A", "important", "Scan-to-OCR ingestion path and OCR-adjacent image flow."),
    ("ImageConversion.c", "A", "important", "Image transformation/conversion routines used before OCR."),
    ("imports/support_c_from_pdf_app_build/ImageTool.dylib.c", "B", "important", "Imported image operations module (decode/encode/color transforms/threshold)."),
    ("imports/support_c_from_pdf_app_build/MDKitAdapter.c", "B", "important", "Imported metadata/image adapter, useful for conversion interoperability."),
    ("imports/support_c_from_pdf_app_build/ICAScanner.dylib.c", "B", "important", "Imported scanner ingestion/control module for scan-driven OCR flows."),
    ("idrstiff15.c", "B", "important", "TIFF decode/encode path for OCR input/output."),
    ("PaperCapture(4).acroplugin/idrsjpeg15.c", "B", "important", "JPEG support for OCR input images."),
    ("PaperCapture(1).acroplugin/idrspng15.framework/Versions/A/idrspng15.c", "B", "important", "PNG support for OCR input images."),
    ("PaperCapture(3).acroplugin/idrsjbig215.c", "B", "important", "JBIG2 support for scanned-image OCR inputs."),
    ("PaperCapture(4).acroplugin/irisjp2k.c", "B", "important", "JPEG2000 support for OCR input images."),
    ("PaperCapture(2).acroplugin/idrszlib15.c", "B", "important", "Compression utility dependency used by OCR-related modules."),
    ("imports/support_c_from_pdf_app_build/DataMatrix.c", "B", "optional", "Imported DataMatrix/PMP module; optional unless barcode generation is required."),
    ("imports/support_c_from_pdf_app_build/QRCode.c", "B", "optional", "Imported QRCode/PMP module; optional unless barcode generation is required."),
    ("imports/support_c_from_pdf_app_build/AdobePDF417.c", "B", "optional", "Imported PDF417/PMP module; optional unless barcode generation is required."),
    ("idrsdmtx15.c", "B", "optional", "DataMatrix/barcode support; optional unless barcode OCR is in scope."),
    ("PaperCapture(2).acroplugin/idrsdmtxbarcodewrapper15.c", "B", "optional", "DataMatrix wrapper glue."),
    ("PaperCapture(2).acroplugin/ibcode.c", "B", "optional", "Barcode helper module."),
    ("PaperCapture(1).acroplugin/idrsbarcodewrapper15.framework/Versions/A/idrsbarcodewrapper15.c", "B", "optional", "Barcode wrapper integration."),
    ("PaperCapture(4).acroplugin/idrsbarcodeextwrapper15.c", "B", "optional", "Barcode extension wrapper integration."),
    ("PaperCapture(3).acroplugin/idrsbarcodeext15.c", "B", "optional", "Extended barcode module."),
    ("SaveAsRTF(4).acroplugin/PDFLIB.dylib.c", "C", "optional", "PDF bridge/export utility; not core OCR recognition."),
    ("SaveAsRTF(2).acroplugin/PdfFlt.flt.c", "C", "optional", "PDF filter/export stack, outside OCR core."),
    ("SaveAsRTF(4).acroplugin/SCPdfBridge.c", "C", "optional", "PDF bridge integration, not required for OCR core model."),
    ("SaveAsRTF(1).acroplugin/securepdfsdk.dylib.c", "C", "optional", "Secure PDF SDK integration, outside OCR core."),
    ("SaveAsRTF(3).acroplugin/SolidConverterSDK_A.c", "C", "optional", "Converter SDK integration, outside OCR core."),
    ("SaveAsRTF(4).acroplugin/SolidLanguage.dylib.c", "C", "optional", "Language helper outside direct OCR engine core."),
    ("format6.c", "D", "not_needed_now", "General app/runtime decompilation, low OCR-core value."),
    ("HtmlFlt.flt.c", "D", "not_needed_now", "HTML export/filter logic, unrelated to OCR core reconstruction."),
    ("TouchUp.c", "D", "not_needed_now", "PDF editing/touch-up domain, outside OCR core target."),
    ("Acrobat.c", "D", "not_needed_now", "Main Acrobat app decompilation; not required for standalone OCR core."),
]


def write_csv() -> None:
    with OUT_CSV.open("w", newline="", encoding="utf-8") as f:
        w = csv.writer(f)
        w.writerow(
            [
                "work_order",
                "priority_tier",
                "file",
                "ocr_core_need",
                "start_now",
                "rationale",
            ]
        )
        for i, (file, tier, need, why) in enumerate(ORDER, start=1):
            w.writerow([i, tier, file, need, "yes" if i <= 10 else "no", why])


def write_md() -> None:
    lines = []
    lines.append("# OCR Recreate File Order")
    lines.append("")
    lines.append("`work_order=1` is the first file to recreate.")
    lines.append("")
    lines.append("| work_order | tier | file | need | start_now |")
    lines.append("|---:|---|---|---|---|")
    for i, (file, tier, need, _why) in enumerate(ORDER, start=1):
        lines.append(f"| {i} | {tier} | `{file}` | {need} | {'yes' if i <= 10 else 'no'} |")
    lines.append("")
    lines.append("## Tier Meaning")
    lines.append("")
    lines.append("- `A`: Core rebuild files (do first)")
    lines.append("- `B`: Strong support files (do after A)")
    lines.append("- `C`: Integration/bridge files (later)")
    lines.append("- `D`: Out-of-scope for OCR-core-only target")
    OUT_MD.write_text("\n".join(lines), encoding="utf-8")


def main() -> None:
    write_csv()
    write_md()


if __name__ == "__main__":
    main()
