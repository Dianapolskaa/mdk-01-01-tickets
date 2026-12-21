cmake_minimum_required(VERSION 3.16)
project(bilet7_static LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(bilet7
    main.cpp
    src/counter.cpp
    include/counter.h
)

target_include_directories(bilet7 PRIVATE include)
