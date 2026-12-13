cmake_minimum_required(VERSION 3.25)

project(cpu_emulator VERSION 0.1.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

# Warning settings for our own code only; GoogleTest is not affected.
add_library(project_warnings INTERFACE)
target_compile_options(project_warnings INTERFACE /W4 /WX)

add_subdirectory(src/core)
add_subdirectory(src/cli)

enable_testing()
add_subdirectory(tests)
