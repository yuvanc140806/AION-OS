#ifndef AION_WIFI_STUB_H
#define AION_WIFI_STUB_H

int wifi_attach();
int wifi_scan();
int wifi_connect(const char* ssid, const char* password);

#endif
