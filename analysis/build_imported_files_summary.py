#!/usr/bin/env python3
"""
Generate "same-style" summaries for newly imported OCR-support files.

Outputs:
- imports_functions_map.csv
- imports_call_edges.csv
- imports_file_summary.csv
- imports_binary_summary.csv
"""

from __future__ import annotations

import csv
import hashlib
import re
import subprocess
from collections import Counter, defaultdict
from dataclasses import dataclass, field
from pathlib import Path
from typing import Dict, Iterable, List, Tuple


ROOT = Path(__file__).resolve().parents[1]
MAP_DIR = Path(__file__).resolve().parent

SUPPORT_C_FILES = [
    "imports/support_c_from_pdf_app_build/ICAScanner.dylib.c",
    "imports/support_c_from_pdf_app_build/MDKitAdapter.c",
    "imports/support_c_from_pdf_app_build/ImageTool.dylib.c",
    "imports/support_c_from_pdf_app_build/DataMatrix.c",
    "imports/support_c_from_pdf_app_build/QRCode.c",
    "imports/support_c_from_pdf_app_build/AdobePDF417.c",
]

BIN_FILES = [
    "imports/raw_arm64_binaries_from_pdf_extras/OCRLibrary.bin",
    "imports/raw_arm64_binaries_from_pdf_extras/iDRS15.bin",
    "imports/raw_arm64_binaries_from_pdf_extras/DRS15.bin",
    "imports/raw_arm64_binaries_from_pdf_extras/ocr.dylib",
]

FUNC_HEADER_RE = re.compile(
    r"^\s*/\*\s*Function:\s*(?P<name>.+?)\s*@\s*(?P<addr>[0-9A-Fa-fx]+)\s*\*/\s*$"
)
CALL_RE = re.compile(r"(?<![\w:~])([A-Za-z_~][A-Za-z0-9_:<>~]*)\s*\(")
STATE_RE = re.compile(
    r"\b("
    r"OCR[A-Za-z0-9_]*|"
    r"DRS[A-Za-z0-9_]*|"
    r"stt_[A-Za-z0-9_]+|"
    r"hqocr_[A-Za-z0-9_]+|"
    r"CxImage[A-Za-z0-9_]*|"
    r"QRCode[A-Za-z0-9_]*|"
    r"DataMatrix[A-Za-z0-9_]*|"
    r"PmpImage|"
    r"ICAImageAttributes"
    r")\b"
)
KEYWORDS = {
    "if",
    "for",
    "while",
    "switch",
    "return",
    "sizeof",
    "catch",
    "new",
    "delete",
    "throw",
}


@dataclass
class FunctionInfo:
    file: str
    function_name: str
    function_addr: str
    start_line: int
    end_line: int
    signature_hint: str = ""
    calls: Counter = field(default_factory=Counter)
    state_tokens: Counter = field(default_factory=Counter)

    @property
    def line_count(self) -> int:
        return max(0, self.end_line - self.start_line + 1)


def classify_subsystem(file_rel: str, fn_name: str) -> str:
    fl = file_rel.lower()
    nl = fn_name.lower()
    if "icascanner" in fl:
        return "scan_ingestion_control"
    if "mdkitadapter" in fl:
        return "image_metadata_adapter"
    if "imagetool" in fl:
        return "image_processing_conversion"
    if "datamatrix" in fl or "qrcode" in fl or "pdf417" in fl:
        return "barcode_pmp_generator"
    if any(k in nl for k in ("decode", "encode", "threshold", "split", "rgbto", "yuv", "xyz", "hsl")):
        return "image_processing_conversion"
    if any(k in nl for k in ("scan", "scanner", "device", "pageprocessed")):
        return "scan_ingestion_control"
    if any(k in nl for k in ("qrcode", "datamatrix", "pdf417", "pmp")):
        return "barcode_pmp_generator"
    if nl.startswith("fun_"):
        return "unknown_decompiled_internal"
    return "general_runtime_or_bridge"


def summarize(file_rel: str, fn_name: str, subsystem: str) -> str:
    if subsystem == "scan_ingestion_control":
        return f"Scanner integration routine `{fn_name}` controlling page ingestion and scan session state."
    if subsystem == "image_metadata_adapter":
        return f"Image/metadata adapter routine `{fn_name}` likely used for conversion and metadata extraction."
    if subsystem == "image_processing_conversion":
        return f"Image transformation routine `{fn_name}` for decode/encode/color/threshold operations."
    if subsystem == "barcode_pmp_generator":
        return f"Barcode/PMP routine `{fn_name}` for DataMatrix/QRCode/PDF417 image generation."
    if subsystem == "unknown_decompiled_internal":
        return "Decompiler-generated internal routine; behavior inferred from nearby symbols and call graph."
    return f"General support routine `{fn_name}` in imported module."


def confidence(fn_name: str, signature_hint: str, subsystem: str) -> float:
    score = 0.45
    if not fn_name.lower().startswith("fun_"):
        score += 0.25
    if signature_hint:
        score += 0.1
    if subsystem not in {"unknown_decompiled_internal", "general_runtime_or_bridge"}:
        score += 0.15
    return round(min(score, 0.95), 2)


