cmake_minimum_required(VERSION 3.16)
project(bilet25_qvariant LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(Qt6 REQUIRED COMPONENTS Core)

add_executable(bilet25
    main.cpp
    src/row_printer.cpp
    include/row_printer.h
)

target_include_directories(bilet25 PRIVATE include)
target_link_libraries(bilet25 PRIVATE Qt6::Core)
