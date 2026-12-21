cmake_minimum_required(VERSION 3.16)
project(bilet19_vector2d LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(bilet19
    main.cpp
    src/vector2d.cpp
    include/vector2d.h
)

target_include_directories(bilet19 PRIVATE include)
