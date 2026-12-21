cmake_minimum_required(VERSION 3.16)
project(bilet8_inheritance LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(bilet8
    main.cpp
    src/shape.cpp
    include/shape.h
)

target_include_directories(bilet8 PRIVATE include)
