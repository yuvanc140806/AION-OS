#include <stdio.h>
#include <string.h>
#include "distfs.h"

int distfs_mount(const char* host, const char* share, const char* local) {
    printf("[DistFS] MOUNT %s:%s -> %s (simulated)\n", host, share, local);
    // Stub: would start network FS session
    return 0;
}

int distfs_unmount(const char* local) {
    printf("[DistFS] UNMOUNT %s (simulated)\n", local);
    return 0;
}

int distfs_get(const char* path, char* outbuf, int maxlen) {
    snprintf(outbuf, maxlen, "FakeRemoteData for %s", path);
    printf("[DistFS] GET %s -> (buffer)\n", path);
    return strlen(outbuf);
}

int distfs_put(const char* path, const char* buf, int len) {
    printf("[DistFS] PUT %s (%d bytes)\n", path, len);
    return 0;
}

int distfs_stat(const char* path) {
    printf("[DistFS] STAT %s (simulated, always exists)\n", path);
    return 0;
}
