#include "Person.h"
#include <iostream>

int main() {
    std::cout << "=== Person Inheritance Test ===" << std::endl;
    std::cout << std::endl;

    Student student("Alice", 20, "S12345", 3.8);
    student.display();
    std::cout << std::endl;

    Teacher teacher("Dr. Smith", 45, "T67890", "Mathematics");
    teacher.display();

    return 0;
}
