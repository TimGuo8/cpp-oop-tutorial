#include "Counter.h"
#include <iostream>

int main() {
    std::cout << "=== Counter Example - Object Counting ===" << std::endl;
    std::cout << std::endl;

    std::cout << "Initial count: " << Counter::getCount() << std::endl;
    std::cout << std::endl;

    std::cout << "Creating 3 counters:" << std::endl;
    Counter c1;
    Counter c2;
    Counter c3;
    std::cout << "Current count: " << Counter::getCount() << std::endl;
    std::cout << std::endl;

    {
        std::cout << "Creating temporary counter:" << std::endl;
        Counter temp;
        std::cout << "Count inside scope: " << Counter::getCount() << std::endl;
    }
    std::cout << "Count after scope: " << Counter::getCount() << std::endl;

    return 0;
}
