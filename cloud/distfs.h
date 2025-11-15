#ifndef AION_DISTFS_H
#define AION_DISTFS_H

int distfs_mount(const char* host, const char* share, const char* local);
int distfs_unmount(const char* local);
int distfs_get(const char* path, char* outbuf, int maxlen);
int distfs_put(const char* path, const char* buf, int len);
int distfs_stat(const char* path);

#endif
