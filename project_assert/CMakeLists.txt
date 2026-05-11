cmake_minimum_required(VERSION 3.10)
project(AssertProject)

set(CMAKE_CXX_STANDARD 11)

add_executable(assert_test
    test_assert.cpp
    task.cpp
)