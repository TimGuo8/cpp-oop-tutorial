#include "Point.h"
#include <iostream>

// Default constructor implementation
Point::Point() {
    m_x = 0;
    m_y = 0;
    std::cout << "Point object created (default constructor): (" << m_x << ", " << m_y << ")" << std::endl;
}

// Parameterized constructor implementation
Point::Point(int x, int y) {
    m_x = x;
    m_y = y;
    std::cout << "Point object created (parameterized constructor): (" << m_x << ", " << m_y << ")" << std::endl;
}

// Set coordinates
void Point::setPosition(int x, int y) {
    m_x = x;
    m_y = y;
}

// Get x coordinate
int Point::getX() const {
    return m_x;
}

// Get y coordinate
int Point::getY() const {
    return m_y;
}

// Display coordinates
void Point::display() const {
    std::cout << "Point coordinates: (" << m_x << ", " << m_y << ")" << std::endl;
}
