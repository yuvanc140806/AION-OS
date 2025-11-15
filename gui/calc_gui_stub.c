#include <stdio.h>
#include <string.h>
int main(){
    printf("AION GUI Calc Stub (Simulated)\n");
    char btn[16];
    while(1){
        printf("[calc-gui] Type button (0-9,+,-,*,/,=,c, q) > ");
        if(!fgets(btn,16,stdin))break;btn[strcspn(btn,"\n")]=0;
        if(!strcmp(btn,"q"))break;
        else if(!strcmp(btn,"c"))puts("Cleared.");
        else if(strspn(btn,"0123456789+-/*=") == strlen(btn))
            printf("[Button] %s\n",btn);
        else puts("Unknown button.");
    }
    puts("GUI Calc exited.");
    return 0;
}
