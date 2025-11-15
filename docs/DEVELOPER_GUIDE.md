# AION OS Developer Guide

This guide shows how to build, run, and extend AION OS modules for rapid research and prototyping.

## Build Demos
- Linux/macOS:
  - `bash scripts/build_userland.sh`
- Windows (PowerShell):
  - `powershell -ExecutionPolicy Bypass -File scripts/build_userland.ps1`
- Binaries are placed in `bin/`.

## Run Core Systems
- OI Core server: `cd oi_core && python oi_socket.py`
- OI Dashboard: `python oi_core/dashboard_cli.py`
- Main shell (source): `gcc userland/main_shell.c -o shell && ./shell`

## Key Demos
- System integration: `bin/system_demo`
- Master runner: `bin/master_runner`
- Firewall: `bin/firewall_cli`  | IDS: `bin/ids_demo`
- Apps: `bin/hello`, `bin/clock_demo`, `bin/editor_demo`, `bin/calc_demo`, `bin/taskmgr_demo`
- AI Dash: `bin/ai_dashboard_launcher`

## Extend
- Kernel: add C files under `kernel/` and headers, include in your build
- Drivers: add in `drivers/`, register in `kernel/drivers.c` and hotplug database
- Filesystems: implement APIs under `fs/`
- Networking: expand `netstack/` or `network/` backends (SSL/VPN/Firewall/IDS)
- Security: extend `security/` (SELinux labels, caps) and integrate with syscalls
- GUI: expand compositing & widgets under `gui/`; link OI data for live UX
- Packages/AppStore: extend `appstore/` updater/rollback; load manifests
- AI: plug in real models to `ai/` or extend OI Core policies

## Testing
- Use `tests/system_demo` for quick regression.
- Add your own tests to `tests/` and compile via scripts.

## Notes
- This is a research OS scaffold. Bring your own toolchains and iterate fast.
- Prefer clear, modular code and keep subsystems loosely coupled for growth.
