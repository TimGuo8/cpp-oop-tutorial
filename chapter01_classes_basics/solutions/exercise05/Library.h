#ifndef LIBRARY_H
#define LIBRARY_H

#include "Book.h"
#include <string>

class Library {
private:
    Book m_books[100];
    int m_bookCount;
    std::string m_libraryName;

public:
    Library(std::string libraryName);
    void addBook(Book book);
    bool borrowBook(std::string isbn);
    bool returnBook(std::string isbn);
    Book* findBook(std::string isbn);
    void displayAllBooks() const;
    void displayAvailableBooks() const;
    int getBookCount() const;
};

#endif
