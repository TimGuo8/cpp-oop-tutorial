#include "Student.h"
#include <iostream>

// Default constructor implementation
Student::Student() {
    m_name = "Unknown";
    m_age = 0;
    m_studentId = "000000";
    std::cout << "[Constructor] Student object created (default): " << m_name << std::endl;
}

// Parameterized constructor implementation
Student::Student(std::string name, int age, std::string studentId) {
    m_name = name;
    m_age = age;
    m_studentId = studentId;
    std::cout << "[Constructor] Student object created: " << m_name << " (ID: " << m_studentId << ")" << std::endl;
}

// Destructor implementation
Student::~Student() {
    std::cout << "[Destructor] Student object destroyed: " << m_name << " (ID: " << m_studentId << ")" << std::endl;
}

// Display student information
void Student::display() const {
    std::cout << "Student Info - Name: " << m_name
              << ", Age: " << m_age
              << ", ID: " << m_studentId << std::endl;
}

// Getter function implementations
std::string Student::getName() const {
    return m_name;
}

int Student::getAge() const {
    return m_age;
}

std::string Student::getStudentId() const {
    return m_studentId;
}
