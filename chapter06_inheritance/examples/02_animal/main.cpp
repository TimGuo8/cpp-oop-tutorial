#include "Animal.h"
#include <iostream>

int main() {
    std::cout << "=== Creating Dog ===" << std::endl;
    Dog dog("Buddy", 3, "Golden Retriever");

    std::cout << "\n=== Creating Cat ===" << std::endl;
    Cat cat("Whiskers", 2, true);

    std::cout << "\n=== Dog actions ===" << std::endl;
    dog.eat();
    dog.makeSound();
    dog.fetch();

    std::cout << "\n=== Cat actions ===" << std::endl;
    cat.eat();
    cat.makeSound();
    cat.scratch();

    std::cout << "\n=== Destructors ===" << std::endl;
    return 0;
}
