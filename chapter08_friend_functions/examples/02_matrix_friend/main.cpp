#include "Matrix.h"
#include <iostream>

int main() {
    Matrix a(2, 2);
    a.set(0, 0, 1); a.set(0, 1, 2);
    a.set(1, 0, 3); a.set(1, 1, 4);

    Matrix b(2, 2);
    b.set(0, 0, 5); b.set(0, 1, 6);
    b.set(1, 0, 7); b.set(1, 1, 8);

    std::cout << "Matrix A:\n" << a << "\n";
    std::cout << "Matrix B:\n" << b << "\n";

    Matrix sum = a + b;
    std::cout << "A + B:\n" << sum << "\n";

    Matrix product = a * b;
    std::cout << "A * B:\n" << product;

    return 0;
}
