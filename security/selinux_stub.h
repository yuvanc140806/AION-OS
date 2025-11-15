#ifndef AION_SELINUX_STUB_H
#define AION_SELINUX_STUB_H

void selabel_set(const char* obj, const char* ctx);
int selabel_check(const char* subject, const char* object, const char* action);
void selabel_log();

#endif
