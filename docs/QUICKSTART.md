# AION OS Quickstart

## Prereqs
- Python 3, GCC/Clang (Linux/macOS) or MinGW on Windows

## Linux/macOS
```
bash scripts/start_dev_env.sh
```
- Starts the OI Core, builds userland, launches the master demo runner.

## Windows
```
powershell -ExecutionPolicy Bypass -File scripts\build_userland.ps1
# Start OI Core in another terminal:
cd oi_core; python oi_socket.py
# Run master runner
bin\master_runner.exe
```

## Highlights
- AI Core live dashboard, shell, firewall/IDS, JournalFS CLI, apps (editor/calc/clock/taskmgr)
- Extend modules under `kernel/`, `drivers/`, `network/`, `gui/`, `security/`
