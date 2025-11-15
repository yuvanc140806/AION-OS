#include <stdio.h>
#include <string.h>
#include "vpn_client.h"

static int vpn_connected=0;

void vpn_init() { puts("[VPN] Init (stub)"); }
int vpn_connect(const char* profile) {
    printf("[VPN] Connecting to %s (stub, always succeeds)\n", profile);
    vpn_connected=1; return 1;
}
void vpn_disconnect() { puts("[VPN] Disconnect"); vpn_connected=0; }
int vpn_status() { puts(vpn_connected?"[VPN] Status: CONNECTED":"[VPN] Status: DISCONNECTED"); return vpn_connected; }
