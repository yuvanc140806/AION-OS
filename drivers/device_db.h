#ifndef AION_DEVICE_DB_H
#define AION_DEVICE_DB_H

void device_db_add(const char* devid, const char* dtype, const char* driver);
const char* device_db_lookup(const char* devid);
void device_db_list();

#endif
