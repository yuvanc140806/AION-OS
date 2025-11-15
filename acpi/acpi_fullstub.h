#ifndef AION_ACPI_FULLSTUB_H
#define AION_ACPI_FULLSTUB_H

int acpi_enum_states();
int acpi_set_state(int s);
int acpi_query_battery();
int acpi_query_thermal();
int acpi_suspend();
int acpi_resume();

#endif
