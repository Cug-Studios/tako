#pragma once

#if defined(TAKO_AST_DUMP)
  #define TAKO_API __attribute__((annotate("tako_api")))
#elif defined(_WIN32) || defined(__CYGWIN__)
  #ifdef tako_EXPORTS
    #define TAKO_API __declspec(dllexport)
  #else
    #define TAKO_API __declspec(dllimport)
  #endif
#elif defined(__GNUC__) && __GNUC__ >= 4
  #define TAKO_API __attribute__((visibility("default")))
#else
  #define TAKO_API
#endif