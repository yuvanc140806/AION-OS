#include <stdio.h>
#include <string.h>
#include "firewall_daemon.h"

#define MAX_RULES 32
struct Rule {
    char proto[8];
    int port;
    char action[8]; // allow/deny
};
static struct Rule rules[MAX_RULES];
static int nrules=0;

void fw_add_rule(const char* proto, int port, const char* action) {
    if(nrules >= MAX_RULES) return;
    strncpy(rules[nrules].proto,proto,7);
    rules[nrules].port=port;
    strncpy(rules[nrules].action,action,7);
    nrules++;
    printf("[Firewall] Rule added: %s %d %s\n", proto, port, action);
}

void fw_del_rule(int idx) {
    if(idx<0||idx>=nrules) return;
    printf("[Firewall] Rule deleted: %s %d\n", rules[idx].proto, rules[idx].port);
    for(int i=idx;i<nrules-1;++i)rules[i]=rules[i+1];
    nrules--;
}

void fw_list_rules() {
    puts("--- Firewall Rules ---");
    for(int i=0;i<nrules;++i)
        printf("[%d] %s %d %s\n",i,rules[i].proto,rules[i].port,rules[i].action);
}

int fw_check(const char* proto, int port) {
    for(int i=0;i<nrules;++i)
        if(!strcmp(rules[i].proto,proto) && rules[i].port==port)
            return !strcmp(rules[i].action,"allow");
    return 1; // default allow
}
