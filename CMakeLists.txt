cmake_minimum_required(VERSION 3.20)

project(parallel_cv_engine LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

add_executable(main 
    src/main.cpp
    src/image.cpp
    src/readFile.cpp
    src/decodeFile.cpp
)

target_include_directories(main PRIVATE include)