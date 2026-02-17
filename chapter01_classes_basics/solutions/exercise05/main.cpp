#include "Library.h"
#include <iostream>

int main() {
    std::cout << "=== Library Management System ===" << std::endl;
    std::cout << std::endl;

    std::cout << "Create library: City Library" << std::endl;
    Library library("City Library");
    std::cout << std::endl;

    std::cout << "Add books:" << std::endl;
    Book book1("C++ Primer", "Stanley Lippman", "001");
    Book book2("Effective C++", "Scott Meyers", "002");
    Book book3("The C++ Programming Language", "Bjarne Stroustrup", "003");
    library.addBook(book1);
    library.addBook(book2);
    library.addBook(book3);
    std::cout << std::endl;

    std::cout << "Display all books:" << std::endl;
    library.displayAllBooks();
    std::cout << std::endl;

    std::cout << "Borrow book (ISBN: 001):" << std::endl;
    library.borrowBook("001");
    std::cout << std::endl;

    std::cout << "Borrow same book again (ISBN: 001):" << std::endl;
    library.borrowBook("001");
    std::cout << std::endl;

    std::cout << "Return book (ISBN: 001):" << std::endl;
    library.returnBook("001");
    std::cout << std::endl;

    std::cout << "Display available books:" << std::endl;
    library.displayAvailableBooks();

    return 0;
}
