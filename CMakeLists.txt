cmake_minimum_required(VERSION 4.1)
project(Single_linked_list C)

set(CMAKE_C_STANDARD 11)

add_executable(cout single_linked_list.c)

set_target_properties(cout PROPERTIES
        OUTPUT_NAME "cout.exe"
)