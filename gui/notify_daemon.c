#include <stdio.h>
#include <string.h>

int main(){
    puts("AION Notify Daemon (stub). Type messages to simulate system notifications. 'quit' to exit.");
    char line[256];
    while(1){
        if(!fgets(line,256,stdin)) break;
        line[strcspn(line,"\n")] = 0;
        if(!strcmp(line,"quit")) break;
        printf("[NOTIFY] %s\n", line);
        // TODO: integrate with GUI popup system and hotplug notifications
    }
    return 0;
}
