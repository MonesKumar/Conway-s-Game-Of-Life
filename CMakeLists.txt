cmake_minimum_required(VERSION 3.15)

project(ConwaysGameOfLife LANGUAGES CXX)

include(FetchContent)

FetchContent_Declare(
    raylib
    GIT_REPOSITORY https://github.com/raysan5/raylib.git
    GIT_TAG 5.5
)

FetchContent_MakeAvailable(raylib)

add_executable(game
    src/main.cpp
    src/grid.cpp
    src/simulate.cpp
)

target_include_directories(game PRIVATE
    ${CMAKE_SOURCE_DIR}/include
)

target_link_libraries(game PRIVATE
    raylib
)