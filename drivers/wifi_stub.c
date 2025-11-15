#include <stdio.h>
#include "wifi_stub.h"

int wifi_attach() {
    printf("[WiFi] Adapter attached (stub)\n");
    return 0;
}

int wifi_scan() {
    printf("[WiFi] Scanning... (stub) Found: AION-NET, OPENLAB, GUESTWIFI\n");
    return 3;
}

int wifi_connect(const char* ssid, const char* password) {
    printf("[WiFi] Connection to %s (stub, always succeeds)\n", ssid);
    return 0;
}
