cmake_minimum_required(VERSION 3.25)
project(INS_SORT)

set(CMAKE_CXX_STANDARD 17)
set(PYTHON_FILE graph.py)

add_executable(INS_SORT main.cpp insert.sort.h)
