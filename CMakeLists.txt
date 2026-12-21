cmake_minimum_required(VERSION 3.16)
project(bilet3_qt_stl LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_AUTOMOC ON)

find_package(Qt6 REQUIRED COMPONENTS Core)

add_executable(bilet3
    main.cpp
    src/text_converter.cpp
)

target_include_directories(bilet3 PRIVATE include)
target_link_libraries(bilet3 PRIVATE Qt6::Core)
