#!/usr/bin/env python3
"""
Build OCR reverse-engineering maps from decompiled C/C++ files.

Outputs:
- functions_map.csv
- call_edges.csv
- file_summary.csv
"""

from __future__ import annotations

import csv
import re
from collections import Counter, defaultdict
from dataclasses import dataclass, field
from pathlib import Path
from typing import Dict, Iterable, List, Tuple


ROOT = Path(__file__).resolve().parents[1]
OUT_DIR = Path(__file__).resolve().parent

FUNC_HEADER_RE = re.compile(
    r"^\s*/\*\s*Function:\s*(?P<name>.+?)\s*@\s*(?P<addr>[0-9A-Fa-fx]+)\s*\*/\s*$"
)
CALL_RE = re.compile(r"(?<![\w:~])([A-Za-z_~][A-Za-z0-9_:<>~]*)\s*\(")
STATE_RE = re.compile(
    r"\b("
    r"stt_[A-Za-z0-9_]+|"
    r"hqocr_[A-Za-z0-9_]+|"
    r"BasicImage|"
    r"Drs[A-Za-z0-9_]*|"
    r"OCR[A-Za-z0-9_]*|"
    r"COCR[A-Za-z0-9_]*|"
    r"TextElemConfidenceInfos|"
    r"DRSBlobProperties"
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
    "alignof",
    "typeof",
    "__attribute__",
    "__builtin_expect",
    "__builtin_offsetof",
}


@dataclass
class FunctionInfo:
    file: str
    start_line: int
    end_line: int
    function_name: str
    raw_name: str
    function_addr: str
    signature_hint: str = ""
    calls: Counter = field(default_factory=Counter)
    state_tokens: Counter = field(default_factory=Counter)

    @property
    def line_count(self) -> int:
        return max(0, self.end_line - self.start_line + 1)


def discover_c_files(root: Path) -> List[Path]:
    files: List[Path] = []
    for p in root.rglob("*.c"):
        if ".git" in p.parts:
            continue
        rel = p.relative_to(root).as_posix()
        if rel.startswith("analysis/"):
            continue
        files.append(p)
    files.sort(key=lambda x: x.as_posix())
    return files


def normalize_func_name(name: str) -> str:
    return " ".join(name.split())


def trim_comment_markers(line: str) -> str:
    s = line.strip()
    if s.startswith("/*"):
        s = s[2:]
    if s.endswith("*/"):
        s = s[:-2]
    return " ".join(s.strip().split())


def classify_subsystem(file_str: str, name: str) -> str:
    file_l = file_str.lower()
    name_l = name.lower()

    if "ocr.dylib.c" in file_l or "ocrlibrary.c" in file_l:
        if any(k in name_l for k in ("language", "lang", "enginechoice", "session", "init")):
            return "ocr_api_session"
    if any(k in name_l for k in ("binar", "thresh", "despeckle", "prepro", "deskew", "smooth")):
        return "preprocess_binarization"
    if any(k in name_l for k in ("orientation", "alphabet", "script")):
        return "orientation_script_detection"
    if any(k in name_l for k in ("recogn", "hqocr", "ocr", "line", "word", "zone")):
        return "recognition_postprocess"
    if any(k in name_l for k in ("barcode", "dmtx", "jbig", "jpeg", "png", "tiff", "jp2", "zlib")):
        return "codec_or_barcode_support"
    if any(k in name_l for k in ("trace", "log", "debug", "print")):
        return "diagnostics_logging"
    if name_l.startswith("thunk_"):
        return "thunk_wrapper"
    if name_l.startswith("fun_"):
        return "unknown_decompiled_internal"
    return "general_runtime_or_bridge"


