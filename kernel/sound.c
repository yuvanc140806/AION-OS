#include <stdio.h>
#include "sound.h"

int sound_beep() {
    printf("\a[Sound] Beep!\n"); // ASCII bell + signal
    return 0;
}

int sound_play_pcm(const char* pcm, int len) {
    printf("[Sound] PCM playback: len=%d (simulated)\n", len);
    for (int i=0;i<len&&i<40;++i) printf("%d,", pcm[i]);
    printf("...\n");
    return 0;
}
