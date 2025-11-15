#include <stdio.h>
#include <string.h>
#include "hotplug_manager.h"

#define MAX_EVENTS 64
struct HotplugEvent {
    char action[8]; // "attach"/"detach"
    char device_type[16];
    char device_id[32];
};
static struct HotplugEvent eventlog[MAX_EVENTS];
static int eventptr=0;

void hotplug_notify(const char* action, const char* dtype, const char* devid) {
    printf("[Hotplug] %s: %s (%s)\n", action, dtype, devid);
    strncpy(eventlog[eventptr%MAX_EVENTS].action,action,7);
    strncpy(eventlog[eventptr%MAX_EVENTS].device_type,dtype,15);
    strncpy(eventlog[eventptr%MAX_EVENTS].device_id,devid,31);
    eventptr++;
    // TODO: Lookup in device_db and auto-load driver, bridge to GUI/userland notification
}

void hotplug_list_events() {
    printf("--- Hotplug Events ---\n");
    for(int i=0;i<eventptr&&i<MAX_EVENTS;++i)
        printf("%s %s %s\n", eventlog[i].action, eventlog[i].device_type, eventlog[i].device_id);
}
