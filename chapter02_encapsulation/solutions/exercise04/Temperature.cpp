#include "Temperature.h"
#include <iostream>
#include <iomanip>
#include <cmath>

Temperature::Temperature() {
    m_celsius = 0;
}

Temperature::Temperature(double celsius) {
    setCelsius(celsius);
}

void Temperature::setCelsius(double celsius) {
    if (celsius < -273.15) {
        std::cout << "Error: temperature cannot be lower than -273.15°C (absolute zero)" << std::endl;
        return;
    }
    if (celsius > 1000) {
        std::cout << "Error: temperature cannot be higher than 1000°C" << std::endl;
        return;
    }
    m_celsius = celsius;
}

void Temperature::setFahrenheit(double fahrenheit) {
    double celsius = (fahrenheit - 32) * 5.0 / 9.0;
    setCelsius(celsius);
}

double Temperature::getCelsius() const {
    return m_celsius;
}

double Temperature::getFahrenheit() const {
    return m_celsius * 9.0 / 5.0 + 32;
}

bool Temperature::isFreezingPoint() const {
    return std::abs(m_celsius - 0.0) < 0.01;
}

bool Temperature::isBoilingPoint() const {
    return std::abs(m_celsius - 100.0) < 0.01;
}

void Temperature::display() const {
    std::cout << std::fixed << std::setprecision(2);
    std::cout << "Temperature: " << m_celsius << "°C (" << getFahrenheit() << "°F)" << std::endl;
}
