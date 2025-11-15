#ifndef AION_MEM_H
#define AION_MEM_H

void* vm_map(int pid, unsigned int size);
void* vm_unmap(int pid);
void init_memory();

#endif
