#ifndef AION_SYSCALL_H
#define AION_SYSCALL_H

#define SYSCALL_TAG_SEARCH 1
#define SYSCALL_PROC_CREATE 2
#define SYSCALL_PROC_EXIT 3
#define SYSCALL_PROC_SWITCH 4
#define SYSCALL_MEM_MAP 5
#define SYSCALL_PRIVILEGE 6

// See syscall.c for expected param struct per call
int syscall_handler(int id, void* args);

#endif
