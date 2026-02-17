# Chapter 8: Friend Functions - Theory

## 1. What are Friend Functions?

Friend functions can access private and protected members of a class.

```cpp
class Box {
private:
    int width;
    friend void printWidth(Box& b);  // Friend declaration
};

void printWidth(Box& b) {
    std::cout << b.width;  // Can access private member
}
```

## 2. Friend Function Syntax

```cpp
class MyClass {
    friend ReturnType functionName(parameters);
};
```

## 3. Friend Classes

```cpp
class A {
    friend class B;  // B can access A's private members
private:
    int data;
};

class B {
public:
    void accessA(A& a) {
        a.data = 10;  // OK
    }
};
```

## 4. When to Use Friends

Use friends for:
- Binary operators where left operand isn't your class
- Stream operators (<<, >>)
- Functions that need access to multiple classes' internals

## 5. Friends and Encapsulation

- Friends break encapsulation
- Use sparingly
- Prefer member functions when possible
- Document why friendship is necessary

## 6. Best Practices

1. Minimize use of friends
2. Prefer member functions
3. Use friends for operators that need symmetry
4. Document friend relationships
