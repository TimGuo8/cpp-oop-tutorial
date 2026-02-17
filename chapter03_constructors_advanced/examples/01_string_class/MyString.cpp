#include "MyString.h"
#include <iostream>

MyString::MyString() {
    m_length = 0;
    m_data = new char[1];
    m_data[0] = '\0';
    std::cout << "Default constructor called" << std::endl;
}

MyString::MyString(const char* str) {
    m_length = strlen(str);
    m_data = new char[m_length + 1];
    strcpy(m_data, str);
    std::cout << "Parameterized constructor called: \"" << m_data << "\"" << std::endl;
}

MyString::MyString(const MyString& other) {
    m_length = other.m_length;
    m_data = new char[m_length + 1];
    strcpy(m_data, other.m_data);
    std::cout << "Copy constructor called: \"" << m_data << "\"" << std::endl;
}

MyString::~MyString() {
    std::cout << "Destructor called: \"" << m_data << "\"" << std::endl;
    delete[] m_data;
}

const char* MyString::getData() const {
    return m_data;
}

int MyString::getLength() const {
    return m_length;
}

void MyString::display() const {
    std::cout << "String: \"" << m_data << "\" (Length: " << m_length << ")" << std::endl;
}
