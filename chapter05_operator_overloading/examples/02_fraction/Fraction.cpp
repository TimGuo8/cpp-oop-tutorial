#include "Fraction.h"

Fraction::Fraction(int numerator, int denominator)
    : m_numerator(numerator), m_denominator(denominator) {
    if (m_denominator == 0) {
        m_denominator = 1;
    }
    simplify();
}

int Fraction::gcd(int a, int b) const {
    if (b == 0) return a;
    return gcd(b, a % b);
}

void Fraction::simplify() {
    if (m_numerator == 0) {
        m_denominator = 1;
        return;
    }
    int g = gcd(abs(m_numerator), abs(m_denominator));
    m_numerator /= g;
    m_denominator /= g;
    if (m_denominator < 0) {
        m_numerator = -m_numerator;
        m_denominator = -m_denominator;
    }
}

Fraction Fraction::operator+(const Fraction& other) const {
    int num = m_numerator * other.m_denominator + other.m_numerator * m_denominator;
    int den = m_denominator * other.m_denominator;
    return Fraction(num, den);
}

Fraction Fraction::operator-(const Fraction& other) const {
    int num = m_numerator * other.m_denominator - other.m_numerator * m_denominator;
    int den = m_denominator * other.m_denominator;
    return Fraction(num, den);
}

Fraction Fraction::operator*(const Fraction& other) const {
    return Fraction(m_numerator * other.m_numerator, m_denominator * other.m_denominator);
}

Fraction Fraction::operator/(const Fraction& other) const {
    return Fraction(m_numerator * other.m_denominator, m_denominator * other.m_numerator);
}

bool Fraction::operator==(const Fraction& other) const {
    return m_numerator == other.m_numerator && m_denominator == other.m_denominator;
}

bool Fraction::operator!=(const Fraction& other) const {
    return !(*this == other);
}

bool Fraction::operator<(const Fraction& other) const {
    return m_numerator * other.m_denominator < other.m_numerator * m_denominator;
}

bool Fraction::operator>(const Fraction& other) const {
    return other < *this;
}

std::ostream& operator<<(std::ostream& os, const Fraction& f) {
    if (f.m_denominator == 1) {
        os << f.m_numerator;
    } else {
        os << f.m_numerator << "/" << f.m_denominator;
    }
    return os;
}

int Fraction::getNumerator() const {
    return m_numerator;
}

int Fraction::getDenominator() const {
    return m_denominator;
}
