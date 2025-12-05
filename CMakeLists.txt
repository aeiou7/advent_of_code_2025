cmake_minimum_required(VERSION 3.10)
project(advent_of_code)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(advent_day1 src/day1/day1.cpp)

install (TARGETS advent_day1 DESTINATION bin)