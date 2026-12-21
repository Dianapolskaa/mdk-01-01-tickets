cmake_minimum_required(VERSION 3.16)
project(bilet10_virtual LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(bilet10
    main.cpp
    src/figure.cpp
    include/figure.h
)

target_include_directories(bilet10 PRIVATE include)
