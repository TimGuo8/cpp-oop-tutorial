# Chapter 10: Exception Handling - Theory

## 1. What are Exceptions?

Exceptions are runtime errors that disrupt normal program flow.

```cpp
int divide(int a, int b) {
    if (b == 0) {
        throw std::runtime_error("Division by zero");
    }
    return a / b;
}
```

## 2. Try-Catch-Throw

```cpp
try {
    int result = divide(10, 0);
} catch (std::runtime_error& e) {
    std::cout << "Error: " << e.what() << std::endl;
}
```

## 3. Custom Exception Classes

```cpp
class MyException : public std::exception {
private:
    std::string m_message;
public:
    MyException(std::string msg) : m_message(msg) {}
    const char* what() const noexcept override {
        return m_message.c_str();
    }
};
```

## 4. Exception Safety Levels

1. **No-throw guarantee**: Never throws exceptions
2. **Strong guarantee**: Operation succeeds or has no effect
3. **Basic guarantee**: No resource leaks, object remains valid
4. **No guarantee**: May leak resources

## 5. Best Practices

1. Throw by value, catch by reference
2. Use standard exception classes when appropriate
3. Always catch exceptions in destructors
4. Use RAII for resource management
5. Document which exceptions functions can throw
