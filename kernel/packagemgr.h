#ifndef AION_PACKAGEMGR_H
#define AION_PACKAGEMGR_H

#define PKG_MAX 16
struct Package {
    char name[32];
    int version;
    char manifest_id[64];
};
extern struct Package pkgdb[PKG_MAX];
extern int pkg_count;

int pkgmgr_install(const char* name, int version, const char* manifest_id);
int pkgmgr_uninstall(const char* name);
int pkgmgr_query(const char* name);
void pkgmgr_list();

#endif
