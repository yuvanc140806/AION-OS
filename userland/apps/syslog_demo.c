#include <stdio.h>

int main() {
    FILE* f = fopen("aion_syslog.txt", "r");
    char line[256];
    printf("AION OS Syslog Demo\n");
    if (!f) { puts("No syslog found."); return 1; }
    while (fgets(line,256,f)) printf("%s", line);
    fclose(f);
    puts("--- End of syslog ---");
    return 0;
}
