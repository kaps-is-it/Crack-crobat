#!/usr/bin/env python3
"""
Build a high-confidence OCR entry-point map:
init -> preprocess -> orientation -> recognition -> postprocess -> output
"""

from __future__ import annotations

import csv
import re
from collections import defaultdict
from dataclasses import dataclass
from pathlib import Path
from typing import Dict, List, Tuple


MAP_DIR = Path(__file__).resolve().parent
FUNCTIONS_CSV = MAP_DIR / "functions_map_ocr_core.csv"
EDGES_CSV = MAP_DIR / "call_edges_ocr_core.csv"

ENTRYPOINTS_CSV = MAP_DIR / "entrypoint_map_high_confidence.csv"
TRANSITIONS_CSV = MAP_DIR / "entrypoint_transitions_high_confidence.csv"
PIPELINE_MD = MAP_DIR / "entrypoint_pipeline_map.md"


STAGE_ORDER = [
    "01_init_api",
    "02_preprocess",
    "03_orientation_script",
    "04_recognition",
    "05_postprocess",
    "06_output_structures",
]

STAGE_LABEL = {
    "01_init_api": "Init/API",
    "02_preprocess": "Preprocess",
    "03_orientation_script": "Orientation/Script",
    "04_recognition": "Recognition",
    "05_postprocess": "Postprocess",
    "06_output_structures": "Output",
}


@dataclass
class FnInfo:
    file: str
    function_name: str
    start_line: int
    end_line: int
    line_count: int
    subsystem: str
    confidence: float
    score: float = 0.0
    stage: str = ""
    entry_role: str = ""
    rationale: str = ""


@dataclass
class EdgeInfo:
    file: str
    caller: str
    caller_start_line: int
    callee: str
    first_call_line: int
    call_count: int


