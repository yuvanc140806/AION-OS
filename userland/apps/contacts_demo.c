#include <stdio.h>
#include <string.h>
#define N 32
struct Contact { char name[32], num[32]; } book[N];
int n=0;

void add(const char* name,const char* num){for(int i=0;i<n;++i)if(!strcmp(book[i].name,name))return;strcpy(book[n].name,name);strcpy(book[n].num,num);n++;}
void find(const char* name){for(int i=0;i<n;++i)if(!strcmp(book[i].name,name)){printf("%s: %s\n",book[i].name,book[i].num);return;}puts("Not found");}
void list(){for(int i=0;i<n;++i)printf("%s: %s\n",book[i].name,book[i].num);}

int main(){char cmd[128], name[32], num[32];
    puts("AION Contacts Demo: add <name> <num> | find <name> | list | quit");
    while(1){printf("contacts>");if(!fgets(cmd,128,stdin))break;cmd[strcspn(cmd,"\n")]=0;
    if(!strcmp(cmd,"quit"))break;
    if(!strncmp(cmd,"add ",4))if(sscanf(cmd+4,"%31s %31s",name,num)==2)add(name,num);
    else if(!strncmp(cmd,"find ",5))if(sscanf(cmd+5,"%31s",name)==1)find(name);
    else if(!strcmp(cmd,"list"))list();
    else puts("Try: add|find|list|quit");}
    return 0;
}
