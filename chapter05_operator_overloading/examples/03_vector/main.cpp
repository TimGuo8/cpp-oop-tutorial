#include "Vector2D.h"
#include <iostream>

int main() {
    std::cout << "=== Vector2D Operations ===" << std::endl;
    std::cout << std::endl;

    Vector2D v1(3, 4);
    Vector2D v2(1, 2);

    std::cout << "v1 = " << v1 << std::endl;
    std::cout << "v2 = " << v2 << std::endl;
    std::cout << std::endl;

    std::cout << "Vector arithmetic:" << std::endl;
    std::cout << "v1 + v2 = " << (v1 + v2) << std::endl;
    std::cout << "v1 - v2 = " << (v1 - v2) << std::endl;
    std::cout << "v1 * 2 = " << (v1 * 2) << std::endl;
    std::cout << "3 * v2 = " << (3 * v2) << std::endl;
    std::cout << std::endl;

    std::cout << "Dot product: v1 * v2 = " << (v1 * v2) << std::endl;
    std::cout << std::endl;

    std::cout << "Magnitude of v1: " << v1.magnitude() << std::endl;
    std::cout << "Normalized v1: " << v1.normalize() << std::endl;

    return 0;
}
