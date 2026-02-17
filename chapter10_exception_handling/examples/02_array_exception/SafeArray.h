#ifndef SAFEARRAY_H
#define SAFEARRAY_H

#include <stdexcept>
#include <string>

class ArrayIndexException : public std::out_of_range {
public:
    ArrayIndexException(int index, int size);
};

class ArrayAllocationException : public std::bad_alloc {
public:
    const char* what() const noexcept override;
};

template<typename T>
class SafeArray {
private:
    T* m_data;
    int m_size;

public:
    explicit SafeArray(int size);
    ~SafeArray();
    SafeArray(const SafeArray& other);
    SafeArray& operator=(const SafeArray& other);

    T& at(int index);
    const T& at(int index) const;
    int size() const { return m_size; }
};

template<typename T>
SafeArray<T>::SafeArray(int size) : m_data(nullptr), m_size(size) {
    if (size <= 0) {
        throw std::invalid_argument("Array size must be positive");
    }
    m_data = new T[size];
}

template<typename T>
SafeArray<T>::~SafeArray() {
    delete[] m_data;
}

template<typename T>
SafeArray<T>::SafeArray(const SafeArray& other) : m_data(nullptr), m_size(other.m_size) {
    m_data = new T[m_size];
    for (int i = 0; i < m_size; ++i) {
        m_data[i] = other.m_data[i];
    }
}

template<typename T>
SafeArray<T>& SafeArray<T>::operator=(const SafeArray& other) {
    if (this != &other) {
        T* newData = new T[other.m_size];
        delete[] m_data;
        m_data = newData;
        m_size = other.m_size;
        for (int i = 0; i < m_size; ++i) {
            m_data[i] = other.m_data[i];
        }
    }
    return *this;
}

template<typename T>
T& SafeArray<T>::at(int index) {
    if (index < 0 || index >= m_size) {
        throw ArrayIndexException(index, m_size);
    }
    return m_data[index];
}

template<typename T>
const T& SafeArray<T>::at(int index) const {
    if (index < 0 || index >= m_size) {
        throw ArrayIndexException(index, m_size);
    }
    return m_data[index];
}

#endif
