cmake_minimum_required(VERSION 3.20)
project(h7)

set(CMAKE_CXX_STANDARD 14)

include_directories(.)

add_executable(h7
        ex1.cpp
        ex2.cpp
        ex3.cpp
        ex4.cpp
        homework.h
        main.cpp)
