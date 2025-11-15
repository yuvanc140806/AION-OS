#include <stdio.h>
#include <string.h>
#include "container.h"

#define MAX_CONTAINERS 8
struct Container {
    int pid;
    char name[32];
    int cpu_limit, mem_limit; // % / KB
    int networked;
};
static struct Container cont[MAX_CONTAINERS];

int container_create(int pid, const char* name, int cpu, int mem, int net) {
    for (int i=0;i<MAX_CONTAINERS;++i) if(!cont[i].pid) {
        cont[i]=(struct Container){pid,0};
        strncpy(cont[i].name, name, 31); cont[i].cpu_limit=cpu; cont[i].mem_limit=mem; cont[i].networked=net;
        printf("[Container] pid %d (%s) cpu=%d%% mem=%dKB net=%d\n", pid, name, cpu, mem, net);
        return i;
    } return -1;
}
int container_set_limit(int pid, int cpu, int mem) {
    for (int i=0;i<MAX_CONTAINERS;++i) if(cont[i].pid==pid) { cont[i].cpu_limit=cpu; cont[i].mem_limit=mem; return 0; }
    return -1;
}
int container_kill(int pid) {
    for (int i=0;i<MAX_CONTAINERS;++i) if(cont[i].pid==pid) { cont[i].pid=0; printf("[Container] killed pid %d\n", pid); return 0; }
    return -1;
}
int container_list() {
    printf("--- Containers ---\n");
    for (int i=0;i<MAX_CONTAINERS;++i) if(cont[i].pid) printf("pid=%d name=%s cpu=%d%% mem=%dKB net=%d\n",cont[i].pid,cont[i].name,cont[i].cpu_limit,cont[i].mem_limit,cont[i].networked);
    return 0;
}
