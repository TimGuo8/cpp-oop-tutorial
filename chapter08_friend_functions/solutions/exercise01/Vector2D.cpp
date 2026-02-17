#include "Vector2D.h"

Vector2D::Vector2D(double x, double y) : m_x(x), m_y(y) {}

Vector2D operator+(const Vector2D& a, const Vector2D& b) {
    return Vector2D(a.m_x + b.m_x, a.m_y + b.m_y);
}

double dotProduct(const Vector2D& a, const Vector2D& b) {
    return a.m_x * b.m_x + a.m_y * b.m_y;
}

double crossProduct(const Vector2D& a, const Vector2D& b) {
    return a.m_x * b.m_y - a.m_y * b.m_x;
}

std::ostream& operator<<(std::ostream& os, const Vector2D& v) {
    os << "(" << v.m_x << ", " << v.m_y << ")";
    return os;
}
