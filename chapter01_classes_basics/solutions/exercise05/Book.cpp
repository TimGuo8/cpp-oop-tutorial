#include "Book.h"
#include <iostream>

Book::Book() {
    m_title = "";
    m_author = "";
    m_isbn = "";
    m_isBorrowed = false;
}

Book::Book(std::string title, std::string author, std::string isbn) {
    m_title = title;
    m_author = author;
    m_isbn = isbn;
    m_isBorrowed = false;
}

bool Book::borrow() {
    if (m_isBorrowed) {
        return false;
    }
    m_isBorrowed = true;
    return true;
}

bool Book::returnBook() {
    if (!m_isBorrowed) {
        return false;
    }
    m_isBorrowed = false;
    return true;
}

bool Book::isBorrowed() const {
    return m_isBorrowed;
}

void Book::display() const {
    std::cout << m_title << std::endl;
    std::cout << "   Author: " << m_author << std::endl;
    std::cout << "   ISBN: " << m_isbn << std::endl;
    std::cout << "   Status: " << (m_isBorrowed ? "Borrowed" : "Available") << std::endl;
}

std::string Book::getTitle() const {
    return m_title;
}

std::string Book::getAuthor() const {
    return m_author;
}

std::string Book::getIsbn() const {
    return m_isbn;
}
