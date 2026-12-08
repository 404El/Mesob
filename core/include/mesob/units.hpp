#pragma once

namespace mesob {

// Weight units Mesob understands. Everything is stored internally in grams.
enum class WeightUnit {
    Gram,
    Kilogram,
    Ounce,
    Pound,
};

// Converts an amount in the given unit to grams.
// Throws std::invalid_argument if amount is negative.
double to_grams(double amount, WeightUnit unit);

}  // namespace mesob
