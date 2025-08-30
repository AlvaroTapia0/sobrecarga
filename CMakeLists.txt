cmake_minimum_required(VERSION 3.10)
project(sobrecargaS2)

set(CMAKE_CXX_STANDARD 20)

add_executable(sobrecarga main.cpp)
target_include_directories(sobrecarga PRIVATE .)
