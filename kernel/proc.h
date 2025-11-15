#ifndef AION_PROC_H
#define AION_PROC_H
#define MAX_PROCS 32

enum ProcState { PROC_FREE=0, PROC_READY, PROC_RUNNING, PROC_WAITING, PROC_EXITED };

struct PCB {
    int pid;
    enum ProcState state;
    void* mem_map;      // pointer to process page table or memory chunk (sim)
    int privilege;      // 0=user, 1=admin/root
    char name[32];
};

extern struct PCB pcb_table[MAX_PROCS];

int proc_create(const char* name, int privilege);
void proc_exit(int pid);
void proc_switch(int next_pid);
void* proc_mem_map(int pid, unsigned int size);
void proc_print_all();
#endif
