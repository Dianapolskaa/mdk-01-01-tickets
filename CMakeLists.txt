cmake_minimum_required(VERSION 3.16)
project(bilet23_standardpaths LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(Qt6 REQUIRED COMPONENTS Core)

add_executable(bilet23
    main.cpp
    src/log_store.cpp
    include/log_store.h
)

target_include_directories(bilet23 PRIVATE include)
target_link_libraries(bilet23 PRIVATE Qt6::Core)
