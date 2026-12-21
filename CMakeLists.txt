cmake_minimum_required(VERSION 3.16)
project(bilet24_dirscanner LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(Qt6 REQUIRED COMPONENTS Core)

add_executable(bilet24
    main.cpp
    src/dir_scanner.cpp
    include/dir_scanner.h
)

target_include_directories(bilet24 PRIVATE include)
target_link_libraries(bilet24 PRIVATE Qt6::Core)
