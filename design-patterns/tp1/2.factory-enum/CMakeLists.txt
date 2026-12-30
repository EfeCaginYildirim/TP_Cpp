cmake_minimum_required(VERSION 3.29)
project(factory_enum)

set(CMAKE_CXX_STANDARD 20)

list(PREPEND CMAKE_PREFIX_PATH /opt/homebrew)
set(GTest_DIR /opt/homebrew/lib/cmake/GTest)
find_package(GTest CONFIG REQUIRED)

add_executable(factory_enum main.cpp
        CardGame.cpp
        CardGame.h
)

add_executable(testfactory_enum
        CardGame.cpp
        CardGame.h
        TestQ2.cpp
        TestQ2.h)

target_link_libraries(testfactory_enum GTest::gtest)

