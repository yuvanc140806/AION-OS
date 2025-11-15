#include <stdio.h>
#include <string.h>
#include "acpi_fullstub.h"

int main(){
    puts("AION ACPI CLI: states|battery|thermal|suspend|resume|quit");
    char cmd[32];
    while(1){
        printf("acpi> "); if(!fgets(cmd,32,stdin))break; cmd[strcspn(cmd,"\n")] = 0;
        if(!strcmp(cmd,"states")) acpi_enum_states();
        else if(!strcmp(cmd,"battery")) acpi_query_battery();
        else if(!strcmp(cmd,"thermal")) acpi_query_thermal();
        else if(!strcmp(cmd,"suspend")) acpi_suspend();
        else if(!strcmp(cmd,"resume")) acpi_resume();
        else if(!strcmp(cmd,"quit")) break;
        else puts("Unknown. Try: states|battery|thermal|suspend|resume|quit");
    }
    return 0;
}
