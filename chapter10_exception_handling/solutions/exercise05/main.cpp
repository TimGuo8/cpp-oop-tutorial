#include "ResourceManager.h"
#include <iostream>

int main() {
    std::cout << "=== RAII and Exception Safety Demo ===\n\n";

    try {
        std::cout << "1. Creating resource manager...\n";
        ResourceManager rm1(5);
        rm1.setValue(0, 100);
        rm1.setValue(1, 200);
        rm1.useResource();
        std::cout << "Value at index 0: " << rm1.getValue(0) << "\n\n";

        std::cout << "2. Testing copy constructor...\n";
        ResourceManager rm2 = rm1;
        rm2.useResource();
        std::cout << "Copied value at index 0: " << rm2.getValue(0) << "\n\n";

        std::cout << "3. Testing copy assignment...\n";
        ResourceManager rm3(3);
        rm3 = rm1;
        rm3.useResource();
        std::cout << "Assigned value at index 1: " << rm3.getValue(1) << "\n\n";

        std::cout << "4. Testing move constructor...\n";
        ResourceManager rm4 = ResourceManager(10);
        rm4.useResource();
        std::cout << "\n";

        std::cout << "5. Resources will be automatically released...\n";

    } catch (const ResourceException& e) {
        std::cerr << "Resource error: " << e.what() << "\n";
    }

    std::cout << "\n6. Testing exception scenarios...\n";

    try {
        std::cout << "Creating invalid resource (size -1)...\n";
        ResourceManager invalid(-1);
    } catch (const ResourceException& e) {
        std::cerr << "Expected error: " << e.what() << "\n";
    }

    try {
        std::cout << "\nAccessing out of bounds...\n";
        ResourceManager rm(5);
        rm.getValue(10);
    } catch (const ResourceException& e) {
        std::cerr << "Expected error: " << e.what() << "\n";
    }

    std::cout << "\n=== Program completed ===\n";
    return 0;
}
