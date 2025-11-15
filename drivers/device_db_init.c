#include "device_db.h"

void device_db_seed() {
    device_db_add("pci:8086:100e", "net", "e1000");
    device_db_add("pci:10ec:8139", "net", "rtl8139");
    device_db_add("usb:046d:c534", "hid", "usb-hid");
    device_db_add("gpu:1234:1111", "gpu", "qemu-vga");
}
