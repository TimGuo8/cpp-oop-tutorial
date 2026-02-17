#include "Polynomial.h"
#include <cmath>
#include <cstring>

Polynomial::Polynomial(int degree) : m_degree(degree) {
    m_coeffs = new double[m_degree + 1];
    for (int i = 0; i <= m_degree; i++) {
        m_coeffs[i] = 0;
    }
}

Polynomial::Polynomial(const Polynomial& other) : m_degree(other.m_degree) {
    m_coeffs = new double[m_degree + 1];
    for (int i = 0; i <= m_degree; i++) {
        m_coeffs[i] = other.m_coeffs[i];
    }
}

Polynomial::~Polynomial() {
    delete[] m_coeffs;
}

Polynomial& Polynomial::operator=(const Polynomial& other) {
    if (this != &other) {
        delete[] m_coeffs;
        m_degree = other.m_degree;
        m_coeffs = new double[m_degree + 1];
        for (int i = 0; i <= m_degree; i++) {
            m_coeffs[i] = other.m_coeffs[i];
        }
    }
    return *this;
}

Polynomial Polynomial::operator+(const Polynomial& other) const {
    int maxDegree = (m_degree > other.m_degree) ? m_degree : other.m_degree;
    Polynomial result(maxDegree);
    for (int i = 0; i <= maxDegree; i++) {
        double c1 = (i <= m_degree) ? m_coeffs[i] : 0;
        double c2 = (i <= other.m_degree) ? other.m_coeffs[i] : 0;
        result.m_coeffs[i] = c1 + c2;
    }
    return result;
}

Polynomial Polynomial::operator-(const Polynomial& other) const {
    int maxDegree = (m_degree > other.m_degree) ? m_degree : other.m_degree;
    Polynomial result(maxDegree);
    for (int i = 0; i <= maxDegree; i++) {
        double c1 = (i <= m_degree) ? m_coeffs[i] : 0;
        double c2 = (i <= other.m_degree) ? other.m_coeffs[i] : 0;
        result.m_coeffs[i] = c1 - c2;
    }
    return result;
}

Polynomial Polynomial::operator*(const Polynomial& other) const {
    Polynomial result(m_degree + other.m_degree);
    for (int i = 0; i <= m_degree; i++) {
        for (int j = 0; j <= other.m_degree; j++) {
            result.m_coeffs[i + j] += m_coeffs[i] * other.m_coeffs[j];
        }
    }
    return result;
}

bool Polynomial::operator==(const Polynomial& other) const {
    if (m_degree != other.m_degree) return false;
    for (int i = 0; i <= m_degree; i++) {
        if (std::abs(m_coeffs[i] - other.m_coeffs[i]) > 1e-9) return false;
    }
    return true;
}

bool Polynomial::operator!=(const Polynomial& other) const {
    return !(*this == other);
}

std::ostream& operator<<(std::ostream& os, const Polynomial& p) {
    bool first = true;
    for (int i = p.m_degree; i >= 0; i--) {
        if (std::abs(p.m_coeffs[i]) > 1e-9) {
            if (!first && p.m_coeffs[i] > 0) os << "+";
            if (i == 0) {
                os << p.m_coeffs[i];
            } else if (i == 1) {
                if (p.m_coeffs[i] != 1) os << p.m_coeffs[i];
                os << "x";
            } else {
                if (p.m_coeffs[i] != 1) os << p.m_coeffs[i];
                os << "x^" << i;
            }
            first = false;
        }
    }
    if (first) os << "0";
    return os;
}

void Polynomial::setCoeff(int power, double coeff) {
    if (power >= 0 && power <= m_degree) {
        m_coeffs[power] = coeff;
    }
}

double Polynomial::getCoeff(int power) const {
    if (power >= 0 && power <= m_degree) {
        return m_coeffs[power];
    }
    return 0;
}

double Polynomial::evaluate(double x) const {
    double result = 0;
    for (int i = 0; i <= m_degree; i++) {
        result += m_coeffs[i] * std::pow(x, i);
    }
    return result;
}

int Polynomial::getDegree() const {
    return m_degree;
}
