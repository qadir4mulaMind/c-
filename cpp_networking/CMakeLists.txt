cmake_minimum_required(VERSION 3.10)
project(simplecalculator)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED true)

set(SOURCES
    src/main.cpp
    calculator/src/calculator.cpp
)

add_subdirectory(maths)
add_subdirectory(physics)

include_directories(calculator/include physics/include)

add_executable(simplecalculator ${SOURCES})

set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

target_link_libraries(simplecalculator maths physics)