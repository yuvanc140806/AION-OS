#include <stdio.h>
#include <string.h>
#include "capabilities.h"

#define MAX_CAPS 32
#define MAX_PROCS 32

struct CapSet {
    int pid;
    unsigned int caps; // bitmap
};
static struct CapSet captab[MAX_PROCS];

void caps_init() { memset(captab, 0, sizeof(captab)); }
void caps_set(int pid, unsigned int capmask) {
    for (int i = 0; i < MAX_PROCS; ++i) {
        if (captab[i].pid == pid || captab[i].pid == 0) {
            captab[i].pid = pid;
            captab[i].caps = capmask;
            printf("[Caps] pid=%d set caps=0x%08x\n", pid, capmask);
            return;
        }
    }
}
int caps_check(int pid, unsigned int cap) {
    for (int i = 0; i < MAX_PROCS; ++i)
        if (captab[i].pid == pid)
            return (captab[i].caps & cap) != 0;
    return 0;
}
void caps_print(int pid) {
    for (int i = 0; i < MAX_PROCS; ++i) if(captab[i].pid == pid)
        printf("[Caps] pid=%d caps=0x%08x\n", pid, captab[i].caps);
}
