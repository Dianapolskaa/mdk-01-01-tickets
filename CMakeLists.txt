cmake_minimum_required(VERSION 3.16)
project(bilet22_logging LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(Qt6 REQUIRED COMPONENTS Core)

add_executable(bilet22
    main.cpp
    src/server.cpp
    include/server.h
)

target_include_directories(bilet22 PRIVATE include)
target_link_libraries(bilet22 PRIVATE Qt6::Core)
