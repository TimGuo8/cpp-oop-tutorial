#include "Matrix.h"
#include <iostream>

int main() {
    std::cout << "=== Matrix Test ===" << std::endl;
    std::cout << std::endl;

    std::cout << "Create 3x3 matrix" << std::endl;
    Matrix m1(3, 3);
    std::cout << std::endl;

    std::cout << "Set elements" << std::endl;
    m1.set(0, 0, 1); m1.set(0, 1, 2); m1.set(0, 2, 3);
    m1.set(1, 0, 4); m1.set(1, 1, 5); m1.set(1, 2, 6);
    m1.set(2, 0, 7); m1.set(2, 1, 8); m1.set(2, 2, 9);
    m1.display();
    std::cout << std::endl;

    std::cout << "Copy matrix" << std::endl;
    Matrix m2 = m1;
    m2.display();
    std::cout << std::endl;

    std::cout << "Modify copy doesn't affect original" << std::endl;
    m2.set(0, 0, 999);
    std::cout << "m1:" << std::endl;
    m1.display();
    std::cout << "m2:" << std::endl;
    m2.display();
    std::cout << std::endl;

    std::cout << "Program ending" << std::endl;
    return 0;
}
