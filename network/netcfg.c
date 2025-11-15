#include <stdio.h>
#include <string.h>

static char ip[16] = "192.168.1.100";
static char mask[16] = "255.255.255.0";
static char gw[16] = "192.168.1.1";

void show() {
    printf("IP: %s\nMASK: %s\nGW: %s\n", ip, mask, gw);
}
int main(){
    puts("AION Netcfg: show | ip <addr> | mask <addr> | gw <addr> | quit");
    char cmd[64];
    while(1){
        printf("netcfg> ");
        if(!fgets(cmd,64,stdin))break;
        cmd[strcspn(cmd,"\n")] = 0;
        if(!strcmp(cmd,"show")) show();
        else if(!strncmp(cmd,"ip ",3)) strncpy(ip,cmd+3,15);
        else if(!strncmp(cmd,"mask ",5)) strncpy(mask,cmd+5,15);
        else if(!strncmp(cmd,"gw ",3)) strncpy(gw,cmd+3,15);
        else if(!strcmp(cmd,"quit")) break;
        else puts("Unknown. Try: show|ip|mask|gw|quit");
    }
    return 0;
}
