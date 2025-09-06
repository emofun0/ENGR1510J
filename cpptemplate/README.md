# README

Author: ENGR151-21 teaching group

Date  : November 2021

This is a template for students to complete their homework.
You should follow  instructions carefully. Failing to do so **will** lead to deductions.

## USAGE

First, READ THE CODE of this template!

Write your corresponding exercise in ex1.c, ex2.c, etc.
Each file contains functions for the corresponding exercise.
These source file should always include `homework.h`.
Declare the function for your exercise in `homework.h`.
If the homework contains less then 4 exercises, delete the extra files, and update the declarations in `homework.h`.

## COMPILING
For command line, run 

`g++ -Wall -Wextra -pedantic -Wvla -Werror -std=c++17 main.c ex1.c ex2.c ex3.c ex4.c -o out`

For IDE users:

Figure out where the compiler options can be adjusted and make sure you include at least `-Wall -Wextra -Wvla -pedantic -Werror -std=c++17`

## RUNNING
Run your output executable. Either (in command line) with

`./out.exe -exi` or `./out -exi`

For exercise i, or (For IDEs) click "Run" then input the exercise number
(an integer) into program to run a specific exercise.

## Extra information

Keep homework source files named in this form. Meaning:
1. Readme file should be README, or README.md.
2. Each exercise named as "exi.c". all lower case letters.
3. Only push the cource code (`.c` and `.h` files) to git, never include `.exe, .o, .out` files. If in rare cases you need to upload other files than `c` and `.h` files, please state it clearly in your homework README.
