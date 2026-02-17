#include "Employee.h"
#include <iostream>

int main() {
    std::cout << "=== Creating Manager ===" << std::endl;
    Manager manager("Alice Johnson", 101, 80000.0, 15000.0, 5);

    std::cout << "\n=== Creating Developer ===" << std::endl;
    Developer developer("Bob Smith", 102, 70000.0, "C++", 8);

    std::cout << "\n=== Manager operations ===" << std::endl;
    manager.displayInfo();
    manager.conductMeeting();

    std::cout << "\n=== Developer operations ===" << std::endl;
    developer.displayInfo();
    developer.writeCode();

    std::cout << "\n=== Destructors ===" << std::endl;
    return 0;
}
