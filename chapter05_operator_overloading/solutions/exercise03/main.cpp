#include "Polynomial.h"
#include <iostream>

int main() {
    std::cout << "=== Polynomial Test ===" << std::endl;
    std::cout << std::endl;

    Polynomial p1(2);
    p1.setCoeff(0, 1);
    p1.setCoeff(1, 3);
    p1.setCoeff(2, 2);

    Polynomial p2(2);
    p2.setCoeff(0, 3);
    p2.setCoeff(1, 2);
    p2.setCoeff(2, 1);

    std::cout << "p1 = " << p1 << std::endl;
    std::cout << "p2 = " << p2 << std::endl;
    std::cout << std::endl;

    std::cout << "p1 + p2 = " << (p1 + p2) << std::endl;
    std::cout << "p1 - p2 = " << (p1 - p2) << std::endl;
    std::cout << "p1 * p2 = " << (p1 * p2) << std::endl;
    std::cout << std::endl;

    std::cout << "p1(2) = " << p1.evaluate(2) << std::endl;

    return 0;
}
