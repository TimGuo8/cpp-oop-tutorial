#ifndef PAIR_TEMPLATE_H
#define PAIR_TEMPLATE_H

#include <iostream>

template<typename T1, typename T2>
class Pair {
private:
    T1 m_first;
    T2 m_second;

public:
    Pair(const T1& first, const T2& second) : m_first(first), m_second(second) {}

    T1 getFirst() const { return m_first; }
    T2 getSecond() const { return m_second; }

    void setFirst(const T1& first) { m_first = first; }
    void setSecond(const T2& second) { m_second = second; }

    void display() const {
        std::cout << "(" << m_first << ", " << m_second << ")";
    }
};

#endif
