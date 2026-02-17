#include "MyString.h"
#include <iostream>

int main() {
    std::cout << "=== MyString Class Example - Deep Copy ===" << std::endl;
    std::cout << std::endl;

    std::cout << "1. Creating string object:" << std::endl;
    MyString str1("Hello");
    str1.display();
    std::cout << std::endl;

    std::cout << "2. Using copy constructor:" << std::endl;
    MyString str2 = str1;
    str2.display();
    std::cout << std::endl;

    std::cout << "3. Verifying deep copy (two independent objects):" << std::endl;
    std::cout << "str1 address: " << (void*)str1.getData() << std::endl;
    std::cout << "str2 address: " << (void*)str2.getData() << std::endl;
    std::cout << "Different addresses, indicating deep copy" << std::endl;
    std::cout << std::endl;

    std::cout << "4. Program ending, objects will be destroyed:" << std::endl;
    return 0;
}
