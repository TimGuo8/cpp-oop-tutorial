#ifndef SHAPE_H
#define SHAPE_H

class Shape {
public:
    virtual ~Shape() {}
    virtual double getArea() const = 0;
    virtual double getPerimeter() const = 0;
    virtual void display() const = 0;
};

class Circle : public Shape {
private:
    double m_radius;

public:
    Circle(double radius);
    double getArea() const override;
    double getPerimeter() const override;
    void display() const override;
};

class Rectangle : public Shape {
private:
    double m_width, m_height;

public:
    Rectangle(double width, double height);
    double getArea() const override;
    double getPerimeter() const override;
    void display() const override;
};

#endif
