#include "Shape.h"
#include <iostream>

int main() {
    std::cout << "=== Creating Circle ===" << std::endl;
    Circle circle("Red", 0.0, 0.0, 5.0);

    std::cout << "\n=== Creating Rectangle ===" << std::endl;
    Rectangle rectangle("Blue", 10.0, 10.0, 4.0, 6.0);

    std::cout << "\n=== Creating Triangle ===" << std::endl;
    Triangle triangle("Green", 5.0, 5.0, 6.0, 4.0, 5.0, 5.0);

    std::cout << "\n=== Displaying shapes ===" << std::endl;
    circle.display();
    rectangle.display();
    triangle.display();

    std::cout << "\n=== Destructors ===" << std::endl;
    return 0;
}
