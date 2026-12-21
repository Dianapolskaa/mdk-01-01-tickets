cmake_minimum_required(VERSION 3.16)
project(bilet2_singleton LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_AUTOMOC ON)

find_package(Qt6 REQUIRED COMPONENTS Core)

add_executable(bilet2
    main.cpp
    src/logger.cpp
)

target_include_directories(bilet2 PRIVATE include)
target_link_libraries(bilet2 PRIVATE Qt6::Core)
