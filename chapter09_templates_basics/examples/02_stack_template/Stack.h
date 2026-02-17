#ifndef STACK_TEMPLATE_H
#define STACK_TEMPLATE_H

#include <iostream>

template<typename T>
class Stack {
private:
    T* m_data;
    int m_capacity;
    int m_top;

public:
    Stack(int capacity = 10) : m_capacity(capacity), m_top(-1) {
        m_data = new T[m_capacity];
    }

    ~Stack() {
        delete[] m_data;
    }

    void push(const T& value) {
        if (m_top >= m_capacity - 1) {
            std::cout << "Stack overflow!" << std::endl;
            return;
        }
        m_data[++m_top] = value;
    }

    T pop() {
        if (isEmpty()) {
            std::cout << "Stack underflow!" << std::endl;
            return T();
        }
        return m_data[m_top--];
    }

    T peek() const {
        if (isEmpty()) {
            std::cout << "Stack is empty!" << std::endl;
            return T();
        }
        return m_data[m_top];
    }

    bool isEmpty() const {
        return m_top == -1;
    }

    int size() const {
        return m_top + 1;
    }
};

#endif
