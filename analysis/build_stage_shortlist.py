#!/usr/bin/env python3
"""
Build a stage-wise shortlist (top ~300) of OCR-core functions for rewrite planning.
"""

from __future__ import annotations

import csv
import math
import re
from collections import Counter, defaultdict
from dataclasses import dataclass
from pathlib import Path
from typing import Dict, Iterable, List, Tuple


MAP_DIR = Path(__file__).resolve().parent
FUNCTIONS_CSV = MAP_DIR / "functions_map_ocr_core.csv"
EDGES_CSV = MAP_DIR / "call_edges_ocr_core.csv"
SHORTLIST_CSV = MAP_DIR / "stage_shortlist_top300.csv"
SHORTLIST_MD = MAP_DIR / "stage_shortlist_top300.md"
STAGE_SUMMARY_CSV = MAP_DIR / "stage_shortlist_summary.csv"


STAGE_ORDER = [
    "01_init_api",
    "02_preprocess",
    "03_orientation_script",
    "04_recognition",
    "05_postprocess",
    "06_output_structures",
    "07_support_codecs",
    "99_unclassified",
]

STAGE_LABEL = {
    "01_init_api": "Init/API",
    "02_preprocess": "Preprocess",
    "03_orientation_script": "Orientation/Script",
    "04_recognition": "Recognition",
    "05_postprocess": "Postprocess",
    "06_output_structures": "Output/Structures",
    "07_support_codecs": "Support/Codecs",
    "99_unclassified": "Unclassified",
}

# Target total = 300
STAGE_QUOTA = {
    "01_init_api": 35,
    "02_preprocess": 55,
    "03_orientation_script": 30,
    "04_recognition": 105,
    "05_postprocess": 45,
    "06_output_structures": 20,
    "07_support_codecs": 10,
}

# Highest priority files for OCR-core reconstruction.
FILE_BOOSTS = {
    "papercapture(4).acroplugin/drs15.c": 7.0,
    "papercapture(2).acroplugin/ocrlibrary.c": 6.5,
    "saveasrtf(4).acroplugin/ocr.dylib.c": 6.5,
    "idrs15.c": 5.5,
    "papercapture(1).acroplugin/prepro.framework/versions/a/prepro.c": 5.0,
    "papercapture(1).acroplugin/drsasian2.framework/versions/a/drsasian2.c": 4.5,
    "papercapture(3).acroplugin/irisimp.c": 4.0,
    "scan.c": 3.5,
    "imageconversion.c": 3.0,
}

CORE_ALLOWLIST_FILES = {
    "papercapture(4).acroplugin/drs15.c",
    "papercapture(2).acroplugin/ocrlibrary.c",
    "saveasrtf(4).acroplugin/ocr.dylib.c",
    "idrs15.c",
    "papercapture(1).acroplugin/prepro.framework/versions/a/prepro.c",
    "papercapture(1).acroplugin/drsasian2.framework/versions/a/drsasian2.c",
    "papercapture(3).acroplugin/irisimp.c",
    "scan.c",
    "imageconversion.c",
    "idrstiff15.c",
    "idrsdmtx15.c",
    "papercapture(4).acroplugin/idrsjpeg15.c",
    "papercapture(4).acroplugin/irisjp2k.c",
    "papercapture(2).acroplugin/ibcode.c",
}

NOISE_PREFIXES = (
    "__",
    "std::",
    "boost::",
    "operator",
    "~",
    "_cf",
    "_objc_",
    "_dispatch_",
    "_xpc_",
    "_pthread_",
)

NOISE_EXACT = {
    "clear",
    "erase",
    "insert",
    "reserve",
    "begin",
    "end",
    "size",
    "capacity",
    "swap",
    "open",
    "close",
    "sync",
}

NOISE_TOKEN_RE = re.compile(
    r"(?:^|::)(__|allocator|char_traits|__tree|__split_buffer|__wrap_iter|_mfi|_bi|"
    r"rethrow|clone_impl|enable_current_exception|throw_exception|"
    r"protobuf|descriptor|serialize|proto|vlog|tracer|trace|exception)",
    re.IGNORECASE,
)

CORE_SIGNAL_RE = re.compile(
    r"(ocr|drs|hqocr|binar|thresh|despeckle|prepro|deskew|orientation|alphabet|"
    r"script|recogn|confidence|reprocess|zone|language|session|engine|result|"
    r"barcode|dmtx|jbig|jpeg|png|tiff|jp2)",
    re.IGNORECASE,
)

