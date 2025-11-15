#include <stdio.h>
#include <string.h>
#define N 32
struct Pair { char key[32], val[64]; } store[N];
int cnt=0;

void set(const char* k, const char* v){
    for(int i=0;i<cnt;++i)if(!strcmp(store[i].key,k)){strcpy(store[i].val,v);return;}
    if(cnt<N){strcpy(store[cnt].key,k);strcpy(store[cnt].val,v);++cnt;}
}
const char* get(const char* k){for(int i=0;i<cnt;++i)if(!strcmp(store[i].key,k))return store[i].val;return NULL;}
void list(){printf("--------\n");for(int i=0;i<cnt;++i)printf("%s = %s\n",store[i].key,store[i].val);}

int main(){
    puts("AION KVStore Demo: set <k> <v> | get <k> | list | quit"); char c[128], k[32], v[64];
    while(1){printf("kv>"); if(!fgets(c,128,stdin))break;c[strcspn(c,"\n")]=0;
    if(!strcmp(c,"quit"))break;
    if(!strncmp(c,"set ",4)&&sscanf(c+4,"%31s %63[^"]",k,v)==2)set(k,v);
    else if(!strncmp(c,"get ",4)&&sscanf(c+4,"%31s",k)==1){const char*r=get(k);if(r)puts(r);else puts("Not found");}
    else if(!strcmp(c,"list"))list();
    else puts("Try: set|get|list|quit");}
    return 0;
}
