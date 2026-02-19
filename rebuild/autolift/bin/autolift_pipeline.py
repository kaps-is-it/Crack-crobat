#!/usr/bin/env python3
"""Autolift pipeline for decompiled OCR sources.

This tool extracts decompiled function blocks in bounded ranges and emits:
1) a compile-safe staged C++ scaffold that preserves original logic in `#if 0` blocks
2) a normalized raw dump for direct parity work
3) CSV reports for traceability and reviewer follow-up
4) compile and markdown logs for each batch
"""

from __future__ import annotations

import argparse
import csv
import datetime as dt
import hashlib
import re
import subprocess
import sys
from dataclasses import dataclass
from pathlib import Path
from typing import Dict, List, Optional, Sequence, Tuple


SCRIPT_PATH = Path(__file__).resolve()
AUTOLIFT_DIR = SCRIPT_PATH.parents[1]
REBUILD_DIR = AUTOLIFT_DIR.parent
REPO_ROOT = REBUILD_DIR.parent
STAGING_DIR = AUTOLIFT_DIR / "staging"
REPORTS_DIR = AUTOLIFT_DIR / "reports"
LOGS_DIR = AUTOLIFT_DIR / "logs"
DEFAULT_NAME_MAP = AUTOLIFT_DIR / "name_map.csv"
RUN_MANIFEST_CSV = REPORTS_DIR / "autolift_run_manifest.csv"

FUNCTION_MARKER_RE = re.compile(r"/\*\s*Function:\s*([^\s@*]+)\s*@\s*([0-9a-fA-F]+)\s*\*/")
SYNTHETIC_NAME_RE = re.compile(r"^(FUN_[0-9a-fA-F]+|sub_[0-9a-fA-F]+)$")
IDENT_RE = re.compile(r"\b[A-Za-z_][A-Za-z0-9_]*\b")
WS_RE = re.compile(r"\s+")

NORMALIZE_REPLACEMENTS: Sequence[Tuple[str, str]] = (
    (r"\b__fastcall\b", ""),
    (r"\b__thiscall\b", ""),
    (r"\b__stdcall\b", ""),
    (r"\b__cdecl\b", ""),
    (r"\b__vectorcall\b", ""),
    (r"\b__noreturn\b", ""),
    (r"\bundefined8\b", "std::uint64_t"),
    (r"\bundefined7\b", "std::uint64_t"),
    (r"\bundefined6\b", "std::uint64_t"),
    (r"\bundefined5\b", "std::uint64_t"),
    (r"\bundefined4\b", "std::uint32_t"),
    (r"\bundefined3\b", "std::uint32_t"),
    (r"\bundefined2\b", "std::uint16_t"),
    (r"\bundefined1\b", "std::uint8_t"),
    (r"\bundefined\b", "std::uint8_t"),
    (r"\bulong\b", "std::uint64_t"),
    (r"\blonglong\b", "std::int64_t"),
    (r"\buint\b", "std::uint32_t"),
    (r"\bushort\b", "std::uint16_t"),
    (r"\buchar\b", "std::uint8_t"),
    (r"\bschar\b", "std::int8_t"),
    (r"\b_BOOL8\b", "bool"),
    (r"\b_BYTE\b", "std::uint8_t"),
    (r"\b_WORD\b", "std::uint16_t"),
    (r"\b_DWORD\b", "std::uint32_t"),
    (r"\b_QWORD\b", "std::uint64_t"),
)

CPP_KEYWORDS = {
    "alignas",
    "alignof",
    "and",
    "and_eq",
    "asm",
    "auto",
    "bitand",
    "bitor",
    "bool",
    "break",
    "case",
    "catch",
    "char",
    "class",
    "compl",
    "const",
    "consteval",
    "constexpr",
    "constinit",
    "const_cast",
    "continue",
    "co_await",
    "co_return",
    "co_yield",
    "decltype",
    "default",
    "delete",
    "do",
    "double",
    "dynamic_cast",
    "else",
    "enum",
    "explicit",
    "export",
    "extern",
    "false",
    "float",
    "for",
    "friend",
    "goto",
    "if",
    "inline",
    "int",
    "long",
    "mutable",
    "namespace",
    "new",
    "noexcept",
    "not",
    "not_eq",
    "nullptr",
    "operator",
    "or",
    "or_eq",
    "private",
    "protected",
    "public",
    "register",
    "reinterpret_cast",
    "requires",
    "return",
    "short",
    "signed",
    "sizeof",
    "static",
    "static_assert",
    "static_cast",
    "struct",
    "switch",
    "template",
    "this",
    "thread_local",
    "throw",
    "true",
    "try",
    "typedef",
    "typeid",
    "typename",
    "union",
    "unsigned",
    "using",
    "virtual",
    "void",
    "volatile",
    "wchar_t",
    "while",
    "xor",
    "xor_eq",
}


