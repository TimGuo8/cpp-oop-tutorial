#ifndef VECTOR2D_H
#define VECTOR2D_H

class Vector2D {
private:
    double m_x;
    double m_y;

public:
    Vector2D(double x, double y);
    Vector2D(const Vector2D& other);
    double getX() const;
    double getY() const;
    void display() const;
};

#endif
