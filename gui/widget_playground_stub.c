#include <stdio.h>

void list_widgets() {
    puts("Available widgets: button, textbox, slider, label, progressbar");
}
void add_widget(const char* name) {
    printf("[Widget] Added: %s\n", name);
}
void remove_widget(const char* name) {
    printf("[Widget] Removed: %s\n", name);
}

int main() {
    puts("AION Widget Playground\nType 'list', 'add <name>', 'remove <name>', 'quit'");
    char cmd[64];
    while(1){
        printf("widget> ");
        if(!fgets(cmd,64,stdin)) break;
        cmd[strcspn(cmd,"\n")] = 0;
        if(!strcmp(cmd,"list")) list_widgets();
        else if(!strncmp(cmd,"add ",4)) add_widget(cmd+4);
        else if(!strncmp(cmd,"remove ",7)) remove_widget(cmd+7);
        else if(!strcmp(cmd,"quit")) break;
        else puts("Unknown. Try: list|add|remove|quit");
    }
    return 0;
}
