#include "Date.h"
#include <iostream>

int main() {
    std::cout << "=== Date Class Test ===" << std::endl;
    std::cout << std::endl;

    std::cout << "Create date 1: 2024-03-15" << std::endl;
    Date d1(2024, 3, 15);
    std::cout << "Date validity: " << (d1.isValid() ? "Valid" : "Invalid") << std::endl;
    std::cout << "Display format 1: ";
    d1.display();
    std::cout << std::endl;
    std::cout << "Display format 2: ";
    d1.displayChinese();
    std::cout << std::endl;
    std::cout << std::endl;

    std::cout << "After adding one day: ";
    d1.nextDay();
    d1.display();
    std::cout << std::endl;
    std::cout << std::endl;

    std::cout << "Create date 2: 2024-02-30" << std::endl;
    Date d2(2024, 2, 30);
    std::cout << "Date validity: " << (d2.isValid() ? "Valid" : "Invalid (February doesn't have 30 days)") << std::endl;
    std::cout << std::endl;

    std::cout << "Create date 3: 2024-12-31" << std::endl;
    Date d3(2024, 12, 31);
    d3.display();
    std::cout << std::endl;
    std::cout << "After adding one day (year transition): ";
    d3.nextDay();
    d3.display();
    std::cout << std::endl;

    return 0;
}
