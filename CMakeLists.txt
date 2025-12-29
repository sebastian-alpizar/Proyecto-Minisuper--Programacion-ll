cmake_minimum_required(VERSION 3.10)
project(Minisuper)

set(CMAKE_CXX_STANDARD 17)

# Include directories
include_directories(include src)

# Recursively find all source files
file(GLOB_RECURSE SOURCES "src/*.cpp")

# Create executable
add_executable(minisuper ${SOURCES})