#!/usr/bin/env python3
"""Apply curated function renames from autolift name_map.csv to target files."""

from __future__ import annotations

import argparse
import csv
import re
import sys
from pathlib import Path
from typing import Dict, Tuple


SCRIPT_PATH = Path(__file__).resolve()
AUTOLIFT_DIR = SCRIPT_PATH.parents[1]
DEFAULT_NAME_MAP = AUTOLIFT_DIR / "name_map.csv"
IDENT_RE = re.compile(r"\b[A-Za-z_][A-Za-z0-9_]*\b")


def parse_args() -> argparse.Namespace:
    parser = argparse.ArgumentParser(description="Apply curated identifier renames to staged autolift files.")
    parser.add_argument("--name-map", default=str(DEFAULT_NAME_MAP), help="Path to name_map.csv.")
    parser.add_argument("--target", action="append", required=True, help="File to patch in place. Can repeat.")
    parser.add_argument("--dry-run", action="store_true", help="Report replacements without writing files.")
    return parser.parse_args()


def load_mapping(path: Path) -> Dict[str, str]:
    mapping: Dict[str, str] = {}
    if not path.exists():
        raise FileNotFoundError(f"name map not found: {path}")
    with path.open(newline="", encoding="utf-8") as handle:
        reader = csv.DictReader(handle)
        for row in reader:
            original = (row.get("original_name") or "").strip()
            new_name = (row.get("new_name") or "").strip()
            if not original or not new_name:
                continue
            mapping[original] = new_name
    if not mapping:
        raise ValueError(f"name map has no usable rows: {path}")
    return mapping


def replace_identifiers(text: str, mapping: Dict[str, str]) -> Tuple[str, int]:
    count = 0

    def repl(match: re.Match[str]) -> str:
        nonlocal count
        token = match.group(0)
        replacement = mapping.get(token)
        if replacement is None or replacement == token:
            return token
        count += 1
        return replacement

    return IDENT_RE.sub(repl, text), count


def main() -> int:
    args = parse_args()
    try:
        mapping = load_mapping(Path(args.name_map).expanduser().resolve())
    except (FileNotFoundError, ValueError) as exc:
        print(f"error: {exc}", file=sys.stderr)
        return 2

    total_replacements = 0
    for raw_target in args.target:
        target = Path(raw_target).expanduser().resolve()
        if not target.exists():
            print(f"error: target not found: {target}", file=sys.stderr)
            return 3
        original = target.read_text(encoding="utf-8", errors="ignore")
        updated, replacements = replace_identifiers(original, mapping)
        total_replacements += replacements
        print(f"{target}: replacements={replacements}")
        if not args.dry_run and replacements > 0:
            target.write_text(updated, encoding="utf-8")

    print(f"total_replacements={total_replacements}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
