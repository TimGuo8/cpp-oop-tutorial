#include "Counter.h"
#include <iostream>

int Counter::s_count = 0;

Counter::Counter() {
    s_count++;
    m_id = s_count;
    std::cout << "Counter created, ID=" << m_id << ", Total=" << s_count << std::endl;
}

Counter::~Counter() {
    std::cout << "Counter destroyed, ID=" << m_id << std::endl;
    s_count--;
}

int Counter::getCount() {
    return s_count;
}

int Counter::getId() const {
    return m_id;
}
