#include <stdio.h>
#include <stdlib.h>
int main(){
    puts("Launching AION OI Core dashboard...");
    system("python ../oi_core/dashboard_cli.py");
    return 0;
}
