#!/usr/bin/env bash
set -euo pipefail
mkdir -p bin
cc -O2 userland/devtools/gcc_stub.c   -o bin/aion-gcc
cc -O2 userland/devtools/python_stub.c -o bin/aion-python
cc -O2 userland/devtools/java_stub.c   -o bin/aion-java
cc -O2 userland/devtools/nodejs_stub.c -o bin/aion-node
cc -O2 userland/devtools/bash_stub.c   -o bin/aion-bash
cc -O2 userland/devtools/go_stub.c     -o bin/aion-go
cc -O2 userland/devtools/rust_stub.c   -o bin/aion-rust
echo "Built devtool stubs into ./bin"
