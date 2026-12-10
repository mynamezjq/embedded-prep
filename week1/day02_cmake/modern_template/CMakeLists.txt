cmake_minimum_required(VERSION 3.16)
project(week1_template LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

option(ENABLE_ASAN "Enable AddressSanitizer and UBSan" ON)

add_library(ring_math STATIC src/ring_math.cpp)
target_include_directories(ring_math PUBLIC ${CMAKE_CURRENT_SOURCE_DIR}/include)
target_compile_options(ring_math PRIVATE -Wall -Wextra -Wpedantic)

if(ENABLE_ASAN)
    target_compile_options(ring_math PUBLIC -fsanitize=address,undefined -fno-omit-frame-pointer -g)
    target_link_options(ring_math PUBLIC -fsanitize=address,undefined)
endif()

include(FetchContent)
FetchContent_Declare(
    googletest
    URL https://github.com/google/googletest/archive/refs/tags/v1.14.0.zip
)
FetchContent_MakeAvailable(googletest)

enable_testing()
add_executable(ring_math_test tests/ring_math_test.cpp)
target_link_libraries(ring_math_test PRIVATE ring_math GTest::gtest_main)

include(GoogleTest)
gtest_discover_tests(ring_math_test)
