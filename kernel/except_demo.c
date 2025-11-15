#include <stdio.h>
#include <signal.h>
#include <stdlib.h>
void my_handler(int sig){
    printf("[Exception] Signal %d caught. Backtrace: <not implemented>\n",sig);
    exit(1);
}
int main(){
    signal(SIGABRT, my_handler);
    puts("AION Exception Handler Demo");
    puts("Type 'crash' to simulate, 'quit' to exit.");
    char buf[32];
    while(1){
        printf("> ");
        if(!fgets(buf,32,stdin))break;buf[strcspn(buf,"\n")]=0;
        if(!strcmp(buf,"quit"))break;
        if(!strcmp(buf,"crash")) abort();
    }
    return 0;
}
