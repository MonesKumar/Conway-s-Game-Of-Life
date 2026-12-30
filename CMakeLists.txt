cmake_minimum_required(VERSION 3.15)
project(ConwaysGameOfLife LANGUAGES CXX)

add_executable(game
    src/main.cpp
    src/grid.cpp
)

target_include_directories(game PRIVATE
    /usr/local/include
    ${CMAKE_SOURCE_DIR}/include
)

target_link_directories(game PRIVATE
    /usr/local/lib
)

target_link_libraries(game PRIVATE
    raylib GL m pthread dl rt X11
)