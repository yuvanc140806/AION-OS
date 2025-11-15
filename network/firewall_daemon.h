#ifndef AION_FIREWALL_DAEMON_H
#define AION_FIREWALL_DAEMON_H

void fw_add_rule(const char* proto, int port, const char* action);
void fw_del_rule(int idx);
void fw_list_rules();
int fw_check(const char* proto, int port);

#endif
