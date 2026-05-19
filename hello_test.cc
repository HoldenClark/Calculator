#include <gtest/gtest.h>
#include "Calculator.h"

TEST(HelloTest, BasicAssertions) {
    EXPECT_STRNE("hello", "world");
    EXPECT_EQ(6 * 7, 42);
}

TEST(HelloTest, CalculatorAdd) {
    Calculator calc1;
    EXPECT_EQ(calc1.Add(3, 2), 5);
}
