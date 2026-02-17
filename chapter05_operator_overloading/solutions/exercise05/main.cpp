#include "Matrix.h"
#include <iostream>

int main() {
    std::cout << "=== Matrix Operations Test ===" << std::endl;
    std::cout << std::endl;

    Matrix A(2, 2);
    A[0][0] = 1; A[0][1] = 2;
    A[1][0] = 3; A[1][1] = 4;

    Matrix B(2, 2);
    B[0][0] = 5; B[0][1] = 6;
    B[1][0] = 7; B[1][1] = 8;

    std::cout << "Matrix A:" << std::endl << A << std::endl;
    std::cout << std::endl;
    std::cout << "Matrix B:" << std::endl << B << std::endl;
    std::cout << std::endl;

    std::cout << "A + B =" << std::endl << (A + B) << std::endl;
    std::cout << std::endl;

    std::cout << "A * B =" << std::endl << (A * B) << std::endl;
    std::cout << std::endl;

    std::cout << "A * 2 =" << std::endl << (A * 2) << std::endl;

    return 0;
}
