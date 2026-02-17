#include "BigInteger.h"
#include <iostream>

int main() {
    std::cout << "=== BigInteger Test ===" << std::endl;
    std::cout << std::endl;

    BigInteger a("12345678901234567890");
    BigInteger b("98765432109876543210");

    std::cout << "a = " << a << std::endl;
    std::cout << "b = " << b << std::endl;
    std::cout << std::endl;

    std::cout << "a + b = " << (a + b) << std::endl;
    std::cout << "a * 2 = " << (a * 2) << std::endl;
    std::cout << std::endl;

    std::cout << "a > b: " << (a > b ? "true" : "false") << std::endl;
    std::cout << "a == b: " << (a == b ? "true" : "false") << std::endl;

    return 0;
}