def build_summary(name: str, subsystem: str) -> str:
    n = name.strip()
    nl = n.lower()
    if nl.startswith("fun_"):
        return "Decompiler-generated internal routine; intent inferred from call graph and neighboring symbols."
    if subsystem == "preprocess_binarization":
        return f"Preprocessing stage routine: `{n}` likely transforms image quality before OCR recognition."
    if subsystem == "orientation_script_detection":
        return f"Orientation/script analysis routine: `{n}` likely determines reading direction and alphabet family."
    if subsystem == "recognition_postprocess":
        return f"OCR recognition/post-processing routine: `{n}` likely reads text or refines low-confidence results."
    if subsystem == "ocr_api_session":
        return f"OCR API/session control routine: `{n}` likely manages engine setup, language, or lifecycle state."
    if subsystem == "codec_or_barcode_support":
        return f"Support routine: `{n}` likely handles image codec/barcode or data-format interoperability."
    if subsystem == "diagnostics_logging":
        return f"Diagnostics routine: `{n}` likely records trace, warnings, or debug context."
    if subsystem == "thunk_wrapper":
        return f"Thunk wrapper routine: `{n}` likely forwards control to another implementation."
    return f"General routine: `{n}`; detailed behavior requires deeper per-function reverse engineering."


def confidence_score(name: str, signature_hint: str, subsystem: str, state_count: int) -> float:
    score = 0.2
    if not name.lower().startswith(("fun_", "thunk_")):
        score += 0.3
    if signature_hint:
        score += 0.2
    if subsystem not in {"unknown_decompiled_internal", "general_runtime_or_bridge"}:
        score += 0.2
    if state_count > 0:
        score += 0.1
    return round(min(score, 0.95), 2)


def parse_functions(files: Iterable[Path], root: Path) -> Tuple[List[FunctionInfo], Dict[str, List[FunctionInfo]]]:
    all_funcs: List[FunctionInfo] = []
    per_file: Dict[str, List[FunctionInfo]] = defaultdict(list)

    for file_path in files:
        rel = file_path.relative_to(root).as_posix()
        funcs: List[FunctionInfo] = []
        total_lines = 0
        last_func_idx = -1

        with file_path.open("r", encoding="utf-8", errors="ignore") as f:
            for line_no, line in enumerate(f, start=1):
                total_lines = line_no
                m = FUNC_HEADER_RE.match(line)
                if m:
                    raw_name = normalize_func_name(m.group("name"))
                    addr = m.group("addr")
                    funcs.append(
                        FunctionInfo(
                            file=rel,
                            start_line=line_no,
                            end_line=line_no,
                            function_name=raw_name,
                            raw_name=raw_name,
                            function_addr=addr,
                        )
                    )
                    last_func_idx = len(funcs) - 1
                    continue

                if last_func_idx >= 0:
                    lf = funcs[last_func_idx]
                    if line_no <= lf.start_line + 6:
                        s = line.strip()
                        if (
                            s.startswith("/*")
                            and "Function:" not in s
                            and "WARNING" not in s
                            and "(" in s
                            and ")" in s
                            and len(s) < 600
                        ):
                            lf.signature_hint = trim_comment_markers(s)

        for idx, fn in enumerate(funcs):
            if idx < len(funcs) - 1:
                fn.end_line = funcs[idx + 1].start_line - 1
            else:
                fn.end_line = total_lines

        all_funcs.extend(funcs)
        per_file[rel] = funcs

    return all_funcs, per_file


def collect_calls_and_states(
    files: Iterable[Path],
    root: Path,
    per_file_funcs: Dict[str, List[FunctionInfo]],
    known_names: set[str],
) -> Dict[Tuple[str, str, int, str], Dict[str, int]]:
    edge_meta: Dict[Tuple[str, str, int, str], Dict[str, int]] = {}

    for file_path in files:
        rel = file_path.relative_to(root).as_posix()
        funcs = per_file_funcs.get(rel, [])
        if not funcs:
            continue

        idx = 0
        cur = funcs[idx]

        with file_path.open("r", encoding="utf-8", errors="ignore") as f:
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
                    edge_key = (rel, cur.function_name, cur.start_line, callee)
                    if edge_key not in edge_meta:
                        edge_meta[edge_key] = {"count": 1, "first_line": line_no}
                    else:
                        edge_meta[edge_key]["count"] += 1
                        if line_no < edge_meta[edge_key]["first_line"]:
                            edge_meta[edge_key]["first_line"] = line_no

    return edge_meta


