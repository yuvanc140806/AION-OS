#include <stdio.h>
#include <string.h>

int main(){
    char cmd[128];
    puts("AION OS File Manager Demo. Commands: ls, cat <file>, help, quit");
    while(1){
        printf("fileman> ");
        if(!fgets(cmd,128,stdin))break;cmd[strcspn(cmd,"\n")]=0;
        if(!strcmp(cmd,"help")) puts("ls, cat <file>, quit");
        else if(!strcmp(cmd,"ls")) puts("fileman_demo.c\ncalc_demo.c\nREADME.md\naion_syslog.txt");
        else if(!strncmp(cmd,"cat ",4)) puts("[FAKE] contents of file (open/print stub)");
        else if(!strcmp(cmd,"quit"))break;
        else puts("Unknown. Try 'help'.");
    }
    return 0;
}
