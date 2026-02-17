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
    if (m_seconds < 0) {
        m_minutes -= 1;
        m_seconds += 60;
    }
    if (m_minutes < 0) {
        m_hours -= 1;
        m_minutes += 60;
    }
}

Time operator+(const Time& a, const Time& b) {
    return Time(a.m_hours + b.m_hours, a.m_minutes + b.m_minutes, a.m_seconds + b.m_seconds);
}

Time operator-(const Time& a, const Time& b) {
    int totalA = a.m_hours * 3600 + a.m_minutes * 60 + a.m_seconds;
    int totalB = b.m_hours * 3600 + b.m_minutes * 60 + b.m_seconds;
    int diff = totalA - totalB;
    return Time(diff / 3600, (diff % 3600) / 60, diff % 60);
}

bool operator<(const Time& a, const Time& b) {
    if (a.m_hours != b.m_hours) return a.m_hours < b.m_hours;
    if (a.m_minutes != b.m_minutes) return a.m_minutes < b.m_minutes;
    return a.m_seconds < b.m_seconds;
}

bool operator==(const Time& a, const Time& b) {
    return a.m_hours == b.m_hours && a.m_minutes == b.m_minutes && a.m_seconds == b.m_seconds;
}

std::ostream& operator<<(std::ostream& os, const Time& t) {
    os << std::setfill('0') << std::setw(2) << t.m_hours << ":"
       << std::setw(2) << t.m_minutes << ":"
       << std::setw(2) << t.m_seconds;
    return os;
}
