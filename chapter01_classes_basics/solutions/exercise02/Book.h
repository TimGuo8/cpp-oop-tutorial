#ifndef BOOK_H
#define BOOK_H

#include <string>

class Book {
private:
    std::string m_title;
    std::string m_author;
    std::string m_isbn;
    double m_price;

public:
    Book();
    Book(std::string title, std::string author, std::string isbn, double price);
    std::string getTitle() const;
    std::string getAuthor() const;
    std::string getIsbn() const;
    double getPrice() const;
    void applyDiscount(double percentage);
    void display() const;
};

#endif
