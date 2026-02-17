#include "Temperature.h"
#include <iostream>

int main() {
    std::cout << "=== Temperature Class Test ===" << std::endl;
    std::cout << std::endl;

    Temperature temp(25);
    std::cout << "Create Temperature object, initial temperature=25°C" << std::endl;
    temp.display();
    std::cout << std::endl;

    std::cout << "Set temperature to 0°C:" << std::endl;
    temp.setCelsius(0);
    temp.display();
    std::cout << "Is freezing point: " << (temp.isFreezingPoint() ? "Yes" : "No") << std::endl;
    std::cout << std::endl;

    std::cout << "Set temperature to 100°C:" << std::endl;
    temp.setCelsius(100);
    temp.display();
    std::cout << "Is boiling point: " << (temp.isBoilingPoint() ? "Yes" : "No") << std::endl;
    std::cout << std::endl;

    std::cout << "Set Fahrenheit to 98.6°F:" << std::endl;
    temp.setFahrenheit(98.6);
    temp.display();
    std::cout << std::endl;

    std::cout << "Try to set invalid temperature: -300°C" << std::endl;
    temp.setCelsius(-300);
    temp.display();

    return 0;
}
