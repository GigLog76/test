cmake_minimum_required(VERSION 3.10)
project(CtestForTask2)

set(CMAKE_CXX_STANDARD 11)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_library(task2_lib STATIC task2.cpp)


add_executable(test1 test1.cpp)
target_link_libraries(test1 task2_lib)

add_executable(test2 test2.cpp)
target_link_libraries(test2 task2_lib)

add_executable(test3 test3.cpp)
target_link_libraries(test3 task2_lib)


enable_testing()
add_test(NAME test1 COMMAND test1)
add_test(NAME test2 COMMAND test2)
add_test(NAME test3 COMMAND test3)