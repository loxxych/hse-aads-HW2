cmake_minimum_required(VERSION 4.0)
project(HW2)

set(CMAKE_CXX_STANDARD 14)

include_directories(.)

add_executable(HW2
        Tests/tests.cpp
        Queue/queue.cpp
        Queue/queue.h
        Stack/stack.h)
