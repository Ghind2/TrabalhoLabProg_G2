cmake_minimum_required(VERSION 4.3)
project(untitled2 C)

set(CMAKE_C_STANDARD 23)

add_executable(untitled2 main.c
        functions.c
        functions.h
        help.c
        help.h
)
