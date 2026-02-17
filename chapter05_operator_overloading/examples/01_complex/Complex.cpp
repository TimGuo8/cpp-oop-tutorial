#include "Complex.h"
#include <cmath>

Complex::Complex(double real, double imag) : m_real(real), m_imag(imag) {}

Complex Complex::operator+(const Complex& other) const {
    return Complex(m_real + other.m_real, m_imag + other.m_imag);
}

Complex Complex::operator-(const Complex& other) const {
    return Complex(m_real - other.m_real, m_imag - other.m_imag);
}

Complex Complex::operator*(const Complex& other) const {
    double real = m_real * other.m_real - m_imag * other.m_imag;
    double imag = m_real * other.m_imag + m_imag * other.m_real;
    return Complex(real, imag);
}

Complex Complex::operator/(const Complex& other) const {
    double denominator = other.m_real * other.m_real + other.m_imag * other.m_imag;
    double real = (m_real * other.m_real + m_imag * other.m_imag) / denominator;
    double imag = (m_imag * other.m_real - m_real * other.m_imag) / denominator;
    return Complex(real, imag);
}

bool Complex::operator==(const Complex& other) const {
    return (std::abs(m_real - other.m_real) < 1e-9) &&
           (std::abs(m_imag - other.m_imag) < 1e-9);
}

bool Complex::operator!=(const Complex& other) const {
    return !(*this == other);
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

double Complex::getReal() const {
    return m_real;
}

double Complex::getImag() const {
    return m_imag;
}
