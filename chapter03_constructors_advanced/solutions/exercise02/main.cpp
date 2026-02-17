#include "Color.h"
#include <iostream>

int main() {
    std::cout << "=== Color Class Test ===" << std::endl;
    std::cout << std::endl;

    std::cout << "Create color(255, 0, 0)" << std::endl;
    Color red(255, 0, 0);
    red.display();
    std::cout << std::endl;

    std::cout << "Copy constructor" << std::endl;
    Color red2 = red;
    red2.display();
    std::cout << std::endl;

    std::cout << "Create color(0, 255, 0)" << std::endl;
    Color green(0, 255, 0);
    green.display();

    return 0;
}
