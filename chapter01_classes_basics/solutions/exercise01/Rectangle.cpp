#include "Rectangle.h"
#include <iostream>

Rectangle::Rectangle(double length, double width) {
    m_length = length;
    m_width = width;
}

double Rectangle::getArea() const {
    return m_length * m_width;
}

double Rectangle::getPerimeter() const {
    return 2 * (m_length + m_width);
}

void Rectangle::display() const {
    std::cout << "Rectangle information:" << std::endl;
    std::cout << "  Length: " << m_length << std::endl;
    std::cout << "  Width: " << m_width << std::endl;
    std::cout << "  Area: " << getArea() << std::endl;
    std::cout << "  Perimeter: " << getPerimeter() << std::endl;
}
