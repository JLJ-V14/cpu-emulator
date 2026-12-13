add_executable(cpu-emulator main.cpp)

target_link_libraries(cpu-emulator PRIVATE cpu_core project_warnings)
