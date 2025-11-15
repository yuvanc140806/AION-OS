#ifndef AION_STORAGE_VENDOR_STUB_H
#define AION_STORAGE_VENDOR_STUB_H

int storage_vendor_attach(const char* dev);
int storage_vendor_read(const char* dev, unsigned int lba, void* buf, int sz);
int storage_vendor_write(const char* dev, unsigned int lba, const void* buf, int sz);

#endif
