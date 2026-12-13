#include <iostream>

#include "core/version.h"

int main() {
    std::cout << "cpu-emulator " << cpu_emulator::version() << '\n';
    return 0;
}
