#include "IDGenerator.h"
#include <iostream>

int main() {
    std::cout << "=== IDGenerator Test ===" << std::endl;
    std::cout << std::endl;

    std::cout << "Generate IDs:" << std::endl;
    std::cout << "ID: " << IDGenerator::generateId() << std::endl;
    std::cout << "ID: " << IDGenerator::generateId() << std::endl;
    std::cout << "ID: " << IDGenerator::generateId() << std::endl;
    std::cout << "Current ID: " << IDGenerator::getCurrentId() << std::endl;
    std::cout << std::endl;

    std::cout << "Reset and generate:" << std::endl;
    IDGenerator::reset();
    std::cout << "ID: " << IDGenerator::generateId() << std::endl;
    std::cout << "ID: " << IDGenerator::generateId() << std::endl;

    return 0;
}