@dataclass
class FunctionBlock:
    original_name: str
    address: str
    start_line: int
    end_line: int
    raw_text: str
    return_hint: str
    complexity_score: int

    @property
    def line_count(self) -> int:
        return self.end_line - self.start_line + 1

    @property
    def synthetic(self) -> bool:
        return bool(SYNTHETIC_NAME_RE.match(self.original_name))


def parse_args() -> argparse.Namespace:
    parser = argparse.ArgumentParser(description="Generate autolift staging artifacts from decompiled files.")
    parser.add_argument("--source", required=True, help="Path to a decompiled source file.")
    parser.add_argument("--batch-id", required=True, help="Batch identifier used in artifact names.")
    parser.add_argument("--start-line", type=int, default=1, help="Start line (1-based, inclusive).")
    parser.add_argument("--end-line", type=int, default=0, help="End line (1-based, inclusive). 0 = EOF.")
    parser.add_argument("--max-functions", type=int, default=40, help="Maximum number of functions to lift.")
    parser.add_argument(
        "--max-lines",
        type=int,
        default=4000,
        help="Maximum total decompiled lines to include in this run.",
    )
    parser.add_argument(
        "--name-map",
        default=str(DEFAULT_NAME_MAP),
        help="CSV path with columns: original_name,new_name,notes.",
    )
    parser.add_argument(
        "--compiler",
        default="clang++",
        help="Compiler used for syntax-only validation of staged scaffold.",
    )
    parser.add_argument(
        "--output-prefix",
        default="",
        help="Optional explicit artifact prefix. Defaults to autolift_<batch>_<source_stem>.",
    )
    return parser.parse_args()


def ensure_dirs() -> None:
    STAGING_DIR.mkdir(parents=True, exist_ok=True)
    REPORTS_DIR.mkdir(parents=True, exist_ok=True)
    LOGS_DIR.mkdir(parents=True, exist_ok=True)


def to_repo_rel(path: Path) -> str:
    try:
        return path.resolve().relative_to(REPO_ROOT.resolve()).as_posix()
    except ValueError:
        return path.resolve().as_posix()


def read_lines(path: Path) -> List[str]:
    return path.read_text(encoding="utf-8", errors="ignore").splitlines()


def infer_return_hint(signature_blob: str, fn_name: str) -> str:
    signature_blob = signature_blob.replace("\n", " ")
    signature_blob = WS_RE.sub(" ", signature_blob).strip()
    match = re.search(rf"(.+?)\b{re.escape(fn_name)}\s*\(", signature_blob)
    if not match:
        return "std::uint64_t"
    raw = match.group(1).strip()
    if not raw:
        return "std::uint64_t"
    low = raw.lower()
    if " void" in f" {low} " or low == "void":
        return "void"
    if "bool" in low:
        return "bool"
    if "double" in low:
        return "double"
    if "float" in low:
        return "float"
    if "int" in low or "short" in low or "long" in low or "char" in low:
        return "std::int64_t"
    return "std::uint64_t"


def skip_comment_lines(lines: Sequence[str], idx: int, upper: int) -> int:
    in_block = False
    while idx <= upper:
        stripped = lines[idx].strip()
        if in_block:
            if "*/" in stripped:
                in_block = False
            idx += 1
            continue
        if not stripped:
            idx += 1
            continue
        if stripped.startswith("/*"):
            if "*/" not in stripped:
                in_block = True
            idx += 1
            continue
        if stripped.startswith("*") or stripped.startswith("//"):
            idx += 1
            continue
        return idx
    return upper + 1


