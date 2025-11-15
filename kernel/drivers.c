#include "drivers.h"
#include <stdio.h>

struct Driver {
    const char* name;
    int (*init)();
    int (*ioctl)(int, void*);
};

// Storage
int storage_init() { /* TODO: detect/initialize disk */ printf("[Driver] Storage init\n"); return 0; }
int storage_ioctl(int cmd, void* arg) { return 0; }

// Network
int net_init() { printf("[Driver] Network init\n"); return 0; }
int net_ioctl(int cmd, void* arg) { return 0; }

// USB
int usb_init() { printf("[Driver] USB init\n"); return 0; }
int usb_ioctl(int cmd, void* arg) { return 0; }

// Sound
int sound_init() { printf("[Driver] Sound init\n"); return 0; }
int sound_ioctl(int cmd, void* arg) { return 0; }

// Printer
int printer_init() { printf("[Driver] Printer init\n"); return 0; }
int printer_ioctl(int cmd, void* arg) { return 0; }

struct Driver driver_table[] = {
    {"storage", storage_init, storage_ioctl},
    {"network", net_init, net_ioctl},
    {"usb", usb_init, usb_ioctl},
    {"sound", sound_init, sound_ioctl},
    {"printer", printer_init, printer_ioctl},
};

void init_all_drivers() {
    for (int i = 0; i < sizeof(driver_table)/sizeof(driver_table[0]); i++)
        driver_table[i].init();
}
