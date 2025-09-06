cmake_minimum_required(VERSION 3.10.2)
project(p2 C)

set(CMAKE_C_STANDARD 11)

add_executable(p2
        main.c onecard.h onecard.c show_card.c wash_card.c draw_card.c play_card.c show_handcard.c sort_card.c can_be_played.c system.c refill.c congrats.c)
set (CMAKE_C_FLAGS "${CMAKE_C_FLAGS} -O2 -Werror -Wall -Wextra -Wconversion -Wvla -Wpedantic" CACHE STRING "Set C++ Compiler Flags" FORCE)