#!/usr/bin/env python3
"""
Build OCR-core focused subsets from global function/edge maps.

Outputs:
- functions_map_ocr_core.csv
- call_edges_ocr_core.csv
- file_summary_ocr_focus.csv
"""

from __future__ import annotations

import csv
from collections import Counter, defaultdict
from pathlib import Path


MAP_DIR = Path(__file__).resolve().parent
IN_FUNCTIONS = MAP_DIR / "functions_map.csv"
IN_EDGES = MAP_DIR / "call_edges.csv"

OUT_FUNCTIONS = MAP_DIR / "functions_map_ocr_core.csv"
OUT_EDGES = MAP_DIR / "call_edges_ocr_core.csv"
OUT_FILE_SUMMARY = MAP_DIR / "file_summary_ocr_focus.csv"

KEEP_EXACT = {
    "iDRS15.c",
    "idrsdmtx15.c",
    "idrstiff15.c",
    "Scan.c",
    "ImageConversion.c",
    "SaveAsRTF(4).acroplugin/ocr.dylib.c",
    "imports/support_c_from_pdf_app_build/ICAScanner.dylib.c",
    "imports/support_c_from_pdf_app_build/MDKitAdapter.c",
    "imports/support_c_from_pdf_app_build/ImageTool.dylib.c",
    "imports/support_c_from_pdf_app_build/DataMatrix.c",
    "imports/support_c_from_pdf_app_build/QRCode.c",
    "imports/support_c_from_pdf_app_build/AdobePDF417.c",
}


def keep(file_rel: str) -> bool:
    return file_rel.startswith("PaperCapture(") or file_rel in KEEP_EXACT


def build_functions_subset() -> None:
    with IN_FUNCTIONS.open(newline="", encoding="utf-8") as src, OUT_FUNCTIONS.open(
        "w", newline="", encoding="utf-8"
    ) as dst:
        reader = csv.DictReader(src)
        writer = csv.DictWriter(dst, fieldnames=reader.fieldnames)
        writer.writeheader()
        for row in reader:
            if keep(row["file"]):
                writer.writerow(row)


def build_edges_subset() -> None:
    with IN_EDGES.open(newline="", encoding="utf-8") as src, OUT_EDGES.open(
        "w", newline="", encoding="utf-8"
    ) as dst:
        reader = csv.DictReader(src)
        writer = csv.DictWriter(dst, fieldnames=reader.fieldnames)
        writer.writeheader()
        for row in reader:
            if keep(row["file"]):
                writer.writerow(row)


def build_focus_file_summary() -> None:
    function_count: Counter[str] = Counter()
    named_count: Counter[str] = Counter()
    fun_style_count: Counter[str] = Counter()
    subsystem_count: dict[str, Counter[str]] = defaultdict(Counter)

    with OUT_FUNCTIONS.open(newline="", encoding="utf-8") as f:
        for row in csv.DictReader(f):
            file_rel = row["file"]
            function_count[file_rel] += 1
            if row["function_name"].lower().startswith("fun_"):
                fun_style_count[file_rel] += 1
            else:
                named_count[file_rel] += 1
            subsystem_count[file_rel][row["subsystem"]] += 1

    with OUT_FILE_SUMMARY.open("w", newline="", encoding="utf-8") as f:
        writer = csv.writer(f)
        writer.writerow(
            [
                "file",
                "function_count",
                "named_functions",
                "fun_style_functions",
                "dominant_subsystems",
            ]
        )
        for file_rel in sorted(function_count):
            dominant = "; ".join(
                f"{name}({count})"
                for name, count in subsystem_count[file_rel].most_common(6)
            )
            writer.writerow(
                [
                    file_rel,
                    function_count[file_rel],
                    named_count[file_rel],
                    fun_style_count[file_rel],
                    dominant,
                ]
            )


def main() -> None:
    build_functions_subset()
    build_edges_subset()
    build_focus_file_summary()


if __name__ == "__main__":
    main()
