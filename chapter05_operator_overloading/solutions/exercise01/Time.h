#ifndef TIME_H
#define TIME_H

#include <iostream>

class Time {
private:
    int m_hours;
    int m_minutes;
    int m_seconds;

    void normalize();

public:
    Time(int hours = 0, int minutes = 0, int seconds = 0);

    Time operator+(const Time& other) const;
    Time operator-(const Time& other) const;

    bool operator==(const Time& other) const;
    bool operator!=(const Time& other) const;

    friend std::ostream& operator<<(std::ostream& os, const Time& t);

    int getHours() const;
    int getMinutes() const;
    int getSeconds() const;
};

#endif
