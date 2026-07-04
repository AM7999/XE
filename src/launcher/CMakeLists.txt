add_executable(xe src/Main.cpp)

find_package(SDL3 REQUIRED)

target_link_libraries(xe PRIVATE SDL3::SDL3)

# -> xe (top-level, next to bin/ and game/)
set_target_properties(xe PROPERTIES
    RUNTIME_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/build
)