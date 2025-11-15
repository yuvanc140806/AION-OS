#include <stdio.h>
#include <string.h>
int main() {
    char fname[64] = "note.txt", line[256], buf[2048] = "";
    puts("AION OS Notepad Demo\nType ':w' to save, ':q' to quit, text lines to add.");
    while (1) {
        printf("notepad> ");
        if (!fgets(line, 256, stdin)) break;
        line[strcspn(line,"\n")] = 0;
        if (!strcmp(line,":q")) break;
        if (!strcmp(line,":w")) {
            FILE* f=fopen(fname,"w");
            if(f){fputs(buf,f);fclose(f);puts("[Notepad] Saved.");}
        } else {
            strncat(buf,line,sizeof(buf)-strlen(buf)-2);
            strncat(buf,"\n",sizeof(buf)-strlen(buf)-2);
        }
    }
    puts("Exiting Notepad.");
    return 0;
}
