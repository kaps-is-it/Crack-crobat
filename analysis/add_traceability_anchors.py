#!/usr/bin/env python3
"""Backfill line-range anchors for rebuild traceability CSVs.

Adds/updates three columns:
- decompiled_anchor: <decompiled_file>:<start>-<end> (best-effort)
- new_anchor: <new_file>:<start>-<end> (best-effort, symbol-local)
- anchor_confidence: high|medium|low
"""

from __future__ import annotations

import csv
import glob
import re
from pathlib import Path
from typing import Dict, List, Sequence, Tuple


ANALYSIS_DIR = Path(__file__).resolve().parent
REPO_ROOT = ANALYSIS_DIR.parent

TRACE_GLOB = str(ANALYSIS_DIR / "rebuild_traceability_batch*.csv")
FUNC_MAP_OCR_CORE = ANALYSIS_DIR / "functions_map_ocr_core.csv"
FUNC_MAP_FULL = ANALYSIS_DIR / "functions_map.csv"

TOKEN_SPLIT = re.compile(r"[\/,|]")
FILE_LINES_CACHE: Dict[str, List[str]] = {}
SYMBOL_ANCHOR_CACHE: Dict[Tuple[str, str], List[Tuple[int, int]]] = {}


def normalize_symbol_token(token: str) -> str:
    token = token.strip()
    if not token:
        return ""
    token = token.replace("`", "")
    if "::" in token:
        token = token.split("::")[-1]
    token = token.strip()
    token = re.sub(r"\(.*\)", "", token)
    token = token.strip()
    token = token.strip("* &")
    return token


def split_tokens(raw: str) -> List[str]:
    if not raw:
        return []
    out: List[str] = []
    for part in TOKEN_SPLIT.split(raw):
        token = normalize_symbol_token(part)
        if token:
            out.append(token)
    return out


def read_trace_rows(trace_path: Path) -> Tuple[List[str], List[Dict[str, str]]]:
    with trace_path.open(newline="", encoding="utf-8") as fh:
        reader = csv.DictReader(fh)
        rows: List[Dict[str, str]] = []
        for raw in reader:
            # Some decompiled CSV rows may contain extra commas and get parsed into key None.
            if None in raw:
                raw.pop(None, None)
            rows.append(raw)
        fieldnames = [f for f in (reader.fieldnames or []) if f is not None]
    return fieldnames, rows


def collect_needed_pairs(trace_files: Sequence[Path]) -> Dict[str, set]:
    needed: Dict[str, set] = {}
    for trace_path in trace_files:
        _, rows = read_trace_rows(trace_path)
        for row in rows:
            dfile = (row.get("decompiled_file") or "").strip()
            if not dfile:
                continue
            needed.setdefault(dfile, set())
            for token in split_tokens(row.get("decompiled_function") or ""):
                needed[dfile].add(token)
    return needed


def load_function_index(needed: Dict[str, set]) -> Dict[Tuple[str, str], Tuple[int, int]]:
    """Load best-effort function line ranges keyed by (file, function_name)."""

    index: Dict[Tuple[str, str], Tuple[int, int]] = {}

    def ingest(path: Path, only_missing: bool) -> None:
        if not path.exists():
            return
        with path.open(newline="", encoding="utf-8") as fh:
            reader = csv.DictReader(fh)
            for row in reader:
                dfile = (row.get("file") or "").strip()
                fname = (row.get("function_name") or "").strip()
                if not dfile or not fname:
                    continue
                if dfile not in needed:
                    continue
                if fname not in needed[dfile]:
                    continue
                key = (dfile, fname)
                if only_missing and key in index:
                    continue
                try:
                    start = int(row.get("start_line") or "0")
                    end = int(row.get("end_line") or "0")
                except ValueError:
                    continue
                if start <= 0 or end <= 0:
                    continue
                index[key] = (start, end)

    ingest(FUNC_MAP_OCR_CORE, only_missing=False)
    # Fallback to full map for anything still missing.
    ingest(FUNC_MAP_FULL, only_missing=True)
    return index


def first_non_ws_col(text: str) -> int:
    for i, ch in enumerate(text):
        if not ch.isspace():
            return i
    return 0


def find_brace_range(lines: Sequence[str], start_idx: int, max_scan: int = 8000) -> Tuple[int, int]:
    n = len(lines)
    open_found = False
    depth = 0
    end_idx = start_idx

    for i in range(start_idx, min(n, start_idx + max_scan)):
        line = lines[i]
        for ch in line:
            if ch == "{":
                depth += 1
                open_found = True
            elif ch == "}":
                if open_found:
                    depth -= 1
                    if depth <= 0:
                        return start_idx, i
        end_idx = i

    if open_found:
        return start_idx, end_idx

    # declaration fallback: find trailing semicolon in nearby lines
    for i in range(start_idx, min(n, start_idx + 24)):
        if ";" in lines[i]:
            return start_idx, i
    return start_idx, start_idx


