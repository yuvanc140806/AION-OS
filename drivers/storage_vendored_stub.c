#include <stdio.h>
#include "storage_vendored_stub.h"

int storage_vendor_attach(const char* dev) {
    printf("[VENDOR-Storage] Device %s attached (stub)\n", dev);
    return 0;
}
int storage_vendor_read(const char* dev, unsigned int lba, void* buf, int sz) {
    printf("[VENDOR-Storage] Read from %s LBA %u (stub)\n", dev, lba);
    return 0;
}
int storage_vendor_write(const char* dev, unsigned int lba, const void* buf, int sz) {
    printf("[VENDOR-Storage] Write to %s LBA %u (stub)\n", dev, lba);
    return 0;
}
