include(FetchContent)

cmake_minimum_required(VERSION 3.12)
project(Calculator)

FetchContent_Declare(
  googletest
  URL https://github.com/google/googletest/archive/03597a01ee50ed33e9dfd640b249b4be3799d395.zip
)

FetchContent_MakeAvailable(googletest)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

set(CMAKE_RUNTIME_OUTPUT_DIRECTORY ${CMAKE_SOURCE_DIR}/bin/$<CONFIG>)

# make sure to have one set of files with main for Calculator and one set of files with google test main for CalculatorTest
set(source_files src/Main.cpp src/Calculator.cpp)
set(test_source_files src/Calculator.cpp hello_test.cc)
set(include_dir include/)

enable_testing()

add_executable(Calculator ${source_files})
add_executable(CalculatorTest ${test_source_files})

target_include_directories(Calculator PUBLIC ${include_dir})
target_include_directories(CalculatorTest PUBLIC ${include_dir})

target_link_libraries(CalculatorTest GTest::gtest_main)

include(GoogleTest)
gtest_discover_tests(CalculatorTest)
