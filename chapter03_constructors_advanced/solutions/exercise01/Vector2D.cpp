#include "Vector2D.h"
#include <iostream>
#include <iomanip>

Vector2D::Vector2D(double x, double y) : m_x(x), m_y(y) {
    std::cout << "Constructor called: (" << m_x << ", " << m_y << ")" << std::endl;
}

Vector2D::Vector2D(const Vector2D& other) : m_x(other.m_x), m_y(other.m_y) {
    std::cout << "Copy constructor called: (" << m_x << ", " << m_y << ")" << std::endl;
}

double Vector2D::getX() const {
    return m_x;
}

double Vector2D::getY() const {
    return m_y;
}

void Vector2D::display() const {
    std::cout << std::fixed << std::setprecision(2);
    std::cout << "Vector: (" << m_x << ", " << m_y << ")" << std::endl;
}