def find_open_brace(lines: Sequence[str], start_idx: int, upper: int) -> Optional[int]:
    for i in range(start_idx, upper + 1):
        if "{" in lines[i]:
            return i
    return None


def match_braces(lines: Sequence[str], brace_idx: int, upper: int) -> int:
    depth = 0
    for i in range(brace_idx, upper + 1):
        for ch in lines[i]:
            if ch == "{":
                depth += 1
            elif ch == "}":
                depth -= 1
                if depth == 0:
                    return i
    return upper


def compute_complexity(text: str) -> int:
    tokens = (
        r"\bif\b",
        r"\bfor\b",
        r"\bwhile\b",
        r"\bswitch\b",
        r"\bcase\b",
        r"\bgoto\b",
        r"\bcatch\b",
        r"\?\s*",
        r"&&",
        r"\|\|",
    )
    total = 0
    for token in tokens:
        total += len(re.findall(token, text))
    return total


def extract_function_blocks(
    lines: Sequence[str],
    start_line: int,
    end_line: int,
    max_functions: int,
    max_total_lines: int,
) -> List[FunctionBlock]:
    markers: List[Tuple[int, str, str]] = []
    n = len(lines)
    bounded_end_line = n if end_line <= 0 else min(end_line, n)
    start_line = max(1, start_line)
    if start_line > bounded_end_line:
        return []

    for i in range(start_line - 1, bounded_end_line):
        match = FUNCTION_MARKER_RE.search(lines[i])
        if match:
            markers.append((i, match.group(1), match.group(2)))

    if not markers:
        return []

    blocks: List[FunctionBlock] = []
    consumed_lines = 0
    for marker_idx, fn_name, addr in markers:
        next_marker_idx = bounded_end_line
        for maybe_idx, _, _ in markers:
            if maybe_idx > marker_idx:
                next_marker_idx = maybe_idx - 1
                break
        upper = min(next_marker_idx, bounded_end_line - 1)
        code_start = skip_comment_lines(lines, marker_idx + 1, upper)
        if code_start > upper:
            continue
        brace_idx = find_open_brace(lines, code_start, upper)
        if brace_idx is None:
            continue
        code_end = match_braces(lines, brace_idx, upper)
        snippet = "\n".join(lines[code_start : code_end + 1]).strip("\n")
        if not snippet:
            continue
        signature_blob = "\n".join(lines[code_start : brace_idx + 1])
        block = FunctionBlock(
            original_name=fn_name,
            address=addr.lower(),
            start_line=code_start + 1,
            end_line=code_end + 1,
            raw_text=snippet,
            return_hint=infer_return_hint(signature_blob, fn_name),
            complexity_score=compute_complexity(snippet),
        )
        if consumed_lines + block.line_count > max_total_lines and blocks:
            break
        blocks.append(block)
        consumed_lines += block.line_count
        if len(blocks) >= max_functions:
            break
    return blocks


def slugify_batch(value: str) -> str:
    slug = re.sub(r"[^A-Za-z0-9_]+", "_", value.strip())
    slug = slug.strip("_")
    if not slug:
        return "batch"
    if slug[0].isdigit():
        slug = f"b{slug}"
    return slug.lower()


def sanitize_identifier(raw: str, fallback: str) -> str:
    cleaned = re.sub(r"[^A-Za-z0-9_]", "_", raw.strip())
    cleaned = re.sub(r"_+", "_", cleaned).strip("_")
    if not cleaned:
        cleaned = fallback
    if cleaned[0].isdigit():
        cleaned = f"fn_{cleaned}"
    if cleaned in CPP_KEYWORDS:
        cleaned = f"{cleaned}_fn"
    return cleaned


def load_name_map(path: Path) -> Dict[str, str]:
    mapping: Dict[str, str] = {}
    if not path.exists():
        return mapping
    with path.open(newline="", encoding="utf-8") as handle:
        reader = csv.DictReader(handle)
        for row in reader:
            original = (row.get("original_name") or "").strip()
            new_name = (row.get("new_name") or "").strip()
            if not original or not new_name:
                continue
            mapping[original] = sanitize_identifier(new_name, "renamed_fn")
    return mapping


