#include <stdio.h>
#include "../../kernel/proc.h"

int main() {
    puts("AION OS Process Viewer (Press 'q' to quit)");
    char in[8];
    while (1) {
        printf("%5s %-16s %-6s %s\n","PID","NAME","STATE","PRIV");
        for (int i=0;i<MAX_PROCS;++i) {
            if (pcb_table[i].state != PROC_FREE)
                printf("%5d %-16s %-6d %d\n", pcb_table[i].pid, pcb_table[i].name, pcb_table[i].state, pcb_table[i].privilege);
        }
        printf("> ");
        if (!fgets(in,8,stdin)) break;
        if (in[0]=='q' || in[0]=='Q') break;
    }
    return 0;
}
