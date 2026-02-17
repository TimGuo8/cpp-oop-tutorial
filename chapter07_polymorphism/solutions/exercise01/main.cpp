#include "Shape.h"
#include <iostream>

int main() {
    std::cout << "=== Shape Polymorphism Test ===" << std::endl;
    std::cout << std::endl;

    Shape* shapes[2];
    shapes[0] = new Circle(5);
    shapes[1] = new Rectangle(4, 6);

    for (int i = 0; i < 2; i++) {
        shapes[i]->display();
    }

    for (int i = 0; i < 2; i++) {
        delete shapes[i];
    }

    return 0;
}
