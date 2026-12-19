cmake_minimum_required(VERSION 3.10)
project(physics)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED true)

set(SOURCES
    src/physics.cpp
)

add_library(physics SHARED ${SOURCES})

target_compile_definitions(physics PRIVATE PHYSICS_EXPORT)

target_include_directories(physics PUBLIC include)

install(TARGETS physics
    LIBRARY DESTINATION "${CMAKE_BINARY_DIR}"
    RUNTIME DESTINATION "${CMAKE_BINARY_DIR}"
    ARCHIVE DESTINATION "${CMAKE_BINARY_DIR}"
)