#include "Array.h"
#include <iostream>

Array::Array(int size) {
    m_size = size;
    m_data = new int[m_size];
    for (int i = 0; i < m_size; i++) {
        m_data[i] = 0;
    }
    std::cout << "Constructor: Creating array of size " << m_size << std::endl;
}

Array::Array(const Array& other) {
    m_size = other.m_size;
    m_data = new int[m_size];
    for (int i = 0; i < m_size; i++) {
        m_data[i] = other.m_data[i];
    }
    std::cout << "Copy constructor: Copying array of size " << m_size << std::endl;
}

Array::~Array() {
    std::cout << "Destructor: Freeing array of size " << m_size << std::endl;
    delete[] m_data;
}

void Array::set(int index, int value) {
    if (index >= 0 && index < m_size) {
        m_data[index] = value;
    }
}

int Array::get(int index) const {
    if (index >= 0 && index < m_size) {
        return m_data[index];
    }
    return 0;
}

int Array::getSize() const {
    return m_size;
}

void Array::display() const {
    std::cout << "Array contents: [";
    for (int i = 0; i < m_size; i++) {
        std::cout << m_data[i];
        if (i < m_size - 1) std::cout << ", ";
    }
    std::cout << "]" << std::endl;
}
