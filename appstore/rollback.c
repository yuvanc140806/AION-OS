#include <stdio.h>
#include <string.h>
#include "rollback.h"

static char last_update[32] = "v1.2.0";
static int rollback_enabled = 1;

void rollback_trigger() {
    if (!rollback_enabled) { puts("[Rollback] Not possible, disabled."); return; }
    printf("[Rollback] Rolling back to %s... DONE\n", last_update);
    rollback_enabled = 0;
}
void rollback_status() {
    printf("[Rollback] Last update: %s\n", last_update);
    puts(rollback_enabled?"[Rollback] Enabled":"[Rollback] Used/Disabled");
}
void rollback_setpoint(const char* version) {
    strncpy(last_update, version, 31);
    rollback_enabled = 1;
    printf("[Rollback] Set rollback point: %s\n", last_update);
}
