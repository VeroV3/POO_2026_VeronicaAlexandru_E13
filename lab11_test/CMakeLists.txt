# CMake minimum version required
cmake_minimum_required(VERSION 3.16)

# the name of the project
project(sorting_project)

# C++ minimum version required 
# GoogleTest requires at least C++11
set(CMAKE_CXX_STANDARD 14)

# add an executable target (programul principal - opțional)
add_executable(sorting_main main.cpp)

# fetch Google Test
include(FetchContent)
FetchContent_Declare(
        googletest
        URL https://github.com/google/googletest/archive/refs/tags/v1.13.0.zip
)
# For Windows: Prevent overriding the parent project's compiler/linker settings
set(gtest_force_shared_crt ON CACHE BOOL "" FORCE)
FetchContent_MakeAvailable(googletest)

enable_testing()

# add an executable test target
add_executable(
        sorting_test
        sorting_test.cpp
)

# link the Google Test library
target_link_libraries(
        sorting_test
        gtest_main
)

# enable CMake's test runner to discover the tests included in the binary,
# using the GoogleTest CMake module
include(GoogleTest)
gtest_discover_tests(sorting_test)