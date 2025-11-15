#include <stdio.h>
#include <string.h>
#include "app_loader.h"
// Forward declarations for demo/test apps
void net_demo_main();
void sound_demo_main();
void usb_demo();
void user_session_demo();
void pkg_demo();

int main() {
    char cmd[64];
    printf("=== AION OS MAIN SHELL ===\n");
    printf("Type 'help' for commands.\n");
    while (1) {
        printf("aion$ ");
        fflush(stdout);
        if (!fgets(cmd, 64, stdin)) break;
        cmd[strcspn(cmd, "\n")] = 0;
        if (!strcmp(cmd, "help")) {
            printf("Commands: proc | net | sound | usb | print | pkg | session | gui | ai | list | quit\n");
        } else if (!strcmp(cmd, "proc")) { list_apps(); }
        else if (!strcmp(cmd, "net")) { net_demo_main(); }
        else if (!strcmp(cmd, "sound")) { sound_demo_main(); }
        else if (!strcmp(cmd, "usb")) { usb_demo(); }
        else if (!strcmp(cmd, "print")) { printer_print("Hello from AION print demo!"); }
        else if (!strcmp(cmd, "pkg")) { pkg_demo(); }
        else if (!strcmp(cmd, "session")) { user_session_demo(); }
        else if (!strcmp(cmd, "gui")) { system("python ../gui/gui_tkinter.py"); }
        else if (!strcmp(cmd, "ai")) { system("python ../oi_core/dashboard_cli.py"); }
        else if (!strcmp(cmd, "list")) { list_apps(); }
        else if (!strcmp(cmd, "quit")) break;
        else printf("Unknown cmd. Type 'help'.\n");
    }
    printf("Bye!\n");
    return 0;
}
