add_library(cpu_core STATIC version.cpp)

# PUBLIC: targets that link cpu_core can write #include "core/version.h".
target_include_directories(cpu_core PUBLIC ${PROJECT_SOURCE_DIR}/src)

target_compile_definitions(cpu_core PRIVATE CPU_EMULATOR_VERSION="${PROJECT_VERSION}")

target_link_libraries(cpu_core PRIVATE project_warnings)
