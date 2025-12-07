#include <gtest/gtest.h>
#include "../lib/Hailstone.h"
using namespace sequence;

TEST(HailstoneTests, numberIsZero){
	EXPECT_FALSE(satisfiesHailstone(0));
}

TEST(HailstoneTests, numberIsOne){
	EXPECT_TRUE(satisfiesHailstone(1));
}

TEST(HailstoneTests, numberIsEven){
	EXPECT_TRUE(satisfiesHailstone(8));
}

TEST(HailstoneTests, numberIsOdd){
	EXPECT_TRUE(satisfiesHailstone(7));
}
