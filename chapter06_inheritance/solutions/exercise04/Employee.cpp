#include "Employee.h"
#include <iostream>

Employee::Employee(const std::string& name, int id, double baseSalary)
    : m_name(name), m_id(id), m_baseSalary(baseSalary) {
    std::cout << "Employee constructor: " << m_name << std::endl;
}

Employee::~Employee() {
    std::cout << "Employee destructor: " << m_name << std::endl;
}

double Employee::calculateSalary() const {
    return m_baseSalary;
}

void Employee::displayInfo() const {
    std::cout << "Employee ID: " << m_id << ", Name: " << m_name
              << ", Salary: $" << calculateSalary() << std::endl;
}

Manager::Manager(const std::string& name, int id, double baseSalary, double bonus, int teamSize)
    : Employee(name, id, baseSalary), m_bonus(bonus), m_teamSize(teamSize) {
    std::cout << "Manager constructor: " << m_name << std::endl;
}

Manager::~Manager() {
    std::cout << "Manager destructor: " << m_name << std::endl;
}

double Manager::calculateSalary() const {
    return m_baseSalary + m_bonus;
}

void Manager::displayInfo() const {
    std::cout << "Manager ID: " << m_id << ", Name: " << m_name
              << ", Base Salary: $" << m_baseSalary << ", Bonus: $" << m_bonus
              << ", Total Salary: $" << calculateSalary()
              << ", Team Size: " << m_teamSize << std::endl;
}

void Manager::conductMeeting() const {
    std::cout << m_name << " is conducting a meeting with " << m_teamSize << " team members" << std::endl;
}

Developer::Developer(const std::string& name, int id, double baseSalary, const std::string& language, int projects)
    : Employee(name, id, baseSalary), m_programmingLanguage(language), m_projectsCompleted(projects) {
    std::cout << "Developer constructor: " << m_name << std::endl;
}

Developer::~Developer() {
    std::cout << "Developer destructor: " << m_name << std::endl;
}

double Developer::calculateSalary() const {
    return m_baseSalary + (m_projectsCompleted * 500.0);
}

void Developer::displayInfo() const {
    std::cout << "Developer ID: " << m_id << ", Name: " << m_name
              << ", Base Salary: $" << m_baseSalary
              << ", Projects Completed: " << m_projectsCompleted
              << ", Total Salary: $" << calculateSalary()
              << ", Language: " << m_programmingLanguage << std::endl;
}

void Developer::writeCode() const {
    std::cout << m_name << " is writing code in " << m_programmingLanguage << std::endl;
}
