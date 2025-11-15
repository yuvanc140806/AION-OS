#include "syscall.h"
#include "proc.h"
#include "mem.h"
#include <stdio.h>

#define SYSCALL_TAG_SEARCH 1
#define SYSCALL_PROC_CREATE 2
#define SYSCALL_PROC_EXIT 3
#define SYSCALL_PROC_SWITCH 4
#define SYSCALL_MEM_MAP 5
#define SYSCALL_PRIVILEGE 6

int syscall_handler(int id, void* args) {
    switch(id) {
        case SYSCALL_TAG_SEARCH:
            return semanticfs_stub_search(args);
        case SYSCALL_PROC_CREATE: {
            struct sc_proc_create_args { const char* name; int priv; }* pc = args;
            return proc_create(pc->name, pc->priv);
        }
        case SYSCALL_PROC_EXIT: {
            int* pid = args;
            proc_exit(*pid);
            return 0;
        }
        case SYSCALL_PROC_SWITCH: {
            int* pid = args;
            proc_switch(*pid);
            return 0;
        }
        case SYSCALL_MEM_MAP: {
            struct sc_mem_map_args { int pid; unsigned int sz; }* m = args;
            vm_map(m->pid, m->sz);
            return 0;
        }
        case SYSCALL_PRIVILEGE: {
            int* pid = args;
            return pcb_table[*pid].privilege;
        }
        default:
            printf("[Syscall] Unknown syscall id=%d\n", id);
            return -1;
    }
}
