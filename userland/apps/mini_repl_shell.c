#include <stdio.h>
#include <string.h>
int main() {
    char line[128];
    puts("AION Mini REPL Shell Demo. Commands: echo <msg>, help, :q (quit)");
    while (1) {
        printf("repl> ");
        if (!fgets(line, 128, stdin)) break;
        line[strcspn(line,"\n")] = 0;
        if (!strcmp(line,":q")) break;
        if (!strncmp(line,"echo ",5)) puts(line+5);
        else if (!strcmp(line,"help")) puts("Available: echo <msg>, help, :q");
        else puts("Unknown command. Try 'help'.");
    }
    puts("REPL exited.");
    return 0;
}
