#include "Book.h"
#include <iostream>

Book::Book() {
    m_title = "Unknown";
    m_author = "Unknown";
    m_isbn = "000-0000000000";
    m_price = 0.0;
}

Book::Book(std::string title, std::string author, std::string isbn, double price) {
    m_title = title;
    m_author = author;
    m_isbn = isbn;
    m_price = price;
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

double Book::getPrice() const {
    return m_price;
}

void Book::applyDiscount(double percentage) {
    m_price = m_price * (1 - percentage / 100);
}

void Book::display() const {
    std::cout << "----------------------------------------" << std::endl;
    std::cout << "Title: " << m_title << std::endl;
    std::cout << "Author: " << m_author << std::endl;
    std::cout << "ISBN: " << m_isbn << std::endl;
    std::cout << "Price: " << m_price << std::endl;
    std::cout << "----------------------------------------" << std::endl;
}
