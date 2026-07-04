add_library(engine SHARED
    src/e_Main.cpp
    src/Logger.cpp
    src/XeniaEntity.cpp
)

target_include_directories(engine PUBLIC src)

# -> bin/libengine.so
set_target_properties(engine PROPERTIES
    LIBRARY_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/build/bin
)