def assign_new_names(blocks: Sequence[FunctionBlock], batch_slug: str, name_map: Dict[str, str]) -> Tuple[List[str], List[bool]]:
    assigned: List[str] = []
    used_name_map: List[bool] = []
    used_names: Dict[str, int] = {}

    for index, block in enumerate(blocks, start=1):
        original = block.original_name
        if original in name_map:
            candidate = name_map[original]
            used_curated = True
        elif block.synthetic:
            candidate = f"autolift_{batch_slug}_{block.address}"
            used_curated = False
        else:
            candidate = sanitize_identifier(original, f"autolift_{batch_slug}_{index:04d}")
            used_curated = False

        unique = candidate
        if unique in used_names:
            used_names[unique] += 1
            unique = f"{unique}_{used_names[unique]}"
        else:
            used_names[unique] = 1
        assigned.append(unique)
        used_name_map.append(used_curated)
    return assigned, used_name_map


def normalize_text(raw_text: str) -> str:
    out = raw_text
    for pattern, replacement in NORMALIZE_REPLACEMENTS:
        out = re.sub(pattern, replacement, out)
    out = re.sub(r"\r\n?", "\n", out)
    return out


def replace_identifiers(text: str, mapping: Dict[str, str]) -> str:
    if not mapping:
        return text

    def repl(match: re.Match[str]) -> str:
        token = match.group(0)
        return mapping.get(token, token)

    return IDENT_RE.sub(repl, text)


def default_return_statement(return_type: str) -> str:
    if return_type == "void":
        return ""
    if return_type == "bool":
        return "  return false;\n"
    if return_type == "float":
        return "  return 0.0f;\n"
    if return_type == "double":
        return "  return 0.0;\n"
    return "  return 0;\n"


def indent_block(text: str, spaces: int = 2) -> str:
    prefix = " " * spaces
    lines = text.splitlines()
    return "\n".join(f"{prefix}{line}" if line else "" for line in lines)


def build_scaffold_source(
    blocks: Sequence[FunctionBlock],
    name_assignments: Sequence[str],
    repo_rel_source: str,
    batch_id: str,
    generated_at: str,
) -> str:
    header = [
        "/*",
        " * AUTO-GENERATED FILE: autolift staged scaffold",
        f" * batch_id: {batch_id}",
        f" * source: {repo_rel_source}",
        f" * generated_at_utc: {generated_at}",
        " *",
        " * This file is compile-safe by design. Original decompiled bodies are",
        " * preserved inside #if 0 blocks for guided manual parity rebuild.",
        " */",
        "",
        "#include <cstdint>",
        "",
    ]
    body: List[str] = []
    for idx, block in enumerate(blocks):
        new_name = name_assignments[idx]
        body.append(f"[[maybe_unused]] {block.return_hint} {new_name}() {{")
        body.append(
            f"  // anchor: {repo_rel_source}:{block.start_line}-{block.end_line} @ {block.address}"
        )
        body.append(f"  // original_name: {block.original_name}")
        body.append("  #if 0")
        body.append(indent_block(normalize_text(block.raw_text), 2))
        body.append("  #endif")
        body.append("  // TODO(autolift): replace stub with parity implementation.")
        ret_stmt = default_return_statement(block.return_hint)
        if ret_stmt:
            body.append(ret_stmt.rstrip("\n"))
        body.append("}")
        body.append("")
    return "\n".join(header + body).rstrip() + "\n"


def build_normalized_raw_source(
    blocks: Sequence[FunctionBlock],
    rename_map: Dict[str, str],
    repo_rel_source: str,
    batch_id: str,
    generated_at: str,
) -> str:
    header = [
        "/*",
        " * AUTO-GENERATED FILE: autolift normalized raw dump",
        f" * batch_id: {batch_id}",
        f" * source: {repo_rel_source}",
        f" * generated_at_utc: {generated_at}",
        " *",
        " * WARNING: this file is for parity drafting and may not compile directly.",
        " */",
        "",
        "#include <cstdint>",
        "",
    ]
    chunks: List[str] = []
    for block in blocks:
        text = normalize_text(block.raw_text)
        text = replace_identifiers(text, rename_map)
        chunks.append(f"/* anchor: {repo_rel_source}:{block.start_line}-{block.end_line} @ {block.address} */")
        chunks.append(text)
        chunks.append("")
    return "\n".join(header + chunks).rstrip() + "\n"


