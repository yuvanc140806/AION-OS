#include <stdio.h>
#include <time.h>
#ifdef _WIN32
#include <windows.h>
void sleep_ms(int ms) { Sleep(ms); }
#else
#include <unistd.h>
void sleep_ms(int ms) { usleep(ms*1000); }
#endif
int main() {
    puts("AION OS Digital Clock Demo");
    for (int i = 0; i < 5; ++i) {
        time_t t = time(0);
        struct tm *tm = localtime(&t);
        printf("%02d:%02d:%02d\n", tm->tm_hour, tm->tm_min, tm->tm_sec);
        sleep_ms(1000);
    }
    puts("Done.");
    return 0;
}
