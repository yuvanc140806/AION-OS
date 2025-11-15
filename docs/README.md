# AION OS — AI-Native, Modern General-Purpose Operating System

AION OS is a fully modular, AI-first, extensible operating system built from the ground up with modern research and solo developers in mind.

## ⭐ Major Features

- **Persistent OI Core (AI Brain):** RL/ML-powered intent prediction, telemetry, dashboard, system-wide coordinator
- **Kernel:** Modular, advanced scheduler and process isolation, secure syscalls, virtual memory simulation, integrated IPC
- **Device/Driver Support:** RAMDisk and file-backed storage, UDP/TCP network, printer/USB/sound handlers, all demoable/testable in userland and shell
- **Networking:** Userland UDP echo/client, TCP stub, ping emulation, extensible for real and QEMU drivers
- **Security:** User registration, login, password hashing, privilege separation, foundation for secure IPC, process sandboxing
- **Sandboxing:** Kernel process restriction for demo, ready for extension
- **Package Management:** Full install/uninstall/query/list version/ID/manifest for apps/extensions, OI event logging
- **GUI/Desktop:** C/SDL2 and Tkinter drag-window demo, live OI Core dashboard overlay
- **Main Shell:** Menu- and command-driven, launches all kernel/userland/AI/GUI demos as root control center
- **Documentation:** All major modules clearly explained and wired for expansion

## 🚀 Build, Run, and Explore

**1. Kernel and Core:**
- Compile all C code in `kernel/` and `userland/`
- Use the `build/Makefile` (
`cd build && make`
) and run with QEMU `make run` (or compile separately for host)
- `kernel/main.c` hooks all core drivers and OS logic

**2. OI Core (AI):**
- Launch in its own terminal:
  ```
  cd oi_core && python oi_socket.py
  ```
- Use `dashboard_cli.py` for real-time system live status

**3. Userland Shell:**
- Build: `gcc userland/main_shell.c userland/app_loader.c -o main_shell`
- Run: `./main_shell` and explore commands: `proc`, `net`, `sound`, `usb`, `print`, `pkg`, `session`, `gui`, `ai`, `list`, `help`, `quit`

**4. Demos & Apps:**
- Everything from process control, package install, session/login, to printing is runnable directly from the main shell

**5. GUI/AI Dashboard:**
- Cross-platform run: `python gui/gui_tkinter.py` (Python3)
- Native: build and run `gui_c_sdl.c` (needs SDL2)

## 🛠️ For Solo Developers
- No multi-user/complex setup: every module is scriptable, easy to relaunch, and API-documented
- Add new modules just by writing a `.c` or `.py` and updating the appropriate loader/header
- All telemetry and events route to OI Core for learning and policy
- Designed for expansion: real hardware, advanced teaching, or even crowd-development forks

## 🌱 Future Work/Extension
- Fill out native drivers and GUI (real hardware)
- Fuzz/ML-based scheduler for true self-optimizing operation
- Userland app system for community/crowd growth
- Voice/vision/assistant extensions

---

**AION OS is your living foundation for AI-native, future-proof computing. Fully documented, easy to run, and extensible for all your research or daily-OS dreams!**