def top_counter(c: Counter, limit: int = 12) -> str:
    if not c:
        return ""
    return "; ".join(f"{k}({v})" for k, v in c.most_common(limit))


def trim_comment(line: str) -> str:
    s = line.strip()
    if s.startswith("/*"):
        s = s[2:]
    if s.endswith("*/"):
        s = s[:-2]
    return " ".join(s.strip().split())


def parse_support_files(files: Iterable[Path]) -> Tuple[List[FunctionInfo], Dict[str, List[FunctionInfo]]]:
    all_funcs: List[FunctionInfo] = []
    per_file: Dict[str, List[FunctionInfo]] = {}

    for path in files:
        rel = path.relative_to(ROOT).as_posix()
        funcs: List[FunctionInfo] = []
        last_idx = -1
        total_lines = 0

        with path.open("r", encoding="utf-8", errors="ignore") as f:
            for line_no, line in enumerate(f, start=1):
                total_lines = line_no
                m = FUNC_HEADER_RE.match(line)
                if m:
                    funcs.append(
                        FunctionInfo(
                            file=rel,
                            function_name=" ".join(m.group("name").split()),
                            function_addr=m.group("addr"),
                            start_line=line_no,
                            end_line=line_no,
                        )
                    )
                    last_idx = len(funcs) - 1
                    continue

                if last_idx >= 0 and line_no <= funcs[last_idx].start_line + 6:
                    s = line.strip()
                    if (
                        s.startswith("/*")
                        and "Function:" not in s
                        and "WARNING" not in s
                        and "(" in s
                        and ")" in s
                        and len(s) < 800
                    ):
                        funcs[last_idx].signature_hint = trim_comment(s)

        for i, fn in enumerate(funcs):
            if i < len(funcs) - 1:
                fn.end_line = funcs[i + 1].start_line - 1
            else:
                fn.end_line = total_lines

        all_funcs.extend(funcs)
        per_file[rel] = funcs

    return all_funcs, per_file


def collect_calls_and_states(
    files: Iterable[Path],
    per_file: Dict[str, List[FunctionInfo]],
    known_names: set[str],
) -> Dict[Tuple[str, str, int, str], Dict[str, int]]:
    edges: Dict[Tuple[str, str, int, str], Dict[str, int]] = {}

    for path in files:
        rel = path.relative_to(ROOT).as_posix()
        funcs = per_file.get(rel, [])
        if not funcs:
            continue

        idx = 0
        cur = funcs[idx]
        with path.open("r", encoding="utf-8", errors="ignore") as f:
            for line_no, line in enumerate(f, start=1):
                while idx < len(funcs) and line_no > funcs[idx].end_line:
                    idx += 1
                    if idx < len(funcs):
                        cur = funcs[idx]
                if idx >= len(funcs):
                    break
                if line_no < cur.start_line:
                    continue
                if line_no <= cur.start_line + 2:
                    continue

                for sm in STATE_RE.finditer(line):
                    cur.state_tokens[sm.group(1)] += 1

                for cm in CALL_RE.finditer(line):
                    callee = cm.group(1)
                    if callee in KEYWORDS:
                        continue
                    if callee.startswith(("DAT_", "PTR_", "LAB_", "local_", "uStack_", "in_stack_")):
                        continue
                    if len(callee) > 220:
                        continue
                    if not (
                        callee in known_names
                        or callee.startswith("_")
                        or "::" in callee
                        or callee.startswith(("FUN_", "thunk_"))
                    ):
                        continue
                    cur.calls[callee] += 1
                    k = (rel, cur.function_name, cur.start_line, callee)
                    if k not in edges:
                        edges[k] = {"count": 1, "first_line": line_no}
                    else:
                        edges[k]["count"] += 1
                        edges[k]["first_line"] = min(edges[k]["first_line"], line_no)

    return edges


def sha256_of(path: Path) -> str:
    h = hashlib.sha256()
    with path.open("rb") as f:
        for chunk in iter(lambda: f.read(1024 * 1024), b""):
            h.update(chunk)
    return h.hexdigest()


def file_type(path: Path) -> str:
    try:
        return subprocess.check_output(["file", "-b", str(path)], text=True).strip()
    except Exception:
        return "unknown"


def bin_role(path: Path) -> str:
    name = path.name.lower()
    if "idrs15" in name:
        return "drs_support_runtime_binary"
    if "drs15" in name:
        return "core_ocr_runtime_binary"
    if "ocrlibrary" in name:
        return "ocr_api_runtime_binary"
    if "ocr.dylib" in name:
        return "ocr_session_bridge_binary"
    return "raw_validation_binary"


