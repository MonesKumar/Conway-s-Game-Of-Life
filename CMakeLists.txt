cmake_minimum_required(VERSION 3.15)
project(ConwaysGameOfLife CXX)

# Tell CMake where 'sudo make install' put raylib
include_directories(/usr/local/include)
link_directories(/usr/local/lib)

# Build your executable
add_executable(game src/main.cpp)

# Link the installed raylib library and Linux system dependencies
target_link_libraries(game raylib GL m pthread dl rt X11)