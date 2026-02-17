#include "Counter.h"
#include <iostream>

Counter::Counter() {
    m_count = 0;
    m_maxValue = 100;
}

Counter::Counter(int maxValue) {
    m_count = 0;
    m_maxValue = maxValue;
}

void Counter::increment() {
    if (m_count < m_maxValue) {
        m_count++;
    } else {
        std::cout << "Reached maximum value " << m_maxValue << std::endl;
    }
}

void Counter::decrement() {
    if (m_count > 0) {
        m_count--;
    } else {
        std::cout << "Reached minimum value 0" << std::endl;
    }
}

void Counter::reset() {
    m_count = 0;
}

int Counter::getCount() const {
    return m_count;
}

int Counter::getMaxValue() const {
    return m_maxValue;
}

void Counter::display() const {
    std::cout << "Counter: " << m_count << " / " << m_maxValue << std::endl;
}
