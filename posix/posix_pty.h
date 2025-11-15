#ifndef AION_POSIX_PTY_H
#define AION_POSIX_PTY_H

int pty_create(char* mname, char* sname);
void pty_list();

#endif
