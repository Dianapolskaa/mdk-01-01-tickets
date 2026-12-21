cmake_minimum_required(VERSION 3.16)
project(bilet12_signals LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_AUTOMOC ON)

find_package(Qt6 REQUIRED COMPONENTS Core)

add_executable(bilet12
    main.cpp
    src/counter.cpp
    include/counter.h
)

target_include_directories(bilet12 PRIVATE include)
target_link_libraries(bilet12 PRIVATE Qt6::Core)
