cmake_minimum_required(VERSION 3.12)
project(Calculator)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

set(CMAKE_RUNTIME_OUTPUT_DIRECTORY ${CMAKE_SOURCE_DIR}/bin/$<CONFIG>)

set(source_files src/Main.cpp src/Calculator.cpp)
set(include_dir include/)

add_executable(Calculator ${source_files})

target_include_directories(Calculator PUBLIC ${include_dir})
