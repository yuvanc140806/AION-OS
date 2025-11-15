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
    FILE* f = fopen("aion_syslog.txt", "a");
    for (int i=0; i<10; ++i) {
        time_t now=time(0);
        fprintf(f,"Heartbeat at %s",ctime(&now));
        fflush(f);
        sleep_ms(1000);
    }
    fclose(f);
    return 0;
}
