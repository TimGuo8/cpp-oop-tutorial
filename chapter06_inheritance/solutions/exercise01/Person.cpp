#include "Person.h"
#include <iostream>

Person::Person(std::string name, int age) : m_name(name), m_age(age) {}

void Person::display() const {
    std::cout << "Name: " << m_name << ", Age: " << m_age << std::endl;
}

Student::Student(std::string name, int age, std::string studentId, double gpa)
    : Person(name, age), m_studentId(studentId), m_gpa(gpa) {}

void Student::display() const {
    std::cout << "Student - Name: " << m_name << ", Age: " << m_age
              << ", ID: " << m_studentId << ", GPA: " << m_gpa << std::endl;
}

Teacher::Teacher(std::string name, int age, std::string employeeId, std::string subject)
    : Person(name, age), m_employeeId(employeeId), m_subject(subject) {}

void Teacher::display() const {
    std::cout << "Teacher - Name: " << m_name << ", Age: " << m_age
              << ", ID: " << m_employeeId << ", Subject: " << m_subject << std::endl;
}
