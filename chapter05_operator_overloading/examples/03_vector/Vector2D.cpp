#include "Vector2D.h"
#include <cmath>

Vector2D::Vector2D(double x, double y) : m_x(x), m_y(y) {}

Vector2D Vector2D::operator+(const Vector2D& other) const {
    return Vector2D(m_x + other.m_x, m_y + other.m_y);
}

Vector2D Vector2D::operator-(const Vector2D& other) const {
    return Vector2D(m_x - other.m_x, m_y - other.m_y);
}

Vector2D Vector2D::operator*(double scalar) const {
    return Vector2D(m_x * scalar, m_y * scalar);
}

double Vector2D::operator*(const Vector2D& other) const {
    return m_x * other.m_x + m_y * other.m_y;
}

Vector2D& Vector2D::operator+=(const Vector2D& other) {
    m_x += other.m_x;
    m_y += other.m_y;
    return *this;
}

Vector2D& Vector2D::operator-=(const Vector2D& other) {
    m_x -= other.m_x;
    m_y -= other.m_y;
    return *this;
}

bool Vector2D::operator==(const Vector2D& other) const {
    return (std::abs(m_x - other.m_x) < 1e-9) && (std::abs(m_y - other.m_y) < 1e-9);
}

bool Vector2D::operator!=(const Vector2D& other) const {
    return !(*this == other);
}

std::ostream& operator<<(std::ostream& os, const Vector2D& v) {
    os << "(" << v.m_x << ", " << v.m_y << ")";
    return os;
}

Vector2D operator*(double scalar, const Vector2D& v) {
    return v * scalar;
}

double Vector2D::magnitude() const {
    return std::sqrt(m_x * m_x + m_y * m_y);
}

Vector2D Vector2D::normalize() const {
    double mag = magnitude();
    if (mag > 0) {
        return Vector2D(m_x / mag, m_y / mag);
    }
    return Vector2D(0, 0);
}
