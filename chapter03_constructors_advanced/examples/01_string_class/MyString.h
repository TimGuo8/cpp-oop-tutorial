#ifndef MYSTRING_H
#define MYSTRING_H

#include <cstring>

class MyString {
private:
    char* m_data;
    int m_length;

public:
    MyString();
    MyString(const char* str);
    MyString(const MyString& other);
    ~MyString();

    const char* getData() const;
    int getLength() const;
    void display() const;
};

#endif
