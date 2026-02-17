#include "SmartPtr.h"
#include <iostream>

SmartPtr::SmartPtr(int* ptr) : m_ptr(ptr) {
    std::cout << "Constructor: SmartPtr created" << std::endl;
}

SmartPtr::SmartPtr(const SmartPtr& other) {
    if (other.m_ptr != nullptr) {
        m_ptr = new int(*other.m_ptr);
    } else {
        m_ptr = nullptr;
    }
    std::cout << "Copy constructor: SmartPtr copied" << std::endl;
}

SmartPtr::~SmartPtr() {
    if (m_ptr != nullptr) {
        std::cout << "Destructor: releasing memory (value=" << *m_ptr << ")" << std::endl;
        delete m_ptr;
    } else {
        std::cout << "Destructor: null pointer" << std::endl;
    }
}

int SmartPtr::get() const {
    if (m_ptr != nullptr) {
        return *m_ptr;
    }
    return 0;
}

void SmartPtr::set(int value) {
    if (m_ptr != nullptr) {
        *m_ptr = value;
    }
}

bool SmartPtr::isNull() const {
    return m_ptr == nullptr;
}
