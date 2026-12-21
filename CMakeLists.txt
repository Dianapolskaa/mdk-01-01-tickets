cmake_minimum_required(VERSION 3.16)
project(bilet16_layers LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(bilet16
    main.cpp
    src/memory_storage.cpp
    src/order_service.cpp
    include/storage.h
    include/memory_storage.h
    include/order_service.h
)

target_include_directories(bilet16 PRIVATE include)
