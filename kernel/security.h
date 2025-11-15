#ifndef AION_SECURITY_H
#define AION_SECURITY_H
#define MAX_USERS 8

struct User {
    char name[32];
    unsigned int pass_hash;
    int privilege;
};

extern struct User users[MAX_USERS];
extern int user_count;
int user_add(const char* name, const char* pass, int priv);
int authenticate(const char* name, const char* pass);
int check_permission(int privilege, const char* resource);
int sandbox_process(int pid);
int escalate(int pid);
#endif
