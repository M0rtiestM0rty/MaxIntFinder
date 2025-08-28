cmake_minimum_required(VERSION 3.10)
project(MaxIntFinder C)

set(CMAKE_C_STANDARD 11)

add_executable(MaxIntFinder
        program-driver.c
        search-module-student.c)