HARD_EXCLUDE_RE = re.compile(
    r"(protobuf|descriptor|adddescriptors|readproto|writeproto|parsefrom|"
    r"print_debug_information|tracer|thread_pool|asio|exception)",
    re.IGNORECASE,
)

STAGE_PATTERNS = [
    (
        "01_init_api",
        re.compile(
            r"(session|initializeocrengine|safelyinitocrengine|getocr|setocr|getactiveocrengine|"
            r"enginechoice|defaultengine|language|addref|release|closeocrsession|"
            r"setdefaultengine|init_drs|init_drs_resources|initialize_threadpool_and_clone_engine|"
            r"drs_reset_entries|drs_set_param)",
            re.IGNORECASE,
        ),
    ),
    (
        "02_preprocess",
        re.compile(
            r"(binari|binarize|binarweb|do_binarize|drs_bi_|thresh|despeckle|prepro|"
            r"deskew|smooth|dropout|gradl|noise|denois|filter|normalize|binary_image)",
            re.IGNORECASE,
        ),
    ),
    (
        "03_orientation_script",
        re.compile(r"(orientation|alphabet|script|rotate)", re.IGNORECASE),
    ),
    (
        "05_postprocess",
        re.compile(
            r"(postprocess|post_processing|reprocess|confidence|merge|replace_hyphen|"
            r"consistent_word|low_confidence|select_and_merge_words)",
            re.IGNORECASE,
        ),
    ),
    (
        "06_output_structures",
        re.compile(
            r"(update_drs_result|put_text|print_drs_solution|push_all_drs|"
            r"create_image_of_words|get_confidence_level_for_each_word|ocr_result|"
            r"print_replaced_|output)",
            re.IGNORECASE,
        ),
    ),
    (
        "07_support_codecs",
        re.compile(r"(barcode|dmtx|jbig|jpeg|png|tiff|jp2|zlib|compress|decompress)", re.IGNORECASE),
    ),
    (
        "04_recognition",
        re.compile(
            r"(recogn|hqocr|read_one_line|whole_line|whole_zone|first_line|next_line|"
            r"first_word|next_word|text_zone|line_id|word_id|do_ocr|do_zones_rect|"
            r"drs_tuv_ocr|asianocr|export_word|export_line|export_zone)",
            re.IGNORECASE,
        ),
    ),
]

SUBSYSTEM_STAGE_FALLBACK = {
    "ocr_api_session": "01_init_api",
    "preprocess_binarization": "02_preprocess",
    "orientation_script_detection": "03_orientation_script",
    "recognition_postprocess": "04_recognition",
    "codec_or_barcode_support": "07_support_codecs",
}


@dataclass
class FunctionRow:
    file: str
    file_l: str
    start_line: int
    end_line: int
    line_count: int
    function_name: str
    function_addr: str
    subsystem: str
    confidence: float
    stage: str = "99_unclassified"
    score: float = 0.0
    in_calls: int = 0
    out_calls: int = 0
    out_unique: int = 0
    reason: str = ""


def load_functions(path: Path) -> List[FunctionRow]:
    rows: List[FunctionRow] = []
    with path.open("r", encoding="utf-8") as f:
        reader = csv.DictReader(f)
        for r in reader:
            file_l = r["file"].lower()
            if file_l not in CORE_ALLOWLIST_FILES:
                continue
            rows.append(
                FunctionRow(
                    file=r["file"],
                    file_l=file_l,
                    start_line=int(r["start_line"]),
                    end_line=int(r["end_line"]),
                    line_count=int(r["line_count"]),
                    function_name=r["function_name"],
                    function_addr=r["function_addr"],
                    subsystem=r["subsystem"],
                    confidence=float(r["confidence"] or 0.0),
                )
            )
    return rows


def load_edges(path: Path) -> Tuple[Dict[Tuple[str, str, int], int], Dict[Tuple[str, str, int], int], Dict[str, int]]:
    out_calls: Dict[Tuple[str, str, int], int] = defaultdict(int)
    out_unique: Dict[Tuple[str, str, int], set[str]] = defaultdict(set)
    in_calls_by_name: Dict[str, int] = defaultdict(int)

    with path.open("r", encoding="utf-8") as f:
        reader = csv.DictReader(f)
        for r in reader:
            file_l = r["file"].lower()
            if file_l not in CORE_ALLOWLIST_FILES:
                continue
            caller = r["caller"]
            caller_line = int(r["caller_start_line"])
            callee = r["callee"]
            count = int(r["call_count"])
            key = (file_l, caller, caller_line)
            out_calls[key] += count
            out_unique[key].add(callee)
            in_calls_by_name[callee] += count

    out_unique_int = {k: len(v) for k, v in out_unique.items()}
    return out_calls, out_unique_int, in_calls_by_name


