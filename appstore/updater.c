#include <stdio.h>
#include <string.h>
#include "updater.h"

static int update_available=1;
static int update_applied=0;

void updater_check() {
    printf("[Updater] Update available: %s\n", update_available?"YES":"NO");
}
void updater_apply() {
    if (!update_available) { puts("[Updater] No update to apply"); return; }
    puts("[Updater] Applying update (stub)... DONE");
    update_applied=1;
}
void updater_rollback() {
    if (!update_applied) { puts("[Updater] Nothing to rollback"); return; }
    puts("[Updater] Rolling back to previous version (stub)... DONE");
    update_applied=0;
}
void updater_status() {
    printf("[Updater] Update status: %s\n", update_applied?"UPDATED":"NO UPDATE");
}
