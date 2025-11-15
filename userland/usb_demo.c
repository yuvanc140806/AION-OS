#include <stdio.h>
#include "../kernel/usb.h"

void usb_demo() {
    printf("--- USB Demo ---\n");
    usb_attach();
    printf("USB Status: %d (1=attached)\n", usb_status());
    usb_detach();
    printf("USB Status: %d (0=detached)\n", usb_status());
}

#ifdef MAIN
int main() { usb_demo(); return 0; }
#endif
