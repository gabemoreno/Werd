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

// Mismatch Tests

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

TEST(WerdTest, Distance_ZeroMismatch_ReturnsZero)
{
	Werd game("abc");
	ASSERT_EQ(0, game.distance("abc"));
}

// Case Sensitivity

TEST(WerdTest, Distance_WrongCaseIsMismatch)
{
	Werd game("abc");
	ASSERT_EQ(3, game.distance("ABC"));
}

// Different lengths should return maximum distance (secret length)

TEST(WerdTest, Distance_GuessShorterThanSecret_ReturnsSecretLength)
{
	Werd game("abc");
	ASSERT_EQ(3, game.distance("ab"));
}

TEST(WerdTest, Distance_GuessLongerThanSecret_ReturnsSecretLength)
{
	Werd game("abc");
	ASSERT_EQ(3, game.distance("abcd"));
}

TEST(WerdTest, Distance_EmptySecretAndNonEmptyGuess_ReturnsZero)
{
	Werd game("");
	ASSERT_EQ(0, game.distance("abc"));
}

TEST(WerdTest, Distance_NonEmptySecretAndEmptyGuess_ReturnsSecretLength)
{
	Werd game("abc");
	ASSERT_EQ(3, game.distance(""));
}

TEST(WerdTest, Distance_EmptySecretAndEmptyGuess_ReturnsZero)
{
	Werd game("");
	ASSERT_EQ(0, game.distance(""));
}