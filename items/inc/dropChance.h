#pragma once
#include <stdexcept>
#include <iostream>
#include <random>

namespace items {

    class DropChance {
        double value; // stored as percentage, 1.0 = 1%, 100.0 = 100%

    public:
        explicit DropChance(double v) : value(v) {
            if (v < 0 || v > 100.0) {
                throw std::out_of_range("DropChance must be between 0% and 100%");
            }
        }

        double asPercent() const { return value; }
        double asFraction() const { return value / 100.0; }

        static bool roll(DropChance chance) {
            static thread_local std::random_device rd;
            static thread_local std::mt19937 gen(rd());
            std::uniform_real_distribution<double> dist(0.0, 1.0);

            return dist(gen) < chance.asFraction();
        }

        friend std::ostream& operator<<(std::ostream& os, const DropChance& dc) {
            return os << dc.value << "%";
        }
    };

} // namespace items
