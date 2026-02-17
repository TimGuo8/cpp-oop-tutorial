#include "Shape.h"
#include <iostream>

Circle::Circle(double radius) : m_radius(radius) {}

double Circle::getArea() const {
    return 3.14159 * m_radius * m_radius;
}

double Circle::getPerimeter() const {
    return 2 * 3.14159 * m_radius;
}

void Circle::display() const {
    std::cout << "Circle - Radius: " << m_radius
              << ", Area: " << getArea()
              << ", Perimeter: " << getPerimeter() << std::endl;
}

Rectangle::Rectangle(double width, double height) : m_width(width), m_height(height) {}

double Rectangle::getArea() const {
    return m_width * m_height;
}

double Rectangle::getPerimeter() const {
    return 2 * (m_width + m_height);
}

void Rectangle::display() const {
    std::cout << "Rectangle - Width: " << m_width << ", Height: " << m_height
              << ", Area: " << getArea()
              << ", Perimeter: " << getPerimeter() << std::endl;
}
