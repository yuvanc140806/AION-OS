#ifndef AION_POSIX_H
#define AION_POSIX_H

int posix_fork();
int posix_execve(const char* prog, char* const argv[]);
int posix_pipe(int pipefd[2]);
int posix_select(int nfds, void* readfds, void* writefds, void* exceptfds, void* timeout);
int posix_wait(int* status);
int posix_sigaction(int sig, void* act, void* oact);

#endif
