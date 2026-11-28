cmake_minimum_required(VERSION 3.10)
project(TP_Programmation_Avancee C)

set(CMAKE_C_STANDARD 11)
set(CMAKE_C_STANDARD_REQUIRED ON)

add_compile_options(-Wall -Wextra)

add_executable(alloc alloc.c)
add_executable(lists lists.c)
add_executable(trees trees.c)