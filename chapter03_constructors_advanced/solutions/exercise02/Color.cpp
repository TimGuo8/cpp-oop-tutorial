#include "Color.h"
#include <iostream>

Color::Color(int red, int green, int blue) : m_red(red), m_green(green), m_blue(blue) {
    std::cout << "Constructor: RGB(" << m_red << ", " << m_green << ", " << m_blue << ")" << std::endl;
}

Color::Color(const Color& other) : m_red(other.m_red), m_green(other.m_green), m_blue(other.m_blue) {
    std::cout << "Copy constructor: RGB(" << m_red << ", " << m_green << ", " << m_blue << ")" << std::endl;
}

void Color::display() const {
    std::cout << "Color: RGB(" << m_red << ", " << m_green << ", " << m_blue << ")" << std::endl;
}

int Color::getRed() const {
    return m_red;
}

int Color::getGreen() const {
    return m_green;
}

int Color::getBlue() const {
    return m_blue;
}
