#!/usr/bin/env bash
set -euo pipefail
# Start OI Core server in background
if ! pgrep -f "oi_core/oi_socket.py" >/dev/null 2>&1; then
  (cd oi_core && nohup python oi_socket.py >/dev/null 2>&1 &)
  echo "Started OI Core socket server."
fi
# Build demos
bash scripts/build_userland.sh
# Launch master runner
./bin/master_runner
