#include "Employee.h"
#include <iostream>

Employee::Employee(std::string name, std::string id, double salary, int age) {
    m_name = name;
    m_id = id;
    m_salary = salary;
    m_age = age;
}

std::string Employee::getName() const {
    return m_name;
}

std::string Employee::getId() const {
    return m_id;
}

double Employee::getSalary() const {
    return m_salary;
}

int Employee::getAge() const {
    return m_age;
}

void Employee::setSalary(double salary) {
    if (salary >= 0) {
        m_salary = salary;
    } else {
        std::cout << "Error: salary cannot be negative" << std::endl;
    }
}

void Employee::setAge(int age) {
    if (age >= 18 && age <= 70) {
        m_age = age;
    } else {
        std::cout << "Error: age must be between 18-70" << std::endl;
    }
}

void Employee::display() const {
    std::cout << "Employee information:" << std::endl;
    std::cout << "  Name: " << m_name << std::endl;
    std::cout << "  ID: " << m_id << std::endl;
    std::cout << "  Salary: " << m_salary << std::endl;
    std::cout << "  Age: " << m_age << std::endl;
}

void Employee::giveRaise(double percentage) {
    m_salary *= (1 + percentage / 100);
    std::cout << m_name << " received " << percentage << "% raise, new salary: " << m_salary << std::endl;
}
