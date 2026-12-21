cmake_minimum_required(VERSION 3.16)
project(bilet13_struct LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(bilet13
    main.cpp
    src/circle.cpp
    include/point.h
    include/circle.h
)

target_include_directories(bilet13 PRIVATE include)