SEED_SPECS = [
    # stage, role, file, function, line, rationale
    (
        "01_init_api",
        "api_bootstrap",
        "SaveAsRTF(4).acroplugin/ocr.dylib.c",
        "InitializeOCREngine",
        141,
        "Public OCR engine initialization entry",
    ),
    (
        "01_init_api",
        "engine_loader",
        "SaveAsRTF(4).acroplugin/ocr.dylib.c",
        "safelyInitOcrEngine",
        3285,
        "Loads OCR dynamic interface safely",
    ),
    (
        "01_init_api",
        "language_config",
        "PaperCapture(4).acroplugin/DRS15.c",
        "drs_rnnocr_set_languages",
        506539,
        "Language selection for RNN OCR",
    ),
    (
        "01_init_api",
        "state_reset",
        "PaperCapture(4).acroplugin/DRS15.c",
        "drs_reset_entries",
        52718,
        "Global OCR state reset before runs",
    ),
    (
        "01_init_api",
        "segmentation_config",
        "PaperCapture(4).acroplugin/DRS15.c",
        "drs_set_param_segmentation",
        34501,
        "Core segmentation parameter setup",
    ),
    (
        "01_init_api",
        "resource_init",
        "PaperCapture(4).acroplugin/DRS15.c",
        "init_drs",
        1293091,
        "DRS engine resource init",
    ),
    (
        "02_preprocess",
        "preprocess_orchestrator",
        "PaperCapture(4).acroplugin/DRS15.c",
        "do_binarize",
        36192,
        "Main OCR preprocessing/binzarization entry",
    ),
    (
        "02_preprocess",
        "binarization_api",
        "PaperCapture(4).acroplugin/DRS15.c",
        "drs_binarize",
        11,
        "Binarization API wrapper",
    ),
    (
        "02_preprocess",
        "grayscale_transform",
        "PaperCapture(4).acroplugin/DRS15.c",
        "drs_bi_color2grey",
        72219,
        "Color-to-grey conversion for OCR",
    ),
    (
        "02_preprocess",
        "threshold_solver",
        "PaperCapture(4).acroplugin/DRS15.c",
        "bi_fill_all_unknown_thresh",
        63212,
        "Threshold propagation stage",
    ),
    (
        "02_preprocess",
        "noise_reduction",
        "PaperCapture(4).acroplugin/DRS15.c",
        "drs_gr_smooth2",
        173336,
        "Smoothing/denoise pass",
    ),
    (
        "02_preprocess",
        "deskew",
        "PaperCapture(4).acroplugin/DRS15.c",
        "drs_gr_deskew",
        177319,
        "Image deskew preprocessing stage",
    ),
    (
        "03_orientation_script",
        "orientation_entry",
        "PaperCapture(4).acroplugin/DRS15.c",
        "recognize_alphabet_and_orientation",
        100,
        "Pre-recognition alphabet/orientation decision",
    ),
    (
        "03_orientation_script",
        "alphabet_selector",
        "PaperCapture(4).acroplugin/DRS15.c",
        "get_alphabet",
        746591,
        "Alphabet selection dispatch",
    ),
    (
        "03_orientation_script",
        "latin_detector",
        "PaperCapture(4).acroplugin/DRS15.c",
        "get_latin_alphabet",
        745660,
        "Latin alphabet branch",
    ),
    (
        "03_orientation_script",
        "alphabet_env_init",
        "iDRS15.c",
        "LoadAlphabetEnvironment",
        176593,
        "Loads alphabet resources",
    ),
    (
        "04_recognition",
        "recognition_master",
        "PaperCapture(4).acroplugin/DRS15.c",
        "do_ocr",
        32517,
        "Main OCR orchestrator",
    ),
    (
        "04_recognition",
        "recognition_asian",
        "PaperCapture(4).acroplugin/DRS15.c",
        "do_asianocr",
        28258,
        "Asian OCR branch",
    ),
    (
        "04_recognition",
        "recognition_arabic",
        "PaperCapture(4).acroplugin/DRS15.c",
        "do_arabicocr_rnn",
        35425,
        "Arabic/Farsi RNN OCR branch",
    ),
    (
        "04_recognition",
        "hqocr_handoff",
        "PaperCapture(4).acroplugin/DRS15.c",
        "drs_hqocr_lines",
        817,
        "HQOCR post-read handoff",
    ),
    (
        "04_recognition",
        "line_recognizer",
        "PaperCapture(4).acroplugin/DRS15.c",
        "drs_dtw_lines",
        337800,
        "Line-level OCR decoding",
    ),
    (
        "05_postprocess",
        "hqocr_postprocess_run",
        "PaperCapture(4).acroplugin/DRS15.c",
        "run",
        871,
        "HQOCR postprocess execution",
    ),
    (
        "05_postprocess",
        "line_reprocess",
        "PaperCapture(4).acroplugin/DRS15.c",
        "reprocess_full_lines_with_low_confidence_level",
        1709,
        "Full-line confidence reprocessing",
    ),
    (
        "05_postprocess",
        "word_reprocess",
        "PaperCapture(4).acroplugin/DRS15.c",
        "reprocess_words_with_low_confidence_level",
        1933,
        "Word-level confidence reprocessing",
    ),
    (
        "05_postprocess",
        "latin_reprocess",
        "PaperCapture(4).acroplugin/DRS15.c",
        "reprocess_latin_zones",
        1307758,
        "Latin cleanup and substitution",
    ),
    (
        "05_postprocess",
        "line_update",
        "PaperCapture(4).acroplugin/DRS15.c",
        "reprocess_one_line_and_update_results",
        4307,
        "Single-line replacement + result update",
    ),
    (
        "05_postprocess",
        "word_update",
        "PaperCapture(4).acroplugin/DRS15.c",
        "reprocess_words_and_update_results",
        6769,
        "Word replacement + result update",
    ),
    (
        "06_output_structures",
        "ocr_result_create",
        "PaperCapture(4).acroplugin/DRS15.c",
        "drs_asianocr_create_ocr_result",
        505102,
        "OCR result object creation",
    ),
    (
        "06_output_structures",
        "ocr_result_release",
        "PaperCapture(4).acroplugin/DRS15.c",
        "drs_asianocr_delete_ocr_result",
        505118,
        "OCR result object release",
    ),
    (
        "06_output_structures",
        "result_update",
        "PaperCapture(4).acroplugin/DRS15.c",
        "update_drs_result",
        4550,
        "Commit reprocessed text into result",
    ),
    (
        "06_output_structures",
        "blob_export",
        "PaperCapture(4).acroplugin/DRS15.c",
        "push_all_drs_blobs_with_properties_all_lines",
        1640,
        "Exports all blob properties",
    ),
    (
        "06_output_structures",
        "word_image_export",
        "PaperCapture(4).acroplugin/DRS15.c",
        "create_image_of_words_from_blobs",
        3215,
        "Creates word image snippets from blob set",
    ),
    (
        "06_output_structures",
        "line_result_push",
        "PaperCapture(4).acroplugin/DRS15.c",
        "push_line_result_in_ocr_result_only_one_blob",
        737506,
        "Pushes line result into OCR output structure",
    ),
    (
        "06_output_structures",
        "result_builder",
        "PaperCapture(4).acroplugin/DRS15.c",
        "build_ocr_result_from_activations_and_computed_blobs",
        736136,
        "Builds OCR result from activations + blobs",
    ),
]


