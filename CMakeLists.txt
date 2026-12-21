cmake_minimum_required(VERSION 3.16)
project(bilet11_abstract LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(bilet11
    main.cpp
    src/device.cpp
    include/device.h
)

target_include_directories(bilet11 PRIVATE include)
