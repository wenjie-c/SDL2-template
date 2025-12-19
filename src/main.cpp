#include<iostream>
#define SDL_MAIN_HANDLED
#include<SDL2/SDL.h>
#include<definitions.h>
using namespace std;

int main() {
    if(!init())
    {
        SDL_Quit();
        return -1;
    }

    SDL_Window * window = getWindow();
    if(window == NULL)
    {
        SDL_Quit();
        return -2;
    }

    SDL_Renderer * renderer = getRenderer(window);
    if(renderer == NULL)
    {
        SDL_Quit();
        return -3;
    }

    SDL_SetHint(SDL_HINT_RENDER_SCALE_QUALITY,"linear");

    bool isRunning = true;
    SDL_Event e;
    while(isRunning)
    {
        if(SDL_PollEvent(&e))
        {
            if(e.type == SDL_QUIT)
            {
                isRunning = false;
                // O alternativamente exit(0) o break.
            }
        }
    }

    SDL_Quit();
}
