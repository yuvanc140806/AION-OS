#include "mem.h"
#include "proc.h"
#include "scheduler.h"
#include "syscall.h"
#include "oi_core.h"
#include "semanticfs_stub.h"
#include "../userland/shell.h"
#include "drivers.h"
#include "../drivers/device_db_init.h"

void kernel_main() {
    init_terminal();
    init_memory();
    init_all_drivers(); // Initialize device drivers
    device_db_seed();
    init_processes();
    init_scheduler();
    init_semanticfs();
    oi_core_init();
    while (1) {
        scheduler_tick();
        oi_core_telemetry();
        handle_syscalls();
        // Hooks for interrupts and device drivers could go here
        shell_start();  // In real OS shell is a user process, here for demo
    }
}
