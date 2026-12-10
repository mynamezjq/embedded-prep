#include <gtest/gtest.h>
#include "ring_math.hpp"

TEST(RingMathTest, NextIndexWrapsAround) {
    EXPECT_EQ(ring_math::next_index(0, 4), 1);
    EXPECT_EQ(ring_math::next_index(3, 4), 0);
    EXPECT_EQ(ring_math::next_index(0, 0), 0);
}

TEST(RingMathTest, RingUsedCalculatesCorrectly) {
    EXPECT_EQ(ring_math::ring_used(3, 1, 8), 2);
    EXPECT_EQ(ring_math::ring_used(1, 6, 8), 3);
    EXPECT_EQ(ring_math::ring_used(4, 4, 8), 0);
}

