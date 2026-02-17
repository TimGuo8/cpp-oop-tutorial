#include "Age.h"
#include <iostream>

Age::Age(int age) {
    setAge(age);
}

void Age::setAge(int age) {
    if (age >= 0 && age <= 150) {
        m_age = age;
    } else {
        std::cout << "Error: age must be between 0-150" << std::endl;
    }
}

int Age::getAge() const {
    return m_age;
}

bool Age::isAdult() const {
    return m_age >= 18;
}

bool Age::isChild() const {
    return m_age < 12;
}

void Age::display() const {
    std::cout << "Age: " << m_age << std::endl;
    std::cout << "Is adult: " << (isAdult() ? "Yes" : "No") << std::endl;
    std::cout << "Is child: " << (isChild() ? "Yes" : "No") << std::endl;
}
