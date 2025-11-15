#ifndef AION_JOURNALFS_H
#define AION_JOURNALFS_H

void jfs_init();
int jfs_create(const char* name, const char* owner, int perms, int quota);
int jfs_write(int fid, const char* data, int len);
int jfs_read(int fid, char* buf, int maxlen);
void jfs_replay_log();

#endif
