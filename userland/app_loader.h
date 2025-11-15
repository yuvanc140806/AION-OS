#ifndef AION_APP_LOADER_H
#define AION_APP_LOADER_H
void launch_app(const char* name, int priv);
void switch_app(int pid);
void kill_app(int pid);
void list_apps();
#endif
