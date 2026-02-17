#include "Animal.h"
#include <iostream>

Animal::Animal(const std::string& name, int age) : m_name(name), m_age(age) {}

Animal::~Animal() {}

void Animal::move() const {
    std::cout << m_name << " is moving" << std::endl;
}

void Animal::display() const {
    std::cout << "Name: " << m_name << ", Age: " << m_age << std::endl;
}

Bird::Bird(const std::string& name, int age) : Animal(name, age) {}

void Bird::makeSound() const {
    std::cout << m_name << " says: Chirp chirp!" << std::endl;
}

void Bird::move() const {
    std::cout << m_name << " is flying" << std::endl;
}

Fish::Fish(const std::string& name, int age) : Animal(name, age) {}

void Fish::makeSound() const {
    std::cout << m_name << " says: Blub blub!" << std::endl;
}

void Fish::move() const {
    std::cout << m_name << " is swimming" << std::endl;
}

Lion::Lion(const std::string& name, int age) : Animal(name, age) {}

void Lion::makeSound() const {
    std::cout << m_name << " says: Roar!" << std::endl;
}

void Lion::move() const {
    std::cout << m_name << " is running" << std::endl;
}
