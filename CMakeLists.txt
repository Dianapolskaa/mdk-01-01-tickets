cmake_minimum_required(VERSION 3.16)
project(bilet20_controlpanel LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_AUTOMOC ON)

find_package(Qt6 REQUIRED COMPONENTS Widgets)

add_executable(bilet20
    main.cpp
    src/control_panel.cpp
    include/control_panel.h
)

target_include_directories(bilet20 PRIVATE include)
target_link_libraries(bilet20 PRIVATE Qt6::Widgets)