def sha1_text(text: str) -> str:
    return hashlib.sha1(text.encode("utf-8")).hexdigest()


def run_compile_check(compiler: str, staged_file: Path) -> Tuple[int, str, str, List[str]]:
    cmd = [
        compiler,
        "-std=c++20",
        "-Wall",
        "-Wextra",
        "-pedantic",
        "-fsyntax-only",
        str(staged_file),
    ]
    proc = subprocess.run(cmd, capture_output=True, text=True)
    return proc.returncode, proc.stdout, proc.stderr, cmd


def write_function_map_csv(
    path: Path,
    blocks: Sequence[FunctionBlock],
    source_rel: str,
    name_assignments: Sequence[str],
    used_name_map: Sequence[bool],
    batch_id: str,
) -> None:
    with path.open("w", newline="", encoding="utf-8") as handle:
        writer = csv.writer(handle)
        writer.writerow(
            [
                "batch_id",
                "source_file",
                "decompiled_function",
                "rewritten_function",
                "function_address",
                "start_line",
                "end_line",
                "line_count",
                "complexity_score",
                "synthetic_name",
                "used_name_map",
                "status",
            ]
        )
        for idx, block in enumerate(blocks):
            writer.writerow(
                [
                    batch_id,
                    source_rel,
                    block.original_name,
                    name_assignments[idx],
                    block.address,
                    block.start_line,
                    block.end_line,
                    block.line_count,
                    block.complexity_score,
                    "yes" if block.synthetic else "no",
                    "yes" if used_name_map[idx] else "no",
                    "staged",
                ]
            )


def write_review_queue_csv(
    path: Path,
    blocks: Sequence[FunctionBlock],
    source_rel: str,
    name_assignments: Sequence[str],
    used_name_map: Sequence[bool],
    batch_id: str,
) -> None:
    with path.open("w", newline="", encoding="utf-8") as handle:
        writer = csv.writer(handle)
        writer.writerow(
            [
                "batch_id",
                "source_file",
                "decompiled_function",
                "rewritten_function",
                "function_address",
                "anchor",
                "reason",
                "suggested_action",
            ]
        )
        for idx, block in enumerate(blocks):
            reasons: List[str] = []
            if block.synthetic and not used_name_map[idx]:
                reasons.append("synthetic_name_without_curated_mapping")
            if block.complexity_score >= 25:
                reasons.append("high_complexity")
            if block.line_count >= 220:
                reasons.append("large_function")
            if not reasons:
                continue
            writer.writerow(
                [
                    batch_id,
                    source_rel,
                    block.original_name,
                    name_assignments[idx],
                    block.address,
                    f"{source_rel}:{block.start_line}-{block.end_line}",
                    "|".join(reasons),
                    "review_name_and_port_logic_in_subchunks",
                ]
            )


def append_run_manifest(
    manifest_path: Path,
    *,
    timestamp_utc: str,
    batch_id: str,
    source_rel: str,
    start_line: int,
    end_line: int,
    max_functions: int,
    max_lines: int,
    functions_staged: int,
    lines_covered: int,
    scaffold_path: Path,
    raw_path: Path,
    fmap_path: Path,
    review_path: Path,
    summary_path: Path,
    compile_log_path: Path,
    compile_rc: int,
) -> None:
    manifest_path.parent.mkdir(parents=True, exist_ok=True)
    exists = manifest_path.exists()
    with manifest_path.open("a", newline="", encoding="utf-8") as handle:
        writer = csv.writer(handle)
        if not exists:
            writer.writerow(
                [
                    "timestamp_utc",
                    "batch_id",
                    "source_file",
                    "start_line",
                    "end_line",
                    "max_functions",
                    "max_lines",
                    "functions_staged",
                    "lines_covered",
                    "compile_status",
                    "compile_return_code",
                    "scaffold_file",
                    "raw_file",
                    "function_map_csv",
                    "review_queue_csv",
                    "summary_md",
                    "compile_log",
                ]
            )
        writer.writerow(
            [
                timestamp_utc,
                batch_id,
                source_rel,
                start_line,
                end_line,
                max_functions,
                max_lines,
                functions_staged,
                lines_covered,
                "pass" if compile_rc == 0 else "fail",
                compile_rc,
                to_repo_rel(scaffold_path),
                to_repo_rel(raw_path),
                to_repo_rel(fmap_path),
                to_repo_rel(review_path),
                to_repo_rel(summary_path),
                to_repo_rel(compile_log_path),
            ]
        )


