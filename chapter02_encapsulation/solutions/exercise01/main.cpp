#include "Age.h"
#include <iostream>

int main() {
    std::cout << "=== Age Class Test ===" << std::endl;
    std::cout << std::endl;

    Age age1(25);
    std::cout << "Create Age object, initial age=25" << std::endl;
    age1.display();
    std::cout << std::endl;

    std::cout << "Set valid age: 10" << std::endl;
    age1.setAge(10);
    age1.display();
    std::cout << std::endl;

    std::cout << "Try to set invalid age: -5" << std::endl;
    age1.setAge(-5);
    age1.display();
    std::cout << std::endl;

    std::cout << "Try to set invalid age: 200" << std::endl;
    age1.setAge(200);
    age1.display();

    return 0;
}
