#include "core/version.h"

namespace cpu_emulator {

std::string_view version() {
    return CPU_EMULATOR_VERSION;  // Defined by CMake from the project version.
}

}  // namespace cpu_emulator
