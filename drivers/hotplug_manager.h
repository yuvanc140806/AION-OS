#ifndef AION_HOTPLUG_MANAGER_H
#define AION_HOTPLUG_MANAGER_H

void hotplug_notify(const char* action, const char* dtype, const char* devid);
void hotplug_list_events();

#endif
