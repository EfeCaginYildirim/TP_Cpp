cmake_minimum_required(VERSION 3.29)
project(twin)

set(CMAKE_CXX_STANDARD 20)


list(PREPEND CMAKE_PREFIX_PATH /opt/homebrew)
set(GTest_DIR /opt/homebrew/lib/cmake/GTest)
find_package(GTest CONFIG REQUIRED)


add_executable(testtwin
        Dessert.h
        Cake.h
        Verrine.h
        it/Tiramisu.h
        TestTwin.cpp
        TestTwin.h)


add_executable(twin_dessert main.cpp
        Dessert.h
        Cake.h
        Verrine.h
        it/Tiramisu.h
)


target_link_libraries(testtwin GTest::gtest)