def norm_name(name: str) -> str:
    n = name.strip()
    if "::" in n:
        n = n.split("::")[-1]
    if "<" in n:
        n = n.split("<", 1)[0]
    return n.strip()


def stage_pos(stage: str) -> int:
    try:
        return STAGE_ORDER.index(stage)
    except ValueError:
        return 999


def load_functions() -> Dict[Tuple[str, str, int], FnInfo]:
    out: Dict[Tuple[str, str, int], FnInfo] = {}
    with FUNCTIONS_CSV.open("r", encoding="utf-8") as f:
        r = csv.DictReader(f)
        for row in r:
            key = (row["file"], row["function_name"], int(row["start_line"]))
            out[key] = FnInfo(
                file=row["file"],
                function_name=row["function_name"],
                start_line=int(row["start_line"]),
                end_line=int(row["end_line"]),
                line_count=int(row["line_count"]),
                subsystem=row["subsystem"],
                confidence=float(row["confidence"] or 0.0),
            )
    return out


def load_shortlist_scores() -> Dict[Tuple[str, str, int], Tuple[float, str]]:
    p = MAP_DIR / "stage_shortlist_top300.csv"
    scores: Dict[Tuple[str, str, int], Tuple[float, str]] = {}
    if not p.exists():
        return scores
    with p.open("r", encoding="utf-8") as f:
        r = csv.DictReader(f)
        for row in r:
            key = (row["file"], row["function_name"], int(row["start_line"]))
            scores[key] = (float(row["score"] or 0.0), row["stage"])
    return scores


def load_edges() -> Dict[Tuple[str, str, int], List[EdgeInfo]]:
    out: Dict[Tuple[str, str, int], List[EdgeInfo]] = defaultdict(list)
    with EDGES_CSV.open("r", encoding="utf-8") as f:
        r = csv.DictReader(f)
        for row in r:
            edge = EdgeInfo(
                file=row["file"],
                caller=row["caller"],
                caller_start_line=int(row["caller_start_line"]),
                callee=row["callee"],
                first_call_line=int(row["first_call_line"]),
                call_count=int(row["call_count"]),
            )
            out[(edge.file, edge.caller, edge.caller_start_line)].append(edge)
    return out


def confidence_tier(conf: float) -> str:
    if conf >= 0.9:
        return "high"
    if conf >= 0.8:
        return "medium-high"
    return "medium"


def edge_tier(call_count: int, caller_conf: float, callee_conf: float, alias: bool) -> str:
    if call_count >= 2 and caller_conf >= 0.85 and callee_conf >= 0.85 and not alias:
        return "high"
    if call_count >= 1 and caller_conf >= 0.8 and callee_conf >= 0.8:
        return "medium-high"
    return "medium"


