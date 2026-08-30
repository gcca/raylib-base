cmake_minimum_required(VERSION 3.28)

project(raylib-base LANGUAGES CXX)

set(BUILD_EXAMPLES      OFF CACHE BOOL "" FORCE)
set(BUILD_TESTING       OFF CACHE BOOL "" FORCE)
set(BUILD_SHARED_LIBS   OFF CACHE BOOL "" FORCE)
set(CUSTOMIZE_BUILD     OFF CACHE BOOL "" FORCE)
set(INCLUDE_EVERYTHING  OFF CACHE BOOL "" FORCE)
set(WITH_PIC            OFF CACHE BOOL "" FORCE)
set(GLFW_BUILD_EXAMPLES OFF CACHE BOOL "" FORCE)
set(GLFW_BUILD_TESTS    OFF CACHE BOOL "" FORCE)
set(GLFW_BUILD_DOCS     OFF CACHE BOOL "" FORCE)
set(GLFW_INSTALL        OFF CACHE BOOL "" FORCE)

include(FetchContent)
FetchContent_Declare(
  raylib
  GIT_REPOSITORY https://github.com/raysan5/raylib.git
  GIT_TAG        6.0
  GIT_SHALLOW    TRUE
  GIT_PROGRESS   TRUE
  EXCLUDE_FROM_ALL
  SYSTEM
)
FetchContent_MakeAvailable(raylib)

add_executable(main src/main.cc)
target_link_libraries(main PRIVATE raylib)
