# Chapter 7: Polymorphism - Theory

## 1. What is Polymorphism?

Polymorphism allows treating objects of different derived classes through a common base class interface.

```cpp
Shape* shape = new Circle();
shape->draw();  // Calls Circle::draw()
```

## 2. Virtual Functions

Mark functions as `virtual` to enable dynamic binding:

```cpp
class Base {
public:
    virtual void func() { std::cout << "Base" << std::endl; }
};

class Derived : public Base {
public:
    void func() override { std::cout << "Derived" << std::endl; }
};

Base* ptr = new Derived();
ptr->func();  // Output: "Derived"
```

## 3. Pure Virtual Functions

Pure virtual functions make a class abstract:

```cpp
class Shape {
public:
    virtual double getArea() const = 0;  // Pure virtual
    virtual ~Shape() {}
};
```

## 4. Abstract Classes

- Cannot be instantiated
- Must have at least one pure virtual function
- Derived classes must implement all pure virtual functions

## 5. Virtual Destructors

Always make destructors virtual in base classes:

```cpp
class Base {
public:
    virtual ~Base() {}  // Virtual destructor
};
```

## 6. Override Keyword (C++11)

Use `override` to catch errors:

```cpp
class Derived : public Base {
public:
    void func() override;  // Compiler checks this overrides a virtual function
};
```

## 7. Dynamic Binding

- Virtual functions use dynamic (runtime) binding
- Non-virtual functions use static (compile-time) binding

## 8. Best Practices

1. Always use virtual destructors in polymorphic base classes
2. Use `override` keyword in derived classes
3. Use `final` to prevent further overriding
4. Prefer pure virtual functions for interfaces
