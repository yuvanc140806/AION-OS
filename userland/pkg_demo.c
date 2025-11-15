#include <stdio.h>
#include "../kernel/packagemgr.h"

void pkg_demo() {
    printf("--- Package Manager Demo ---\n");
    pkgmgr_install("app_calc", 1, "id-abc-123");
    pkgmgr_install("app_editor", 2, "id-def-456");
    pkgmgr_list();
    int v = pkgmgr_query("app_calc");
    printf("Queried version of app_calc: %d\n", v);
    pkgmgr_uninstall("app_calc");
    pkgmgr_list();
}

#ifdef MAIN
int main() { pkg_demo(); return 0; }
#endif
