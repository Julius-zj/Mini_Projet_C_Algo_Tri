cmake_minimum_required(VERSION 3.20)

project(AlgoTri C)

set(CMAKE_C_STANDARD 11)
set(CMAKE_C_STANDARD_REQUIRED ON)

add_executable(AlgoTri
    src/main.c
    src/bubble_sort.c
    src/selection_sort.c
    src/insertion_sort.c
    src/quick_sort.c
    src/merge_sort.c
    src/data.c
    src/benchmark.c
    src/display.c
)

target_include_directories(AlgoTri
    PRIVATE
        include
)
