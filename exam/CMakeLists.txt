cmake_minimum_required(VERSION 3.16)

project(exam LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

add_executable(exam
main.cpp
OrderH.cpp
)

if(MSVC)
    add_compile_options(exam PRIVATE W4/)
else()
    add_compile_options(exam PRIVATE -Wall -Wextra -Wpedantic)
endif()