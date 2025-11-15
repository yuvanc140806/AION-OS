#include <stdio.h>
#include <string.h>
#include "device_db.h"

#define MAX_DEVICES 64
struct DeviceDBEntry {
    char device_id[32];
    char device_type[16];
    char driver[32];
};
static struct DeviceDBEntry db[MAX_DEVICES];
static int dbsize=0;

void device_db_add(const char* devid, const char* dtype, const char* driver) {
    if(dbsize>=MAX_DEVICES) return;
    strncpy(db[dbsize].device_id, devid, 31);
    strncpy(db[dbsize].device_type, dtype, 15);
    strncpy(db[dbsize].driver, driver, 31);
    dbsize++;
}
const char* device_db_lookup(const char* devid) {
    for(int i=0;i<dbsize;++i)
        if(!strcmp(db[i].device_id,devid)) return db[i].driver;
    return NULL;
}
void device_db_list() {
    printf("--- Device DB ---\n");
    for(int i=0;i<dbsize;++i)
        printf("%s %s : %s\n", db[i].device_id, db[i].device_type, db[i].driver);
}
