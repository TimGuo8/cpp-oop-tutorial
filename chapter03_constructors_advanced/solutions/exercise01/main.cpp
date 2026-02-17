#include "Vector2D.h"
#include <iostream>

int main() {
    std::cout << "=== Vector2D Test ===" << std::endl;
    std::cout << std::endl;

    std::cout << "Creating vector v1(3.0, 4.0)" << std::endl;
    Vector2D v1(3.0, 4.0);
    v1.display();
    std::cout << std::endl;

    std::cout << "Using copy constructor to create v2" << std::endl;
    Vector2D v2 = v1;
    v2.display();
    std::cout << std::endl;

    std::cout << "Creating vector v3(5.0, 12.0)" << std::endl;
    Vector2D v3(5.0, 12.0);
    v3.display();

    return 0;
}
