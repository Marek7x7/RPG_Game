cmake_minimum_required(VERSION 3.10)
project(RPG_Game CXX)

# Force C++17 standard
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

set(CMAKE_CXX_EXTENSIONS OFF)

# Point CMake to your header files directory
include_directories(include)

# Gather all source files inside the src directory
file(GLOB SOURCES "src/*.cpp")

# Define the final executable name and its source files
add_executable(RPG_Game ${SOURCES})

target_compile_options(RPG_Game PRIVATE -Wall -Wextra -Wpedantic)