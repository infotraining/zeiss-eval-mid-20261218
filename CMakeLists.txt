cmake_minimum_required(VERSION 3.14)
project(CppMidEvaluation LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

if(MSVC)
    add_compile_options(/W4)
else()
    add_compile_options(-Wall -Wextra -Wpedantic)
endif()

include(FetchContent)
FetchContent_Declare(
    googletest
    URL https://github.com/google/googletest/archive/refs/tags/v1.14.0.zip
)
set(gtest_force_shared_crt ON CACHE BOOL "" FORCE)
FetchContent_MakeAvailable(googletest)

enable_testing()

option(BUILD_SOLUTIONS "Build reference solutions instead of starter code" OFF)

add_subdirectory(task_01_class_template)
add_subdirectory(task_02_generic_algorithm)
add_subdirectory(task_03_type_traits)  
add_subdirectory(task_04_container_selection)
add_subdirectory(task_05_raii)
add_subdirectory(task_06_concurrent_queue)
add_subdirectory(task_07_producer_consumer)
add_subdirectory(task_08_constexpr)
add_subdirectory(task_09_variant)
add_subdirectory(task_10_refactoring_gmock)