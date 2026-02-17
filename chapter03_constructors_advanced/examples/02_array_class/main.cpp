#include "Array.h"
#include <iostream>

int main() {
    std::cout << "=== Array Class Example - Dynamic Memory Management ===" << std::endl;
    std::cout << std::endl;

    Array arr1(5);
    arr1.set(0, 10);
    arr1.set(1, 20);
    arr1.set(2, 30);
    arr1.display();
    std::cout << std::endl;

    std::cout << "Creating arr2 using copy constructor:" << std::endl;
    Array arr2 = arr1;
    arr2.display();
    std::cout << std::endl;

    std::cout << "Modifying arr2 does not affect arr1:" << std::endl;
    arr2.set(0, 999);
    std::cout << "arr1: ";
    arr1.display();
    std::cout << "arr2: ";
    arr2.display();

    return 0;
}
