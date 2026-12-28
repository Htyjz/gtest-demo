#include <gtest/gtest.h>
#include "../src/calc.h"

TEST(CalcTest, AddCase)
{
    EXPECT_EQ(add(2, 3), 5);
}

TEST(CalcTest, SubCase)
{
    EXPECT_EQ(sub(4, 3), 1);
}

TEST(CalcTest, MulCase)
{
    EXPECT_EQ(mul(2, 3), 6);
}

TEST(CalcTest, DivNormal)
{
    EXPECT_EQ(div_safe(6, 3), 2);
}

TEST(CalcTest, DivZero)
{
    EXPECT_EQ(div_safe(5, 0), -1);
}
