#include <stdio.h>
#include <string.h>
#include "ids_stub.h"

int main() {
    puts("AION IDS Demo. Type events; 'attack' triggers alert. 'list' shows alerts. 'quit' exits.");
    char line[128];
    while (1) {
        printf("ids> ");
        if (!fgets(line,128,stdin)) break;
        line[strcspn(line,"\n")] = 0;
        if (!strcmp(line,"quit")) break;
        if (!strcmp(line,"list")) ids_list_alerts();
        else ids_match_pattern(line);
    }
    return 0;
}
