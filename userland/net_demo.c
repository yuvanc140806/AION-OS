#include <stdio.h>
#include <string.h>
#include "../kernel/net.h"

void udp_demo() {
    char sendbuf[128] = "hello AION network!";
    char recvbuf[128];
    printf("[NetDemo] UDP send: %s\n", sendbuf);
    net_udp_send(sendbuf);
    memset(recvbuf,0,sizeof(recvbuf));
    net_udp_receive(recvbuf);
    printf("[NetDemo] UDP recv: %s\n", recvbuf);
}

void tcp_demo() {
    net_tcp_connect("127.0.0.1");
    printf("[NetDemo] TCP connect completed\n");
}

void ping_demo() {
    net_ping("8.8.8.8");
}

void net_demo_main() {
    printf("--- Network API demo ---\n");
    udp_demo();
    tcp_demo();
    ping_demo();
}

#ifdef MAIN
int main() { net_demo_main(); return 0; }
#endif
