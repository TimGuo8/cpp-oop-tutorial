#ifndef ARRAY_H
#define ARRAY_H

class Array {
private:
    int* m_data;
    int m_size;

public:
    Array(int size);
    Array(const Array& other);
    ~Array();

    void set(int index, int value);
    int get(int index) const;
    int getSize() const;
    void display() const;
};

#endif
