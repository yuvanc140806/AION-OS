#include <stdio.h>
#include <string.h>
#include "../kernel/security.h"

void user_session_demo() {
    printf("--- User Session Demo ---\n");
    printf("Login as admin/admin or guest/guest\n");
    char uname[32], upass[32];
    printf("Username: "); scanf("%s", uname);
    printf("Password: "); scanf("%s", upass);
    int level = authenticate(uname, upass);
    if (level < 0) {
        printf("Authentication failed!\nRegister new user? (y/n): ");
        char ans[4]; scanf("%s", ans);
        if (ans[0]=='y'||ans[0]=='Y') {
            printf("Set privilege level (0=user,1=admin): ");
            int priv=0; scanf("%d", &priv);
            int idx = user_add(uname, upass, priv);
            if (idx>=0) printf("User %s registered as idx %d, priv %d\n", uname, idx, priv);
            else printf("Failed: User table full!\n");
        }
    } else {
        printf("Welcome %s (privilege %d)\n", uname, level);
    }
}

#ifdef MAIN
int main() { user_session_demo(); return 0; }
#endif
