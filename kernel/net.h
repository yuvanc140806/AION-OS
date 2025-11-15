#ifndef AION_NET_H
#define AION_NET_H
int net_stack_init();
int net_socket_create(int type); // type=1:TCP, 2:UDP, etc.
int net_udp_send(const char* data);
int net_udp_receive(char* buf);
int net_tcp_connect(const char* dst);
int net_ping(const char* dst);
int net_driver_register(void* drv);
#endif
