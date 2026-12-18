#include "TakoApplication.h"

#define SDL_MAIN_HANDLED
#include <SDL3/SDL.h>
#include <SDL3/SDL_main.h>

namespace tako
{
  void(*InitCallback)() = nullptr;
  void(*IterateCallback)() = nullptr;
  void(*EventCallback)(uintptr_t) = nullptr;
  void(*QuitCallback)() = nullptr;

  void ApplicationSetCallbacks(void(*init)(), void(*iterate)(), void(*event)(uintptr_t), void(*quit)())
  {
    InitCallback = init;
    IterateCallback = iterate;
    EventCallback = event;
    QuitCallback = quit;
  }

  SDL_AppResult AppInit(void **appstate, int argc, char *argv[])
  {
    SDL_Init(SDL_INIT_EVENTS);

    if (InitCallback)
    {
      InitCallback();
    }

    return SDL_APP_CONTINUE;
  }

  SDL_AppResult AppIterate(void *appstate)
  {
    if (IterateCallback)
    {
      IterateCallback();
    }

    return SDL_APP_CONTINUE;
  }

  SDL_AppResult AppEvent(void *appstate, SDL_Event *event)
  {
    if (EventCallback)
    {
      uintptr_t address = reinterpret_cast<uintptr_t>(event);
      EventCallback(address);
    }

    return SDL_APP_CONTINUE;
  }

  void AppQuit(void *appstate, SDL_AppResult result)
  {
    if (QuitCallback)
    {
      QuitCallback();
    }
  }

  int AppReady(int argc, char *argv[])
  {
    return SDL_EnterAppMainCallbacks(argc, argv, &AppInit, &AppIterate, &AppEvent, &AppQuit);
  }

  int ApplicationStart()
  {
    return SDL_RunApp(0, NULL, &AppReady, NULL);
  }

  int64_t ApplicationGetTicks()
  {
    return static_cast<int64_t>(SDL_GetTicks());
  }

  int64_t ApplicationGetTicksNS()
  {
    return static_cast<int64_t>(SDL_GetTicksNS());
  }
}