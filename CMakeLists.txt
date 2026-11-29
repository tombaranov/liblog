cmake_minimum_required(VERSION 4.4)
project(NDKAndroid C)

set(CMAKE_C_STANDARD 11)

add_library(NDKAndroid SHARED library.c)
