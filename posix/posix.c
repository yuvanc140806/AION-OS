#include <stdio.h>
#include "posix.h"

int posix_fork() {
    printf("[POSIX] fork() called (stub - use proc_copy)\n");
    return -1;
}
int posix_execve(const char* prog, char* const argv[]) {
    printf("[POSIX] execve(%s, ...) called\n", prog); return 0; }
int posix_pipe(int pipefd[2]) { printf("[POSIX] pipe() called\n"); return 0; }
int posix_select(int nfds, void* readfds, void* writefds, void* exceptfds, void* timeout) { printf("[POSIX] select() called\n"); return 0; }
int posix_wait(int* status) { printf("[POSIX] wait() called\n"); return 0; }
int posix_sigaction(int sig, void* act, void* oact) { printf("[POSIX] sigaction(sig=%d) called\n", sig); return 0; }
