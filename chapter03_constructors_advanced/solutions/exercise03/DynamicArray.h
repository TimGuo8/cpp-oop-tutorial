#ifndef DYNAMICARRAY_H
#define DYNAMICARRAY_H

class DynamicArray {
private:
    int* m_data;
    int m_size;
    int m_capacity;

public:
    DynamicArray(int capacity);
    DynamicArray(const DynamicArray& other);
    ~DynamicArray();
    void push(int value);
    int get(int index) const;
    int getSize() const;
    void display() const;
};

#endif
