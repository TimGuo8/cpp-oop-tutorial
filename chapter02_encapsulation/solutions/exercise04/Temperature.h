#ifndef TEMPERATURE_H
#define TEMPERATURE_H

class Temperature {
private:
    double m_celsius;

public:
    Temperature();
    Temperature(double celsius);
    void setCelsius(double celsius);
    void setFahrenheit(double fahrenheit);
    double getCelsius() const;
    double getFahrenheit() const;
    bool isFreezingPoint() const;
    bool isBoilingPoint() const;
    void display() const;
};

#endif
