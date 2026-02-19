# Autolift Pipeline

Autolift is a parity-acceleration helper for decompiled OCR sources. It does not replace manual rebuild work, but it gives you a high-signal starting pack for each large chunk:

- compile-safe staged scaffold (`#if 0` keeps original logic for reference)
- normalized raw dump for direct parity drafting
- function map CSV (anchors, renamed symbol, complexity)
- review queue CSV (high-complexity, large, synthetic-name triage)
- run manifest CSV (`reports/autolift_run_manifest.csv`) for chained-batch tracking
- compile log and batch summary

## Directory layout

- `bin/autolift_pipeline.py`: extraction + staging pipeline
- `bin/autolift_apply_names.py`: apply curated name mappings
- `name_map.csv`: curated rename map (`original_name,new_name,notes`)
- `staging/`: generated scaffold/raw C++ files
- `reports/`: generated CSVs
- `logs/`: compile logs and batch markdown summaries

## Standard workflow

1) Run a batch.

```bash
./rebuild/scripts/run_autolift_batch.sh \
  --batch-id 188A \
  --source '/Users/kapilpatel/Desktop/OCR/PaperCapture(4).acroplugin/DRS15.c' \
  --start-line 1 \
  --end-line 3000 \
  --max-functions 60 \
  --max-lines 6000
```

2) Inspect generated artifacts:
- `rebuild/autolift/staging/autolift_<batch>_<source>_scaffold.cpp`
- `rebuild/autolift/staging/autolift_<batch>_<source>_raw.cpp`
- `rebuild/autolift/reports/autolift_<batch>_<source>_function_map.csv`
- `rebuild/autolift/reports/autolift_<batch>_<source>_review_queue.csv`
- `rebuild/autolift/reports/autolift_run_manifest.csv`
- `rebuild/autolift/logs/autolift_<batch>_<source>_summary.md`

3) Curate names:
- add rows to `rebuild/autolift/name_map.csv`
- rerun the same batch to re-materialize staged artifacts with better names.

4) Optional mass rename on staged files:

```bash
python3 rebuild/autolift/bin/autolift_apply_names.py \
  --target rebuild/autolift/staging/autolift_188a_DRS15_raw.cpp
```

5) Promote to production modules:
- port function-by-function from staged raw dump into `rebuild/core/src/...`
- add tests for each parity slice
- update `analysis/rebuild_traceability_batch*.csv`
- update `rebuild/README.md` and `analysis/README.md`.

## Notes

- Function extraction is marker-driven (`/* Function: ... @ ... */`), so malformed sections may be skipped.
- Staged scaffold intentionally compiles with stubs; it is a planning artifact, not final OCR behavior.
- Name mappings are applied token-wise; keep mappings specific to function/symbol names.
- Every run appends one manifest row with source/range/limits/coverage/compile status for reproducible long-run checkpoints.
