#include <stdio.h>
#include "hotplug_notify.h"

void hotplug_popup(const char* msg) {
    // For real GUI: pop up a notification window. Here: printf.
    printf("[HOTPLUG-NOTIFY] %s\n", msg);
    // TODO: Integrate with system tray or notification daemon.
}

void hotplug_notify_event(const char* device, const char* action) {
    char buf[128];
    snprintf(buf,128,"Device: %s Action: %s", device, action);
    hotplug_popup(buf);
}
