#include <stdio.h>
#include <string.h>

char buffer[1024];

void save_file(const char* fname) {
    FILE* f = fopen(fname, "w");
    if (!f) { puts("[Editor] Error saving file"); return; }
    fputs(buffer, f);
    fclose(f);
    printf("[Editor] Saved to %s\n", fname);
}

void open_file(const char* fname) {
    FILE* f = fopen(fname, "r");
    if (!f) { puts("[Editor] File not found, starting new doc"); buffer[0]=0; return; }
    fread(buffer, 1, sizeof(buffer)-1, f);
    fclose(f);
    buffer[sizeof(buffer)-1]=0;
    printf("[Editor] Opened %s\n", fname);
}

int main() {
    char fname[64] = "demo.txt";
    open_file(fname);
    puts("AION OS Text Editor Demo\nCommands: :q, :w, any line to append");
    while (1) {
        char line[128];
        if (!fgets(line, 128, stdin)) break;
        line[strcspn(line,"\n")]=0;
        if (!strcmp(line,":q")) break;
        if (!strcmp(line,":w")) save_file(fname);
        else strncat(buffer, line, sizeof(buffer)-strlen(buffer)-2);
        strncat(buffer, "\n", sizeof(buffer)-strlen(buffer)-2);
    }
    puts("Editor exited.");
    return 0;
}
