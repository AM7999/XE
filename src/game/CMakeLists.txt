add_library(game SHARED client/c_Main.cpp)
target_link_libraries(game PRIVATE engine)

# -> game/bin/gameclient
set_target_properties(game PROPERTIES
    LIBRARY_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/build/${GAME_NAME}/bin
)

# server/ is currently empty — add_executable/add_library for it here once it has sources