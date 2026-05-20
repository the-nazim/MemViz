cmake_minimum_required(VERSION 3.15)

project(memviz)

set(CMAKE_CXX_STANDARD 17)

include_directories(
    third_party/ELFIO
    include
)

add_executable(memviz
    src/main.cpp
)