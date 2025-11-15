#include <stdio.h>
#include "pci.h"

// PCI device entry for demo (in real OS, scan real bus or use PCI config space)
struct PciDevice {
    int bus, slot, func;
    unsigned short vendor_id, device_id;
    char name[32];
};

// Example vendor/device list (stub for hardware table expansion)
struct PciDevice pci_table[] = {
    {0, 1, 0, 0x8086, 0x100e, "Intel Intel PRO/1000 NIC (emulated)"},
    {0, 2, 0, 0x1234, 0x1111, "QEMU VGA Controller"},
    {0, 3, 0, 0x10ec, 0x8139, "Realtek RTL8139 NIC"}
};
int pci_count = 3;

void pci_scan_all() {
    printf("--- PCI Enumeration ---\n");
    for (int i=0; i<pci_count; ++i) {
        printf("PCI bus %d slot %d vendor 0x%04x device 0x%04x: %s\n",
                pci_table[i].bus, pci_table[i].slot, pci_table[i].vendor_id, pci_table[i].device_id, pci_table[i].name);
        // TODO: driver_attach(pci_table[i].vendor_id, pci_table[i].device_id)
        // TODO: oi_core_telemetry_event("pci_found", pci_table[i].vendor_id, pci_table[i].device_id);
    }
}
