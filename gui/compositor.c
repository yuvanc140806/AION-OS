#include <SDL2/SDL.h>
#include <stdio.h>
#define MAX_WINDOWS 8

typedef struct {
    int x, y, w, h, visible, focused;
    char title[32];
} Window;

static Window windows[MAX_WINDOWS];

void create_window(const char* title, int x, int y, int w, int h) {
    for (int i = 0; i < MAX_WINDOWS; ++i) {
        if (!windows[i].visible) {
            windows[i]=(Window){.x=x,.y=y,.w=w,.h=h,.visible=1,.focused=0};
            snprintf(windows[i].title, 31, "%s", title);
            break;
        }
    }
}

void draw_windows(SDL_Renderer* ren) {
    for(int i=0;i<MAX_WINDOWS;++i) if(windows[i].visible) {
        SDL_SetRenderDrawColor(ren, windows[i].focused?200:100,120,180,255);
        SDL_Rect r={windows[i].x,windows[i].y,windows[i].w,windows[i].h};
        SDL_RenderFillRect(ren,&r);
    }
}

int main() {
    SDL_Init(SDL_INIT_VIDEO);
    SDL_Window* win = SDL_CreateWindow("AION Compositor",100,100,1000,700,0);
    SDL_Renderer* ren = SDL_CreateRenderer(win, -1, 0);
    create_window("Desktop", 0,0,1000,700);
    create_window("Calc",80,90,180,150);
    create_window("Editor",320,200,320,220);
    SDL_Event ev;
    int drag=-1,drag_x=0,drag_y=0,run=1;
    while(run) {
        while(SDL_PollEvent(&ev)) {
            if(ev.type==SDL_QUIT)run=0;
            if(ev.type==SDL_MOUSEBUTTONDOWN) {
                for(int i=MAX_WINDOWS-1;i>=0;--i) if(windows[i].visible) {
                    int mx=ev.button.x, my=ev.button.y;
                    if(mx>=windows[i].x && mx<windows[i].x+windows[i].w && my>=windows[i].y && my<windows[i].y+windows[i].h) {
                        windows[i].focused=1; drag=i; drag_x=mx-windows[i].x;drag_y=my-windows[i].y; break;
                    } else windows[i].focused=0;
                }
            }
            if(ev.type==SDL_MOUSEBUTTONUP)drag=-1;
            if(ev.type==SDL_MOUSEMOTION && drag>=0) {
                windows[drag].x=ev.motion.x-drag_x;
                windows[drag].y=ev.motion.y-drag_y;
            }
        }
        SDL_SetRenderDrawColor(ren,32,32,32,255);
        SDL_RenderClear(ren);
        draw_windows(ren);
        SDL_RenderPresent(ren);
        SDL_Delay(16);
    }
    SDL_DestroyRenderer(ren);
    SDL_DestroyWindow(win);
    SDL_Quit();
    return 0;
}
