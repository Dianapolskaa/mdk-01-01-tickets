cmake_minimum_required(VERSION 3.16)
project(bilet6_mainwindow LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_AUTOMOC ON)

find_package(Qt6 REQUIRED COMPONENTS Widgets)

add_executable(bilet6
    main.cpp
    src/main_window.cpp
    include/main_window.h
)

target_include_directories(bilet6 PRIVATE include)
target_link_libraries(bilet6 PRIVATE Qt6::Widgets)
