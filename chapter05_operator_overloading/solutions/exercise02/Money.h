#ifndef MONEY_H
#define MONEY_H

#include <iostream>

class Money {
private:
    int m_dollars;
    int m_cents;

    void normalize();

public:
    Money(int dollars = 0, int cents = 0);

    Money operator+(const Money& other) const;
    Money operator-(const Money& other) const;
    Money operator*(int scalar) const;

    bool operator==(const Money& other) const;
    bool operator!=(const Money& other) const;
    bool operator<(const Money& other) const;
    bool operator>(const Money& other) const;

    friend std::ostream& operator<<(std::ostream& os, const Money& m);

    int getDollars() const;
    int getCents() const;
};

#endif
