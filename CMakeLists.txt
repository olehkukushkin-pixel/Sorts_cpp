cmake_minimum_required(VERSION 4.3)
project(Sorts)

set(CMAKE_CXX_STANDARD 20)

add_executable(Sorts main.cpp
        BubbleSort.cpp
        BubbleSort.h
        utils.cpp
        utils.h)
