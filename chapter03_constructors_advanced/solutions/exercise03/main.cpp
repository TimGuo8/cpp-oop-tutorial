#include "DynamicArray.h"
#include <iostream>

int main() {
    std::cout << "=== DynamicArray Test ===" << std::endl;
    std::cout << std::endl;

    std::cout << "Create array, capacity=5" << std::endl;
    DynamicArray arr1(5);
    std::cout << std::endl;

    std::cout << "Add elements: 10, 20, 30" << std::endl;
    arr1.push(10);
    arr1.push(20);
    arr1.push(30);
    arr1.display();
    std::cout << std::endl;

    std::cout << "Copy array" << std::endl;
    DynamicArray arr2 = arr1;
    arr2.display();
    std::cout << std::endl;

    std::cout << "Modify copy doesn't affect original" << std::endl;
    arr2.push(999);
    std::cout << "arr1: ";
    arr1.display();
    std::cout << "arr2: ";
    arr2.display();
    std::cout << std::endl;

    std::cout << "Program ending, destructors will be called" << std::endl;
    return 0;
}