def build() -> None:
    fns = load_functions()
    shortlist_scores = load_shortlist_scores()
    edges = load_edges()

    # Build selected entry points from curated seeds.
    selected: List[FnInfo] = []
    selected_by_key: Dict[Tuple[str, str, int], FnInfo] = {}
    selected_by_name: Dict[str, List[FnInfo]] = defaultdict(list)
    selected_by_norm: Dict[str, List[FnInfo]] = defaultdict(list)

    for stage, role, file, name, line, rationale in SEED_SPECS:
        key = (file, name, line)
        if key not in fns:
            continue
        fn = fns[key]
        fn.stage = stage
        fn.entry_role = role
        fn.rationale = rationale
        fn.score = shortlist_scores.get(key, (0.0, ""))[0]
        selected.append(fn)
        selected_by_key[key] = fn
        selected_by_name[fn.function_name].append(fn)
        selected_by_norm[norm_name(fn.function_name)].append(fn)

    # Write entry-point table.
    selected.sort(key=lambda x: (stage_pos(x.stage), -x.confidence, -x.score, x.file, x.start_line))
    with ENTRYPOINTS_CSV.open("w", newline="", encoding="utf-8") as f:
        w = csv.writer(f)
        w.writerow(
            [
                "stage",
                "stage_label",
                "entry_role",
                "file",
                "function_name",
                "start_line",
                "end_line",
                "line_count",
                "subsystem",
                "confidence",
                "confidence_tier",
                "shortlist_score",
                "rationale",
            ]
        )
        for fn in selected:
            w.writerow(
                [
                    fn.stage,
                    STAGE_LABEL.get(fn.stage, fn.stage),
                    fn.entry_role,
                    fn.file,
                    fn.function_name,
                    fn.start_line,
                    fn.end_line,
                    fn.line_count,
                    fn.subsystem,
                    f"{fn.confidence:.2f}",
                    confidence_tier(fn.confidence),
                    f"{fn.score:.4f}",
                    fn.rationale,
                ]
            )

    # Build direct transition map among selected entry points.
    transitions = []
    for src in selected:
        src_key = (src.file, src.function_name, src.start_line)
        for e in edges.get(src_key, []):
            callee_direct = selected_by_name.get(e.callee, [])
            alias_used = False
            candidates = callee_direct

            if not candidates:
                nn = norm_name(e.callee)
                candidates = selected_by_norm.get(nn, [])
                alias_used = bool(candidates)

            for dst in candidates:
                if src.file == dst.file and src.start_line == dst.start_line and src.function_name == dst.function_name:
                    continue

                transitions.append(
                    {
                        "from_stage": src.stage,
                        "from_stage_label": STAGE_LABEL.get(src.stage, src.stage),
                        "from_file": src.file,
                        "from_function": src.function_name,
                        "from_start_line": src.start_line,
                        "to_stage": dst.stage,
                        "to_stage_label": STAGE_LABEL.get(dst.stage, dst.stage),
                        "to_file": dst.file,
                        "to_function": dst.function_name,
                        "to_start_line": dst.start_line,
                        "call_count": e.call_count,
                        "first_call_line": e.first_call_line,
                        "callee_token": e.callee,
                        "alias_match": "yes" if alias_used else "no",
                        "transition_tier": edge_tier(e.call_count, src.confidence, dst.confidence, alias_used),
                    }
                )

    # Deduplicate transition rows.
    dedup = {}
    for t in transitions:
        k = (
            t["from_file"],
            t["from_function"],
            t["from_start_line"],
            t["to_file"],
            t["to_function"],
            t["to_start_line"],
        )
        if k not in dedup or t["call_count"] > dedup[k]["call_count"]:
            dedup[k] = t

    transitions = list(dedup.values())
    transitions.sort(
        key=lambda x: (
            stage_pos(x["from_stage"]),
            stage_pos(x["to_stage"]),
            -x["call_count"],
            x["from_file"],
            x["from_start_line"],
        )
    )

    with TRANSITIONS_CSV.open("w", newline="", encoding="utf-8") as f:
        w = csv.writer(f)
        w.writerow(
            [
                "from_stage",
                "from_stage_label",
                "from_file",
                "from_function",
                "from_start_line",
                "to_stage",
                "to_stage_label",
                "to_file",
                "to_function",
                "to_start_line",
                "call_count",
                "first_call_line",
                "callee_token",
                "alias_match",
                "transition_tier",
            ]
        )
        for t in transitions:
            w.writerow(
                [
                    t["from_stage"],
                    t["from_stage_label"],
                    t["from_file"],
                    t["from_function"],
                    t["from_start_line"],
                    t["to_stage"],
                    t["to_stage_label"],
                    t["to_file"],
                    t["to_function"],
                    t["to_start_line"],
                    t["call_count"],
                    t["first_call_line"],
                    t["callee_token"],
                    t["alias_match"],
                    t["transition_tier"],
                ]
            )

    # Build concise markdown pipeline map.
    by_stage = defaultdict(list)
    for fn in selected:
        by_stage[fn.stage].append(fn)
    for s in STAGE_ORDER:
        by_stage[s].sort(key=lambda x: (-x.confidence, -x.score, x.file, x.start_line))

    # Curate a readable transition subset: stage-local to next stage.
    curated = []
    for t in transitions:
        if stage_pos(t["to_stage"]) - stage_pos(t["from_stage"]) > 1:
            continue
        # Keep medium only when it advances stage; same-stage medium is too noisy.
        if t["transition_tier"] == "medium" and t["from_stage"] == t["to_stage"]:
            continue
        curated.append(t)

    lines: List[str] = []
    lines.append("# OCR High-Confidence Entry-Point Map")
    lines.append("")
    lines.append("Derived from decompiled call graph and curated OCR-core anchors.")
    lines.append("")
    lines.append("## Entry Points By Stage")
    lines.append("")
    for s in STAGE_ORDER:
        lines.append(f"### {s} - {STAGE_LABEL.get(s, s)}")
        lines.append("")
        lines.append("| Function | File:Line | Confidence | Role |")
        lines.append("|---|---|---:|---|")
        for fn in by_stage[s]:
            lines.append(
                f"| `{fn.function_name}` | `{fn.file}`:{fn.start_line} | {fn.confidence:.2f} | {fn.entry_role} |"
            )
        lines.append("")

    lines.append("## Evidence Transitions (Direct Calls)")
    lines.append("")
    lines.append("| From | To | Calls | Tier | Evidence |")
    lines.append("|---|---|---:|---|---|")
    for t in curated:
        lines.append(
            f"| `{t['from_function']}` | `{t['to_function']}` | {t['call_count']} | {t['transition_tier']} | "
            f"`{t['from_file']}`:{t['first_call_line']} via `{t['callee_token']}` |"
        )

    lines.append("")
    lines.append("## Canonical Pipeline (Practical Rewrite Order)")
    lines.append("")
    lines.append("1. `InitializeOCREngine` -> `safelyInitOcrEngine` -> `drs_set_param_segmentation`")
    lines.append("2. `do_binarize` (+ `drs_bi_color2grey`, threshold/deskew passes)")
    lines.append("3. `recognize_alphabet_and_orientation` -> `get_alphabet`")
    lines.append("4. `do_ocr` -> (`do_asianocr` | `do_arabicocr_rnn`) -> `drs_hqocr_lines`")
    lines.append("5. `run` -> (`reprocess_full_lines_with_low_confidence_level`, `reprocess_words_with_low_confidence_level`)")
    lines.append("6. `reprocess_one_line_and_update_results` / `reprocess_words_and_update_results` -> `update_drs_result`")
    lines.append("7. `drs_asianocr_create_ocr_result` + blob/line exporters")
    lines.append("")
    lines.append("Note: Canonical path includes inferred ordering from symbol intent and direct call evidence.")

    PIPELINE_MD.write_text("\n".join(lines), encoding="utf-8")


if __name__ == "__main__":
    build()
