#include <stdio.h>
#include <string.h>
#include "netstack.h"

#define MAX_SOCK 8
struct NetSock {
    int used, type, open;
    char laddr[16], raddr[16];
    int lport, rport;
};
static struct NetSock socktab[MAX_SOCK];

void net_arp_parse(const char* pkt) { printf("[NetStack] ARP parse: %s\n", pkt); }
void net_dhcp_parse(const char* pkt) { printf("[NetStack] DHCP parse: %s\n", pkt); }
void net_dns_lookup(const char* name) { printf("[NetStack] DNS lookup: %s -> 93.184.216.34\n", name); }

int net_udp_bind(const char* laddr, int port) {
    for(int i=0;i<MAX_SOCK;++i) if(!socktab[i].used) {
        strncpy(socktab[i].laddr,laddr,15); socktab[i].lport=port; socktab[i].used=1; socktab[i].type=2; socktab[i].open=1;
        printf("[NetStack] UDP bound %s:%d\n", laddr, port); return i;
    }
    return -1;
}
int net_udp_send(int s, const char* raddr, int rport, const char* msg) {
    printf("[NetStack] UDP send %d -> %s:%d : %s\n", s, raddr, rport, msg); return 0; }
int net_udp_recv(int s, char* buf, int maxlen) {
    strncpy(buf, "DemoUDP", maxlen); buf[maxlen-1]=0; printf("[NetStack] UDP recv %d\n", s); return strlen(buf); }

int net_tcp_connect(const char* raddr, int rport) {
    printf("[NetStack] TCP connect to %s:%d (DEMO)\n", raddr, rport); return 0; }
int net_tcp_send(int s, const char* msg) {
    printf("[NetStack] TCP send on sock %d: %s\n", s, msg); return 0; }
int net_tcp_recv(int s, char* buf, int maxlen) {
    strncpy(buf,"DemoTCP",maxlen); buf[maxlen-1]=0; printf("[NetStack] TCP recv %d\n", s); return strlen(buf); }
