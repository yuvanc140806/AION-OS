#include <stdio.h>
#include <string.h>
#include "ssl_tls_stub.h"

void ssl_init() { printf("[SSL] Initialize SSL/TLS (stub)\n"); }
void ssl_load_cert(const char* path) { printf("[SSL] Cert loaded from %s (stub)\n", path); }
int ssl_open(const char* host, int port) {
    printf("[SSL] Open session to %s:%d (stub)\n", host, port); return 1; }
int ssl_send(int sess, const char* msg) { printf("[SSL] Send (session %d): %s\n", sess, msg); return 0; }
int ssl_recv(int sess, char* buf, int len) { snprintf(buf,len,"SSL-Data-Stub"); printf("[SSL] Recv (session %d)\n", sess); return strlen(buf); }
