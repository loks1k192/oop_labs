#include <gtest/gtest.h>
#include "../include/gcd.h"

// Простые
TEST(GcdTest, BasicCases) {
    EXPECT_EQ(gcd(56, 98), 14);
    EXPECT_EQ(gcd(98, 56), 14);
    EXPECT_EQ(gcd(1071, 462), 21);
    EXPECT_EQ(gcd(0, 5), 5);
}

// Тесты с отрицательными числами
TEST(GcdTest, NegativeNumbers) {
    EXPECT_EQ(gcd(-56, 98), 14);
    EXPECT_EQ(gcd(56, -98), 14);
    EXPECT_EQ(gcd(-56, -98), 14);
    EXPECT_EQ(gcd(-1071, 462), 21);
}

// Граничные значения
TEST(GcdTest, EdgeCases) {
    EXPECT_EQ(gcd(0, 0), 0);          // gcd(0,0) определим как 0
    EXPECT_EQ(gcd(7, 13), 1);         // взаимно простые числа
}

// Большие числа
TEST(GcdTest, LargeNumbers) {
    EXPECT_EQ(gcd(123456, 789012), 12);
    EXPECT_EQ(gcd(-123456, 789012), 12);
}

// Классика
TEST(GcdTest, ClassicExamples) {
    EXPECT_EQ(gcd(270, 192), 6);
    EXPECT_EQ(gcd(-270, -192), 6);
    EXPECT_EQ(gcd(48, 180), 12);
}

int main(int argc, char **argv) {
    testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
