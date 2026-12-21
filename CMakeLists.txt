cmake_minimum_required(VERSION 3.16)
project(bilet5_dialog LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_AUTOMOC ON)

find_package(Qt6 REQUIRED COMPONENTS Widgets)

add_executable(bilet5
    main.cpp
    src/settings_dialog.cpp
    include/settings_dialog.h
)

target_include_directories(bilet5 PRIVATE include)
target_link_libraries(bilet5 PRIVATE Qt6::Widgets)
