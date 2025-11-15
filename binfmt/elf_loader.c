#include <stdio.h>
#include <string.h>
#include "elf_loader.h"

int elf_load(const char* path) {
    printf("[ELF] Loading %s... ", path);
    FILE* f = fopen(path, "rb");
    if (!f) { printf("ERROR (not found)\n"); return -1; }
    unsigned char hdr[4];
    fread(hdr,1,4,f);
    if(hdr[0]==0x7f&&hdr[1]=='E'&&hdr[2]=='L'&&hdr[3]=='F') {
        printf("OK (valid ELF)\n");
        // Simulate: map segments, pass entry point to scheduler/exec
        fclose(f);
        return 0;
    } else {
        printf("ERROR (not ELF)\n");
        fclose(f);
        return -2;
    }
}
