#ifndef AION_CAPABILITIES_H
#define AION_CAPABILITIES_H

void caps_init();
void caps_set(int pid, unsigned int capmask);
int caps_check(int pid, unsigned int cap);
void caps_print(int pid);

#endif
