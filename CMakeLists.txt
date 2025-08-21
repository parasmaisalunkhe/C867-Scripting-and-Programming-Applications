cmake_minimum_required(VERSION 4.0)
project(C867_Scripting_and_Programming___Applications)

set(CMAKE_CXX_STANDARD 14)

include_directories(.)

add_executable(C867_Scripting_and_Programming___Applications
        degree.h
        main.cpp
        roster.cpp
        roster.h
        student.cpp
        student.h)
