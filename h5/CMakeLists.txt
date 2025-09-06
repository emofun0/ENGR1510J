cmake_minimum_required(VERSION 3.20)
project(ctemplate C)

set(CMAKE_C_STANDARD 11)

include_directories(.)

add_executable(ctemplate
        assignment.h
        ex1.c
        ex2.c
        ex3.c
        ex4.c
        ex5.c
        main.c)
