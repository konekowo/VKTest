cmake_minimum_required(VERSION 3.22)

project(VKTest)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(VKTest
    src/main.cpp
)

target_include_directories(VKTest PRIVATE
    src
)
