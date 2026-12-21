cmake_minimum_required(VERSION 3.16)
project(bilet18_sql LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_AUTOMOC ON)

find_package(Qt6 REQUIRED COMPONENTS Core Sql)

add_executable(bilet18
    main.cpp
    src/db_manager.cpp
    include/db_manager.h
)

target_include_directories(bilet18 PRIVATE include)
target_link_libraries(bilet18 PRIVATE Qt6::Core Qt6::Sql)
