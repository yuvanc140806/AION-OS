#include <stdio.h>
#include <string.h>

void menu() {
    puts("AION System Settings (demo)");
    puts("Options: net, display, users, update, access, security, exit");
}
void settings_net() { puts("Network: demo settings. Run wifi_scan. Change IP."); }
void settings_display() { puts("Display: change resolution/rotation/theme (demo)"); }
void settings_users() { puts("Users: add/del user, change password (demo)"); }
void settings_update() { puts("Update: check for system/app updates (demo)"); }
void settings_access() { puts("Accessibility: toggle screenreader, large text (demo)"); }
void settings_security() { puts("Security: update firewall, crypto keys, login policy (demo)"); }

int main() {
    menu();
    char cmd[32];
    while (1) {
        printf("settings> ");
        if (!fgets(cmd,32,stdin)) break;
        cmd[strcspn(cmd,"\n")] = 0;
        if (!strcmp(cmd,"net")) settings_net();
        else if (!strcmp(cmd,"display")) settings_display();
        else if (!strcmp(cmd,"users")) settings_users();
        else if (!strcmp(cmd,"update")) settings_update();
        else if (!strcmp(cmd,"access")) settings_access();
        else if (!strcmp(cmd,"security")) settings_security();
        else if (!strcmp(cmd,"exit")) break;
        else puts("Type a setting name or 'exit'");
    }
    return 0;
}
