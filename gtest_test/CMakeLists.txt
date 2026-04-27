cmake_minimum_required(VERSION 3.14)
project(gtest_test)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

enable_testing()

include(FetchContent)

FetchContent_Declare(
    googletest
    URL https://github.com/google/googletest/archive/refs/tags/v1.14.0.zip
    DOWNLOAD_EXTRACT_TIMESTAMP TRUE
)

set(gtest_force_shared_crt ON CACHE BOOL "" FORCE)
FetchContent_MakeAvailable(googletest)

set(TASK_SRCS
    task3.cpp
    task4.cpp
    task5.cpp
    task6.cpp
    task7.cpp
    task8.cpp
)

add_executable(run_tests gtests/tests.cpp ${TASK_SRCS})

target_include_directories(run_tests PRIVATE ${CMAKE_CURRENT_SOURCE_DIR})

target_link_libraries(run_tests PRIVATE gtest gtest_main)

add_test(NAME all_tests COMMAND run_tests)