# Chapter 5: Operator Overloading - Theory

## 1. What is Operator Overloading?

Operator overloading allows you to define custom behavior for operators (+, -, *, etc.) when used with your classes.

```cpp
Complex c1(3, 4);
Complex c2(1, 2);
Complex c3 = c1 + c2;  // Uses overloaded + operator
```

## 2. Basic Syntax

### 2.1 Member Function

```cpp
class Complex {
public:
    Complex operator+(const Complex& other) const {
        return Complex(m_real + other.m_real, m_imag + other.m_imag);
    }
};
```

### 2.2 Non-Member Function

```cpp
Complex operator+(const Complex& a, const Complex& b) {
    return Complex(a.getReal() + b.getReal(), a.getImag() + b.getImag());
}
```

## 3. Operators That Can Be Overloaded

### 3.1 Arithmetic Operators
- Binary: `+`, `-`, `*`, `/`, `%`
- Unary: `+`, `-`, `++`, `--`

### 3.2 Comparison Operators
- `==`, `!=`, `<`, `>`, `<=`, `>=`

### 3.3 Assignment Operators
- `=`, `+=`, `-=`, `*=`, `/=`

### 3.4 Stream Operators
- `<<` (output), `>>` (input)

### 3.5 Other Operators
- `[]` (subscript), `()` (function call), `->` (member access)

## 4. Member vs Non-Member

### 4.1 Use Member Functions For:
- `=`, `[]`, `()`, `->`
- Operators that modify the object (`+=`, `-=`, etc.)

```cpp
class Vector {
public:
    Vector& operator+=(const Vector& other) {
        m_x += other.m_x;
        m_y += other.m_y;
        return *this;
    }
};
```

### 4.2 Use Non-Member Functions For:
- Stream operators (`<<`, `>>`)
- Symmetric operators where left operand might not be your class

```cpp
// Non-member allows: 2 * vector
Vector operator*(double scalar, const Vector& v) {
    return v * scalar;
}
```

## 5. Return Types

### 5.1 Return by Value
For arithmetic operators that create new objects:

```cpp
Complex operator+(const Complex& other) const {
    return Complex(m_real + other.m_real, m_imag + other.m_imag);
}
```

### 5.2 Return by Reference
For assignment operators and compound operators:

```cpp
Vector& operator+=(const Vector& other) {
    m_x += other.m_x;
    m_y += other.m_y;
    return *this;  // Return reference to self
}
```

### 5.3 Return bool
For comparison operators:

```cpp
bool operator==(const Complex& other) const {
    return m_real == other.m_real && m_imag == other.m_imag;
}
```

## 6. Stream Operators

### 6.1 Output Operator (<<)

Must be non-member friend function:

```cpp
class Complex {
    friend std::ostream& operator<<(std::ostream& os, const Complex& c);
};

std::ostream& operator<<(std::ostream& os, const Complex& c) {
    os << c.m_real << "+" << c.m_imag << "i";
    return os;  // Return stream for chaining
}
```

### 6.2 Input Operator (>>)

```cpp
std::istream& operator>>(std::istream& is, Complex& c) {
    is >> c.m_real >> c.m_imag;
    return is;
}
```

## 7. Comparison Operators

### 7.1 Implement == and !=

```cpp
bool operator==(const Fraction& other) const {
    return m_num == other.m_num && m_den == other.m_den;
}

bool operator!=(const Fraction& other) const {
    return !(*this == other);  // Reuse ==
}
```

### 7.2 Implement < and derive others

```cpp
bool operator<(const Fraction& other) const {
    return m_num * other.m_den < other.m_num * m_den;
}

bool operator>(const Fraction& other) const {
    return other < *this;  // Reuse <
}

bool operator<=(const Fraction& other) const {
    return !(other < *this);
}

bool operator>=(const Fraction& other) const {
    return !(*this < other);
}
```

## 8. Compound Assignment Operators

