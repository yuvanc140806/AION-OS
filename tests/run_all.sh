#!/usr/bin/env bash
set -euo pipefail
if [ ! -d bin ]; then bash scripts/build_userland.sh; fi
set -x
bin/system_demo || true
bin/firewall_cli <<EOF
list
quit
EOF
bin/ids_demo <<EOF
attack now
list
quit
EOF
bin/clock_demo || true
bin/editor_demo <<EOF
hello
:w
:q
EOF
bin/calc_demo <<EOF
1 + 2
:q
EOF
bin/taskmgr_demo <<EOF
q
EOF
set +x
echo "Run-all completed."
