# native-linux.cmake
#
# Toolchain file for a native (non-cross-compiled) Linux build.

set(CMAKE_SYSTEM_NAME Linux)

# Prefer GCC, fall back to whatever the environment already has configured.
if (NOT CMAKE_CXX_COMPILER)
    find_program(SLL_GXX g++)
    if (SLL_GXX)
        set(CMAKE_CXX_COMPILER ${SLL_GXX})
    endif()
endif()

add_compile_definitions(SLL_PLATFORM_LINUX)