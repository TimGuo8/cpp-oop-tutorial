#include "Animal.h"
#include <iostream>

Animal::Animal(const std::string& name, int age)
    : m_name(name), m_age(age) {
    std::cout << "Animal constructor: " << m_name << std::endl;
}

Animal::~Animal() {
    std::cout << "Animal destructor: " << m_name << std::endl;
}

void Animal::eat() const {
    std::cout << m_name << " is eating" << std::endl;
}

void Animal::sleep() const {
    std::cout << m_name << " is sleeping" << std::endl;
}

void Animal::makeSound() const {
    std::cout << m_name << " makes a sound" << std::endl;
}

Dog::Dog(const std::string& name, int age, const std::string& breed)
    : Animal(name, age), m_breed(breed) {
    std::cout << "Dog constructor: " << m_name << " (" << m_breed << ")" << std::endl;
}

Dog::~Dog() {
    std::cout << "Dog destructor: " << m_name << std::endl;
}

void Dog::makeSound() const {
    std::cout << m_name << " barks: Woof! Woof!" << std::endl;
}

void Dog::fetch() const {
    std::cout << m_name << " is fetching the ball" << std::endl;
}

Cat::Cat(const std::string& name, int age, bool isIndoor)
    : Animal(name, age), m_isIndoor(isIndoor) {
    std::cout << "Cat constructor: " << m_name << " (indoor: " << (m_isIndoor ? "yes" : "no") << ")" << std::endl;
}

Cat::~Cat() {
    std::cout << "Cat destructor: " << m_name << std::endl;
}

void Cat::makeSound() const {
    std::cout << m_name << " meows: Meow! Meow!" << std::endl;
}

void Cat::scratch() const {
    std::cout << m_name << " is scratching" << std::endl;
}
