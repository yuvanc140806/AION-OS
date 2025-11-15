#include <stdio.h>
#include <string.h>
char pipebuf[256];
int pipe_has_data=0;
int main(){
    puts("AION Pipe Demo: write <msg>|read|quit"); char cmd[128], msg[128];
    while(1){printf("pipe> ");if(!fgets(cmd,128,stdin))break;cmd[strcspn(cmd,"\n")]=0;
    if(!strcmp(cmd,"quit"))break;
    if(!strncmp(cmd,"write ",6)&&sscanf(cmd+6,"%127[^"]",msg)==1){strcpy(pipebuf,msg);pipe_has_data=1;puts("Wrote to pipe.");}
    else if(!strcmp(cmd,"read")){if(pipe_has_data){puts(pipebuf);pipe_has_data=0;}else puts("Pipe empty.");}
    else puts("Try: write|read|quit");}
    return 0;
}
