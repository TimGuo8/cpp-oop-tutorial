#include "Animal.h"
#include <iostream>

int main() {
    std::cout << "=== Animal Polymorphism Example ===" << std::endl;
    std::cout << std::endl;

    Animal* animals[3];
    animals[0] = new Bird("Tweety", 2);
    animals[1] = new Fish("Nemo", 1);
    animals[2] = new Lion("Simba", 5);

    for (int i = 0; i < 3; i++) {
        animals[i]->display();
        animals[i]->makeSound();
        animals[i]->move();
        std::cout << std::endl;
    }

    for (int i = 0; i < 3; i++) {
        delete animals[i];
    }

    return 0;
}
