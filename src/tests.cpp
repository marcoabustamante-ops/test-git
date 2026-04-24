#include <gtest/gtest.h>
#include "suma.h"

TEST(SumaTest, EnterosPositivos) {
    EXPECT_EQ(sumar(2, 2), 4);
}

TEST(SumaTest, NumerosNegativos) {
    EXPECT_EQ(sumar(-1, -1), -2);
}

// No ponemos main(), CMake usará gtest_main