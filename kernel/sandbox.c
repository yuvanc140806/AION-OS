#include <stdio.h>
#include "sandbox.h"

int sandbox_process(int pid) {
    printf("[Sandbox] Restricting process %d\n", pid);
    // In full OS: block syscalls, restrict IPC, monitor network, etc.
    return 0;
}