def is_noise_name(name: str) -> bool:
    n = name.strip()
    nl = n.lower()
    if not n:
        return True
    if nl in NOISE_EXACT:
        return True
    if any(nl.startswith(p) for p in NOISE_PREFIXES):
        # Keep core-prefixed C APIs.
        if nl.startswith(("_asian_", "_hqocr", "_drs", "_ocr", "_idrs")):
            return False
        return True
    if NOISE_TOKEN_RE.search(n):
        return True
    if n.startswith(".") or n.startswith("$"):
        return True
    if "bind<" in n or "post<" in n or "quick_sort<" in n:
        return True
    if n in {"Init", "init", "open", "close"}:
        return True
    return False


def stage_from_row(name: str, subsystem: str, file_l: str) -> str:
    nl = name.lower()

    # File-specific override: API wrapper dylib is mostly init/session/output control.
    if "ocr.dylib.c" in file_l and any(
        k in nl for k in ("session", "ocrengine", "language", "defaultengine", "getocr", "setocr")
    ):
        return "01_init_api"

    for stage, regex in STAGE_PATTERNS:
        if regex.search(name):
            return stage

    if subsystem in SUBSYSTEM_STAGE_FALLBACK:
        return SUBSYSTEM_STAGE_FALLBACK[subsystem]

    return "99_unclassified"


def compute_score(row: FunctionRow, named: bool, core_signal: bool) -> float:
    score = 0.0

    score += 30.0 * row.confidence
    score += 14.0 if named else 1.0
    score += min(10.0, 3.8 * math.log1p(row.in_calls))
    score += min(8.0, 2.8 * math.log1p(row.out_calls))
    score += min(6.0, 2.0 * math.log1p(row.out_unique))
    score += min(6.0, row.line_count / 350.0)
    score += FILE_BOOSTS.get(row.file_l, 2.5)
    if core_signal:
        score += 6.0
    if row.stage != "99_unclassified":
        score += 4.0

    # Penalties
    name = row.function_name
    if name.lower().startswith("fun_"):
        score -= 12.0
    if is_noise_name(name):
        score -= 30.0
    if "<" in name and ">" in name and not core_signal:
        score -= 8.0
    if name.startswith("_") and not name.lower().startswith(("_asian_", "_hqocr", "_drs", "_ocr", "_idrs")):
        score -= 10.0

    return round(score, 4)


def reason_for(row: FunctionRow, named: bool, core_signal: bool) -> str:
    bits = []
    if named:
        bits.append("named symbol")
    if core_signal:
        bits.append("ocr keyword match")
    if row.in_calls > 0:
        bits.append(f"in_calls={row.in_calls}")
    if row.out_calls > 0:
        bits.append(f"out_calls={row.out_calls}")
    if row.line_count >= 180:
        bits.append(f"large_fn={row.line_count} lines")
    bits.append(f"conf={row.confidence:.2f}")
    return "; ".join(bits)


def pick_stage_shortlist(rows: List[FunctionRow], target_total: int = 300) -> List[FunctionRow]:
    # Stage buckets sorted by score desc
    stage_buckets: Dict[str, List[FunctionRow]] = {s: [] for s in STAGE_ORDER}
    for r in rows:
        stage_buckets[r.stage].append(r)
    for s in STAGE_ORDER:
        stage_buckets[s].sort(key=lambda x: x.score, reverse=True)

    picked: List[FunctionRow] = []
    picked_keys: set[Tuple[str, str, int]] = set()

    # First pass: stage quotas
    for stage in STAGE_ORDER:
        quota = STAGE_QUOTA.get(stage, 0)
        if quota <= 0:
            continue
        for row in stage_buckets.get(stage, []):
            key = (row.file, row.function_name, row.start_line)
            if key in picked_keys:
                continue
            picked.append(row)
            picked_keys.add(key)
            if sum(1 for p in picked if p.stage == stage) >= quota:
                break

    # Second pass: fill remainder by global score from all non-picked rows
    if len(picked) < target_total:
        remaining = sorted(
            (r for r in rows if (r.file, r.function_name, r.start_line) not in picked_keys),
            key=lambda x: x.score,
            reverse=True,
        )
        for r in remaining:
            picked.append(r)
            picked_keys.add((r.file, r.function_name, r.start_line))
            if len(picked) >= target_total:
                break

    # Final trim + stable stage rewrite order
    picked = picked[:target_total]
    stage_pos = {s: i for i, s in enumerate(STAGE_ORDER)}
    picked.sort(key=lambda r: (stage_pos.get(r.stage, 999), -r.score, r.file, r.start_line))
    return picked


