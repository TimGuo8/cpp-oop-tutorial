#include <iostream>

template<typename T>
T max(T a, T b) {
    return (a > b) ? a : b;
}

template<typename T>
T min(T a, T b) {
    return (a < b) ? a : b;
}

int main() {
    std::cout << "=== Template Max/Min Test ===" << std::endl;
    std::cout << std::endl;

    std::cout << "max(5, 10) = " << max(5, 10) << std::endl;
    std::cout << "min(5, 10) = " << min(5, 10) << std::endl;
    std::cout << std::endl;

    std::cout << "max(3.5, 2.1) = " << max(3.5, 2.1) << std::endl;
    std::cout << "min(3.5, 2.1) = " << min(3.5, 2.1) << std::endl;

    return 0;
}
