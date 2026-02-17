#include "Fraction.h"
#include <iostream>

int main() {
    std::cout << "=== Fraction Operations ===" << std::endl;
    std::cout << std::endl;

    Fraction f1(3, 4);
    Fraction f2(2, 3);

    std::cout << "f1 = " << f1 << std::endl;
    std::cout << "f2 = " << f2 << std::endl;
    std::cout << std::endl;

    std::cout << "Arithmetic:" << std::endl;
    std::cout << "f1 + f2 = " << (f1 + f2) << std::endl;
    std::cout << "f1 - f2 = " << (f1 - f2) << std::endl;
    std::cout << "f1 * f2 = " << (f1 * f2) << std::endl;
    std::cout << "f1 / f2 = " << (f1 / f2) << std::endl;
    std::cout << std::endl;

    std::cout << "Comparison:" << std::endl;
    std::cout << "f1 == f2: " << (f1 == f2 ? "true" : "false") << std::endl;
    std::cout << "f1 < f2: " << (f1 < f2 ? "true" : "false") << std::endl;
    std::cout << "f1 > f2: " << (f1 > f2 ? "true" : "false") << std::endl;

    return 0;
}
