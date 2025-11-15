#ifndef AION_IDS_STUB_H
#define AION_IDS_STUB_H

void ids_log_alert(const char* type, const char* details);
void ids_list_alerts();
int ids_match_pattern(const char* event);

#endif
