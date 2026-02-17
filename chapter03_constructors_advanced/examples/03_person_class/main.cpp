#include "Person.h"
#include <iostream>

int main() {
    std::cout << "=== Person Class Example - Initialization List ===" << std::endl;
    std::cout << std::endl;

    Person p1("Alice", 25, "ID001");
    p1.display();
    std::cout << std::endl;

    Person p2("Bob", 30, "ID002");
    p2.display();

    return 0;
}
