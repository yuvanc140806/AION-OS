#ifndef AION_BLUETOOTH_STUB_H
#define AION_BLUETOOTH_STUB_H

int bt_discover();
int bt_pair(const char* device);
int bt_send(const char* device, const char* msg);
int bt_recv(const char* device, char* buf, int maxlen);

#endif
