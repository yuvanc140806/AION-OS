#ifndef AION_PCI_H
#define AION_PCI_H

struct PciDevice {
    int bus, slot, func;
    unsigned short vendor_id, device_id;
    char name[32];
};
void pci_scan_all();
#endif
