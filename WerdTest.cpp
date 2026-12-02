/**
 * Unit Tests for the class
**/

#include <gtest/gtest.h>
#include "Werd.h"

class WerdTest : public ::testing::Test
{
	protected:
		WerdTest(){} //constructor runs before each test
		virtual ~WerdTest(){} //destructor cleans up after tests
		virtual void SetUp(){} //sets up before each test (after constructor)
		virtual void TearDown(){} //clean up after each test, (before destructor)
};

// Distance Tests

TEST(WerdTest, Distance_SingleMismatch_ReturnsOne)
{
	Werd game("abc");
	ASSERT_EQ(1, game.distance("abd"));
}

TEST(WerdTest, Distance_MultipleMismatch_ReturnsMismatchCount)
{
	Werd game("abc");
	ASSERT_EQ(2, game.distance("aaa"));
}

TEST(WerdTest, Distance_ZeroMisMatch_ReturnsZero)
{
	Werd game("abc");
	ASSERT_EQ(0, game.distance("abc"));
}

//max dist is length of word