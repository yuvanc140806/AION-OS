#include <stdio.h>
#include "usb.h"
static int usb_attached = 0;

int usb_attach() {
    usb_attached = 1;
    printf("[USB] Device attached\n");
    // To notify userland/OI core here
    return 0;
}
int usb_detach() {
    usb_attached = 0;
    printf("[USB] Device detached\n");
    // To notify userland/OI core here
    return 0;
}
int usb_status() {
    return usb_attached;
}
