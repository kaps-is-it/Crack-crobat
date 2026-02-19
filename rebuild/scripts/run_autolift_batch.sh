#!/usr/bin/env bash
set -euo pipefail

ROOT_DIR="$(cd "$(dirname "$0")/.." && pwd)"
PIPELINE="${ROOT_DIR}/autolift/bin/autolift_pipeline.py"

if [[ ! -f "${PIPELINE}" ]]; then
  echo "error: missing pipeline script at ${PIPELINE}" >&2
  exit 2
fi

if [[ $# -eq 0 ]]; then
  cat >&2 <<'USAGE'
Usage:
  ./rebuild/scripts/run_autolift_batch.sh \
    --batch-id 188A \
    --source '/Users/kapilpatel/Desktop/OCR/PaperCapture(4).acroplugin/DRS15.c' \
    --start-line 1 \
    --end-line 2500 \
    --max-functions 50 \
    --max-lines 5000

Notes:
  - All arguments are forwarded to autolift_pipeline.py.
  - If --name-map is omitted, rebuild/autolift/name_map.csv is used.
USAGE
  exit 1
fi

python3 "${PIPELINE}" "$@"
