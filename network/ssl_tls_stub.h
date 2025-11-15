#ifndef AION_SSL_TLS_STUB_H
#define AION_SSL_TLS_STUB_H

void ssl_init();
void ssl_load_cert(const char* path);
int ssl_open(const char* host, int port);
int ssl_send(int sess, const char* msg);
int ssl_recv(int sess, char* buf, int len);

#endif
