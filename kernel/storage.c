#include <stdio.h>
#include <string.h>
#include "storage.h"

#define RAMDISK_SIZE 4096
char ramdisk[RAMDISK_SIZE];

int ramdisk_init() {
    memset(ramdisk, 0, RAMDISK_SIZE);
    printf("[Storage] RAM disk initialized (%d bytes)\n", RAMDISK_SIZE);
    return 0;
}
int ramdisk_read(int offset, char* buf, int n) {
    if (offset < 0 || offset + n > RAMDISK_SIZE) return -1;
    memcpy(buf, ramdisk + offset, n);
    printf("[Storage] RAMdisk read %d bytes @%d\n", n, offset);
    return n;
}
int ramdisk_write(int offset, const char* buf, int n) {
    if (offset < 0 || offset + n > RAMDISK_SIZE) return -1;
    memcpy(ramdisk + offset, buf, n);
    printf("[Storage] RAMdisk write %d bytes @%d\n", n, offset);
    return n;
}
int ramdisk_erase() {
    memset(ramdisk, 0, RAMDISK_SIZE);
    printf("[Storage] RAMdisk erased\n");
    return 0;
}
