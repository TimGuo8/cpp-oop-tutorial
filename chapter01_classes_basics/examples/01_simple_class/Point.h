#ifndef POINT_H
#define POINT_H

// Point class - represents a point on a 2D plane
class Point {
private:
    int m_x;  // x coordinate
    int m_y;  // y coordinate

public:
    // Default constructor
    Point();

    // Parameterized constructor
    Point(int x, int y);

    // Set position
    void setPosition(int x, int y);

    // Get x coordinate
    int getX() const;

    // Get y coordinate
    int getY() const;

    // Display coordinates
    void display() const;
};

#endif  // POINT_H
