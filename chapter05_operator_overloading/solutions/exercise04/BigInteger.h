#ifndef BIGINTEGER_H
#define BIGINTEGER_H

#include <string>
#include <iostream>

class BigInteger {
private:
    std::string m_digits;

public:
    BigInteger(long long num = 0);
    BigInteger(std::string str);

    BigInteger operator+(const BigInteger& other) const;
    BigInteger operator-(const BigInteger& other) const;
    BigInteger operator*(int scalar) const;

    bool operator==(const BigInteger& other) const;
    bool operator!=(const BigInteger& other) const;
    bool operator<(const BigInteger& other) const;
    bool operator>(const BigInteger& other) const;

    friend std::ostream& operator<<(std::ostream& os, const BigInteger& bi);

    std::string toString() const;
};

#endif
