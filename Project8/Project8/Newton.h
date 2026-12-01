#pragma once
#include <stdexcept>

struct Newton {
    static double force(double m, double a) {
        return m * a;
    }

    static double acceleration(double f, double m) {
        if (m == 0)
            throw std::invalid_argument("Mass cannot be zero");

        return f / m;
    }

    static double mass(double f, double a) {
        if (a == 0)
            throw std::invalid_argument("Acceleration cannot be zero");

        return f / a;
    }

    static double weight(double m, double g = 9.81) {
        return m * g;
    }
};