#include <iostream>
#include <stdexcept>

double divide(double a, double b) {
    if (b == 0) {
        throw std::runtime_error("Division by zero");
    }
    return a / b;
}

int main() {
    std::cout << "=== Exception Handling Example ===" << std::endl;
    std::cout << std::endl;

    try {
        std::cout << "10 / 2 = " << divide(10, 2) << std::endl;
        std::cout << "10 / 0 = " << divide(10, 0) << std::endl;
    } catch (std::runtime_error& e) {
        std::cout << "Error caught: " << e.what() << std::endl;
    }

    std::cout << "Program continues..." << std::endl;

    return 0;
}
