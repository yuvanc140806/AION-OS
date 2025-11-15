#!/usr/bin/env bash
set -euo pipefail
mkdir -p bin
cc -O2 userland/apps/hello.c -o bin/hello
cc -O2 userland/apps/clock_demo.c -o bin/clock_demo
cc -O2 userland/apps/editor_demo.c -o bin/editor_demo
cc -O2 userland/apps/calc_demo.c -o bin/calc_demo
cc -O2 userland/apps/taskmgr_demo.c kernel/proc.c -Ikernel -o bin/taskmgr_demo
cc -O2 userland/apps/ai_dashboard_launcher.c -o bin/ai_dashboard_launcher
cc -O2 network/firewall_cli.c network/firewall_daemon.c -Inetwork -o bin/firewall_cli
cc -O2 network/ids_demo.c network/ids_stub.c -Inetwork -o bin/ids_demo
cc -O2 tests/system_demo.c kernel/proc.c kernel/syscall.c kernel/mem.c fs/journalfs.c netstack/netstack.c container/container.c kernel/security.c -Ikernel -Ifs -Inetstack -Icontainer -o bin/system_demo
cc -O2 tests/master_runner.c -o bin/master_runner
cc -O2 userland/devtools/gcc_stub.c -o bin/aion-gcc
cc -O2 userland/devtools/python_stub.c -o bin/aion-python
cc -O2 userland/devtools/java_stub.c -o bin/aion-java
cc -O2 userland/devtools/nodejs_stub.c -o bin/aion-node
echo "Built userland demos into ./bin"
