cmake_minimum_required(VERSION 3.10)
project(Entrega_DSPS)

set(CMAKE_CXX_STANDARD 17)

add_executable(twitter leetcode/twitter.cpp)
add_executable(spreadsheet leetcode/spreadsheet.cpp)
add_executable(robot exercism/robot_simulator.cpp)
add_executable(queen exercism/queen_attack.cpp)