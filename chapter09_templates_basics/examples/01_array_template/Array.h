#ifndef ARRAY_TEMPLATE_H
#define ARRAY_TEMPLATE_H

#include <iostream>

template<typename T>
class Array {
private:
    T* m_data;
    int m_size;

public:
    Array(int size) : m_size(size) {
        m_data = new T[m_size];
        for (int i = 0; i < m_size; i++) {
            m_data[i] = T();
        }
    }

    ~Array() {
        delete[] m_data;
    }

    T& operator[](int index) {
        return m_data[index];
    }

    const T& operator[](int index) const {
        return m_data[index];
    }

    int getSize() const {
        return m_size;
    }

    void display() const {
        std::cout << "[";
        for (int i = 0; i < m_size; i++) {
            std::cout << m_data[i];
            if (i < m_size - 1) std::cout << ", ";
        }
        std::cout << "]" << std::endl;
    }
};

#endif
