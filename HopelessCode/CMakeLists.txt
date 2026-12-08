cmake_minimum_required(VERSION 3.25)

project(HopelessCode LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(Vector
    vector.cpp
)
# add_executable(zad4
#     zad4.cpp
# )
include(GNUInstallDirs)