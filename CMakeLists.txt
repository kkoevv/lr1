cmake_minimum_required(VERSION 3.16)
project(ClosestPairLab VERSION 1.0.0)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

find_package(GTest REQUIRED)


include_directories(${CMAKE_SOURCE_DIR}/include)


add_executable(main_app src/main.cpp src/functions.cpp)


add_executable(run_tests tests/tests.cpp src/functions.cpp)
target_link_libraries(run_tests GTest::gtest GTest::gtest_main)

enable_testing()
add_test(NAME AllTests COMMAND run_tests)