#include <stdio.h>
#include "../kernel/sound.h"

void beep_demo() {
    sound_beep();
}

void pcm_demo() {
    char pcm[16];
    for (int i=0; i<16; ++i) pcm[i]=i*8;
    sound_play_pcm(pcm, 16);
}

void sound_demo_main() {
    printf("--- Sound System Demo ---\n");
    beep_demo();
    pcm_demo();
}

#ifdef MAIN
int main() { sound_demo_main(); return 0; }
#endif
