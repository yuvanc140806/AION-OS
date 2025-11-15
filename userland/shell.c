#include <stdio.h>
#include <string.h>
#ifdef _WIN32
#include <winsock2.h>
#else
#include <sys/socket.h>
#include <arpa/inet.h>
#include <unistd.h>
#endif

#include "shell.h"

// Send JSON intent msg to OI Core socket, return output in buf
int oi_query(const char* intent, char* buf, int buflen) {
#ifdef _WIN32
    WSADATA wsa; WSAStartup(MAKEWORD(2,2), &wsa);
#endif
    int sock = socket(AF_INET, SOCK_STREAM, 0);
    if (sock < 0) { snprintf(buf, buflen, "[stub] OI Core unreachable"); return -1; }
    struct sockaddr_in addr = {0};
    addr.sin_family = AF_INET;
    addr.sin_port = htons(5051);
    addr.sin_addr.s_addr = inet_addr("127.0.0.1");
    if (connect(sock, (struct sockaddr*)&addr, sizeof(addr)) < 0) { snprintf(buf, buflen, "[stub] OI Core offline"); return -1; }
    char msg[256]; snprintf(msg, sizeof(msg), "{\"src\":\"shell\",\"intent\":\"%s\"}\n", intent);
    send(sock, msg, strlen(msg), 0);
    int n = recv(sock, buf, buflen-1, 0); buf[n>0?n:0] = '\0';
#ifdef _WIN32
    closesocket(sock); WSACleanup();
#else
    close(sock);
#endif
    return 0;
}

void shell_start() {
    char cmd[128], result[512];
    while (1) {
        printf("aion> ");
        fgets(cmd, 128, stdin);
        cmd[strcspn(cmd, "\n")] = 0;
        if (!strcmp(cmd, "exit")) break;
        else if (!strcmp(cmd, "hello")) { oi_query("greet", result, sizeof(result)); puts(result); }
        else if (!strcmp(cmd, "telemetry")) { oi_query("telemetry", result, sizeof(result)); puts(result); }
        else if (!strcmp(cmd, "semfind")) { oi_query("file_search", result, sizeof(result)); puts(result); }
        else if (!strcmp(cmd, "dashboard")) { oi_query("dashboard", result, sizeof(result)); puts("[dashboard update above; see also OI Core CLI]"); }
        else if (!strcmp(cmd, "predict")) { oi_query("predict", result, sizeof(result)); puts(result); }
        else if (!strcmp(cmd, "file")) { oi_query("file", result, sizeof(result)); puts(result); }
        else printf("[OI Core] Unknown intent.\n");
    }
}
