#include "MathUtils.h"

int MathUtils::add(int a, int b) {
    return a + b;
}

int MathUtils::subtract(int a, int b) {
    return a - b;
}

int MathUtils::multiply(int a, int b) {
    return a * b;
}

double MathUtils::divide(int a, int b) {
    if (b != 0) {
        return static_cast<double>(a) / b;
    }
    return 0.0;
}

int MathUtils::max(int a, int b) {
    return (a > b) ? a : b;
}

int MathUtils::min(int a, int b) {
    return (a < b) ? a : b;
}

int MathUtils::abs(int x) {
    return (x < 0) ? -x : x;
}

int MathUtils::power(int base, int exp) {
    int result = 1;
    for (int i = 0; i < exp; i++) {
        result *= base;
    }
    return result;
}
