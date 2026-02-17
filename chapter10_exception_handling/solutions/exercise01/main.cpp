#include <iostream>
#include <stdexcept>

double safeDivide(int a, int b) {
    if (b == 0) {
        throw std::runtime_error("Division by zero");
    }
    return static_cast<double>(a) / b;
}

int main() {
    std::cout << "=== Safe Division Test ===" << std::endl;
    std::cout << std::endl;

    try {
        std::cout << "10 / 2 = " << safeDivide(10, 2) << std::endl;
        std::cout << "10 / 0 = " << safeDivide(10, 0) << std::endl;
    } catch (std::runtime_error& e) {
        std::cout << "Error: " << e.what() << std::endl;
    }

    std::cout << "Program continues..." << std::endl;

    return 0;
}
