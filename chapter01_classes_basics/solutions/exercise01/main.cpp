#include "Rectangle.h"
#include <iostream>

int main() {
    std::cout << "=== Rectangle Class Test ===" << std::endl;
    std::cout << std::endl;

    std::cout << "Create rectangle 1: length=5, width=3" << std::endl;
    Rectangle r1(5, 3);
    r1.display();
    std::cout << std::endl;

    std::cout << "Create rectangle 2: length=10, width=7" << std::endl;
    Rectangle r2(10, 7);
    r2.display();
    std::cout << std::endl;

    std::cout << "Create rectangle 3: length=8.5, width=4.2" << std::endl;
    Rectangle r3(8.5, 4.2);
    r3.display();

    return 0;
}
