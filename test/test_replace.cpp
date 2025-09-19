#include <gtest/gtest.h>
#include "../include/replace.h"

TEST(ReplaceSubstringTest, BasicReplacement) {
    std::string input = "hello world";
    std::string expected = "heLLo worLd";
    EXPECT_EQ(replaceSubstring(input, 'l', 'L', 1), expected);
}

TEST(ReplaceSubstringTest, EverySecondOccurrence) {
    std::string input = "banana";
    std::string expected = "banAna";
    EXPECT_EQ(replaceSubstring(input, 'a', 'A', 2), expected);
}

TEST(ReplaceSubstringTest, EveryThirdOccurrence) {
    std::string input = "aaaaaa";
    std::string expected = "aaAaaA";
    EXPECT_EQ(replaceSubstring(input, 'a', 'A', 3), expected);
}

TEST(ReplaceSubstringTest, NoOccurrences) {
    std::string input = "hello world";
    std::string expected = "hello world";
    EXPECT_EQ(replaceSubstring(input, 'x', 'X', 2), expected);
}

TEST(ReplaceSubstringTest, EmptyString) {
    std::string input = "";
    std::string expected = "";
    EXPECT_EQ(replaceSubstring(input, 'a', 'A', 1), expected);
}

TEST(ReplaceSubstringTest, ZeroNValue) {
    std::string input = "banana";
    std::string expected = "banana";
    EXPECT_EQ(replaceSubstring(input, 'a', 'A', 0), expected);
}

TEST(ReplaceSubstringTest, NegativeNValue) {
    std::string input = "banana";
    std::string expected = "banana";
    EXPECT_EQ(replaceSubstring(input, 'a', 'A', -1), expected);
}

TEST(ReplaceSubstringTest, SingleCharacter) {
    std::string input = "a";
    std::string expected = "A";
    EXPECT_EQ(replaceSubstring(input, 'a', 'A', 1), expected);
}

TEST(ReplaceSubstringTest, MultipleSameCharacters) {
    std::string input = "aaa";
    std::string expected = "aAa";
    EXPECT_EQ(replaceSubstring(input, 'a', 'A', 2), expected);
}

TEST(ReplaceSubstringTest, LargeNValue) {
    std::string input = "abcabcabc";
    std::string expected = "abcabcabc";
    EXPECT_EQ(replaceSubstring(input, 'a', 'A', 10), expected);
}