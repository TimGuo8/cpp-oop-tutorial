#include "Vector2D.h"
#include <iostream>

int main() {
    Vector2D a(3, 4);
    Vector2D b(1, 2);

    std::cout << "Vector A: " << a << "\n";
    std::cout << "Vector B: " << b << "\n";
    std::cout << "A + B: " << (a + b) << "\n";
    std::cout << "Dot Product: " << dotProduct(a, b) << "\n";
    std::cout << "Cross Product: " << crossProduct(a, b) << "\n";

    return 0;
}
