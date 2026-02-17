#include "BigInteger.h"
#include <algorithm>

BigInteger::BigInteger(long long num) {
    if (num == 0) {
        m_digits = "0";
    } else {
        while (num > 0) {
            m_digits = char('0' + num % 10) + m_digits;
            num /= 10;
        }
    }
}

BigInteger::BigInteger(std::string str) : m_digits(str) {}

BigInteger BigInteger::operator+(const BigInteger& other) const {
    std::string result;
    int carry = 0;
    int i = m_digits.length() - 1;
    int j = other.m_digits.length() - 1;

    while (i >= 0 || j >= 0 || carry) {
        int sum = carry;
        if (i >= 0) sum += m_digits[i--] - '0';
        if (j >= 0) sum += other.m_digits[j--] - '0';
        result = char('0' + sum % 10) + result;
        carry = sum / 10;
    }
    return BigInteger(result);
}

BigInteger BigInteger::operator-(const BigInteger& other) const {
    if (*this < other) return BigInteger(0);

    std::string result;
    int borrow = 0;
    int i = m_digits.length() - 1;
    int j = other.m_digits.length() - 1;

    while (i >= 0) {
        int diff = (m_digits[i--] - '0') - borrow;
        if (j >= 0) diff -= (other.m_digits[j--] - '0');

        if (diff < 0) {
            diff += 10;
            borrow = 1;
        } else {
            borrow = 0;
        }
        result = char('0' + diff) + result;
    }

    while (result.length() > 1 && result[0] == '0') {
        result = result.substr(1);
    }
    return BigInteger(result);
}

BigInteger BigInteger::operator*(int scalar) const {
    std::string result;
    int carry = 0;

    for (int i = m_digits.length() - 1; i >= 0; i--) {
        int prod = (m_digits[i] - '0') * scalar + carry;
        result = char('0' + prod % 10) + result;
        carry = prod / 10;
    }

    while (carry) {
        result = char('0' + carry % 10) + result;
        carry /= 10;
    }
    return BigInteger(result);
}

bool BigInteger::operator==(const BigInteger& other) const {
    return m_digits == other.m_digits;
}

bool BigInteger::operator!=(const BigInteger& other) const {
    return !(*this == other);
}

bool BigInteger::operator<(const BigInteger& other) const {
    if (m_digits.length() != other.m_digits.length()) {
        return m_digits.length() < other.m_digits.length();
    }
    return m_digits < other.m_digits;
}

bool BigInteger::operator>(const BigInteger& other) const {
    return other < *this;
}

std::ostream& operator<<(std::ostream& os, const BigInteger& bi) {
    os << bi.m_digits;
    return os;
}

std::string BigInteger::toString() const {
    return m_digits;
}
