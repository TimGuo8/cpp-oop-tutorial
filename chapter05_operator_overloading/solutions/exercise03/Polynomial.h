#ifndef POLYNOMIAL_H
#define POLYNOMIAL_H

#include <iostream>

class Polynomial {
private:
    double* m_coeffs;
    int m_degree;

public:
    Polynomial(int degree);
    Polynomial(const Polynomial& other);
    ~Polynomial();

    Polynomial& operator=(const Polynomial& other);
    Polynomial operator+(const Polynomial& other) const;
    Polynomial operator-(const Polynomial& other) const;
    Polynomial operator*(const Polynomial& other) const;

    bool operator==(const Polynomial& other) const;
    bool operator!=(const Polynomial& other) const;

    friend std::ostream& operator<<(std::ostream& os, const Polynomial& p);

    void setCoeff(int power, double coeff);
    double getCoeff(int power) const;
    double evaluate(double x) const;
    int getDegree() const;
};

#endif
