#include <stdio.h>
#include <string.h>

// Simulates a graphical install wizard workflow

typedef enum { PAGE_WELCOME, PAGE_USER, PAGE_PART, PAGE_SUMMARY, PAGE_INSTALL, PAGE_DONE } WizardPage;

WizardPage page = PAGE_WELCOME;
char username[32] = "";
char targetdev[32] = "sda";
int auto_part = 1;

void draw_page() {
    switch (page) {
        case PAGE_WELCOME: puts("Welcome to the AION OS Install Wizard! (demo)"); break;
        case PAGE_USER: printf("Set admin user name [%s]:\n", username); break;
        case PAGE_PART: printf("Partition disk [%s] (1=auto,0=manual):\n", targetdev); break;
        case PAGE_SUMMARY: printf("Ready to install with user=%s on %s\n", username, targetdev); break;
        case PAGE_INSTALL: puts("Installing... (simulated)"); break;
        case PAGE_DONE: puts("Install complete! Reboot to enjoy AION OS."); break;
    }
}
void wizard_next() { page = (page + 1); draw_page(); }
void wizard_prev() { if (page > 0) page = (page - 1); draw_page(); }

int main() {
    draw_page();
    char cmd[32];
    while (page != PAGE_DONE) {
        fgets(cmd, 32, stdin);
        cmd[strcspn(cmd, "\n")] = 0;
        if (!strcmp(cmd, "next")) wizard_next();
        else if (!strcmp(cmd, "prev")) wizard_prev();
        else if (page == PAGE_USER) strncpy(username, cmd, 31);
        else if (page == PAGE_PART) auto_part = atoi(cmd);
        else puts("Type 'next'/'prev' or answer prompt");
    }
    return 0;
}
