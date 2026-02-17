#ifndef FRACTION_H
#define FRACTION_H

#include <iostream>

class Fraction {
private:
    int m_numerator;
    int m_denominator;

    void simplify();
    int gcd(int a, int b) const;

public:
    Fraction(int numerator = 0, int denominator = 1);

    Fraction operator+(const Fraction& other) const;
    Fraction operator-(const Fraction& other) const;
    Fraction operator*(const Fraction& other) const;
    Fraction operator/(const Fraction& other) const;

    bool operator==(const Fraction& other) const;
    bool operator!=(const Fraction& other) const;
    bool operator<(const Fraction& other) const;
    bool operator>(const Fraction& other) const;

    friend std::ostream& operator<<(std::ostream& os, const Fraction& f);

    int getNumerator() const;
    int getDenominator() const;
};

#endif
