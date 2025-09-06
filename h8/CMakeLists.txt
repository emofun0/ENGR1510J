cmake_minimum_required(VERSION 3.20)
project(h8)

set(CMAKE_CXX_STANDARD 14)

include_directories(.)

add_executable(h8
        ex1.cpp
        ex2.cpp
        ex3.cpp
        shapes.h
        car.h car.cpp ex3.cpp)
