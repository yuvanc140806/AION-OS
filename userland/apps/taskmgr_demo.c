#include <stdio.h>
#include "../../kernel/proc.h"

int main() {
    puts("AION OS Task Manager Demo\nType ':' + pid to kill (e.g. :2), or 'q' to quit.");
    char line[32];
    while (1) {
        proc_print_all();
        printf("taskmgr> ");
        if (!fgets(line,32,stdin)) break;
        line[strcspn(line,"\n")]=0;
        if (!strcmp(line,"q")) break;
        if (line[0]==':' && line[1]) {
            int pid = atoi(line+1);
            proc_exit(pid);
            puts("[TaskMgr] Killed process.");
        }
    }
    puts("Task Manager exited.");
    return 0;
}
