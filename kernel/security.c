#include <stdio.h>
#include <string.h>
#include "security.h"

static unsigned int aion_simple_hash(const char* s) {
    unsigned int h = 5381;
    for (; *s; ++s) h = ((h << 5) + h) + *s;
    return h;
}

struct User users[MAX_USERS] = {
    {"admin", 0, 1},
    {"guest", 0, 0}
};
int user_count = 2;

int user_add(const char* name, const char* pass, int priv) {
    if (user_count >= MAX_USERS) return -1;
    strncpy(users[user_count].name, name, 31);
    users[user_count].pass_hash = aion_simple_hash(pass);
    users[user_count].privilege = priv;
    user_count++;
    return user_count - 1;
}

int authenticate(const char* name, const char* pass) {
    unsigned int h = aion_simple_hash(pass);
    for (int i = 0; i < user_count; ++i)
        if (!strcmp(users[i].name, name) && users[i].pass_hash == h)
            return users[i].privilege;
    return -1;
}

int check_permission(int privilege, const char* resource) {
    // For now, everyone can access everything except admin ops
    if (strcmp(resource,"admin") && privilege==0) return 1;
    if (privilege==1) return 1;
    return 0;
}

int sandbox_process(int pid) {
    printf("[Security] Sandboxing process %d\n", pid);
    return 0;
}

// Privilege escalation stub
int escalate(int pid) {
    printf("[Security] Privilege escalation: pid=%d\n", pid);
    // Notify OI core for audit
    return 1;
}
