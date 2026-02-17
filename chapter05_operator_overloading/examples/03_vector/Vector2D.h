#ifndef VECTOR2D_H
#define VECTOR2D_H

#include <iostream>

class Vector2D {
private:
    double m_x;
    double m_y;

public:
    Vector2D(double x = 0, double y = 0);

    Vector2D operator+(const Vector2D& other) const;
    Vector2D operator-(const Vector2D& other) const;
    Vector2D operator*(double scalar) const;
    double operator*(const Vector2D& other) const;

    Vector2D& operator+=(const Vector2D& other);
    Vector2D& operator-=(const Vector2D& other);

    bool operator==(const Vector2D& other) const;
    bool operator!=(const Vector2D& other) const;

    friend std::ostream& operator<<(std::ostream& os, const Vector2D& v);
    friend Vector2D operator*(double scalar, const Vector2D& v);

    double magnitude() const;
    Vector2D normalize() const;
};

#endif
