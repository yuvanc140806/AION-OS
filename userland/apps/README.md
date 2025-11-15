# AION OS Userland Apps

This folder contains sample apps and utilities demonstrating userland development for AION OS.

## Add a New App:
1. Create `yourapp_demo.c` (or .py, etc) in this folder.
2. Use TUI, POSIX, or kernel/userland syscalls/APIs for real OS feel.
3. Add to `scripts/build_userland.sh` and/or `build_userland.ps1` for autocompile.
4. Try to provide interactive input, clear outputs, and a README comment at the top.

## Run
- After build, run from `bin/` (see main shell, app loader, or master runner).

## Examples
- hello.c: hello world/test
- clock_demo.c: digital clock
- editor_demo.c: line editor
- calc_demo.c: basic calculator
- procview_demo.c: process table
- syslog_demo.c: log viewer
- audioplay_demo.c: audio stub
- notepad_demo.c: console notepad
