cmake_minimum_required(VERSION 3.20)
project(Activity_12)

set(CMAKE_CXX_STANDARD 20)

include_directories(${CMAKE_SOURCE_DIR}/header)
include_directories(${CMAKE_SOURCE_DIR}/cpp)


add_compile_options(/utf-8)

set(OUTPUT_DIR "${CMAKE_SOURCE_DIR}/output")
file(MAKE_DIRECTORY ${OUTPUT_DIR})


add_compile_definitions(OUTPUT_DIR="${OUTPUT_DIR}")

add_executable(Activity_12
        cpp/main.cpp
        cpp/credentials.cpp
        cpp/dateAndTime.cpp
        cpp/fileheader.cpp
        header/fileheader.h
)

