cmake_minimum_required(VERSION 3.13)
project(tako)

set(SDL_SHARED OFF)
set(SDL_STATIC ON)

add_subdirectory(libraries/sdl EXCLUDE_FROM_ALL)

if(WIN32)
  add_library(tako SHARED source/tako_main.cpp)

  set_target_properties(tako PROPERTIES
    WINDOWS_EXPORT_ALL_SYMBOLS ON

    RUNTIME_OUTPUT_DIRECTORY "${CMAKE_SOURCE_DIR}/../build/windows"
    RUNTIME_OUTPUT_DIRECTORY_DEBUG "${CMAKE_SOURCE_DIR}/../build/windows"
    RUNTIME_OUTPUT_DIRECTORY_RELEASE "${CMAKE_SOURCE_DIR}/../build/windows"

    ARCHIVE_OUTPUT_DIRECTORY "${CMAKE_SOURCE_DIR}/../build/windows"
    ARCHIVE_OUTPUT_DIRECTORY_DEBUG "${CMAKE_SOURCE_DIR}/../build/windows"
    ARCHIVE_OUTPUT_DIRECTORY_RELEASE "${CMAKE_SOURCE_DIR}/../build/windows"

    DEBUG_POSTFIX "-debug"
  )

  set(CMAKE_WINDOWS_EXPORT_ALL_SYMBOLS ON)
elseif(EMSCRIPTEN)
  add_executable(tako source/tako_main.cpp)

  set_target_properties(tako PROPERTIES
    RUNTIME_OUTPUT_DIRECTORY "${CMAKE_SOURCE_DIR}/../build/js"
  )

  target_link_options(tako PRIVATE
    "-lembind"
  )
endif()

target_include_directories(tako PUBLIC "${CMAKE_SOURCE_DIR}/include")
target_link_libraries(tako PRIVATE SDL3::SDL3)