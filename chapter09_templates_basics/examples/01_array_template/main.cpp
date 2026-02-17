#include "Array.h"
#include <iostream>

int main() {
    std::cout << "=== Template Array Example ===" << std::endl;
    std::cout << std::endl;

    std::cout << "Integer array:" << std::endl;
    Array<int> intArray(5);
    intArray[0] = 10;
    intArray[1] = 20;
    intArray[2] = 30;
    intArray.display();
    std::cout << std::endl;

    std::cout << "Double array:" << std::endl;
    Array<double> doubleArray(3);
    doubleArray[0] = 1.5;
    doubleArray[1] = 2.7;
    doubleArray[2] = 3.9;
    doubleArray.display();

    return 0;
}
