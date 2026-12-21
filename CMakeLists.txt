cmake_minimum_required(VERSION 3.16)
project(bilet21_qsettings LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_AUTOMOC ON)

find_package(Qt6 REQUIRED COMPONENTS Core)

add_executable(bilet21
    main.cpp
    src/app_config.cpp
    include/app_config.h
)

target_include_directories(bilet21 PRIVATE include)
target_link_libraries(bilet21 PRIVATE Qt6::Core)
