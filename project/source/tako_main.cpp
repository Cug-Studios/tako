#include "tako_main.h"

#ifdef __EMSCRIPTEN__
#include <emscripten/bind.h>
#endif

#include <SDL3/SDL.h>

void test()
{
  SDL_Init(SDL_INIT_VIDEO);
  SDL_CreateWindow("test!", 1280, 720, 0);
}

#ifdef __EMSCRIPTEN__
EMSCRIPTEN_BINDINGS(main)
{
  emscripten::function("test", &test);
}
#endif