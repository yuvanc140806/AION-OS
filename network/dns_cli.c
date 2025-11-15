#include <stdio.h>
#include <string.h>
#include "../netstack/netstack.h"

int main(){
    puts("AION DNS CLI: enter hostname or 'quit'");
    char host[128];
    while(1){
        printf("dns> "); if(!fgets(host,128,stdin))break; host[strcspn(host,"\n")] = 0;
        if(!strcmp(host,"quit")) break;
        net_dns_lookup(host);
    }
    return 0;
}
