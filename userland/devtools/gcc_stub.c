#include <stdio.h>
#include <string.h>
int main(int argc, char** argv) {
    printf("[AION-gcc] Compiling:");
    for (int i = 1; i < argc; ++i) printf(" %s", argv[i]);
    puts("\n[FAKE] Compilation successful. (stub)");
    return 0;
}
