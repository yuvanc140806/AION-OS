#include <stdio.h>
#include <stdlib.h>
int main(){
    puts("AION Master Demo Runner");
    puts("Options: 1) system_demo 2) firewall_cli 3) ids_demo 4) clock 5) editor 6) calc 7) taskmgr 8) ai_dash 9) quit");
    int c=0; while(1){
        printf("> "); if(scanf("%d", &c)!=1) break; getchar();
        if(c==1) system("./system_demo");
        else if(c==2) system("./firewall_cli");
        else if(c==3) system("./ids_demo");
        else if(c==4) system("./clock_demo");
        else if(c==5) system("./editor_demo");
        else if(c==6) system("./calc_demo");
        else if(c==7) system("./taskmgr_demo");
        else if(c==8) system("./ai_dashboard_launcher");
        else if(c==9) break;
    }
    return 0;
}
