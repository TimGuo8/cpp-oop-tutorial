#include "Employee.h"
#include <iostream>

int main() {
    std::cout << "=== Employee Class Example - Encapsulation and Access Control ===" << std::endl;
    std::cout << std::endl;

    Employee emp("Zhang San", "E001", 8000, 28);
    emp.display();
    std::cout << std::endl;

    std::cout << "Try to set valid salary:" << std::endl;
    emp.setSalary(9000);
    std::cout << "Current salary: " << emp.getSalary() << std::endl;
    std::cout << std::endl;

    std::cout << "Try to set invalid salary (negative):" << std::endl;
    emp.setSalary(-1000);
    std::cout << "Current salary: " << emp.getSalary() << " (unchanged)" << std::endl;
    std::cout << std::endl;

    std::cout << "Try to set valid age:" << std::endl;
    emp.setAge(30);
    std::cout << "Current age: " << emp.getAge() << std::endl;
    std::cout << std::endl;

    std::cout << "Try to set invalid age (out of range):" << std::endl;
    emp.setAge(80);
    std::cout << "Current age: " << emp.getAge() << " (unchanged)" << std::endl;
    std::cout << std::endl;

    std::cout << "Give 10% raise:" << std::endl;
    emp.giveRaise(10);
    emp.display();

    return 0;
}
