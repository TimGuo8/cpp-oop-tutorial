#include "Shape.h"
#include <iostream>

int main() {
    std::cout << "=== Shape Inheritance Example ===" << std::endl;
    std::cout << std::endl;

    std::cout << "Creating Circle:" << std::endl;
    Circle circle("Red", 0, 0, 5);
    circle.display();
    std::cout << std::endl;

    std::cout << "Creating Rectangle:" << std::endl;
    Rectangle rect("Blue", 10, 10, 4, 6);
    rect.display();

    return 0;
}
