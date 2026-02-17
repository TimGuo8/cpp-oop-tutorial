#include "Counter.h"
#include <iostream>

int main() {
    std::cout << "=== Counter Class Example - Data Protection ===" << std::endl;
    std::cout << std::endl;

    Counter counter(10);
    counter.display();
    std::cout << std::endl;

    std::cout << "Increment 5 times:" << std::endl;
    for (int i = 0; i < 5; i++) {
        counter.increment();
    }
    counter.display();
    std::cout << std::endl;

    std::cout << "Try to exceed maximum value:" << std::endl;
    for (int i = 0; i < 10; i++) {
        counter.increment();
    }
    counter.display();
    std::cout << std::endl;

    std::cout << "Decrement 3 times:" << std::endl;
    for (int i = 0; i < 3; i++) {
        counter.decrement();
    }
    counter.display();
    std::cout << std::endl;

    std::cout << "Reset counter:" << std::endl;
    counter.reset();
    counter.display();

    return 0;
}
