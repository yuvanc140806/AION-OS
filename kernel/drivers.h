#ifndef AION_DRIVERS_H
#define AION_DRIVERS_H

struct Driver {
    const char* name;
    int (*init)();
    int (*ioctl)(int, void*);
};
void init_all_drivers();
#endif
