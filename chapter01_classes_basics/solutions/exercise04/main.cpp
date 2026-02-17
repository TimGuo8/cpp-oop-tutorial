#include "Calculator.h"
#include <iostream>

int main() {
    std::cout << "=== Calculator Class Test ===" << std::endl;
    std::cout << std::endl;

    Calculator calc;
    std::cout << "Create calculator" << std::endl;
    calc.displayResult();
    std::cout << std::endl;

    std::cout << "Execute: add(10)" << std::endl;
    calc.add(10);
    calc.displayResult();
    std::cout << std::endl;

    std::cout << "Execute: multiply(5)" << std::endl;
    calc.multiply(5);
    calc.displayResult();
    std::cout << std::endl;

    std::cout << "Execute: subtract(20)" << std::endl;
    calc.subtract(20);
    calc.displayResult();
    std::cout << std::endl;

    std::cout << "Execute: divide(3)" << std::endl;
    calc.divide(3);
    calc.displayResult();
    std::cout << std::endl;

    std::cout << "Execute: divide(0)" << std::endl;
    calc.divide(0);
    calc.displayResult();
    std::cout << std::endl;

    std::cout << "Execute: clear()" << std::endl;
    calc.clear();
    calc.displayResult();
    std::cout << std::endl;

    std::cout << "Chain operations: add(5).multiply(2).subtract(3)" << std::endl;
    calc.add(5).multiply(2).subtract(3);
    calc.displayResult();

    return 0;
}
