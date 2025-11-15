#include <stdio.h>
#include "acpi_fullstub.h"

static const char* acpi_states[] = {"S0 (On)", "S1 (Standby)", "S3 (Sleep)", "S4 (Hibernate)", "S5 (Soft-Off)"};
static int current_state = 0; // S0
static int battery_level = 92; // fake percent
static int thermal_c = 38; // fake temp C

int acpi_enum_states() {
    printf("[ACPI] Supported Power States:\n");
    for(int i=0;i<5;++i) printf("  %s\n", acpi_states[i]);
    return 5;
}
int acpi_set_state(int s) {
    if(s<0||s>=5) return -1;
    current_state=s;
    printf("[ACPI] System power state set to %s (event stub)\n", acpi_states[s]);
    // OI Core telemetry could go here
    return 0;
}
int acpi_query_battery() { printf("[ACPI] Battery level: %d%%\n", battery_level); return battery_level; }
int acpi_query_thermal() { printf("[ACPI] Thermal: %dC\n", thermal_c); return thermal_c; }
int acpi_suspend() { acpi_set_state(2); printf("[ACPI] Suspend triggered\n"); return 0; }
int acpi_resume() { acpi_set_state(0); printf("[ACPI] Resume triggered\n"); return 0; }
