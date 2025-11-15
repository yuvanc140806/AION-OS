#include <stdio.h>
#include <string.h>
#include "posix_pty.h"

#define MAX_PTYS 8
struct Pty {
    int id;
    char master_name[16];
    char slave_name[16];
    int used;
};
static struct Pty ptys[MAX_PTYS];

int pty_create(char* mname, char* sname) {
    for(int i=0; i<MAX_PTYS; ++i) if(!ptys[i].used) {
        ptys[i].id=i+1; ptys[i].used=1;
        snprintf(ptys[i].master_name,15,"ptmx%d",i);
        snprintf(ptys[i].slave_name,15,"pts/%d",i);
        if(mname) strcpy(mname,ptys[i].master_name);
        if(sname) strcpy(sname,ptys[i].slave_name);
        printf("[PTY] Created %s <-> %s\n",ptys[i].master_name,ptys[i].slave_name);
        return ptys[i].id;
    }
    return -1;
}
void pty_list() {
    puts("--- PTYs ---");
    for(int i=0;i<MAX_PTYS;++i) if(ptys[i].used)
        printf("%d: %s <-> %s\n", ptys[i].id, ptys[i].master_name, ptys[i].slave_name);
}
