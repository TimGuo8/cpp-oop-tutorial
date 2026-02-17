#ifndef DATE_H
#define DATE_H

class Date {
private:
    int m_year;
    int m_month;
    int m_day;

    bool isLeapYear(int year) const;

public:
    Date();
    Date(int year, int month, int day);
    bool isValid() const;
    void display() const;
    void displayChinese() const;
    void nextDay();
    int getYear() const;
    int getMonth() const;
    int getDay() const;
};

#endif
