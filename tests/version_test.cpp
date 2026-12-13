#include <gtest/gtest.h>

#include "core/version.h"

TEST(Version, ReturnsProjectVersion) {
    EXPECT_EQ(cpu_emulator::version(), "0.1.0");
}
