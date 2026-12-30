cmake_minimum_required(VERSION 3.28)
project(singleton)

list(PREPEND CMAKE_PREFIX_PATH /opt/homebrew)
set(GTest_DIR /opt/homebrew/lib/cmake/GTest)
find_package(GTest CONFIG REQUIRED)

set(CMAKE_CXX_STANDARD 17)

add_executable(singleton main.cpp
        ErrorCollector.cpp
        ErrorCollector.h
        Q1.cpp
        Q1.h)

add_executable(testsingleton
        ErrorCollector.cpp
        ErrorCollector.h
        Q1.cpp
        Q1.h
        TestQ1.cpp
        TestQ1.h)

target_link_libraries(testsingleton GTest::gtest)
