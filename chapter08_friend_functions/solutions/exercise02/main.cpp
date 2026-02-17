#include "Time.h"
#include <iostream>

int main() {
    Time t1(10, 30, 45);
    Time t2(2, 15, 30);

    std::cout << "Time 1: " << t1 << "\n";
    std::cout << "Time 2: " << t2 << "\n";
    std::cout << "Time 1 + Time 2: " << (t1 + t2) << "\n";
    std::cout << "Time 1 - Time 2: " << (t1 - t2) << "\n";
    std::cout << "Time 1 < Time 2: " << (t1 < t2 ? "true" : "false") << "\n";
    std::cout << "Time 1 == Time 2: " << (t1 == t2 ? "true" : "false") << "\n";

    return 0;
}
