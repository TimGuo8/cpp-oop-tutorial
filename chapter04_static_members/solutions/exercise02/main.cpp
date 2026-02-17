#include "Statistics.h"
#include <iostream>

int main() {
    std::cout << "=== Statistics Test ===" << std::endl;
    std::cout << std::endl;

    std::cout << "Add numbers: 10, 20, 30, 40, 50" << std::endl;
    Statistics::addNumber(10);
    Statistics::addNumber(20);
    Statistics::addNumber(30);
    Statistics::addNumber(40);
    Statistics::addNumber(50);

    std::cout << "Sum: " << Statistics::getSum() << std::endl;
    std::cout << "Count: " << Statistics::getCount() << std::endl;
    std::cout << "Average: " << Statistics::getAverage() << std::endl;
    std::cout << std::endl;

    std::cout << "Reset statistics" << std::endl;
    Statistics::reset();
    std::cout << "Sum: " << Statistics::getSum() << std::endl;
    std::cout << "Count: " << Statistics::getCount() << std::endl;

    return 0;
}