def top_counter_values(counter: Counter, limit: int = 12) -> str:
    if not counter:
        return ""
    return "; ".join(f"{k}({v})" for k, v in counter.most_common(limit))


def first_n_sorted(values: Iterable[str], limit: int = 12) -> str:
    vals = sorted(set(v for v in values if v))
    return "; ".join(vals[:limit])


def build_outputs(root: Path, out_dir: Path) -> None:
    files = discover_c_files(root)
    all_funcs, per_file = parse_functions(files, root)
    known_names = {f.function_name for f in all_funcs}
    edge_meta = collect_calls_and_states(files, root, per_file, known_names)

    called_by: Dict[str, Counter] = defaultdict(Counter)
    for (_, caller, _, callee), meta in edge_meta.items():
        called_by[callee][caller] += meta["count"]

    functions_csv = out_dir / "functions_map.csv"
    edges_csv = out_dir / "call_edges.csv"
    file_csv = out_dir / "file_summary.csv"

    with functions_csv.open("w", newline="", encoding="utf-8") as f:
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
                "inputs_hint",
                "outputs_hint",
                "state_structs",
                "confidence",
            ]
        )
        for fn in all_funcs:
            subsystem = classify_subsystem(fn.file, fn.function_name)
            summary = build_summary(fn.function_name, subsystem)
            calls_top = top_counter_values(fn.calls)
            called_by_top = top_counter_values(called_by.get(fn.function_name, Counter()))
            state_structs = top_counter_values(fn.state_tokens, limit=10)
            inputs_hint = ""
            if fn.signature_hint and "(" in fn.signature_hint and ")" in fn.signature_hint:
                inside = fn.signature_hint.split("(", 1)[1].rsplit(")", 1)[0].strip()
                if inside:
                    param_count = inside.count(",") + 1
                    inputs_hint = f"{param_count} params: {inside[:220]}"
                else:
                    inputs_hint = "0 params"
            outputs_hint = ""
            confidence = confidence_score(
                fn.function_name,
                fn.signature_hint,
                subsystem,
                sum(fn.state_tokens.values()),
            )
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
                    summary,
                    calls_top,
                    called_by_top,
                    inputs_hint,
                    outputs_hint,
                    state_structs,
                    confidence,
                ]
            )

    with edges_csv.open("w", newline="", encoding="utf-8") as f:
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
        for (file_rel, caller, caller_start, callee), meta in sorted(
            edge_meta.items(),
            key=lambda x: (x[0][0], x[0][1], x[0][2], x[0][3]),
        ):
            w.writerow(
                [
                    file_rel,
                    caller,
                    caller_start,
                    callee,
                    meta["first_line"],
                    meta["count"],
                    "yes" if callee in known_names else "no",
                    "inferred from tokenized decompiled source",
                ]
            )

    file_function_counts: Dict[str, int] = Counter(fn.file for fn in all_funcs)
    file_subsystems: Dict[str, Counter] = defaultdict(Counter)
    file_named_vs_fun: Dict[str, Counter] = defaultdict(Counter)
    for fn in all_funcs:
        subsystem = classify_subsystem(fn.file, fn.function_name)
        file_subsystems[fn.file][subsystem] += 1
        if fn.function_name.lower().startswith("fun_"):
            file_named_vs_fun[fn.file]["fun_style"] += 1
        else:
            file_named_vs_fun[fn.file]["named_style"] += 1

    with file_csv.open("w", newline="", encoding="utf-8") as f:
        w = csv.writer(f)
        w.writerow(
            [
                "file",
                "function_count",
                "named_functions",
                "fun_style_functions",
                "dominant_subsystems",
            ]
        )
        for file_rel in sorted(file_function_counts):
            dominant = top_counter_values(file_subsystems[file_rel], limit=6)
            w.writerow(
                [
                    file_rel,
                    file_function_counts[file_rel],
                    file_named_vs_fun[file_rel]["named_style"],
                    file_named_vs_fun[file_rel]["fun_style"],
                    dominant,
                ]
            )


def main() -> None:
    OUT_DIR.mkdir(parents=True, exist_ok=True)
    build_outputs(ROOT, OUT_DIR)


if __name__ == "__main__":
    main()
