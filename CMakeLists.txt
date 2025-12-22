cmake_minimum_required(VERSION 3.28)
project(Basalt CXX)

set(CMAKE_CXX_COMPILER clang++)
set(CMAKE_C_COMPILER clang)
set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(Basalt src/main.cpp)

target_sources(Basalt
    PUBLIC
        FILE_SET CXX_MODULES FILES
            
)
