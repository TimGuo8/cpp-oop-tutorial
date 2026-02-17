#include "Animal.h"
#include <iostream>

int main() {
    std::cout << "=== Polymorphism Example ===" << std::endl;
    std::cout << std::endl;

    Animal* animals[2];
    animals[0] = new Dog("Buddy");
    animals[1] = new Cat("Whiskers");

    for (int i = 0; i < 2; i++) {
        animals[i]->display();
        animals[i]->makeSound();
        std::cout << std::endl;
    }

    for (int i = 0; i < 2; i++) {
        delete animals[i];
    }

    return 0;
}
