#ifndef AION_SIGNALS_H
#define AION_SIGNALS_H

typedef void (*SigHandler)(int);
void sig_register(int sig, SigHandler h);
void sig_send(int sig);

#endif
