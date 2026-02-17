#include "MathUtils.h"
#include <iostream>

int main() {
    std::cout << "=== MathUtils Example - Static Utility Functions ===" << std::endl;
    std::cout << std::endl;

    std::cout << "Basic operations:" << std::endl;
    std::cout << "10 + 5 = " << MathUtils::add(10, 5) << std::endl;
    std::cout << "10 - 5 = " << MathUtils::subtract(10, 5) << std::endl;
    std::cout << "10 * 5 = " << MathUtils::multiply(10, 5) << std::endl;
    std::cout << "10 / 5 = " << MathUtils::divide(10, 5) << std::endl;
    std::cout << std::endl;

    std::cout << "Comparison:" << std::endl;
    std::cout << "max(10, 5) = " << MathUtils::max(10, 5) << std::endl;
    std::cout << "min(10, 5) = " << MathUtils::min(10, 5) << std::endl;
    std::cout << std::endl;

    std::cout << "Other operations:" << std::endl;
    std::cout << "abs(-10) = " << MathUtils::abs(-10) << std::endl;
    std::cout << "power(2, 10) = " << MathUtils::power(2, 10) << std::endl;

    return 0;
}
