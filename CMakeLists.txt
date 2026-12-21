cmake_minimum_required(VERSION 3.16)
project(bilet15_filemanager LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_AUTOMOC ON)

find_package(Qt6 REQUIRED COMPONENTS Core)

add_executable(bilet15
    main.cpp
    src/file_manager.cpp
    include/file_manager.h
)

target_include_directories(bilet15 PRIVATE include)
target_link_libraries(bilet15 PRIVATE Qt6::Core)
