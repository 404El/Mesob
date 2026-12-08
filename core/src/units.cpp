#include "mesob/units.hpp"

#include <stdexcept>

namespace mesob {

namespace {
constexpr double kGramsPerKilogram = 1000.0;
constexpr double kGramsPerOunce = 28.349523125;  // exact, avoirdupois ounce
constexpr double kGramsPerPound = 453.59237;     // exact, avoirdupois pound
}  // namespace

double to_grams(double amount, WeightUnit unit) {
    if (amount < 0.0) {
        throw std::invalid_argument("amount cannot be negative");
    }

    switch (unit) {
        case WeightUnit::Gram:     return amount;
        case WeightUnit::Kilogram: return amount * kGramsPerKilogram;
        case WeightUnit::Ounce:    return amount * kGramsPerOunce;
        case WeightUnit::Pound:    return amount * kGramsPerPound;
    }

    throw std::invalid_argument("unknown weight unit");
}

}  // namespace mesob
