cmake_minimum_required(VERSION 3.16)

project(build_anatomy C)

set(CMAKE_C_STANDARD 11)
set(CMAKE_C_STANDARD_REQUIRED ON)

add_executable(app_cmake
    main.c
    calc.c
)