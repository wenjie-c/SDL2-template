

#ifndef SDL2_TEMPLATE_DEFINITIONS_H
#define SDL2_TEMPLATE_DEFINITIONS_H

#include<iostream>
#define SDL_MAIN_HANDLED
#include<SDL2/SDL.h>

using namespace std;

#define WIDTH 800
#define HEIGHT 600

bool init()
{
    if (SDL_Init(SDL_INIT_VIDEO | SDL_INIT_EVENTS) < 0) {
        std::cout << "Error SDL2 Initialization : " << SDL_GetError();
        return false;
    }
    return true;
}

SDL_Window * getWindow()
{
    SDL_Window* window = SDL_CreateWindow("Game", SDL_WINDOWPOS_CENTERED, SDL_WINDOWPOS_CENTERED, WIDTH, HEIGHT, SDL_WINDOW_OPENGL);

    if(window == NULL) cout << "Window could not be created! SDL_Error: " << SDL_GetError() << endl;

    return window;
}

SDL_Renderer * getRenderer(SDL_Window * window)
{
    SDL_Renderer* renderer = SDL_CreateRenderer(window, -1, SDL_RENDERER_ACCELERATED);
    if (renderer == NULL)
    {
        cout << "Renderer could not be created! SDL_Error: " << SDL_GetError() << endl;
    }

    return renderer;
}

SDL_Surface * getSurface(SDL_Window * window)
{
    SDL_Surface* surface = SDL_GetWindowSurface(window);
    if (surface == NULL)
    {
        cout << "Surface could not be created! SDL_Error: " << SDL_GetError() << endl;
    }

    return surface;
}



#endif //SDL2_TEMPLATE_DEFINITIONS_H
