# Chapter 6: Inheritance - Theory

## 1. What is Inheritance?

Inheritance allows a class to inherit properties and methods from another class, promoting code reuse.

```cpp
class Animal {  // Base class
protected:
    std::string m_name;
public:
    void eat() { std::cout << "Eating..." << std::endl; }
};

class Dog : public Animal {  // Derived class
public:
    void bark() { std::cout << "Woof!" << std::endl; }
};
```

## 2. Base and Derived Classes

- **Base class** (parent/superclass): The class being inherited from
- **Derived class** (child/subclass): The class that inherits

## 3. Inheritance Syntax

```cpp
class Derived : access_specifier Base {
    // Derived class members
};
```

## 4. Access Specifiers

### Public Inheritance (most common)
```cpp
class Derived : public Base {
    // Public members of Base remain public
    // Protected members of Base remain protected
};
```

### Protected Inheritance
```cpp
class Derived : protected Base {
    // Public and protected members become protected
};
```

### Private Inheritance
```cpp
class Derived : private Base {
    // Public and protected members become private
};
```

## 5. Constructor and Destructor Order

### Construction Order
1. Base class constructor
2. Derived class constructor

### Destruction Order
1. Derived class destructor
2. Base class destructor

```cpp
class Base {
public:
    Base() { std::cout << "Base constructor" << std::endl; }
    ~Base() { std::cout << "Base destructor" << std::endl; }
};

class Derived : public Base {
public:
    Derived() { std::cout << "Derived constructor" << std::endl; }
    ~Derived() { std::cout << "Derived destructor" << std::endl; }
};

// Output when creating Derived object:
// Base constructor
// Derived constructor
// Derived destructor
// Base destructor
```

## 6. Protected Access

Protected members are accessible in:
- The class itself
- Derived classes
- NOT accessible outside the class hierarchy

```cpp
class Base {
protected:
    int m_value;  // Accessible in derived classes
};

class Derived : public Base {
public:
    void setValue(int v) {
        m_value = v;  // OK: can access protected member
    }
};
```

## 7. Calling Base Class Constructors

```cpp
class Base {
public:
    Base(int x) { /* ... */ }
};

class Derived : public Base {
public:
    Derived(int x, int y) : Base(x) {  // Call base constructor
        // Derived initialization
    }
};
```

## 8. Types of Inheritance

### Single Inheritance
One derived class inherits from one base class.

### Multiple Inheritance
One derived class inherits from multiple base classes (advanced topic).

### Multilevel Inheritance
```cpp
class A { };
class B : public A { };
class C : public B { };  // C inherits from B, which inherits from A
```

## 9. Best Practices

1. Use public inheritance for "is-a" relationships
2. Make destructors virtual in base classes (covered in polymorphism)
3. Use protected for members that derived classes need
4. Keep private what derived classes don't need
5. Initialize base class in derived constructor's initializer list
