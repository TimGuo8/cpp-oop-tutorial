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

        std::cout << "Attempting invalid access...\n";
        arr.at(10);

    } catch (const ArrayIndexException& e) {
        std::cerr << "Index error: " << e.what() << "\n";
    } catch (const std::invalid_argument& e) {
        std::cerr << "Invalid argument: " << e.what() << "\n";
    } catch (const std::bad_alloc& e) {
        std::cerr << "Allocation error: " << e.what() << "\n";
    }

    try {
        SafeArray<double> invalid(-5);
    } catch (const std::invalid_argument& e) {
        std::cerr << "Expected error: " << e.what() << "\n";
    }

    return 0;
}
