#!/bin/bash
set -e

SCRIPT_DIR="$(cd "$(dirname "$0")" && pwd)"
PROJECT_DIR="${1:-.}"
PORT="${2:-8080}"

if [[ ! "$PROJECT_DIR" = /* ]]; then
    PROJECT_DIR="$(pwd)/$PROJECT_DIR"
fi

if [[ ! -f "$PROJECT_DIR/project.xml" ]]; then
    echo "Error: project.xml not found in $PROJECT_DIR"
    exit 1
fi

echo "=== LVGL Web Preview ==="
echo "Project: $PROJECT_DIR"
echo ""

echo "[1/3] Compiling for web..."
lved-cli.js compile "$PROJECT_DIR" --target web

echo ""
echo "[2/3] Copying preview HTML..."
cp "$SCRIPT_DIR/index.html" "$PROJECT_DIR/index.html"

echo ""
echo "[3/3] Starting HTTP server on port $PORT..."
echo "Open http://localhost:$PORT in your browser"
echo "Press Ctrl+C to stop"
echo ""

cd "$PROJECT_DIR"
python3 -m http.server "$PORT"
