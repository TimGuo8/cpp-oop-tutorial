#ifndef SHAPE_H
#define SHAPE_H

#include <string>

class Shape {
protected:
    std::string m_color;
    double m_x, m_y;

public:
    Shape(std::string color, double x, double y);
    void display() const;
    std::string getColor() const;
};

class Circle : public Shape {
private:
    double m_radius;

public:
    Circle(std::string color, double x, double y, double radius);
    double getArea() const;
    void display() const;
};

class Rectangle : public Shape {
private:
    double m_width, m_height;

public:
    Rectangle(std::string color, double x, double y, double width, double height);
    double getArea() const;
    void display() const;
};

#endif
