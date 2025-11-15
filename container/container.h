#ifndef AION_CONTAINER_H
#define AION_CONTAINER_H

int container_create(int pid, const char* name, int cpu, int mem, int net);
int container_set_limit(int pid, int cpu, int mem);
int container_kill(int pid);
int container_list();

#endif
