cmake_minimum_required(VERSION 3.20)
cmake_policy(SET CMP0167 NEW)

project(AoC LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_POSITION_INDEPENDENT_CODE ON)
set(CMAKE_MESSAGE_LOG_LEVEL DEBUG)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)
set(CMAKE_CXX_FLAGS "-Wall -Wextra -Wpedantic -march=native -ffast-math")
set(CMAKE_CXX_FLAGS_DEBUG "-g")

add_executable(p1 part1.cpp)
# add_executable(p2 part2.cpp)