def find_symbol_anchors_in_file(file_path: Path, symbol: str) -> List[Tuple[int, int]]:
    if not file_path.exists() or not symbol:
        return []
    cache_key = (str(file_path), symbol)
    if cache_key in SYMBOL_ANCHOR_CACHE:
        return SYMBOL_ANCHOR_CACHE[cache_key]

    if str(file_path) not in FILE_LINES_CACHE:
        text = file_path.read_text(encoding="utf-8", errors="ignore")
        FILE_LINES_CACHE[str(file_path)] = text.splitlines()
    lines = FILE_LINES_CACHE[str(file_path)]
    anchors: List[Tuple[int, int]] = []

    struct_pat = re.compile(rf"^\s*(struct|class|enum)\s+{re.escape(symbol)}\b")
    scope_func_pat = re.compile(rf"\b(::){re.escape(symbol)}\s*\(")
    bare_func_pat = re.compile(rf"\b{re.escape(symbol)}\s*\(")

    for idx, line in enumerate(lines):
        if struct_pat.search(line):
            s, e = find_brace_range(lines, idx)
            anchors.append((s + 1, e + 1))
            continue

        if scope_func_pat.search(line):
            s, e = find_brace_range(lines, idx)
            anchors.append((s + 1, e + 1))
            continue

        # For tests/helpers/free functions where scope qualifier is absent.
        if bare_func_pat.search(line):
            # Skip obvious call sites with assignment/if/return patterns.
            stripped = line.strip()
            if stripped.startswith("if ") or stripped.startswith("if("):
                continue
            if stripped.startswith("return "):
                continue
            # Prefer declaration/definition-like lines.
            if (
                stripped.startswith("bool ")
                or stripped.startswith("void ")
                or stripped.startswith("int ")
                or stripped.startswith("std::")
                or stripped.startswith("preprocess::")
                or stripped.startswith("OcrRuntime")
                or stripped.startswith("auto ")
            ):
                s, e = find_brace_range(lines, idx)
                anchors.append((s + 1, e + 1))

    # Deduplicate while preserving order.
    seen = set()
    deduped: List[Tuple[int, int]] = []
    for a in anchors:
        if a in seen:
            continue
        seen.add(a)
        deduped.append(a)
    SYMBOL_ANCHOR_CACHE[cache_key] = deduped
    return deduped


def format_anchors(path_str: str, ranges: Sequence[Tuple[int, int]], limit: int = 3) -> str:
    if not ranges:
        return ""
    clipped = list(ranges[:limit])
    parts = [f"{path_str}:{s}-{e}" for s, e in clipped]
    return ";".join(parts)


def build_decompiled_anchor(
    row: Dict[str, str],
    fn_index: Dict[Tuple[str, str], Tuple[int, int]],
) -> str:
    dfile = (row.get("decompiled_file") or "").strip()
    dfun = (row.get("decompiled_function") or "").strip()
    if not dfile or not dfun:
        return ""

    ranges: List[Tuple[int, int]] = []
    for token in split_tokens(dfun):
        key = (dfile, token)
        if key in fn_index:
            ranges.append(fn_index[key])

    if ranges:
        return format_anchors(dfile, ranges, limit=3)
    return "unresolved"


def build_new_anchor(row: Dict[str, str]) -> str:
    nfile = (row.get("new_file") or "").strip()
    nsym = (row.get("new_symbol") or "").strip()
    if not nfile or not nsym:
        return ""

    file_path = REPO_ROOT / nfile
    ranges: List[Tuple[int, int]] = []
    for token in split_tokens(nsym):
        anchors = find_symbol_anchors_in_file(file_path, token)
        if anchors:
            ranges.extend(anchors[:1])

    # Dedup + stable
    deduped: List[Tuple[int, int]] = []
    seen = set()
    for r in ranges:
        if r in seen:
            continue
        seen.add(r)
        deduped.append(r)

    if not deduped:
        return "unresolved"
    return format_anchors(nfile, deduped, limit=4)


def choose_confidence(decompiled_anchor: str, new_anchor: str) -> str:
    d_ok = decompiled_anchor and decompiled_anchor != "unresolved"
    n_ok = new_anchor and new_anchor != "unresolved"
    if d_ok and n_ok:
        return "high"
    if n_ok:
        return "medium"
    return "low"


def write_trace_rows(trace_path: Path, fieldnames: Sequence[str], rows: Sequence[Dict[str, str]]) -> None:
    with trace_path.open("w", newline="", encoding="utf-8") as fh:
        writer = csv.DictWriter(fh, fieldnames=list(fieldnames), extrasaction="ignore")
        writer.writeheader()
        writer.writerows(rows)


def main() -> None:
    trace_files = [Path(p) for p in sorted(glob.glob(TRACE_GLOB))]
    if not trace_files:
        print("No traceability batch CSV files found.")
        return

    needed = collect_needed_pairs(trace_files)
    fn_index = load_function_index(needed)

    files_updated = 0
    rows_updated = 0

    for trace_path in trace_files:
        fieldnames, rows = read_trace_rows(trace_path)
        if not fieldnames:
            continue

        added_cols = []
        for col in ("decompiled_anchor", "new_anchor", "anchor_confidence"):
            if col not in fieldnames:
                fieldnames.append(col)
                added_cols.append(col)

        file_changed = bool(added_cols)
        for row in rows:
            dep_anchor = build_decompiled_anchor(row, fn_index)
            new_anchor = build_new_anchor(row)
            confidence = choose_confidence(dep_anchor, new_anchor)

            if row.get("decompiled_anchor") != dep_anchor:
                row["decompiled_anchor"] = dep_anchor
                file_changed = True
            if row.get("new_anchor") != new_anchor:
                row["new_anchor"] = new_anchor
                file_changed = True
            if row.get("anchor_confidence") != confidence:
                row["anchor_confidence"] = confidence
                file_changed = True
            rows_updated += 1

        if file_changed:
            write_trace_rows(trace_path, fieldnames, rows)
            files_updated += 1

    print(f"Updated {files_updated} files; processed {rows_updated} rows.")


if __name__ == "__main__":
    main()
