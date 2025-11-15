#include <SDL2/SDL.h>
#include <stdio.h>
#include <stdbool.h>

#define WIN_WIDTH 800
#define WIN_HEIGHT 600

int main(int argc, char* argv[]) {
    if (SDL_Init(SDL_INIT_VIDEO) != 0) {
        printf("[GUI] SDL_Init failed: %s\n", SDL_GetError());
        return 1;
    }
    SDL_Window* win = SDL_CreateWindow("AION OS GUI", SDL_WINDOWPOS_CENTERED, SDL_WINDOWPOS_CENTERED, WIN_WIDTH, WIN_HEIGHT, SDL_WINDOW_SHOWN);
    SDL_Renderer* ren = SDL_CreateRenderer(win, -1, SDL_RENDERER_ACCELERATED);
    bool running = true;
    SDL_Event ev;
    SDL_Rect win1 = {100, 100, 300, 200};
    bool dragging = false;
    int dx = 0, dy = 0;
    while (running) {
        while (SDL_PollEvent(&ev)) {
            if (ev.type == SDL_QUIT) running = false;
            else if (ev.type == SDL_MOUSEBUTTONDOWN) {
                int mx = ev.button.x, my = ev.button.y;
                if (mx >= win1.x && mx <= win1.x+win1.w && my >= win1.y && my <= win1.y+win1.h) {
                    dragging = true; dx = mx - win1.x; dy = my - win1.y;
                }
            } else if (ev.type == SDL_MOUSEBUTTONUP) dragging = false;
            else if (ev.type == SDL_MOUSEMOTION && dragging) {
                win1.x = ev.motion.x - dx; win1.y = ev.motion.y - dy;
            }
        }
        SDL_SetRenderDrawColor(ren, 28, 28, 28, 255); SDL_RenderClear(ren);
        SDL_SetRenderDrawColor(ren, 14, 120, 200, 255);
        SDL_RenderFillRect(ren, &win1);
        // Draw "AION" and stub AI dashboard info
        SDL_SetRenderDrawColor(ren, 80,80,80,255);
        SDL_Rect dash = {500, 20, 260, 180};
        SDL_RenderFillRect(ren, &dash);
        // Text render stub: place for OI Core state strings
        // (use SDL_ttf or blit bitmaps for full text in production)
        SDL_RenderPresent(ren);
        SDL_Delay(16);
    }
    SDL_DestroyRenderer(ren); SDL_DestroyWindow(win); SDL_Quit();
    return 0;
}
