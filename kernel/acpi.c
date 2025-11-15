#include <stdio.h>
#include "acpi.h"
static int acpi_state = 1; // 1=on, 0=off

int acpi_shutdown() {
    acpi_state = 0;
    printf("[ACPI] System shutdown (simulated)\n");
    // Send telemetry to OI Core here
    return 0;
}

int acpi_reboot() {
    acpi_state = 1;
    printf("[ACPI] System reboot (simulated)\n");
    // Send telemetry to OI Core here
    return 0;
}

int acpi_status() {
    printf("[ACPI] Power state: %d\n", acpi_state);
    return acpi_state;
}
