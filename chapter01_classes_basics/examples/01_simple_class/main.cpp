#include "Point.h"
#include <iostream>

int main() {
    std::cout << "=== Point Class Example ===" << std::endl;
    std::cout << std::endl;

    // Create object using default constructor
    std::cout << "1. Create default Point object:" << std::endl;
    Point p1;
    p1.display();
    std::cout << std::endl;

    // Create object using parameterized constructor
    std::cout << "2. Create Point object (10, 20):" << std::endl;
    Point p2(10, 20);
    p2.display();
    std::cout << std::endl;

    // Modify coordinates
    std::cout << "3. Modify p1 coordinates to (5, 15):" << std::endl;
    p1.setPosition(5, 15);
    p1.display();
    std::cout << std::endl;

    // Get coordinates
    std::cout << "4. Get p2 coordinates:" << std::endl;
    std::cout << "x = " << p2.getX() << ", y = " << p2.getY() << std::endl;
    std::cout << std::endl;

    // Create multiple objects
    std::cout << "5. Create multiple Point objects:" << std::endl;
    Point p3(100, 200);
    Point p4(-50, 75);
    p3.display();
    p4.display();

    return 0;
}
