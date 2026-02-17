#include "Student.h"
#include <iostream>

int main() {
    std::cout << "=== Constructor and Destructor Example ===" << std::endl;
    std::cout << std::endl;

    // Example 1: Using default constructor
    std::cout << "1. Create default student object:" << std::endl;
    Student s1;
    s1.display();
    std::cout << std::endl;

    // Example 2: Using parameterized constructor
    std::cout << "2. Create student object (with parameters):" << std::endl;
    Student s2("Alice", 20, "2024001");
    s2.display();
    std::cout << std::endl;

    // Example 3: Create multiple objects
    std::cout << "3. Create multiple student objects:" << std::endl;
    Student s3("Bob", 21, "2024002");
    Student s4("Charlie", 19, "2024003");
    s3.display();
    s4.display();
    std::cout << std::endl;

    // Example 4: Demonstrate scope and destructor
    std::cout << "4. Demonstrate object lifetime (scope):" << std::endl;
    {
        std::cout << "   Entering inner scope..." << std::endl;
        Student s5("David", 22, "2024004");
        s5.display();
        std::cout << "   About to leave inner scope..." << std::endl;
    }  // s5 is destroyed here, destructor is called automatically
    std::cout << "   Left inner scope" << std::endl;
    std::cout << std::endl;

    std::cout << "5. Main function about to end, all objects will be destroyed..." << std::endl;
    return 0;
}  // s1, s2, s3, s4 are destroyed here, destructors called in reverse order of creation
