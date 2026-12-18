#include "TakoEvent.h"

#include "SDL3/SDL.h"

namespace tako
{
  uint32_t EventGetType(uintptr_t address)
  {
    SDL_Event *event = reinterpret_cast<SDL_Event *>(address);
    return event->type;
  }

  uint64_t EventGetTimestamp(uintptr_t address)
  {
    SDL_Event *event = reinterpret_cast<SDL_Event *>(address);
    return event->common.timestamp;
  }
}