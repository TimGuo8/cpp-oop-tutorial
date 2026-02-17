#include "Complex.h"
#include <iostream>

int main() {
    std::cout << "=== Complex Number Operations ===" << std::endl;
    std::cout << std::endl;

    Complex c1(3, 4);
    Complex c2(1, 2);

    std::cout << "c1 = " << c1 << std::endl;
    std::cout << "c2 = " << c2 << std::endl;
    std::cout << std::endl;

    std::cout << "Addition: c1 + c2 = " << (c1 + c2) << std::endl;
    std::cout << "Subtraction: c1 - c2 = " << (c1 - c2) << std::endl;
    std::cout << "Multiplication: c1 * c2 = " << (c1 * c2) << std::endl;
    std::cout << "Division: c1 / c2 = " << (c1 / c2) << std::endl;
    std::cout << std::endl;

    std::cout << "Comparison:" << std::endl;
    std::cout << "c1 == c2: " << (c1 == c2 ? "true" : "false") << std::endl;
    std::cout << "c1 != c2: " << (c1 != c2 ? "true" : "false") << std::endl;

    return 0;
}
