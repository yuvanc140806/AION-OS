#include <stdint.h>
#include <stdio.h>
#include "mem.h"
#include "proc.h"

// Virtual memory generic manager: simulated
void* vm_map(int pid, unsigned int size) {
    printf("[VMem] Mapping %u bytes for pid=%d\n", size, pid);
    return proc_mem_map(pid, size);
}

void* vm_unmap(int pid) {
    printf("[VMem] Unmapping all memory for pid=%d\n", pid);
    return NULL; // Sim, not real
}

void init_memory() {
    // Real kernel: setup paging structures, etc.
    for (int i=0; i<MAX_PROCS; ++i)
        pcb_table[i].mem_map = NULL;
    printf("[VMem] Memory system initialized\n");
}
