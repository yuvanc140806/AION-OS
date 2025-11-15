#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "journalfs.h"

#define MAX_FILES 64
#define MAX_NAME 48
#define MAX_LOG 256

struct JFS_File {
    char name[MAX_NAME];
    char owner[16];
    int perms; // 0700-style
    int quota;
    int size;
    char* data;
};
static struct JFS_File filetab[MAX_FILES];

struct JFS_OpLog {
    char desc[64];
};
static struct JFS_OpLog oplog[MAX_LOG];
static int logptr = 0;

void jfs_init() {
    memset(filetab,0,sizeof(filetab));
    memset(oplog,0,sizeof(oplog));
    logptr=0;
}

int jfs_create(const char* name, const char* owner, int perms, int quota) {
    for(int i=0;i<MAX_FILES;++i) if(!filetab[i].name[0]) {
        strncpy(filetab[i].name,name,MAX_NAME-1);
        strncpy(filetab[i].owner,owner,15);
        filetab[i].perms=perms; filetab[i].quota=quota; filetab[i].size=0; filetab[i].data=NULL;
        snprintf(oplog[logptr++%MAX_LOG].desc,63,"create %s %s %o %d",name,owner,perms,quota);
        return i;
    }
    return -1;
}

int jfs_write(int fid, const char* data, int len) {
    if(fid<0||fid>=MAX_FILES)return-1;
    if(filetab[fid].size + len > filetab[fid].quota) return -2;
    free(filetab[fid].data);
    filetab[fid].data=(char*)malloc(len);
    memcpy(filetab[fid].data,data,len);
    filetab[fid].size=len;
    snprintf(oplog[logptr++%MAX_LOG].desc,63,"write %s %dB",filetab[fid].name,len);
    return len;
}

int jfs_read(int fid, char* buf, int maxlen) {
    if(fid<0||fid>=MAX_FILES||!filetab[fid].data)return-1;
    int n = filetab[fid].size<maxlen?filetab[fid].size:maxlen;
    memcpy(buf,filetab[fid].data,n);
    return n;
}

void jfs_replay_log() {
    printf("--- JFS Journal Replay (for crash recovery) ---\n");
    for(int i=0;i<MAX_LOG;++i) if(oplog[i].desc[0])
        printf("LOG: %s\n",oplog[i].desc);
}
