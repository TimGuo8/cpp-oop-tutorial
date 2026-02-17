#include "Library.h"
#include <iostream>

Library::Library(std::string libraryName) {
    m_libraryName = libraryName;
    m_bookCount = 0;
}

void Library::addBook(Book book) {
    if (m_bookCount >= 100) {
        std::cout << "[Failed] Library is full" << std::endl;
        return;
    }
    m_books[m_bookCount] = book;
    m_bookCount++;
    std::cout << "[Success] Added book: " << book.getTitle() << " (ISBN: " << book.getIsbn() << ")" << std::endl;
}

bool Library::borrowBook(std::string isbn) {
    Book* book = findBook(isbn);
    if (book == nullptr) {
        std::cout << "[Failed] Book not found" << std::endl;
        return false;
    }
    if (book->borrow()) {
        std::cout << "[Success] Borrowed book: " << book->getTitle() << std::endl;
        return true;
    } else {
        std::cout << "[Failed] Book already borrowed" << std::endl;
        return false;
    }
}

bool Library::returnBook(std::string isbn) {
    Book* book = findBook(isbn);
    if (book == nullptr) {
        std::cout << "[Failed] Book not found" << std::endl;
        return false;
    }
    if (book->returnBook()) {
        std::cout << "[Success] Returned book: " << book->getTitle() << std::endl;
        return true;
    } else {
        std::cout << "[Failed] Book was not borrowed" << std::endl;
        return false;
    }
}

Book* Library::findBook(std::string isbn) {
    for (int i = 0; i < m_bookCount; i++) {
        if (m_books[i].getIsbn() == isbn) {
            return &m_books[i];
        }
    }
    return nullptr;
}

void Library::displayAllBooks() const {
    std::cout << "----------------------------------------" << std::endl;
    std::cout << "Library: " << m_libraryName << std::endl;
    std::cout << "Total books: " << m_bookCount << std::endl;
    std::cout << "----------------------------------------" << std::endl;
    for (int i = 0; i < m_bookCount; i++) {
        std::cout << (i + 1) << ". ";
        m_books[i].display();
        std::cout << "----------------------------------------" << std::endl;
    }
}

void Library::displayAvailableBooks() const {
    int availableCount = 0;
    for (int i = 0; i < m_bookCount; i++) {
        if (!m_books[i].isBorrowed()) {
            availableCount++;
        }
    }

    std::cout << "Available books: " << availableCount << std::endl;
    int count = 1;
    for (int i = 0; i < m_bookCount; i++) {
        if (!m_books[i].isBorrowed()) {
            std::cout << count << ". " << m_books[i].getTitle()
                      << " (ISBN: " << m_books[i].getIsbn() << ")" << std::endl;
            count++;
        }
    }
}

int Library::getBookCount() const {
    return m_bookCount;
}
