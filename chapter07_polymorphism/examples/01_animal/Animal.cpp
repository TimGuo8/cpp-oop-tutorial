#include "Animal.h"
#include <iostream>

Animal::Animal(std::string name) : m_name(name) {}

Animal::~Animal() {}

void Animal::display() const {
    std::cout << "Animal: " << m_name << std::endl;
}

Dog::Dog(std::string name) : Animal(name) {}

void Dog::makeSound() const {
    std::cout << m_name << " says: Woof!" << std::endl;
}

Cat::Cat(std::string name) : Animal(name) {}

void Cat::makeSound() const {
    std::cout << m_name << " says: Meow!" << std::endl;
}
