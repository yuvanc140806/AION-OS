#include <stdio.h>
#include <string.h>
#include "signals.h"

#define MAX_SIG 32
static SigHandler handlers[MAX_SIG];

void sig_register(int sig, SigHandler h) {
    if (sig<0||sig>=MAX_SIG) return;
    handlers[sig]=h;
    printf("[Signals] Registered handler for %d\n", sig);
}
void sig_send(int sig) {
    if (sig<0||sig>=MAX_SIG) return;
    if (handlers[sig]) handlers[sig](sig);
    else printf("[Signals] Default action for %d\n", sig);
}
