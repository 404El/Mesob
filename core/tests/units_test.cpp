#include "mesob/units.hpp"

#include <gtest/gtest.h>

#include <stdexcept>

using mesob::to_grams;
using mesob::WeightUnit;

TEST(ToGrams, GramsStayTheSame) {
    EXPECT_DOUBLE_EQ(to_grams(250.0, WeightUnit::Gram), 250.0);
}

TEST(ToGrams, Kilograms) {
    EXPECT_DOUBLE_EQ(to_grams(1.5, WeightUnit::Kilogram), 1500.0);
}

TEST(ToGrams, Ounces) {
    EXPECT_NEAR(to_grams(16.0, WeightUnit::Ounce), 453.592, 0.001);
}

TEST(ToGrams, Pounds) {
    EXPECT_NEAR(to_grams(2.0, WeightUnit::Pound), 907.185, 0.001);
}

TEST(ToGrams, ZeroIsAllowed) {
    EXPECT_DOUBLE_EQ(to_grams(0.0, WeightUnit::Pound), 0.0);
}

TEST(ToGrams, NegativeAmountThrows) {
    EXPECT_THROW(to_grams(-1.0, WeightUnit::Gram), std::invalid_argument);
}
