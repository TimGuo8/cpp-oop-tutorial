#include "Date.h"
#include <iostream>

int main() {
    std::cout << "=== Leap Year Test ===" << std::endl;
    
    // Test 1: 2024年2月29日 (闰年，应该有效)
    Date d1(2024, 2, 29);
    std::cout << "\n2024-02-29 (leap year): " << (d1.isValid() ? "Valid" : "Invalid") << std::endl;
    
    // Test 2: 2023年2月29日 (非闰年，应该无效)
    Date d2(2023, 2, 29);
    std::cout << "2023-02-29 (not leap): " << (d2.isValid() ? "Valid" : "Invalid") << std::endl;
    
    // Test 3: 2024年2月28日递增到2月29日
    Date d3(2024, 2, 28);
    std::cout << "\n2024-02-28 before nextDay: ";
    d3.display();
    d3.nextDay();
    std::cout << "\nAfter nextDay: ";
    d3.display();
    std::cout << std::endl;
    
    // Test 4: 2024年2月29日递增到3月1日
    Date d4(2024, 2, 29);
    std::cout << "\n2024-02-29 before nextDay: ";
    d4.display();
    d4.nextDay();
    std::cout << "\nAfter nextDay: ";
    d4.display();
    std::cout << std::endl;
    
    return 0;
}
