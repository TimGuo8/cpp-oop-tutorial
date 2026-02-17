#include "Shape.h"
#include <iostream>
#include <cmath>

Shape::Shape(std::string color, double x, double y)
    : m_color(color), m_x(x), m_y(y) {
    std::cout << "Shape constructor" << std::endl;
}

void Shape::display() const {
    std::cout << "Shape at (" << m_x << ", " << m_y << "), color: " << m_color << std::endl;
}

std::string Shape::getColor() const {
    return m_color;
}

Circle::Circle(std::string color, double x, double y, double radius)
    : Shape(color, x, y), m_radius(radius) {
    std::cout << "Circle constructor" << std::endl;
}

double Circle::getArea() const {
    return 3.14159 * m_radius * m_radius;
}

void Circle::display() const {
    std::cout << "Circle at (" << m_x << ", " << m_y << "), color: " << m_color
              << ", radius: " << m_radius << ", area: " << getArea() << std::endl;
}

Rectangle::Rectangle(std::string color, double x, double y, double width, double height)
    : Shape(color, x, y), m_width(width), m_height(height) {
    std::cout << "Rectangle constructor" << std::endl;
}

double Rectangle::getArea() const {
    return m_width * m_height;
}

void Rectangle::display() const {
    std::cout << "Rectangle at (" << m_x << ", " << m_y << "), color: " << m_color
              << ", width: " << m_width << ", height: " << m_height
              << ", area: " << getArea() << std::endl;
}
