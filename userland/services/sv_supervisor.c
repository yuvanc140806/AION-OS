#include <stdio.h>
#include <string.h>
#include <stdlib.h>

#define MAX_SERV 8
struct Service {
    char cmd[64];
    int running;
};
static struct Service table[MAX_SERV];

void svc_start(const char* cmd) {
    for(int i=0;i<MAX_SERV;++i) if(!table[i].running) {
        strncpy(table[i].cmd, cmd, 63);
        table[i].running=1;
        printf("[Supervisor] Started: %s\n", cmd);
        return;
    }
}
void svc_list() {
    puts("--- Services ---");
    for(int i=0;i<MAX_SERV;++i) if(table[i].running) printf("%s [RUNNING]\n",table[i].cmd);
}
void svc_restart(int idx) {
    if(idx>=0&&idx<MAX_SERV&&table[idx].running){
        printf("[Supervisor] Restarted: %s\n", table[idx].cmd);
    }
}

int main(){
    char cmd[80];
    puts("AION OS Service Supervisor. Commands: start <cmd>, list, quit.");
    while(1){
        printf("sv> "); if(!fgets(cmd,80,stdin))break; cmd[strcspn(cmd,"\n")]=0;
        if(!strcmp(cmd,"quit"))break;
        else if(!strcmp(cmd,"list"))svc_list();
        else if(!strncmp(cmd,"start ",6))svc_start(cmd+6);
        else puts("Try: start|get|list|quit");
    }
    return 0;
}
