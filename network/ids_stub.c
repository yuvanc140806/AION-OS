#include <stdio.h>
#include <string.h>
#include "ids_stub.h"

#define MAX_ALERTS 32
struct IDSAlert {
    char type[16];
    char details[64];
};
static struct IDSAlert alerts[MAX_ALERTS];
static int nalerts=0;

void ids_log_alert(const char* type, const char* details) {
    if(nalerts>=MAX_ALERTS)return;
    strncpy(alerts[nalerts].type,type,15);
    strncpy(alerts[nalerts].details,details,63);
    nalerts++;
    printf("[IDS] Alert: %s %s\n", type, details);
}
void ids_list_alerts() {
    puts("--- IDS Alerts ---");
    for(int i=0;i<nalerts;++i)
        printf("[%d] %s : %s\n",i,alerts[i].type,alerts[i].details);
}
int ids_match_pattern(const char* event) {
    // Simulate pattern match (always triggers on 'attack')
    if(strstr(event,"attack")) {
        ids_log_alert("pattern","attack-detected");
        return 1;
    }
    return 0;
}
