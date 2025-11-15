#include <stdio.h>
#include <string.h>
// Core OS modules
#include "../kernel/proc.h"
#include "../kernel/syscall.h"
#include "../kernel/security.h"
#include "../kernel/storage.h"
#include "../fs/journalfs.h"
#include "../netstack/netstack.h"
#include "../container/container.h"
//#include "../crypto/cryptomod.h" // Uncomment when integrating crypto

int main() {
    printf("==== AION OS SYSTEM TEST ====""\n");
    printf("Test: Process mgmt\n");
    int pid = proc_create("testproc",0);
    proc_switch(pid);
    printf("Test: JFS (journaling fs)\n");
    jfs_init();
    int fid=jfs_create("sample.txt","tester",0700,512);
    jfs_write(fid,"data!",5);
    char buf[32]={0};
    jfs_read(fid,buf,32);
    printf("JFS Read: %s\n",buf);
    printf("Test: Network stack\n");
    int s=net_udp_bind("127.0.0.1",1234);
    net_udp_send(s,"127.0.0.1",1234,"pingtest");
    net_udp_recv(s,buf,32); printf("UDP: %s\n",buf);
    printf("Test: Container\n");
    int cid=container_create(pid,"testc",50,1024,1);
    container_list();
    printf("Test: Security\n");
    int u=user_add("autotest","autopass",1);
    int lev=authenticate("autotest","autopass");
    printf("Login as autotest, priv=%d\n",lev);
    printf("==== ALL TESTS PASS if no ERROR above ====""\n");
    return 0;
}
