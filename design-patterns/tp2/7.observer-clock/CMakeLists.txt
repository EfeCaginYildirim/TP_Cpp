cmake_minimum_required(VERSION 3.29)
project(observer_clock)

set(CMAKE_CXX_STANDARD 20)

add_executable(observer_clock main.cpp
                Clock.cpp
                Clock.cpp
                PrintHour.h
)
