#include "net.h"
#include <stdio.h>
#include <string.h>

#define NETBUF_MAX 1024
static char udp_loopback_buffer[NETBUF_MAX];

int net_stack_init() {
    printf("[Net] TCP/IP stack initialized\n");
    return 0;
}

int net_socket_create(int type) {
    printf("[Net] Socket created (type=%d)\n", type);
    return 1;
}

// Simulated UDP loopback send/receive
int net_udp_send(const char* data) {
    strncpy(udp_loopback_buffer, data, NETBUF_MAX-1);
    udp_loopback_buffer[NETBUF_MAX-1]=0;
    printf("[Net] UDP sent: %s\n", data);
    // Telemetry to OI Core (stub)
    // oi_core_telemetry_event("udp_send", data);
    return 0;
}

int net_udp_receive(char* buf) {
    strncpy(buf, udp_loopback_buffer, NETBUF_MAX-1);
    buf[NETBUF_MAX-1]=0;
    printf("[Net] UDP received: %s\n", buf);
    // oi_core_telemetry_event("udp_receive", buf);
    return strlen(buf);
}

// TCP connect stub
enum TCPSTATE { TCP_CLOSED=0, TCP_ESTABLISHED };
static int tcp_state = TCP_CLOSED;
int net_tcp_connect(const char* dst) {
    tcp_state = TCP_ESTABLISHED;
    printf("[Net] TCP connect to %s: OK\n", dst);
    // oi_core_telemetry_event("tcp_connect", dst);
    return 0;
}

int net_ping(const char* dst) {
    printf("[Net] Ping %s [OK]\n", dst);
    // oi_core_telemetry_event("ping", dst);
    return 0;
}

int net_driver_register(void* drv) {
    printf("[Net] Network driver registered\n");
    return 0;
}
