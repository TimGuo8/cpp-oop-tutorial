#include "SafeArray.h"
#include <iostream>

int main() {
    try {
        SafeArray<int> arr(5);

        for (int i = 0; i < arr.size(); ++i) {
            arr.at(i) = i * 10;
        }

        std::cout << "Array contents: ";
        for (int i = 0; i < arr.size(); ++i) {
            std::cout << arr.at(i) << " ";
        }
        std::cout << "\n";

        std::cout << "Accessing valid index arr.at(2): " << arr.at(2) << "\n";

        std::cout << "Attempting invalid access arr.at(10)...\n";
        arr.at(10);

    } catch (const ArrayIndexException& e) {
        std::cerr << "Caught ArrayIndexException: " << e.what() << "\n";
    } catch (const std::exception& e) {
        std::cerr << "Caught exception: " << e.what() << "\n";
    }

    try {
        std::cout << "\nTesting negative size...\n";
        SafeArray<double> invalid(-5);
    } catch (const std::invalid_argument& e) {
        std::cerr << "Caught invalid_argument: " << e.what() << "\n";
    }

    try {
        std::cout << "\nTesting copy constructor...\n";
        SafeArray<int> arr1(3);
        arr1.at(0) = 100;
        arr1.at(1) = 200;
        arr1.at(2) = 300;

        SafeArray<int> arr2 = arr1;
        std::cout << "Copied array: " << arr2.at(0) << " " << arr2.at(1) << " " << arr2.at(2) << "\n";
    } catch (const std::exception& e) {
        std::cerr << "Error: " << e.what() << "\n";
    }

    std::cout << "\nProgram completed successfully\n";
    return 0;
}
