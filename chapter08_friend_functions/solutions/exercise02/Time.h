#ifndef TIME_H
#define TIME_H

#include <iostream>

class Time {
private:
    int m_hours, m_minutes, m_seconds;
    void normalize();

public:
    Time(int hours = 0, int minutes = 0, int seconds = 0);

    friend Time operator+(const Time& a, const Time& b);
    friend Time operator-(const Time& a, const Time& b);
    friend bool operator<(const Time& a, const Time& b);
    friend bool operator==(const Time& a, const Time& b);
    friend std::ostream& operator<<(std::ostream& os, const Time& t);
};

#endif
