#include "Person.h"
#include <iostream>

Person::Person(std::string name, int age, std::string id)
    : m_name(name), m_age(age), m_id(id) {
    std::cout << "Constructing Person using initialization list: " << m_name << std::endl;
}

void Person::display() const {
    std::cout << "Name: " << m_name << ", Age: " << m_age << ", ID: " << m_id << std::endl;
}
