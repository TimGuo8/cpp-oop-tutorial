#include "Money.h"
#include <iomanip>

Money::Money(int dollars, int cents) : m_dollars(dollars), m_cents(cents) {
    normalize();
}

void Money::normalize() {
    if (m_cents >= 100) {
        m_dollars += m_cents / 100;
        m_cents %= 100;
    }
    if (m_cents < 0) {
        m_dollars -= 1;
        m_cents += 100;
    }
}

Money Money::operator+(const Money& other) const {
    return Money(m_dollars + other.m_dollars, m_cents + other.m_cents);
}

Money Money::operator-(const Money& other) const {
    return Money(m_dollars - other.m_dollars, m_cents - other.m_cents);
}

Money Money::operator*(int scalar) const {
    return Money(m_dollars * scalar, m_cents * scalar);
}

bool Money::operator==(const Money& other) const {
    return m_dollars == other.m_dollars && m_cents == other.m_cents;
}

bool Money::operator!=(const Money& other) const {
    return !(*this == other);
}

bool Money::operator<(const Money& other) const {
    if (m_dollars != other.m_dollars) return m_dollars < other.m_dollars;
    return m_cents < other.m_cents;
}

bool Money::operator>(const Money& other) const {
    return other < *this;
}

std::ostream& operator<<(std::ostream& os, const Money& m) {
    os << "$" << m.m_dollars << "." << std::setfill('0') << std::setw(2) << m.m_cents;
    return os;
}

int Money::getDollars() const { return m_dollars; }
int Money::getCents() const { return m_cents; }
