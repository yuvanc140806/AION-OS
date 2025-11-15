#ifndef AION_VPN_CLIENT_H
#define AION_VPN_CLIENT_H

void vpn_init();
int vpn_connect(const char* profile);
void vpn_disconnect();
int vpn_status();

#endif
