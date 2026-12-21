cmake_minimum_required(VERSION 3.16)
project(bilet4_errors LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(bilet4
    main.cpp
    src/safe_array.cpp
)

target_include_directories(bilet4 PRIVATE include)
