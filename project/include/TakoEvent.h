#pragma once

#include "TakoExport.h"
#include <stdint.h>

namespace tako
{
  struct TAKO_API TakoDisplayEvent
  {
    uint32_t displayID;
  };

  struct TAKO_API TakoWindowEvent
  {
    uint32_t windowID;
  };

  struct TAKO_API TakoKeyboardDeviceEvent
  {
    uint32_t keyboardID;
  };

  struct TAKO_API TakoKeyboardEvent
  {
    uint32_t windowID;
    uint32_t keyboardID;
    int scancode;
    uint32_t key;
    uint16_t mod;
    bool down;
    bool repeat;
  };

  struct TAKO_API TakoTextEditingEvent
  {
    uint32_t windowID;
    const char *text;
    int32_t start;
    int32_t length;
  };

  // Do we really need this event? I can add it later if we really need it.
  // struct TAKO_API TakoTextEditingCandidatesEvent
  // {
  // };

  struct TAKO_API TakoTextInputEvent
  {
    uint32_t windowID;
    const char *text;
  };

  struct TAKO_API TakoMouseDeviceEvent
  {
    uint32_t mouseID;
  };

  struct TAKO_API TakoMouseMotionEvent
  {
    uint32_t windowID;
    uint32_t mouseID;
    uint32_t state;
    float x;
    float y;
    float xRel;
    float yRel;
  };

  struct TAKO_API TakoMouseButtonEvent
  {
    uint32_t windowID;
    uint32_t mouseID;
    uint8_t button;
    bool down;
    uint8_t clicks;
    float x;
    float y;
  };

  struct TAKO_API TakoMouseWheelEvent
  {
    uint32_t windowID;
    uint32_t mouseID;
    float x;
    float y;
    int direction;
    float mouseX;
    float mouseY;
  };

  struct TAKO_API TakoJoystickAxisEvent
  {
    uint32_t joystickID;
    uint8_t axis;
    int16_t value;
  };

  struct TAKO_API TakoJoystickBallEvent
  {
    uint32_t joystickID;
    uint8_t ball;
    int16_t xRel;
    int16_t yRel;
  };

  struct TAKO_API TakoJoystickHatEvent
  {
    uint32_t joystickID;
    uint8_t hat;
    uint8_t value;
  };

  struct TAKO_API TakoJoystickButtonEvent
  {
    uint32_t joystickID;
    uint8_t button;
    bool down;
  };

  struct TAKO_API TakoJoystickDeviceEvent
  {
    uint32_t joystickID;
  };

  struct TAKO_API TakoJoystickBatteryEvent
  {
    uint32_t joystickID;
    int state;
    int percent;
  };

  TAKO_API uint32_t EventGetType(uintptr_t address);
  TAKO_API uint64_t EventGetTimestamp(uintptr_t address);
}