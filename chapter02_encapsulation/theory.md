# 第2章：封装和访问控制 - 理论讲解

## 1. 什么是封装？

**封装**是面向对象编程的三大特性之一（封装、继承、多态），它将数据和操作数据的方法绑定在一起，并隐藏内部实现细节。

**核心思想**：
- 将数据设为私有（private）
- 通过公有方法（public）提供访问接口
- 隐藏实现细节，只暴露必要的功能

## 2. 为什么需要封装？

### 2.1 数据保护
```cpp
// 不好的做法：数据直接暴露
class BankAccount {
public:
    double balance;  // 任何人都可以直接修改
};

BankAccount acc;
acc.balance = -1000;  // 可以设置为负数！

// 好的做法：数据封装
class BankAccount {
private:
    double m_balance;
public:
    void deposit(double amount) {
        if (amount > 0) m_balance += amount;
    }
};
```

### 2.2 维护灵活性
封装后，可以修改内部实现而不影响外部代码。

### 2.3 数据一致性
通过方法控制数据访问，确保数据始终有效。

## 3. 访问控制

### 3.1 private（私有）
```cpp
class Example {
private:
    int m_data;  // 只能在类内部访问
};
```

### 3.2 public（公有）
```cpp
class Example {
public:
    void display();  // 可以从任何地方调用
};
```

### 3.3 protected（保护）
```cpp
class Example {
protected:
    int m_value;  // 类内部和派生类可以访问
};
```

## 4. Getter和Setter方法

### 4.1 基本用法
```cpp
class Person {
private:
    int m_age;
public:
    int getAge() { return m_age; }
    void setAge(int age) { m_age = age; }
};
```

### 4.2 带验证的Setter
```cpp
void setAge(int age) {
    if (age >= 0 && age <= 150) {
        m_age = age;
    }
}
```

### 4.3 只读属性
```cpp
class Circle {
private:
    double m_radius;
public:
    double getArea() { return 3.14159 * m_radius * m_radius; }
    // 没有setArea，面积是计算得出的
};
```

## 5. const成员函数

### 5.1 什么是const成员函数？
不会修改对象状态的成员函数应该声明为const。

```cpp
class Point {
private:
    int m_x, m_y;
public:
    int getX() const { return m_x; }  // const成员函数
    void setX(int x) { m_x = x; }     // 非const
};
```

### 5.2 为什么使用const？
```cpp
void printPoint(const Point& p) {
    std::cout << p.getX();  // 只有const成员函数可以被调用
}
```

## 6. 数据验证

### 6.1 范围检查
```cpp
void setScore(int score) {
    if (score >= 0 && score <= 100) {
        m_score = score;
    }
}
```

### 6.2 类型检查
```cpp
void setEmail(std::string email) {
    if (email.find('@') != std::string::npos) {
        m_email = email;
    }
}
```

## 7. 最佳实践

1. **默认使用private**：成员变量通常应该是私有的
2. **提供必要的接口**：只暴露需要的公有方法
3. **验证输入**：在setter中验证数据有效性
4. **使用const**：不修改对象的方法声明为const
5. **命名规范**：私有成员使用m_前缀

## 8. 常见模式

### 8.1 只读属性
```cpp
class Student {
private:
    std::string m_id;
public:
    Student(std::string id) : m_id(id) {}
    std::string getId() const { return m_id; }
    // 没有setId，学号不可修改
};
```

### 8.2 计算属性
```cpp
class Rectangle {
private:
    double m_width, m_height;
public:
    double getArea() const { return m_width * m_height; }
};
```

### 8.3 延迟验证
```cpp
class Form {
private:
    std::string m_data;
    bool m_isValid;
public:
    void setData(std::string data) {
        m_data = data;
        m_isValid = false;
    }
    bool validate() {
        m_isValid = /* 验证逻辑 */;
        return m_isValid;
    }
};
```
