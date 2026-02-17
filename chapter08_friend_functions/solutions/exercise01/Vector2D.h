#ifndef VECTOR2D_H
#define VECTOR2D_H

#include <iostream>

class Vector2D {
private:
    double m_x, m_y;

public:
    Vector2D(double x = 0, double y = 0);

    friend Vector2D operator+(const Vector2D& a, const Vector2D& b);
    friend double dotProduct(const Vector2D& a, const Vector2D& b);
    friend double crossProduct(const Vector2D& a, const Vector2D& b);
    friend std::ostream& operator<<(std::ostream& os, const Vector2D& v);
};

#endif
