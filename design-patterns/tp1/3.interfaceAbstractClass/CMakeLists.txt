cmake_minimum_required(VERSION 3.29)
project(interfaceAbstractClass)

set(CMAKE_CXX_STANDARD 20)

add_executable(interfaceAbstractClass main.cpp
        InterfaceBuffer.h
        BufferWithSTL.h
        BufferWithVector.h
        BufferWithList.h
)
