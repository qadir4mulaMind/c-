cmake_minimum_required(VERSION 3.10)
project(maths)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED true)

set(SOURCES
    src/maths.cpp
)

option(ADVANCED_API_ENABLE "This is for the ADVANCED_API" ON)


add_library(maths STATIC ${SOURCES})

if(ADVANCED_API_ENABLE)
  message("Inside if condition")
  target_compile_definitions(maths PUBLIC ADVANCED_API)
endif()

target_include_directories(maths PUBLIC include)