def main() -> None:
    support_paths = [ROOT / p for p in SUPPORT_C_FILES]
    bin_paths = [ROOT / p for p in BIN_FILES]
    for p in support_paths + bin_paths:
        if not p.exists():
            raise FileNotFoundError(f"Missing expected imported file: {p}")

    all_funcs, per_file = parse_support_files(support_paths)
    known_names = {f.function_name for f in all_funcs}
    edges = collect_calls_and_states(support_paths, per_file, known_names)

    called_by: Dict[str, Counter] = defaultdict(Counter)
    for (_file, caller, _line, callee), meta in edges.items():
        called_by[callee][caller] += meta["count"]

    # functions map
    out_func = MAP_DIR / "imports_functions_map.csv"
    with out_func.open("w", newline="", encoding="utf-8") as f:
        w = csv.writer(f)
        w.writerow(
            [
                "file",
                "start_line",
                "end_line",
                "line_count",
                "function_name",
                "function_addr",
                "signature_hint",
                "subsystem",
                "summary",
                "calls_top",
                "called_by_top",
                "state_structs",
                "confidence",
            ]
        )
        for fn in all_funcs:
            subsystem = classify_subsystem(fn.file, fn.function_name)
            w.writerow(
                [
                    fn.file,
                    fn.start_line,
                    fn.end_line,
                    fn.line_count,
                    fn.function_name,
                    fn.function_addr,
                    fn.signature_hint,
                    subsystem,
                    summarize(fn.file, fn.function_name, subsystem),
                    top_counter(fn.calls),
                    top_counter(called_by.get(fn.function_name, Counter())),
                    top_counter(fn.state_tokens, limit=10),
                    confidence(fn.function_name, fn.signature_hint, subsystem),
                ]
            )

    # call edges
    out_edges = MAP_DIR / "imports_call_edges.csv"
    with out_edges.open("w", newline="", encoding="utf-8") as f:
        w = csv.writer(f)
        w.writerow(
            [
                "file",
                "caller",
                "caller_start_line",
                "callee",
                "first_call_line",
                "call_count",
                "callee_known",
                "notes",
            ]
        )
        for (file_rel, caller, caller_line, callee), meta in sorted(
            edges.items(),
            key=lambda x: (x[0][0], x[0][1], x[0][2], x[0][3]),
        ):
            w.writerow(
                [
                    file_rel,
                    caller,
                    caller_line,
                    callee,
                    meta["first_line"],
                    meta["count"],
                    "yes" if callee in known_names else "no",
                    "inferred from imported decompiled source",
                ]
            )

    # file summary
    out_file = MAP_DIR / "imports_file_summary.csv"
    with out_file.open("w", newline="", encoding="utf-8") as f:
        w = csv.writer(f)
        w.writerow(
            [
                "file",
                "line_count",
                "function_count",
                "named_functions",
                "fun_style_functions",
                "dominant_subsystems",
                "summary",
            ]
        )
        for path in support_paths:
            rel = path.relative_to(ROOT).as_posix()
            funcs = per_file.get(rel, [])
            subs = Counter(classify_subsystem(rel, fn.function_name) for fn in funcs)
            named = sum(1 for fn in funcs if not fn.function_name.lower().startswith("fun_"))
            fun_style = len(funcs) - named
            lines = 0
            with path.open("r", encoding="utf-8", errors="ignore") as fh:
                for i, _ in enumerate(fh, start=1):
                    lines = i
            dominant = "; ".join(f"{k}({v})" for k, v in subs.most_common(6))

            base = path.name.lower()
            if "icascanner" in base:
                summary = "Scan ingestion/control module; useful for scan-to-OCR pipeline integration."
            elif "mdkitadapter" in base:
                summary = "Image/metadata adapter; useful for image import/preprocessing interoperability."
            elif "imagetool" in base:
                summary = "Large image processing utility; useful for conversion, thresholding, and transforms."
            elif "datamatrix" in base or "qrcode" in base or "pdf417" in base:
                summary = "Barcode generation module; optional for OCR-core unless barcode output/interop is required."
            else:
                summary = "Imported support module."

            w.writerow([rel, lines, len(funcs), named, fun_style, dominant, summary])

    # binary summary
    out_bin = MAP_DIR / "imports_binary_summary.csv"
    with out_bin.open("w", newline="", encoding="utf-8") as f:
        w = csv.writer(f)
        w.writerow(
            [
                "file",
                "size_bytes",
                "file_type",
                "sha256",
                "role",
                "summary",
            ]
        )
        for p in bin_paths:
            rel = p.relative_to(ROOT).as_posix()
            role = bin_role(p)
            if role == "core_ocr_runtime_binary":
                summary = "Raw runtime binary reference for validating DRS15 behavior vs decompiled code."
            elif role == "ocr_api_runtime_binary":
                summary = "Raw OCRLibrary binary reference for ABI/symbol/runtime validation."
            elif role == "drs_support_runtime_binary":
                summary = "Raw iDRS runtime binary reference for support-path validation."
            elif role == "ocr_session_bridge_binary":
                summary = "Raw OCR session bridge binary reference."
            else:
                summary = "Raw imported binary for reverse validation."
            w.writerow(
                [
                    rel,
                    p.stat().st_size,
                    file_type(p),
                    sha256_of(p),
                    role,
                    summary,
                ]
            )


if __name__ == "__main__":
    main()
