# Chapter 9: Templates - Theory

## 1. What are Templates?

Templates allow writing generic code that works with any data type.

```cpp
template<typename T>
T max(T a, T b) {
    return (a > b) ? a : b;
}

int x = max(5, 10);        // T = int
double y = max(3.5, 2.1);  // T = double
```

## 2. Function Templates

```cpp
template<typename T>
void swap(T& a, T& b) {
    T temp = a;
    a = b;
    b = temp;
}
```

## 3. Class Templates

```cpp
template<typename T>
class Array {
private:
    T* m_data;
    int m_size;
public:
    Array(int size) : m_size(size) {
        m_data = new T[m_size];
    }
    T& operator[](int index) { return m_data[index]; }
};

Array<int> intArray(10);
Array<double> doubleArray(20);
```

## 4. Template Specialization

```cpp
template<typename T>
class Container {
    void print() { std::cout << "Generic" << std::endl; }
};

template<>
class Container<bool> {
    void print() { std::cout << "Bool specialization" << std::endl; }
};
```

## 5. Best Practices

1. Use templates for type-independent algorithms
2. Keep template code in header files
3. Use meaningful template parameter names
4. Consider constraints (C++20 concepts)
