# Chapter 4: Static Members - Theory

## 1. What are Static Members?

Static members belong to the **class itself**, not to individual objects. They are shared across all instances of the class.

### 1.1 Key Characteristics

- **Shared across all objects**: Only one copy exists
- **Exist before any object is created**: Can be accessed without creating an instance
- **Lifetime**: Exist for the entire program duration

## 2. Static Member Variables

### 2.1 Declaration and Definition

```cpp
class Counter {
private:
    static int s_count;  // Declaration
public:
    Counter() { s_count++; }
};

// Definition (must be outside class)
int Counter::s_count = 0;
```

**Important**: Static member variables must be defined outside the class.

### 2.2 Accessing Static Variables

```cpp
// Inside class methods
void display() {
    std::cout << s_count;  // Direct access
}

// Outside class (if public)
Counter::s_count = 10;
```

## 3. Static Member Functions

### 3.1 Declaration

```cpp
class MathUtils {
public:
    static int add(int a, int b) {
        return a + b;
    }
};
```

### 3.2 Calling Static Functions

```cpp
// No object needed
int result = MathUtils::add(5, 3);

// Can also call via object (not recommended)
MathUtils utils;
int result2 = utils.add(5, 3);
```

### 3.3 Restrictions

Static member functions:
- **Cannot access non-static members** (no `this` pointer)
- **Cannot be const** (no object to be const)
- **Cannot be virtual**

```cpp
class Example {
    int m_value;
    static int s_count;

public:
    static void staticFunc() {
        s_count++;        // OK
        m_value++;        // ERROR: no object
        display();        // ERROR: non-static function
    }

    void display() {
        s_count++;        // OK: non-static can access static
        m_value++;        // OK
    }
};
```

## 4. Common Use Cases

### 4.1 Object Counting

Track how many instances exist:

```cpp
class Widget {
    static int s_count;
public:
    Widget() { s_count++; }
    ~Widget() { s_count--; }
    static int getCount() { return s_count; }
};

int Widget::s_count = 0;
```

### 4.2 Utility Classes

Collections of related functions:

```cpp
class StringUtils {
public:
    static std::string toUpper(std::string str);
    static std::string toLower(std::string str);
    static bool startsWith(std::string str, std::string prefix);
};
```

### 4.3 Singleton Pattern

Ensure only one instance exists:

```cpp
class Database {
private:
    static Database* s_instance;
    Database() {}  // Private constructor

public:
    static Database* getInstance() {
        if (s_instance == nullptr) {
            s_instance = new Database();
        }
        return s_instance;
    }
};

Database* Database::s_instance = nullptr;
```

## 5. Singleton Pattern

### 5.1 Purpose

Ensure a class has only one instance and provide global access to it.

### 5.2 Implementation

```cpp
class Logger {
private:
    static Logger* s_instance;

    // Private constructor
    Logger() {}

    // Delete copy operations
    Logger(const Logger&) = delete;
    Logger& operator=(const Logger&) = delete;

public:
    static Logger* getInstance() {
        if (s_instance == nullptr) {
            s_instance = new Logger();
        }
        return s_instance;
    }

    void log(std::string message) {
        std::cout << "[LOG] " << message << std::endl;
    }
};

Logger* Logger::s_instance = nullptr;
```

### 5.3 Usage

```cpp
Logger::getInstance()->log("Application started");
Logger::getInstance()->log("Processing data");
```

### 5.4 Modern C++11 Singleton (Thread-Safe)

```cpp
class Logger {
private:
    Logger() {}
    Logger(const Logger&) = delete;
    Logger& operator=(const Logger&) = delete;

public:
    static Logger& getInstance() {
        static Logger instance;  // Thread-safe in C++11
        return instance;
    }
};

// Usage
Logger::getInstance().log("Message");
```

## 6. Static vs Non-Static

| Feature | Static | Non-Static |
|---------|--------|------------|
| Belongs to | Class | Object |
| Memory | One copy | One per object |
| Access | Class name | Object |
| Can access non-static | No | Yes |
| Has `this` pointer | No | Yes |

## 7. Best Practices

### 7.1 Naming Convention

Use prefix to distinguish static members:

```cpp
class Example {
    static int s_count;      // s_ for static
    int m_value;             // m_ for member
};
```

### 7.2 When to Use Static

**Use static when:**
- Data should be shared across all instances
- Function doesn't need object state
- Implementing utility functions
- Implementing singleton pattern

**Don't use static when:**
- Each object needs its own copy
- Function needs to access object state
- Polymorphism is needed (can't be virtual)

### 7.3 Initialization

Always initialize static members:

```cpp
class Counter {
    static int s_count;
};

// Must define outside class
int Counter::s_count = 0;  // Initialize to 0
```

## 8. Common Pitfalls

### 8.1 Forgetting to Define

```cpp
class Bad {
    static int s_value;  // Declaration only
};

// ERROR: Undefined reference to Bad::s_value
// MUST add: int Bad::s_value = 0;
```

### 8.2 Trying to Access Non-Static from Static

```cpp
class Wrong {
    int m_x;
    static void func() {
        m_x = 10;  // ERROR: no object
    }
};
```

### 8.3 Singleton Memory Leak

```cpp
// Basic singleton leaks memory
class Leaky {
    static Leaky* s_instance;
public:
    static Leaky* getInstance() {
        if (!s_instance) {
            s_instance = new Leaky();  // Never deleted!
        }
        return s_instance;
    }
};

// Better: Use C++11 static local
class Better {
public:
    static Better& getInstance() {
        static Better instance;  // Automatically cleaned up
        return instance;
    }
};
```

## 9. Advanced Topics

### 9.1 Static Const Members

Can be initialized in class:

```cpp
class Config {
    static const int MAX_SIZE = 100;  // OK for integral types
    static const double PI;           // Must define outside
};

const double Config::PI = 3.14159;
```

### 9.2 Static Member Templates

```cpp
template<typename T>
class Container {
    static int s_count;
};

// Each type gets its own static variable
template<typename T>
int Container<T>::s_count = 0;

Container<int> c1;    // Has Container<int>::s_count
Container<double> c2; // Has Container<double>::s_count
```

## 10. Summary

- Static members belong to the class, not objects
- Static functions can't access non-static members
- Useful for shared data, utilities, and singletons
- Must define static variables outside the class
- Modern C++11 provides thread-safe singleton pattern
