#include "SmartPtr.h"
#include <iostream>

int main() {
    std::cout << "=== SmartPtr Test ===" << std::endl;
    std::cout << std::endl;

    std::cout << "Create smart pointer, value=100" << std::endl;
    SmartPtr ptr1(new int(100));
    std::cout << "Value: " << ptr1.get() << std::endl;
    std::cout << std::endl;

    std::cout << "Copy smart pointer" << std::endl;
    SmartPtr ptr2 = ptr1;
    std::cout << "Value: " << ptr2.get() << std::endl;
    std::cout << std::endl;

    std::cout << "Modify copy doesn't affect original" << std::endl;
    ptr2.set(200);
    std::cout << "Original value: " << ptr1.get() << std::endl;
    std::cout << "Copy value: " << ptr2.get() << std::endl;
    std::cout << std::endl;

    std::cout << "Program ending, automatic memory release" << std::endl;
    return 0;
}
