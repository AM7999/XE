cmake_minimum_required(VERSION 4.0)

project(XeniaEngine)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

#set(CMAKE_RUNTIME_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/build/)
#set(CMAKE_LIBRARY_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/build/)

add_subdirectory(src/engine)
add_subdirectory(src/game)
add_subdirectory(src/launcher)