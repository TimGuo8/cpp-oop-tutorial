#include "Money.h"
#include <iostream>

int main() {
    std::cout << "=== Money Class Test ===" << std::endl;
    std::cout << std::endl;

    Money m1(10, 50);
    Money m2(5, 25);

    std::cout << "m1 = " << m1 << std::endl;
    std::cout << "m2 = " << m2 << std::endl;
    std::cout << std::endl;

    std::cout << "m1 + m2 = " << (m1 + m2) << std::endl;
    std::cout << "m1 - m2 = " << (m1 - m2) << std::endl;
    std::cout << "m1 * 2 = " << (m1 * 2) << std::endl;
    std::cout << "m1 > m2: " << (m1 > m2 ? "true" : "false") << std::endl;

    return 0;
}