def write_compile_log(
    log_path: Path,
    cmd: Sequence[str],
    rc: int,
    stdout: str,
    stderr: str,
) -> None:
    lines = [
        f"timestamp_utc={dt.datetime.now(dt.timezone.utc).isoformat()}",
        f"command={' '.join(cmd)}",
        f"return_code={rc}",
        "",
        "[stdout]",
        stdout.strip(),
        "",
        "[stderr]",
        stderr.strip(),
        "",
    ]
    log_path.write_text("\n".join(lines), encoding="utf-8")


def replace_markdown_pipes(value: str) -> str:
    return value.replace("|", "\\|")


def write_summary_md(
    summary_path: Path,
    batch_id: str,
    source_rel: str,
    staged_path: Path,
    raw_path: Path,
    fmap_path: Path,
    review_path: Path,
    log_path: Path,
    compile_rc: int,
    blocks: Sequence[FunctionBlock],
    used_name_map: Sequence[bool],
    name_assignments: Sequence[str],
) -> None:
    total_lines = sum(block.line_count for block in blocks)
    total_complexity = sum(block.complexity_score for block in blocks)
    mapped_count = sum(1 for mapped in used_name_map if mapped)
    rows = [
        f"# Autolift Batch {batch_id}",
        "",
        f"- Source: `{source_rel}`",
        f"- Functions staged: `{len(blocks)}`",
        f"- Decompiled lines covered: `{total_lines}`",
        f"- Aggregate complexity score: `{total_complexity}`",
        f"- Curated name-map hits: `{mapped_count}`",
        f"- Compile check: `{'pass' if compile_rc == 0 else 'fail'}`",
        "",
        "## Artifacts",
        "",
        f"- Scaffold: `{to_repo_rel(staged_path)}`",
        f"- Normalized raw dump: `{to_repo_rel(raw_path)}`",
        f"- Function map CSV: `{to_repo_rel(fmap_path)}`",
        f"- Review queue CSV: `{to_repo_rel(review_path)}`",
        f"- Compile log: `{to_repo_rel(log_path)}`",
        "",
        "## Function list",
        "",
        "| # | Original | Rewritten | Address | Anchor | Complexity | Name map |",
        "|---|---|---|---|---|---:|---|",
    ]
    for idx, block in enumerate(blocks, start=1):
        rows.append(
            "| {idx} | `{orig}` | `{new}` | `{addr}` | `{src}:{start}-{end}` | {complexity} | {mapped} |".format(
                idx=idx,
                orig=replace_markdown_pipes(block.original_name),
                new=replace_markdown_pipes(name_assignments[idx - 1]),
                addr=block.address,
                src=source_rel,
                start=block.start_line,
                end=block.end_line,
                complexity=block.complexity_score,
                mapped="yes" if used_name_map[idx - 1] else "no",
            )
        )
    summary_path.write_text("\n".join(rows) + "\n", encoding="utf-8")


