cmake_minimum_required(VERSION 4.2)
project(JustCDVD C)

set(CMAKE_C_STANDARD 11)

add_executable(JustCDVD main.c)

include(FetchContent)

FetchContent_Declare(
        raylib
        GIT_REPOSITORY https://github.com/raysan5/raylib.git
        GIT_TAG 5.5
)

set(BUILD_EXAMPLES OFF CACHE BOOL "" FORCE)
set(BUILD_GAMES OFF CACHE BOOL "" FORCE)

file(COPY assets DESTINATION ${CMAKE_BINARY_DIR})

FetchContent_MakeAvailable(raylib)
target_link_libraries(JustCDVD PRIVATE raylib)