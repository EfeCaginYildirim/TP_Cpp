cmake_minimum_required(VERSION 3.29)
project(Visitor_tree)

set(CMAKE_CXX_STANDARD 20)

add_executable(Visitor_tree main.cpp
        tree/BinaryNode.h
        tree/Node.h
        tree/PlusNode.h
        tree/MinusNode.h
        tree/Tree.h
)
