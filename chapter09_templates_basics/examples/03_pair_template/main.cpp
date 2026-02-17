#include <iostream>
#include <string>
#include "Pair.h"

int main() {
    std::cout << "=== Pair Template Test ===" << std::endl;
    std::cout << std::endl;

    Pair<int, int> coordinates(10, 20);
    std::cout << "Coordinates: ";
    coordinates.display();
    std::cout << std::endl;

    Pair<std::string, int> student("Alice", 95);
    std::cout << "Student: ";
    student.display();
    std::cout << std::endl;

    Pair<std::string, double> product("Laptop", 999.99);
    std::cout << "Product: ";
    product.display();
    std::cout << std::endl;

    return 0;
}
