#include "Time.h"
#include <iostream>

int main() {
    std::cout << "=== Time Class Test ===" << std::endl;
    std::cout << std::endl;

    Time t1(10, 30, 45);
    Time t2(2, 15, 30);

    std::cout << "t1 = " << t1 << std::endl;
    std::cout << "t2 = " << t2 << std::endl;
    std::cout << std::endl;

    std::cout << "t1 + t2 = " << (t1 + t2) << std::endl;
    std::cout << "t1 - t2 = " << (t1 - t2) << std::endl;
    std::cout << "t1 == t2: " << (t1 == t2 ? "true" : "false") << std::endl;

    return 0;
}
