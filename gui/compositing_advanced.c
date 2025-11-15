#include <stdio.h>
#include <string.h>
#define MAX_WINDOWS 8

struct DemoWindow {
    int x, y, w, h, visible, z, alpha;
    char title[32];
    char theme[16];
};
static struct DemoWindow wins[MAX_WINDOWS];

void set_theme(int winid, const char* theme) {
    if(winid>=0&&winid<MAX_WINDOWS&&wins[winid].visible)
        strncpy(wins[winid].theme,theme,15);
}
void set_alpha(int winid, int alpha) {
    if(winid>=0&&winid<MAX_WINDOWS&&wins[winid].visible)
        wins[winid].alpha=alpha;
}
void bring_to_front(int winid) {
    for(int i=0;i<MAX_WINDOWS;++i) if (wins[i].z>wins[winid].z) wins[i].z--;
    wins[winid].z=MAX_WINDOWS-1;
}
void compositor_status() {
    puts("--- Compositor State ---");
    for(int i=0;i<MAX_WINDOWS;++i) if(wins[i].visible)
        printf("win%d: %s theme=%s alpha=%d z=%d\n",i,wins[i].title,wins[i].theme,wins[i].alpha,wins[i].z);
}
void demo() {
    // Setup demo windows
    for(int i=0;i<MAX_WINDOWS;++i) {
        wins[i]=(struct DemoWindow){.x=50+80*i,.y=60+20*i,.w=200,.h=100,.visible=1,.z=i,.alpha=255};
        snprintf(wins[i].title,31,"win%d",i);
        strncpy(wins[i].theme,(i%2)?"dark":"light",7);
    }
    set_theme(3,"blueglass");
    set_alpha(4,128);
    bring_to_front(2);
    compositor_status();
}
#ifdef MAIN
int main() { demo(); return 0; }
#endif
