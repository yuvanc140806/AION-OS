#include <stdio.h>
#include <string.h>
#include "packagemgr.h"

#define PKG_MAX 16
struct Package pkgdb[PKG_MAX];
int pkg_count = 0;

int pkgmgr_install(const char* name, int version, const char* manifest_id) {
    if (pkg_count>=PKG_MAX) return -1;
    for(int i=0; i<pkg_count; ++i) if(!strcmp(pkgdb[i].name,name)) return -2; // duplicate
    strncpy(pkgdb[pkg_count].name, name, 31);
    pkgdb[pkg_count].version = version;
    strncpy(pkgdb[pkg_count].manifest_id, manifest_id, 63);
    pkg_count++;
    printf("[Pkg] Installed %s v%d (ID:%s)\n", name, version, manifest_id);
    // TODO: OI Core event
    return 0;
}

int pkgmgr_uninstall(const char* name) {
    for(int i=0;i<pkg_count;++i) if (!strcmp(pkgdb[i].name,name)) {
        for(int j=i;j<pkg_count-1;++j) pkgdb[j]=pkgdb[j+1];
        pkg_count--;
        printf("[Pkg] Uninstalled %s\n", name);
        return 0;
    }
    return -1;
}

int pkgmgr_query(const char* name) {
    for(int i=0;i<pkg_count;i++) if(!strcmp(pkgdb[i].name,name)) return pkgdb[i].version;
    return -1;
}

void pkgmgr_list() {
    printf("--- Packages ---\n");
    for(int i=0; i<pkg_count; ++i)
        printf("%s v%d [ID:%s]\n", pkgdb[i].name, pkgdb[i].version, pkgdb[i].manifest_id);
}
