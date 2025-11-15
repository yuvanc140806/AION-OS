#include <stdio.h>
#include "bluetooth_stub.h"

int bt_discover() {
    printf("[Bluetooth] Discovery started (stub): found: BT-KB, BT-MOUSE\n");
    return 2;
}
int bt_pair(const char* device) {
    printf("[Bluetooth] Pair with %s (stub, always succeeds)\n", device);
    return 0;
}
int bt_send(const char* device, const char* msg) {
    printf("[Bluetooth] Sent to %s: %s\n", device, msg);
    return 0;
}
int bt_recv(const char* device, char* buf, int maxlen) {
    snprintf(buf, maxlen, "BTMsgFrom:%s", device);
    printf("[Bluetooth] Received from %s\n", device);
    return 1;
}
