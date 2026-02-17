#ifndef BOOK_H
#define BOOK_H

#include <string>

class Book {
private:
    std::string m_title;
    std::string m_author;
    std::string m_isbn;
    bool m_isBorrowed;

public:
    Book();
    Book(std::string title, std::string author, std::string isbn);
    bool borrow();
    bool returnBook();
    bool isBorrowed() const;
    void display() const;
    std::string getTitle() const;
    std::string getAuthor() const;
    std::string getIsbn() const;
};

#endif
