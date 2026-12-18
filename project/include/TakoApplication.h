#pragma once

#include "TakoExport.h"
#include <cstdint>

namespace tako
{
  TAKO_API void ApplicationSetCallbacks(void(*init)(), void(*iterate)(), void(*event)(uintptr_t), void(*quit)());
  TAKO_API int ApplicationStart();
  TAKO_API int64_t ApplicationGetTicks();
  TAKO_API int64_t ApplicationGetTicksNS();
}