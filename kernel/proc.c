#include "proc.h"
#include <stdio.h>
#include <string.h>

struct PCB pcb_table[MAX_PROCS];

int proc_create(const char* name, int privilege) {
    for (int i=0; i<MAX_PROCS; ++i) {
        if (pcb_table[i].state == PROC_FREE) {
            pcb_table[i].pid = i+1;
            pcb_table[i].state = PROC_READY;
            pcb_table[i].privilege = privilege;
            strncpy(pcb_table[i].name, name, 31);
            pcb_table[i].mem_map = NULL; // Simulate
            printf("[Proc] Created process %s (pid=%d, priv=%d)\n", name, pcb_table[i].pid, privilege);
            return pcb_table[i].pid;
        }
    }
    return -1;
}

void proc_exit(int pid) {
    for (int i=0; i<MAX_PROCS; ++i) if (pcb_table[i].pid == pid) {
        pcb_table[i].state = PROC_EXITED;
        printf("[Proc] Exited pid %d\n", pid);
        return;
    }
}

void proc_switch(int next_pid) {
    for (int i=0; i<MAX_PROCS; ++i) {
        if (pcb_table[i].pid == next_pid && pcb_table[i].state!=PROC_EXITED) {
            pcb_table[i].state = PROC_RUNNING;
            printf("[Proc] Context switch -> pid %d (%s)\n", next_pid, pcb_table[i].name);
        } else if (pcb_table[i].state == PROC_RUNNING) {
            pcb_table[i].state = PROC_READY;
        }
    }
}

void* proc_mem_map(int pid, unsigned int size) {
    printf("[Proc] Mapping %u bytes for pid=%d (sim)\n", size, pid);
    return (void*)(0x80000000 + (pid*0x10000)); // Fake pointer
}

void proc_print_all() {
    printf("--- Process Table ---\n");
    for (int i=0; i<MAX_PROCS; ++i)
        if (pcb_table[i].state != PROC_FREE)
            printf("pid=%d name=%s state=%d priv=%d\n", pcb_table[i].pid, pcb_table[i].name, pcb_table[i].state, pcb_table[i].privilege);
}
