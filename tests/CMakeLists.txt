include(FetchContent)

# SYSTEM: warnings coming from GoogleTest headers do not break our build.
FetchContent_Declare(
  googletest
  GIT_REPOSITORY https://github.com/google/googletest.git
  GIT_TAG v1.18.0
  GIT_SHALLOW TRUE
  SYSTEM)

# Use the same C++ runtime library as the rest of the project (required with MSVC).
set(gtest_force_shared_crt ON CACHE BOOL "" FORCE)
set(BUILD_GMOCK OFF CACHE BOOL "" FORCE)
set(INSTALL_GTEST OFF CACHE BOOL "" FORCE)
FetchContent_MakeAvailable(googletest)

include(GoogleTest)

add_executable(core_tests version_test.cpp)

target_link_libraries(core_tests PRIVATE cpu_core project_warnings GTest::gtest_main)

# Registers every TEST() with CTest.
gtest_discover_tests(core_tests)
