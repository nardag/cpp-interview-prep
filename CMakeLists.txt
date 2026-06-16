cmake_minimum_required(VERSION 3.16)
project(cpp-interview-prep CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Intro examples
add_executable(basics intro/basics.cpp)
target_compile_features(basics PRIVATE cxx_std_2)


# STL examples


# Interview problems: arrays


# Interview problems: strings


# Interview problems: trees


# Interview problems: graphs


# Example: how to add a new problem
# add_executable(third-max interview-problems/arrays/third-max.cpp)
# target_compile_features(third-max PRIVATE cxx_std_20)