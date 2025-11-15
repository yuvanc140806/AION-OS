#include <stdio.h>
#include "../kernel/proc.h"
#include "../kernel/syscall.h"

const char* demo_apps[] = {"shell", "dashboard", "calc", "clock", "textedit"};

void launch_app(const char* name, int priv) {
    struct sc_proc_create_args { const char* name; int priv; } args = {name, priv};
    int pid = syscall_handler(SYSCALL_PROC_CREATE, &args);
    if (pid > 0) printf("[AppLoader] Launched %s as pid %d\n", name, pid);
    else printf("[AppLoader] ERROR: No slot for %s\n", name);
}

void switch_app(int pid) {
    syscall_handler(SYSCALL_PROC_SWITCH, &pid);
}

void kill_app(int pid) {
    syscall_handler(SYSCALL_PROC_EXIT, &pid);
}

void list_apps() {
    printf("--- App List ---\n");
    for (int i=0; i<5; ++i) printf("%s\n", demo_apps[i]);
    printf("--- PCB Table ---\n");
    proc_print_all();
}