def main() -> int:
    args = parse_args()
    ensure_dirs()

    source_path = Path(args.source).expanduser().resolve()
    if not source_path.exists():
        print(f"error: source file not found: {source_path}", file=sys.stderr)
        return 2

    batch_slug = slugify_batch(args.batch_id)
    source_stem = sanitize_identifier(source_path.stem, "source")
    prefix = args.output_prefix.strip() or f"autolift_{batch_slug}_{source_stem}"

    lines = read_lines(source_path)
    blocks = extract_function_blocks(
        lines=lines,
        start_line=args.start_line,
        end_line=args.end_line,
        max_functions=max(1, args.max_functions),
        max_total_lines=max(1, args.max_lines),
    )
    if not blocks:
        print("error: no function markers found in selected range", file=sys.stderr)
        return 3

    name_map_path = Path(args.name_map).expanduser().resolve()
    curated_map = load_name_map(name_map_path)
    name_assignments, used_name_map = assign_new_names(blocks, batch_slug, curated_map)

    rename_map = dict(curated_map)
    for block, assigned in zip(blocks, name_assignments):
        rename_map.setdefault(block.original_name, assigned)

    source_rel = to_repo_rel(source_path)
    generated_at = dt.datetime.now(dt.timezone.utc).isoformat()

    scaffold_text = build_scaffold_source(
        blocks=blocks,
        name_assignments=name_assignments,
        repo_rel_source=source_rel,
        batch_id=args.batch_id,
        generated_at=generated_at,
    )
    raw_text = build_normalized_raw_source(
        blocks=blocks,
        rename_map=rename_map,
        repo_rel_source=source_rel,
        batch_id=args.batch_id,
        generated_at=generated_at,
    )

    scaffold_path = STAGING_DIR / f"{prefix}_scaffold.cpp"
    raw_path = STAGING_DIR / f"{prefix}_raw.cpp"
    fmap_path = REPORTS_DIR / f"{prefix}_function_map.csv"
    review_path = REPORTS_DIR / f"{prefix}_review_queue.csv"
    compile_log_path = LOGS_DIR / f"{prefix}_compile.log"
    summary_path = LOGS_DIR / f"{prefix}_summary.md"

    scaffold_path.write_text(scaffold_text, encoding="utf-8")
    raw_path.write_text(raw_text, encoding="utf-8")
    write_function_map_csv(fmap_path, blocks, source_rel, name_assignments, used_name_map, args.batch_id)
    write_review_queue_csv(review_path, blocks, source_rel, name_assignments, used_name_map, args.batch_id)

    compile_rc, compile_stdout, compile_stderr, compile_cmd = run_compile_check(args.compiler, scaffold_path)
    write_compile_log(compile_log_path, compile_cmd, compile_rc, compile_stdout, compile_stderr)
    write_summary_md(
        summary_path=summary_path,
        batch_id=args.batch_id,
        source_rel=source_rel,
        staged_path=scaffold_path,
        raw_path=raw_path,
        fmap_path=fmap_path,
        review_path=review_path,
        log_path=compile_log_path,
        compile_rc=compile_rc,
        blocks=blocks,
        used_name_map=used_name_map,
        name_assignments=name_assignments,
    )
    append_run_manifest(
        RUN_MANIFEST_CSV,
        timestamp_utc=generated_at,
        batch_id=args.batch_id,
        source_rel=source_rel,
        start_line=args.start_line,
        end_line=args.end_line,
        max_functions=max(1, args.max_functions),
        max_lines=max(1, args.max_lines),
        functions_staged=len(blocks),
        lines_covered=sum(block.line_count for block in blocks),
        scaffold_path=scaffold_path,
        raw_path=raw_path,
        fmap_path=fmap_path,
        review_path=review_path,
        summary_path=summary_path,
        compile_log_path=compile_log_path,
        compile_rc=compile_rc,
    )

    print(f"batch_id={args.batch_id}")
    print(f"source={source_rel}")
    print(f"functions_staged={len(blocks)}")
    print(f"lines_covered={sum(block.line_count for block in blocks)}")
    print(f"scaffold_sha1={sha1_text(scaffold_text)}")
    print(f"raw_sha1={sha1_text(raw_text)}")
    print(f"scaffold={to_repo_rel(scaffold_path)}")
    print(f"raw_dump={to_repo_rel(raw_path)}")
    print(f"function_map={to_repo_rel(fmap_path)}")
    print(f"review_queue={to_repo_rel(review_path)}")
    print(f"compile_log={to_repo_rel(compile_log_path)}")
    print(f"summary={to_repo_rel(summary_path)}")
    print(f"compile_status={'pass' if compile_rc == 0 else 'fail'}")
    return 0 if compile_rc == 0 else 4


if __name__ == "__main__":
    raise SystemExit(main())
