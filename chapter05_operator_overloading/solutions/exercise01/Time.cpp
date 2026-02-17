#include "Time.h"
#include <iomanip>

Time::Time(int hours, int minutes, int seconds)
    : m_hours(hours), m_minutes(minutes), m_seconds(seconds) {
    normalize();
}

void Time::normalize() {
    if (m_seconds >= 60) {
        m_minutes += m_seconds / 60;
        m_seconds %= 60;
    }
    if (m_minutes >= 60) {
        m_hours += m_minutes / 60;
        m_minutes %= 60;
    }
}

Time Time::operator+(const Time& other) const {
    return Time(m_hours + other.m_hours, m_minutes + other.m_minutes, m_seconds + other.m_seconds);
}

Time Time::operator-(const Time& other) const {
    int totalSeconds1 = m_hours * 3600 + m_minutes * 60 + m_seconds;
    int totalSeconds2 = other.m_hours * 3600 + other.m_minutes * 60 + other.m_seconds;
    int diff = totalSeconds1 - totalSeconds2;

    if (diff < 0) diff = 0;

    return Time(diff / 3600, (diff % 3600) / 60, diff % 60);
}

bool Time::operator==(const Time& other) const {
    return m_hours == other.m_hours && m_minutes == other.m_minutes && m_seconds == other.m_seconds;
}

bool Time::operator!=(const Time& other) const {
    return !(*this == other);
}

std::ostream& operator<<(std::ostream& os, const Time& t) {
    os << std::setfill('0') << std::setw(2) << t.m_hours << ":"
       << std::setw(2) << t.m_minutes << ":"
       << std::setw(2) << t.m_seconds;
    return os;
}

int Time::getHours() const { return m_hours; }
int Time::getMinutes() const { return m_minutes; }
int Time::getSeconds() const { return m_seconds; }
