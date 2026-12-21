cmake_minimum_required(VERSION 3.16)
project(bilet17_refactoring LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(bilet17
    main.cpp
    src/price_calculator.cpp
    include/price_calculator.h
)

target_include_directories(bilet17 PRIVATE include)
