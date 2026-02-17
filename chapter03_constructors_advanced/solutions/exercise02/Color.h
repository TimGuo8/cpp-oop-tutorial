#ifndef COLOR_H
#define COLOR_H

class Color {
private:
    int m_red;
    int m_green;
    int m_blue;

public:
    Color(int red, int green, int blue);
    Color(const Color& other);
    void display() const;
    int getRed() const;
    int getGreen() const;
    int getBlue() const;
};

#endif
