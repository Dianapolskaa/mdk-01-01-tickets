cmake_minimum_required(VERSION 3.16)
project(bilet1_mvc LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_AUTOMOC ON)

find_package(Qt6 REQUIRED COMPONENTS Core)

add_executable(bilet1
    main.cpp
    src/counter_model.cpp
    src/console_view.cpp
    src/controller.cpp
)

target_include_directories(bilet1 PRIVATE include)
target_link_libraries(bilet1 PRIVATE Qt6::Core)
