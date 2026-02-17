#include "Shape.h"
#include <iostream>
#include <cmath>

Shape::Shape(const std::string& color, double x, double y)
    : m_color(color), m_x(x), m_y(y) {
    std::cout << "Shape constructor" << std::endl;
}

Shape::~Shape() {
    std::cout << "Shape destructor" << std::endl;
}

void Shape::display() const {
    std::cout << "Shape at (" << m_x << ", " << m_y << "), Color: " << m_color << std::endl;
}

Circle::Circle(const std::string& color, double x, double y, double radius)
    : Shape(color, x, y), m_radius(radius) {
    std::cout << "Circle constructor" << std::endl;
}

Circle::~Circle() {
    std::cout << "Circle destructor" << std::endl;
}

double Circle::area() const {
    return 3.14159 * m_radius * m_radius;
}

double Circle::perimeter() const {
    return 2 * 3.14159 * m_radius;
}

void Circle::display() const {
    std::cout << "Circle at (" << m_x << ", " << m_y << "), Color: " << m_color
              << ", Radius: " << m_radius << ", Area: " << area()
              << ", Perimeter: " << perimeter() << std::endl;
}

Rectangle::Rectangle(const std::string& color, double x, double y, double width, double height)
    : Shape(color, x, y), m_width(width), m_height(height) {
    std::cout << "Rectangle constructor" << std::endl;
}

Rectangle::~Rectangle() {
    std::cout << "Rectangle destructor" << std::endl;
}

double Rectangle::area() const {
    return m_width * m_height;
}

double Rectangle::perimeter() const {
    return 2 * (m_width + m_height);
}

void Rectangle::display() const {
    std::cout << "Rectangle at (" << m_x << ", " << m_y << "), Color: " << m_color
              << ", Width: " << m_width << ", Height: " << m_height
              << ", Area: " << area() << ", Perimeter: " << perimeter() << std::endl;
}

Triangle::Triangle(const std::string& color, double x, double y, double base, double height, double side1, double side2)
    : Shape(color, x, y), m_base(base), m_height(height), m_side1(side1), m_side2(side2) {
    std::cout << "Triangle constructor" << std::endl;
}

Triangle::~Triangle() {
    std::cout << "Triangle destructor" << std::endl;
}

double Triangle::area() const {
    return 0.5 * m_base * m_height;
}

double Triangle::perimeter() const {
    return m_base + m_side1 + m_side2;
}

void Triangle::display() const {
    std::cout << "Triangle at (" << m_x << ", " << m_y << "), Color: " << m_color
              << ", Base: " << m_base << ", Height: " << m_height
              << ", Area: " << area() << ", Perimeter: " << perimeter() << std::endl;
}
