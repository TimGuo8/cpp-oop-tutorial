#include "Complex.h"

Complex::Complex(double real, double imag) : m_real(real), m_imag(imag) {}

Complex operator+(const Complex& a, const Complex& b) {
    return Complex(a.m_real + b.m_real, a.m_imag + b.m_imag);
}

std::ostream& operator<<(std::ostream& os, const Complex& c) {
    os << c.m_real;
    if (c.m_imag >= 0) os << "+";
    os << c.m_imag << "i";
    return os;
}

std::istream& operator>>(std::istream& is, Complex& c) {
    is >> c.m_real >> c.m_imag;
    return is;
}
