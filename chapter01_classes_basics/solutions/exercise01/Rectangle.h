#ifndef RECTANGLE_H
#define RECTANGLE_H

class Rectangle {
private:
    double m_length;
    double m_width;

public:
    Rectangle(double length, double width);
    double getArea() const;
    double getPerimeter() const;
    void display() const;
};

#endif
