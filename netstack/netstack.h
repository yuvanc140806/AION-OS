#ifndef AION_NETSTACK_H
#define AION_NETSTACK_H

void net_arp_parse(const char* pkt);
void net_dhcp_parse(const char* pkt);
void net_dns_lookup(const char* name);

int net_udp_bind(const char* laddr, int port);
int net_udp_send(int s, const char* raddr, int rport, const char* msg);
int net_udp_recv(int s, char* buf, int maxlen);

int net_tcp_connect(const char* raddr, int rport);
int net_tcp_send(int s, const char* msg);
int net_tcp_recv(int s, char* buf, int maxlen);

#endif
