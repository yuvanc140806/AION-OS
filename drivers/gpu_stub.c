#include <stdio.h>
#include "gpu_stub.h"

int gpu_init() {
    printf("[GPU] GPU initialized (stub, no real hw)\n");
    return 0;
}

int gpu_list_modes() {
    printf("[GPU] Modes: 800x600, 1920x1080, 3840x2160 (stub)\n");
    return 3;
}
void gpu_info() {
    printf("[GPU] VRAM: 256MB (demo); Device: SW-render (stub for HW)\n");
}
