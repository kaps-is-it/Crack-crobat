#!/usr/bin/env python3
"""
Build high-confidence interconnection maps from function/call CSVs.

Outputs:
- file_interconnections_high_confidence.csv
- file_interconnections_ocr_core_high_confidence.csv
- imports_core_interconnections_high_confidence.csv
- interconnection_stats.csv
"""

from __future__ import annotations

import csv
from collections import Counter, defaultdict
from pathlib import Path


MAP_DIR = Path(__file__).resolve().parent
FUNCTIONS_CSV = MAP_DIR / "functions_map.csv"
EDGES_CSV = MAP_DIR / "call_edges.csv"
OCR_FUNCTIONS_CSV = MAP_DIR / "functions_map_ocr_core.csv"
OCR_EDGES_CSV = MAP_DIR / "call_edges_ocr_core.csv"

OUT_FILE_LINKS = MAP_DIR / "file_interconnections_high_confidence.csv"
OUT_FILE_LINKS_OCR = MAP_DIR / "file_interconnections_ocr_core_high_confidence.csv"
OUT_IMPORTS_LINKS = MAP_DIR / "imports_core_interconnections_high_confidence.csv"
OUT_STATS = MAP_DIR / "interconnection_stats.csv"

IMPORTS_PREFIX = "imports/support_c_from_pdf_app_build/"


def load_unique_function_file_map(functions_csv: Path) -> dict[str, str]:
    name_to_files: dict[str, set[str]] = defaultdict(set)
    with functions_csv.open(newline="", encoding="utf-8") as f:
        for row in csv.DictReader(f):
            name_to_files[row["function_name"]].add(row["file"])

    unique_map: dict[str, str] = {}
    for name, files in name_to_files.items():
        if len(files) == 1:
            unique_map[name] = next(iter(files))
    return unique_map


def build_interconnections(
    edges_csv: Path,
    unique_map: dict[str, str],
) -> tuple[list[dict[str, str]], list[dict[str, str]], dict[str, int]]:
    pair_call_count: Counter[tuple[str, str]] = Counter()
    pair_callers: dict[tuple[str, str], set[str]] = defaultdict(set)
    pair_callees: dict[tuple[str, str], set[str]] = defaultdict(set)

    total_edges = 0
    unresolved_edges = 0
    non_unique_callee_edges = 0
    unique_resolved_edges = 0

    with edges_csv.open(newline="", encoding="utf-8") as f:
        for row in csv.DictReader(f):
            total_edges += 1
            caller_file = row["file"]
            caller_fn = row["caller"]
            callee_fn = row["callee"]
            call_count = int(row["call_count"] or "0")

            if row["callee_known"] != "yes":
                unresolved_edges += 1
                continue

            callee_file = unique_map.get(callee_fn)
            if callee_file is None:
                non_unique_callee_edges += 1
                continue

            unique_resolved_edges += 1
            key = (caller_file, callee_file)
            pair_call_count[key] += call_count
            pair_callers[key].add(caller_fn)
            pair_callees[key].add(callee_fn)

    rows: list[dict[str, str]] = []
    for (caller_file, callee_file), count in sorted(
        pair_call_count.items(),
        key=lambda kv: (-kv[1], kv[0][0], kv[0][1]),
    ):
        rows.append(
            {
                "caller_file": caller_file,
                "callee_file": callee_file,
                "is_cross_file": "yes" if caller_file != callee_file else "no",
                "call_count_total": str(count),
                "unique_caller_functions": str(len(pair_callers[(caller_file, callee_file)])),
                "unique_callee_functions": str(len(pair_callees[(caller_file, callee_file)])),
                "confidence_basis": "callee function name resolves to exactly one file in functions_map.csv",
            }
        )

    imports_rows = [
        r
        for r in rows
        if (r["caller_file"].startswith(IMPORTS_PREFIX) and not r["callee_file"].startswith(IMPORTS_PREFIX))
        or (r["callee_file"].startswith(IMPORTS_PREFIX) and not r["caller_file"].startswith(IMPORTS_PREFIX))
    ]

    stats = {
        "total_call_edges_rows": total_edges,
        "callee_unknown_rows": unresolved_edges,
        "callee_non_unique_rows": non_unique_callee_edges,
        "unique_resolved_rows": unique_resolved_edges,
        "file_pair_rows": len(rows),
        "imports_core_pair_rows": len(imports_rows),
    }
    return rows, imports_rows, stats


def write_rows(path: Path, rows: list[dict[str, str]]) -> None:
    fields = [
        "caller_file",
        "callee_file",
        "is_cross_file",
        "call_count_total",
        "unique_caller_functions",
        "unique_callee_functions",
        "confidence_basis",
    ]
    with path.open("w", newline="", encoding="utf-8") as f:
        w = csv.DictWriter(f, fieldnames=fields)
        w.writeheader()
        for row in rows:
            w.writerow(row)


def write_stats(path: Path, stats_by_scope: dict[str, dict[str, int]]) -> None:
    with path.open("w", newline="", encoding="utf-8") as f:
        w = csv.writer(f)
        w.writerow(["scope", "metric", "value"])
        for scope in sorted(stats_by_scope):
            for k, v in stats_by_scope[scope].items():
                w.writerow([scope, k, v])


def main() -> None:
    global_unique_map = load_unique_function_file_map(FUNCTIONS_CSV)
    global_rows, _global_import_rows, global_stats = build_interconnections(EDGES_CSV, global_unique_map)
    write_rows(OUT_FILE_LINKS, global_rows)

    ocr_unique_map = load_unique_function_file_map(OCR_FUNCTIONS_CSV)
    ocr_rows, ocr_imports_rows, ocr_stats = build_interconnections(OCR_EDGES_CSV, ocr_unique_map)
    write_rows(OUT_FILE_LINKS_OCR, ocr_rows)
    write_rows(OUT_IMPORTS_LINKS, ocr_imports_rows)

    write_stats(OUT_STATS, {"global": global_stats, "ocr_core": ocr_stats})


if __name__ == "__main__":
    main()
