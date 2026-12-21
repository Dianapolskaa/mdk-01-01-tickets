cmake_minimum_required(VERSION 3.16)
project(bilet9_override LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(bilet9
    main.cpp
    src/animal.cpp
    include/animal.h
)

target_include_directories(bilet9 PRIVATE include)