def write_outputs(picked: List[FunctionRow]) -> None:
    # Rank with stage-aware rewrite order
    with SHORTLIST_CSV.open("w", newline="", encoding="utf-8") as f:
        writer = csv.writer(f)
        writer.writerow(
            [
                "rank",
                "rewrite_stage_order",
                "stage",
                "stage_label",
                "file",
                "function_name",
                "start_line",
                "end_line",
                "line_count",
                "subsystem",
                "confidence",
                "in_calls",
                "out_calls",
                "out_unique",
                "score",
                "selection_reason",
            ]
        )
        for i, r in enumerate(picked, start=1):
            writer.writerow(
                [
                    i,
                    STAGE_ORDER.index(r.stage) + 1 if r.stage in STAGE_ORDER else 99,
                    r.stage,
                    STAGE_LABEL.get(r.stage, r.stage),
                    r.file,
                    r.function_name,
                    r.start_line,
                    r.end_line,
                    r.line_count,
                    r.subsystem,
                    f"{r.confidence:.2f}",
                    r.in_calls,
                    r.out_calls,
                    r.out_unique,
                    f"{r.score:.4f}",
                    r.reason,
                ]
            )

    stage_counts = Counter(r.stage for r in picked)
    with STAGE_SUMMARY_CSV.open("w", newline="", encoding="utf-8") as f:
        writer = csv.writer(f)
        writer.writerow(["stage", "stage_label", "picked_count"])
        for s in STAGE_ORDER:
            if s in stage_counts:
                writer.writerow([s, STAGE_LABEL.get(s, s), stage_counts[s]])

    # Compact markdown view (top functions per stage)
    by_stage: Dict[str, List[FunctionRow]] = defaultdict(list)
    for r in picked:
        by_stage[r.stage].append(r)

    lines: List[str] = []
    lines.append("# Stage-Wise OCR Shortlist (Top 300)")
    lines.append("")
    lines.append("Generated from `functions_map_ocr_core.csv` + `call_edges_ocr_core.csv`.")
    lines.append("")
    lines.append("## Stage Counts")
    lines.append("")
    for s in STAGE_ORDER:
        if s in by_stage:
            lines.append(f"- {s} ({STAGE_LABEL.get(s, s)}): {len(by_stage[s])}")
    lines.append("")
    lines.append("## Top 12 Per Stage")
    lines.append("")
    for s in STAGE_ORDER:
        if s not in by_stage:
            continue
        lines.append(f"### {s} - {STAGE_LABEL.get(s, s)}")
        lines.append("")
        lines.append("| Rank | Function | File | Score |")
        lines.append("|---:|---|---|---:|")
        for i, r in enumerate(by_stage[s][:12], start=1):
            lines.append(
                f"| {i} | `{r.function_name}` | `{r.file}`:{r.start_line} | {r.score:.2f} |"
            )
        lines.append("")

    SHORTLIST_MD.write_text("\n".join(lines), encoding="utf-8")


def main() -> None:
    rows = load_functions(FUNCTIONS_CSV)
    out_calls, out_unique, in_calls_by_name = load_edges(EDGES_CSV)

    scored: List[FunctionRow] = []
    for r in rows:
        key = (r.file_l, r.function_name, r.start_line)
        r.out_calls = out_calls.get(key, 0)
        r.out_unique = out_unique.get(key, 0)
        r.in_calls = in_calls_by_name.get(r.function_name, 0)
        r.stage = stage_from_row(r.function_name, r.subsystem, r.file_l)

        named = not r.function_name.lower().startswith("fun_")
        core_signal = CORE_SIGNAL_RE.search(r.function_name) is not None
        r.score = compute_score(r, named=named, core_signal=core_signal)
        r.reason = reason_for(r, named=named, core_signal=core_signal)

        # Focus this shortlist on named, OCR-signaled routines first.
        if not named:
            continue
        if "<" in r.function_name and ">" in r.function_name and not core_signal:
            continue
        if HARD_EXCLUDE_RE.search(r.function_name):
            continue
        if is_noise_name(r.function_name) and not core_signal:
            continue

        # Hard prune obvious runtime noise unless highly central core symbol.
        if is_noise_name(r.function_name) and r.score < 35.0:
            continue
        if r.score < 20.0:
            continue
        scored.append(r)

    picked = pick_stage_shortlist(scored, target_total=300)
    write_outputs(picked)


if __name__ == "__main__":
    main()
