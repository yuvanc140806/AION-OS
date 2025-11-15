#include <stdio.h>
#include <string.h>
int main(){
    char addr[64];
    puts("AION Ping Demo: enter address (or 'quit')");
    while(1){
        printf("ping> ");
        if(!fgets(addr,64,stdin))break;
        addr[strcspn(addr,"\n")]=0;
        if(!strcmp(addr,"quit")) break;
        printf("Pinging %s: reply from %s: time=%dms\n", addr, addr, 42);
    }
    return 0;
}
