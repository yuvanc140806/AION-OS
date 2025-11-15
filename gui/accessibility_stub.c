#include <stdio.h>
#include <string.h>
static int screenreader_on=0, large_text=0, keyboard_nav=0;

void toggle_screenreader() { screenreader_on=!screenreader_on;
    printf("[Accessibility] Screenreader %s\n", screenreader_on?"ON":"OFF"); }

void toggle_large_text() { large_text=!large_text;
    printf("[Accessibility] Large text mode %s\n", large_text?"ON":"OFF"); }

void toggle_keyboard_nav() { keyboard_nav=!keyboard_nav;
    printf("[Accessibility] Keyboard navigation %s\n", keyboard_nav?"ON":"OFF"); }

void access_menu() {
    printf("AION Accessibility Menu\nCommands: screenreader, large, keyboard, quit\n");
    char cmd[32];
    while (1) {
        printf("access> ");
        if (!fgets(cmd,32,stdin)) break;
        cmd[strcspn(cmd,"\n")]=0;
        if (!strcmp(cmd,"screenreader")) toggle_screenreader();
        else if (!strcmp(cmd,"large")) toggle_large_text();
        else if (!strcmp(cmd,"keyboard")) toggle_keyboard_nav();
        else if (!strcmp(cmd,"quit")) break;
        else puts("Try another command");
    }
}

#ifdef MAIN
int main() { access_menu(); return 0; }
#endif
