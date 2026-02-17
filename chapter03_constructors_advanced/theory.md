# 第3章：构造函数深入 - 理论讲解

## 1. 拷贝构造函数

### 1.1 什么是拷贝构造函数？

拷贝构造函数用一个已存在的对象来初始化新对象。

```cpp
class MyClass {
public:
    MyClass(const MyClass& other);  // 拷贝构造函数
};
```

### 1.2 何时调用？

- 用一个对象初始化另一个对象
- 函数参数按值传递
- 函数返回对象

```cpp
MyClass obj1;
MyClass obj2 = obj1;  // 调用拷贝构造函数
MyClass obj3(obj1);   // 调用拷贝构造函数
```

## 2. 深拷贝 vs 浅拷贝

### 2.1 浅拷贝

默认拷贝构造函数执行浅拷贝（逐成员复制）。

```cpp
class Shallow {
    int* ptr;
public:
    Shallow(int val) { ptr = new int(val); }
    // 默认拷贝构造函数：浅拷贝
};

Shallow s1(10);
Shallow s2 = s1;  // s1.ptr 和 s2.ptr 指向同一内存！
```

**问题**：两个对象共享同一内存，析构时会重复释放。

### 2.2 深拷贝

自定义拷贝构造函数，复制指针指向的内容。

```cpp
class Deep {
    int* ptr;
public:
    Deep(int val) { ptr = new int(val); }

    // 深拷贝构造函数
    Deep(const Deep& other) {
        ptr = new int(*other.ptr);  // 复制内容
    }

    ~Deep() { delete ptr; }
};
```

## 3. 初始化列表

### 3.1 语法

```cpp
class Person {
    std::string m_name;
    int m_age;
public:
    Person(std::string name, int age)
        : m_name(name), m_age(age) {  // 初始化列表
        // 构造函数体
    }
};
```

### 3.2 为什么使用初始化列表？

**效率更高**：
```cpp
// 使用初始化列表（推荐）
Person(std::string name) : m_name(name) {}

// 在构造函数体中赋值（效率低）
Person(std::string name) {
    m_name = name;  // 先默认构造，再赋值
}
```

**必须使用的情况**：
- const成员变量
- 引用成员变量
- 没有默认构造函数的成员对象

```cpp
class Example {
    const int m_id;
    int& m_ref;
public:
    // 必须使用初始化列表
    Example(int id, int& ref) : m_id(id), m_ref(ref) {}
};
```

## 4. 构造函数调用顺序

### 4.1 初始化顺序

成员变量按**声明顺序**初始化，不是初始化列表顺序。

```cpp
class Order {
    int m_a;
    int m_b;
public:
    Order(int x) : m_b(x), m_a(m_b) {}  // 危险！
    // m_a先初始化，但m_b还未初始化
};
```

**正确做法**：初始化列表顺序与声明顺序一致。

## 5. 默认构造函数规则

### 5.1 编译器生成的默认构造函数

如果没有定义任何构造函数，编译器自动生成默认构造函数。

```cpp
class Auto {
    int x;
    // 编译器自动生成：Auto() {}
};
```

### 5.2 阻止自动生成

一旦定义了任何构造函数，编译器不再生成默认构造函数。

```cpp
class NoDefault {
public:
    NoDefault(int x) {}  // 定义了构造函数
    // 编译器不再生成默认构造函数
};

NoDefault obj;  // 错误！没有默认构造函数
```

## 6. 委托构造函数（C++11）

一个构造函数调用另一个构造函数。

```cpp
class Delegate {
    int m_x;
    int m_y;
public:
    Delegate() : Delegate(0, 0) {}  // 委托给另一个构造函数
    Delegate(int x, int y) : m_x(x), m_y(y) {}
};
```

## 7. 最佳实践

1. **需要动态内存时，必须实现深拷贝**
2. **优先使用初始化列表**
3. **初始化列表顺序与声明顺序一致**
4. **const和引用成员必须用初始化列表**
5. **考虑使用 `= delete` 禁止拷贝**

```cpp
class NoCopy {
public:
    NoCopy() = default;
    NoCopy(const NoCopy&) = delete;  // 禁止拷贝
};
```

## 8. 常见错误

### 8.1 忘记深拷贝

```cpp
class Bad {
    int* ptr;
public:
    Bad(int x) { ptr = new int(x); }
    // 缺少拷贝构造函数！
    ~Bad() { delete ptr; }
};

Bad b1(10);
Bad b2 = b1;  // 浅拷贝，两个对象共享ptr
// 析构时重复delete，程序崩溃！
```

### 8.2 初始化顺序错误

```cpp
class Wrong {
    int m_b;
    int m_a;
public:
    Wrong(int x) : m_a(x), m_b(m_a * 2) {}  // 错误！
    // m_b先初始化（声明在前），但使用了未初始化的m_a
};
```

## 9. 三法则（Rule of Three）

如果需要自定义以下之一，通常需要自定义全部三个：
1. 析构函数
2. 拷贝构造函数
3. 拷贝赋值运算符

```cpp
class RuleOfThree {
    int* ptr;
public:
    RuleOfThree(int x) { ptr = new int(x); }

    // 1. 析构函数
    ~RuleOfThree() { delete ptr; }

    // 2. 拷贝构造函数
    RuleOfThree(const RuleOfThree& other) {
        ptr = new int(*other.ptr);
    }

    // 3. 拷贝赋值运算符（下一章讲解）
    RuleOfThree& operator=(const RuleOfThree& other) {
        if (this != &other) {
            delete ptr;
            ptr = new int(*other.ptr);
        }
        return *this;
    }
};
```
