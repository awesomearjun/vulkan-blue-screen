#include "SDL2/SDL.h"
#include "SDL2/SDL_vulkan.h"
#include "vulkan/vulkan.h"
#include <iostream>

int main()
{
    SDL_Init(SDL_INIT_VIDEO);

    SDL_Window *window =
        SDL_CreateWindow("Vulkan blue screen", SDL_WINDOWPOS_CENTERED,
                         SDL_WINDOWPOS_CENTERED, 800, 600, SDL_WINDOW_VULKAN);

    if (!window)
    {
        std::cerr << "SDL couldn't create window!";
        return -1;
    }

    std::cout << "Window was made successfully!" << std::endl;

    SDL_DestroyWindow(window);
    SDL_Quit();
}
