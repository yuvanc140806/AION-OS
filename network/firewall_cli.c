#include <stdio.h>
#include <string.h>
#include "firewall_daemon.h"

int main() {
    char cmd[64];
    puts("AION Firewall CLI: add <proto> <port> <allow|deny> | del <idx> | list | check <proto> <port> | quit");
    while (1) {
        printf("fw> ");
        if (!fgets(cmd,64,stdin)) break;
        cmd[strcspn(cmd,"\n")] = 0;
        if (!strncmp(cmd,"add ",4)) {
            char proto[8], act[8]; int port;
            if (sscanf(cmd+4, "%7s %d %7s", proto, &port, act)==3) fw_add_rule(proto,port,act);
        } else if (!strncmp(cmd,"del ",4)) {
            int idx=0; sscanf(cmd+4, "%d", &idx); fw_del_rule(idx);
        } else if (!strcmp(cmd,"list")) fw_list_rules();
        else if (!strncmp(cmd,"check ",6)) {
            char proto[8]; int port; sscanf(cmd+6, "%7s %d", proto, &port);
            printf("%s\n", fw_check(proto,port)?"ALLOW":"DENY");
        } else if (!strcmp(cmd,"quit")) break;
        else puts("Unknown. Try: add|del|list|check|quit");
    }
    return 0;
}
