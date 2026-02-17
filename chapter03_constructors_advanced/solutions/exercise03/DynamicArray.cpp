#include "DynamicArray.h"
#include <iostream>

DynamicArray::DynamicArray(int capacity) {
    m_capacity = capacity;
    m_size = 0;
    m_data = new int[m_capacity];
    std::cout << "Constructor: capacity=" << m_capacity << std::endl;
}

DynamicArray::DynamicArray(const DynamicArray& other) {
    m_capacity = other.m_capacity;
    m_size = other.m_size;
    m_data = new int[m_capacity];
    for (int i = 0; i < m_size; i++) {
        m_data[i] = other.m_data[i];
    }
    std::cout << "Copy constructor: size=" << m_size << std::endl;
}

DynamicArray::~DynamicArray() {
    std::cout << "Destructor: size=" << m_size << std::endl;
    delete[] m_data;
}

void DynamicArray::push(int value) {
    if (m_size < m_capacity) {
        m_data[m_size] = value;
        m_size++;
    } else {
        std::cout << "Array is full" << std::endl;
    }
}

int DynamicArray::get(int index) const {
    if (index >= 0 && index < m_size) {
        return m_data[index];
    }
    return 0;
}

int DynamicArray::getSize() const {
    return m_size;
}

void DynamicArray::display() const {
    std::cout << "Array: [";
    for (int i = 0; i < m_size; i++) {
        std::cout << m_data[i];
        if (i < m_size - 1) std::cout << ", ";
    }
    std::cout << "]" << std::endl;
}
