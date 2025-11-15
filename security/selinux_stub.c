#include <stdio.h>
#include <string.h>
#include "selinux_stub.h"

#define MAX_OBJ 64
struct SeLabel {
    char obj[32];
    char ctx[32];
};
static struct SeLabel labels[MAX_OBJ];
static int lblptr=0;

void selabel_set(const char* obj, const char* ctx) {
    for(int i=0;i<MAX_OBJ;++i) {
        if(!strcmp(labels[i].obj,obj)||!labels[i].obj[0]) {
            strncpy(labels[i].obj,obj,31);
            strncpy(labels[i].ctx,ctx,31);
            if(i>=lblptr)lblptr=i+1;
            printf("[SELinux] %s label set to %s\n", obj, ctx);
            return;
        }
    }
}

int selabel_check(const char* subject, const char* object, const char* action) {
    // Example: only allow if subject ctx matches object ctx (demo well-known default)
    char subjctx[32]="", objctx[32]="";
    for(int i=0;i<lblptr;++i){
        if(!strcmp(labels[i].obj,subject))strncpy(subjctx,labels[i].ctx,31);
        if(!strcmp(labels[i].obj,object))strncpy(objctx,labels[i].ctx,31);
    }
    int allowed = !strcmp(subjctx,objctx);
    printf("[SELinux] %s (%s) %s -> %s (%s): %s\n",subject,subjctx,action,object,objctx,allowed?"PERMIT":"DENY");
    return allowed;
}

void selabel_log() {
    puts("--- SELinux Label Table ---");
    for(int i=0;i<lblptr;++i) printf("%s : %s\n",labels[i].obj,labels[i].ctx);
}
