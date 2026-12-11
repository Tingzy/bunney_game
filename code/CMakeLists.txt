cmake_minimum_required(VERSION 3.15)

set(CMAKE_MSVC_RUNTIME_LIBRARY "MultiThreaded$<$<CONFIG:Debug>:Debug>DLL")
project(game CXX)

# Make our helper functions available to this and any nested CMakeLists.txt
list(APPEND CMAKE_MODULE_PATH ${CMAKE_CURRENT_SOURCE_DIR}/cmake/modules)
include(helpers)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)


# Fetch GLFW and build.
# GLFW declares an old CMake minimum version, newer CMake version will not accept that and will produce error.
# Compatibility with CMake < 3.5 has been removed from CMake.
# Adding this line tells CMake to treat anything declaring minimum below 3.5 as 3.5.
set(CMAKE_POLICY_VERSION_MINIMUM 3.5)
set(GLFW_BUILD_EXAMPLES OFF CACHE BOOL "" FORCE)
set(GLFW_BUILD_TESTS OFF CACHE BOOL "" FORCE)
set(GLFW_BUILD_DOCS OFF CACHE BOOL "" FORCE)

include(FetchContent)

FetchContent_Declare(
    glfw
    GIT_REPOSITORY https://github.com/glfw/glfw.git
    GIT_TAG 3.3
)
FetchContent_MakeAvailable(glfw)

# ---- Library: GLAD implementation ----
add_library(glad
    external/glad/src/glad.c
)

target_include_directories(glad PUBLIC
    $<BUILD_INTERFACE:${PROJECT_SOURCE_DIR}/external/glad/include>
    $<INSTALL_INTERFACE:include>
)
sll_set_target_warnings(glad)

# ---- Library: the engine implementation ----
add_library(engine_lib
    source/engine/texture.cpp
    source/engine/window.cpp
)

target_include_directories(engine_lib PUBLIC
    $<BUILD_INTERFACE:${PROJECT_SOURCE_DIR}/include>
    $<BUILD_INTERFACE:${PROJECT_SOURCE_DIR}/external/glad/include>
    $<BUILD_INTERFACE:${PROJECT_SOURCE_DIR}/external/stb>
    $<INSTALL_INTERFACE:include>
)
sll_set_target_warnings(engine_lib)

target_link_libraries(engine_lib PUBLIC glfw glad)

# ---- Library: the game implementation ----
add_library(game_lib
    source/game/game.cpp
)

target_include_directories(game_lib PUBLIC
    $<BUILD_INTERFACE:${PROJECT_SOURCE_DIR}/include>
    $<BUILD_INTERFACE:${PROJECT_SOURCE_DIR}/external/glad/include>
    $<INSTALL_INTERFACE:include>
)
sll_set_target_warnings(game_lib)

target_link_libraries(game_lib PRIVATE glfw)


# ---- Executable: bunney_app / entry point ----
add_executable(bunney_app
    source/application_main.cpp
)

#target_include_directories(bunney_app PUBLIC
#    $<BUILD_INTERFACE:${PROJECT_SOURCE_DIR}/include>
#    $<INSTALL_INTERFACE:include>
#)

target_link_libraries(bunney_app PRIVATE engine_lib game_lib)
sll_set_target_warnings(bunney_app)

# ---- Install rules ----
install(TARGETS game_lib engine_lib bunney_app
    RUNTIME DESTINATION bin
    LIBRARY DESTINATION lib
    ARCHIVE DESTINATION lib
)
install(DIRECTORY include/ DESTINATION include)

