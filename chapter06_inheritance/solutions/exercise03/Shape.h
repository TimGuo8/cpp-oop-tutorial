#ifndef SHAPE_H
#define SHAPE_H

#include <string>

class Shape {
protected:
    std::string m_color;
    double m_x;
    double m_y;

public:
    Shape(const std::string& color, double x, double y);
    virtual ~Shape();

    virtual double area() const = 0;
    virtual double perimeter() const = 0;
    virtual void display() const;
};

class Circle : public Shape {
private:
    double m_radius;

public:
    Circle(const std::string& color, double x, double y, double radius);
    ~Circle();

    double area() const override;
    double perimeter() const override;
    void display() const override;
};

class Rectangle : public Shape {
private:
    double m_width;
    double m_height;

public:
    Rectangle(const std::string& color, double x, double y, double width, double height);
    ~Rectangle();

    double area() const override;
    double perimeter() const override;
    void display() const override;
};

class Triangle : public Shape {
private:
    double m_base;
    double m_height;
    double m_side1;
    double m_side2;

public:
    Triangle(const std::string& color, double x, double y, double base, double height, double side1, double side2);
    ~Triangle();

    double area() const override;
    double perimeter() const override;
    void display() const override;
};

#endif