Implement compound operators, then use them for binary operators:

```cpp
class Vector {
public:
    Vector& operator+=(const Vector& other) {
        m_x += other.m_x;
        m_y += other.m_y;
        return *this;
    }

    Vector operator+(const Vector& other) const {
        Vector result = *this;
        result += other;  // Reuse +=
        return result;
    }
};
```

## 9. Increment/Decrement Operators

### 9.1 Prefix (++x)

```cpp
Counter& operator++() {
    ++m_value;
    return *this;
}
```

### 9.2 Postfix (x++)

```cpp
Counter operator++(int) {  // int parameter distinguishes postfix
    Counter temp = *this;
    ++m_value;
    return temp;  // Return old value
}
```

## 10. Subscript Operator []

```cpp
class Array {
    int* m_data;
public:
    int& operator[](int index) {
        return m_data[index];
    }

    const int& operator[](int index) const {
        return m_data[index];
    }
};
```

## 11. Best Practices

### 11.1 Maintain Semantics
Operators should behave as expected:
- `+` should add, not multiply
- `==` should test equality
- Don't surprise users

### 11.2 Preserve Symmetry
If you overload `==`, also overload `!=`:

```cpp
bool operator==(const T& other) const;
bool operator!=(const T& other) const;
```

### 11.3 Return Appropriate Types
- Arithmetic: return by value
- Assignment: return reference to *this
- Comparison: return bool

### 11.4 Use const Correctly
- Mark operators that don't modify as const
- Take parameters by const reference

```cpp
Complex operator+(const Complex& other) const;
```

### 11.5 Consider Efficiency
- Return by value for small objects
- Return by const reference for large objects
- Use move semantics (C++11) when appropriate

## 12. Common Patterns

### 12.1 Arithmetic Class Pattern

```cpp
class Number {
public:
    Number operator+(const Number& other) const;
    Number operator-(const Number& other) const;
    Number operator*(const Number& other) const;
    Number operator/(const Number& other) const;

    Number& operator+=(const Number& other);
    Number& operator-=(const Number& other);

    bool operator==(const Number& other) const;
    bool operator!=(const Number& other) const;

    friend std::ostream& operator<<(std::ostream& os, const Number& n);
};
```

### 12.2 Container Class Pattern

```cpp
class Container {
public:
    T& operator[](int index);
    const T& operator[](int index) const;

    Container& operator+=(const T& item);

    bool operator==(const Container& other) const;

    friend std::ostream& operator<<(std::ostream& os, const Container& c);
};
```

## 13. Operators That Cannot Be Overloaded

- `::` (scope resolution)
- `.` (member access)
- `.*` (pointer-to-member)
- `?:` (ternary)
- `sizeof`
- `typeid`

## 14. Common Mistakes

### 14.1 Forgetting to Return *this

```cpp
// Wrong
void operator+=(const Vector& other) {
    m_x += other.m_x;
    // Missing return
}

// Correct
Vector& operator+=(const Vector& other) {
    m_x += other.m_x;
    return *this;
}
```

### 14.2 Not Making Comparison const

```cpp
// Wrong
bool operator==(const T& other) {  // Missing const
    return m_value == other.m_value;
}

// Correct
bool operator==(const T& other) const {
    return m_value == other.m_value;
}
```

### 14.3 Returning Reference to Local

```cpp
// Wrong
Complex& operator+(const Complex& other) const {
    Complex result(m_real + other.m_real, m_imag + other.m_imag);
    return result;  // Dangling reference!
}

// Correct
Complex operator+(const Complex& other) const {
    return Complex(m_real + other.m_real, m_imag + other.m_imag);
}
```

## 15. Summary

- Operator overloading makes custom types behave like built-in types
- Choose member vs non-member based on the operator
- Return appropriate types (value, reference, bool)
- Use const correctly
- Maintain expected semantics
- Implement related operators together (==, !=)
- Stream operators must be non-member friends
