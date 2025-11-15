#include <stdio.h>
#include <string.h>
#include "journalfs.h"

int main(){
    jfs_init();
    puts("AION JournalFS CLI: create <name> <owner> <perms> <quota> | write <id> <text> | read <id> | log | quit");
    char cmd[256];
    while(1){
        printf("jfs> "); if(!fgets(cmd,256,stdin))break; cmd[strcspn(cmd,"\n")] = 0;
        if(!strcmp(cmd,"quit")) break;
        if(!strncmp(cmd,"create ",7)){
            char name[64], owner[32]; int perms, quota;
            if(sscanf(cmd+7, "%63s %31s %o %d", name, owner, &perms, &quota)==4){
                int id=jfs_create(name,owner,perms,quota); printf("id=%d\n", id);
            }
        } else if(!strncmp(cmd,"write ",6)){
            int id; char text[160];
            if(sscanf(cmd+6, "%d %159[^\n]", &id, text)==2) jfs_write(id, text, (int)strlen(text));
        } else if(!strncmp(cmd,"read ",5)){
            int id; if(sscanf(cmd+5, "%d", &id)==1){ char buf[256]={0}; int n=jfs_read(id,buf,255); if(n>0) puts(buf); }
        } else if(!strcmp(cmd,"log")) jfs_replay_log();
        else puts("Unknown.");
    }
    return 0;
}
