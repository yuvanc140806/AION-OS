#include <stdio.h>
#include "printer.h"

int printer_print(const char* text) {
    FILE* f=fopen("printjob.txt","a");
    if (!f) { printf("[Printer] ERROR opening printjob.txt\n"); return -1; }
    fprintf(f,"%s\n",text);
    fclose(f);
    printf("[Printer] Print job: '%s'\n", text);
    // Stub: Telemetry to OI Core as print job
    return 0;
}
