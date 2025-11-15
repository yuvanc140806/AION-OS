#include <stdio.h>
#include <string.h>
int main() {
    puts("AION Mini Web Server Demo (Simulated)");
    puts("Listening on :8080 (demo, no real sockets)");
    char req[256];
    printf("Waiting for request...\n> ");
    if (fgets(req,256,stdin)) {
        req[strcspn(req,"\n")]=0;
        printf("[websrv] Got: %s\n", req);
        if (!strncmp(req,"GET ",4))
            puts("HTTP/1.0 200 OK\nContent-Type: text/plain\n\nHello from AION OS websrv!");
        else puts("HTTP/1.0 400 Bad Request\n");
    }
    return 0;
}
