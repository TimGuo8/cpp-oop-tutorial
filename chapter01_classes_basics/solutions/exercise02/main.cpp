#include "Book.h"
#include <iostream>

int main() {
    std::cout << "=== Book Class Test ===" << std::endl;
    std::cout << std::endl;

    std::cout << "Create book 1:" << std::endl;
    Book book1("C++ Primer", "Stanley Lippman", "978-0321714114", 89.99);
    book1.display();

    std::cout << "After applying 20% discount:" << std::endl;
    book1.applyDiscount(20);
    std::cout << "Price: " << book1.getPrice() << std::endl;
    std::cout << std::endl;

    book1.display();

    std::cout << "Create book 2:" << std::endl;
    Book book2("Effective C++", "Scott Meyers", "978-0321334879", 59.99);
    book2.display();

    std::cout << "After applying 10% discount:" << std::endl;
    book2.applyDiscount(10);
    book2.display();

    return 0;
}
