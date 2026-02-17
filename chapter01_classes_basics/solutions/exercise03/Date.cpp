#include "Date.h"
#include <iostream>
#include <iomanip>

Date::Date() {
    m_year = 2024;
    m_month = 1;
    m_day = 1;
}

Date::Date(int year, int month, int day) {
    m_year = year;
    m_month = month;
    m_day = day;
}

bool Date::isLeapYear(int year) const {
    return (year % 4 == 0 && year % 100 != 0) || (year % 400 == 0);
}

bool Date::isValid() const {
    if (m_month < 1 || m_month > 12) return false;
    if (m_day < 1) return false;

    int daysInMonth[] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    if (m_month == 2 && isLeapYear(m_year)) {
        daysInMonth[1] = 29;
    }
    if (m_day > daysInMonth[m_month - 1]) return false;

    return true;
}

void Date::display() const {
    std::cout << m_year << "-"
              << std::setfill('0') << std::setw(2) << m_month << "-"
              << std::setfill('0') << std::setw(2) << m_day;
}

void Date::displayChinese() const {
    std::cout << m_year << "/"
              << std::setfill('0') << std::setw(2) << m_month << "/"
              << std::setfill('0') << std::setw(2) << m_day;
}

void Date::nextDay() {
    int daysInMonth[] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    if (m_month == 2 && isLeapYear(m_year)) {
        daysInMonth[1] = 29;
    }

    m_day++;
    if (m_day > daysInMonth[m_month - 1]) {
        m_day = 1;
        m_month++;
        if (m_month > 12) {
            m_month = 1;
            m_year++;
        }
    }
}

int Date::getYear() const {
    return m_year;
}

int Date::getMonth() const {
    return m_month;
}

int Date::getDay() const {
    return m_day;
}
