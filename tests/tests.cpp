#include <gtest/gtest.h>
#include "functions.hpp"

// Тесты для is_square
TEST(IsSquareTest, PerfectSquares) {
    EXPECT_EQ(is_square(1), 1);
    EXPECT_EQ(is_square(9), 1);
    EXPECT_EQ(is_square(100), 1);
}

TEST(IsSquareTest, NonPerfectSquares) {
    EXPECT_EQ(is_square(2), 0);
    EXPECT_EQ(is_square(5), 0);
    EXPECT_EQ(is_square(6), 0);
    EXPECT_EQ(is_square(99), 0);
}

TEST(IsSquareTest, EdgeCases) {
    EXPECT_EQ(is_square(0), 0);
    EXPECT_EQ(is_square(-1), 0);
    EXPECT_EQ(is_square(-100), 0);
}

// Тесты для closest_pair_tonum
TEST(ClosestPairTonumTest, Value10) {
    int m, n;
    closest_pair_tonum(10, m, n);
    EXPECT_EQ(m, 5);
    EXPECT_EQ(n, 4);
    EXPECT_TRUE(is_square(m + n));
    EXPECT_TRUE(is_square(m - n));
}

TEST(ClosestPairTonumTest, Value30) {
    int m, n;
    closest_pair_tonum(30, m, n);
    EXPECT_EQ(m, 29);
    EXPECT_EQ(n, 20);
    EXPECT_TRUE(is_square(m + n));
    EXPECT_TRUE(is_square(m - n));
}

TEST(ClosestPairTonumTest, Value50) {
    int m, n;
    closest_pair_tonum(50, m, n);
    EXPECT_EQ(m, 45);
    EXPECT_EQ(n, 36);
    EXPECT_TRUE(is_square(m + n));
    EXPECT_TRUE(is_square(m - n));
}

TEST(ClosestPairTonumTest, Value100) {
    int m, n;
    closest_pair_tonum(100, m, n);
    EXPECT_TRUE(is_square(m + n));
    EXPECT_TRUE(is_square(m - n));
    EXPECT_LT(n, m);
    EXPECT_LT(m, 100);
    EXPECT_GT(m, 90);  
}

TEST(ClosestPairTonumTest, SmallValues) {
    int m, n;
    
    closest_pair_tonum(5, m, n);
    if (m != 0) {
        EXPECT_TRUE(is_square(m + n));
        EXPECT_TRUE(is_square(m - n));
        EXPECT_LT(n, m);
        EXPECT_LT(m, 5);
    }
    
    closest_pair_tonum(8, m, n);
    if (m != 0) {
        EXPECT_TRUE(is_square(m + n));
        EXPECT_TRUE(is_square(m - n));
        EXPECT_LT(n, m);
        EXPECT_LT(m, 8);
    }
}

TEST(ClosestPairTonumTest, NoSolutionCase) {
    int m, n;
    
    
    closest_pair_tonum(2, m, n);
    EXPECT_EQ(m, 0);
    EXPECT_EQ(n, 0);
    
    closest_pair_tonum(3, m, n);
    EXPECT_EQ(m, 0);
    EXPECT_EQ(n, 0);
}

TEST(ClosestPairTonumTest, VerifyPairProperties) {
    int test_values[] = {15, 25, 40, 60, 75};
    
    for (int value : test_values) {
        int m, n;
        closest_pair_tonum(value, m, n);
        
        if (m != 0) {
            EXPECT_TRUE(is_square(m + n));
            EXPECT_TRUE(is_square(m - n));
            EXPECT_LT(n, m);
            EXPECT_LT(m, value);
            EXPECT_GT(n, 0);
        }
    }
}

TEST(ClosestPairTonumTest, MultipleCallsConsistency) {
    int m1, n1, m2, n2;
    
    closest_pair_tonum(30, m1, n1);
    closest_pair_tonum(30, m2, n2);
    
    EXPECT_EQ(m1, m2);
    EXPECT_EQ(n1, n2);
}

TEST(ClosestPairTonumTest, BoundaryValues) {
    int m, n;

    closest_pair_tonum(1, m, n);
    EXPECT_EQ(m, 0);
    EXPECT_EQ(n, 0);
   
    closest_pair_tonum(1000, m, n);
    if (m != 0) {
        EXPECT_TRUE(is_square(m + n));
        EXPECT_TRUE(is_square(m - n));
        EXPECT_LT(n, m);
        EXPECT_LT(m, 1000);
    }
}