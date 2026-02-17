# 第1章：类的基础 - 理论讲解

## 1. 什么是类和对象？

### 1.1 类（Class）

**类**是C++中用户自定义的数据类型，它将数据和操作数据的函数封装在一起。类是对象的模板或蓝图。

**类比**：
- 类就像建筑图纸，定义了房子的结构
- 对象就像根据图纸建造的实际房子

### 1.2 对象（Object）

**对象**是类的实例，是根据类创建的具体实体。一个类可以创建多个对象。

```cpp
// 类的定义
class Car {
    // 类的成员
};

// 创建对象
Car myCar;      // myCar 是 Car 类的一个对象
Car yourCar;    // yourCar 是 Car 类的另一个对象
```

## 2. 类的基本语法

### 2.1 类的定义

```cpp
class ClassName {
    // 成员变量（数据）
    // 成员函数（方法）
};  // 注意：类定义后面要加分号
```

### 2.2 完整示例

```cpp
class Point {
public:
    // 成员变量
    int x;
    int y;

    // 成员函数
    void setPosition(int newX, int newY) {
        x = newX;
        y = newY;
    }

    void display() {
        std::cout << "(" << x << ", " << y << ")" << std::endl;
    }
};
```

## 3. 成员变量和成员函数

### 3.1 成员变量（Member Variables）

成员变量用于存储对象的状态（数据）。

```cpp
class Student {
    std::string name;    // 成员变量：姓名
    int age;            // 成员变量：年龄
    double gpa;         // 成员变量：GPA
};
```

### 3.2 成员函数（Member Functions）

成员函数用于操作对象的数据，也称为"方法"。

```cpp
class BankAccount {
    double balance;

public:
    void deposit(double amount) {      // 存款
        balance += amount;
    }

    void withdraw(double amount) {     // 取款
        balance -= amount;
    }

    double getBalance() {              // 查询余额
        return balance;
    }
};
```

## 4. 访问控制

C++提供三种访问控制级别：

### 4.1 public（公有）

- 可以从类的外部访问
- 通常用于成员函数

```cpp
class Example {
public:
    int publicVar;           // 可以从外部访问
    void publicFunction();   // 可以从外部调用
};
```

### 4.2 private（私有）

- 只能从类的内部访问
- 通常用于成员变量（数据隐藏）
- **默认访问级别**

```cpp
class Example {
private:
    int privateVar;          // 只能在类内部访问
    void privateFunction();  // 只能在类内部调用
};
```

### 4.3 protected（保护）

- 类内部和派生类可以访问
- 将在继承章节详细讲解

## 5. 构造函数（Constructor）

### 5.1 什么是构造函数？

构造函数是一个特殊的成员函数，在创建对象时**自动调用**，用于初始化对象。

**特点**：
- 函数名与类名相同
- 没有返回类型（连void都不写）
- 可以有参数
- 可以重载（多个构造函数）

### 5.2 默认构造函数

没有参数的构造函数。

```cpp
class Point {
    int m_x;
    int m_y;

public:
    // 默认构造函数
    Point() {
        m_x = 0;
        m_y = 0;
        std::cout << "Point对象被创建" << std::endl;
    }
};

// 使用
Point p;  // 自动调用默认构造函数
```

### 5.3 参数化构造函数

带参数的构造函数，可以在创建对象时传入初始值。

```cpp
class Point {
    int m_x;
    int m_y;

public:
    // 参数化构造函数
    Point(int x, int y) {
        m_x = x;
        m_y = y;
    }
};

// 使用
Point p1(10, 20);        // 创建点(10, 20)
Point p2(5, 15);         // 创建点(5, 15)
```

### 5.4 构造函数重载

一个类可以有多个构造函数。

```cpp
class Student {
    std::string m_name;
    int m_age;

public:
    // 默认构造函数
    Student() {
        m_name = "Unknown";
        m_age = 0;
    }

    // 参数化构造函数1
    Student(std::string name) {
        m_name = name;
        m_age = 0;
    }

    // 参数化构造函数2
    Student(std::string name, int age) {
        m_name = name;
        m_age = age;
    }
};

// 使用
Student s1;                      // 调用默认构造函数
Student s2("Alice");             // 调用构造函数1
Student s3("Bob", 20);           // 调用构造函数2
```

## 6. 析构函数（Destructor）

### 6.1 什么是析构函数？

析构函数在对象被销毁时**自动调用**，用于清理资源（如释放内存）。

**特点**：
- 函数名是 `~类名`
- 没有返回类型
- 没有参数
- 不能重载（只能有一个）

### 6.2 析构函数示例

```cpp
class Student {
    std::string m_name;

public:
    // 构造函数
    Student(std::string name) {
        m_name = name;
        std::cout << m_name << " 入学" << std::endl;
    }

    // 析构函数
    ~Student() {
        std::cout << m_name << " 毕业" << std::endl;
    }
};

// 使用
{
    Student s("Alice");  // 输出：Alice 入学
}  // s离开作用域，自动调用析构函数，输出：Alice 毕业
```

## 7. 头文件和源文件分离

在实际项目中，我们通常将类的声明和实现分离到不同文件中。

### 7.1 为什么要分离？

- **组织代码**：代码结构更清晰
- **编译效率**：只需重新编译修改的文件
- **接口隐藏**：用户只需看头文件就知道如何使用类

### 7.2 文件结构

```
Point.h         // 头文件：类的声明
Point.cpp       // 源文件：类的实现
main.cpp        // 主程序：使用类
```

### 7.3 头文件（Point.h）

```cpp
#ifndef POINT_H    // Include Guard（防止重复包含）
#define POINT_H

class Point {
private:
    int m_x;
    int m_y;

public:
    Point();                        // 构造函数声明
    Point(int x, int y);           // 构造函数声明
    void setPosition(int x, int y); // 成员函数声明
    void display();                 // 成员函数声明
};

#endif  // POINT_H
```

### 7.4 源文件（Point.cpp）

```cpp
#include "Point.h"
#include <iostream>

// 构造函数实现
Point::Point() {
    m_x = 0;
    m_y = 0;
}

Point::Point(int x, int y) {
    m_x = x;
    m_y = y;
}

// 成员函数实现
void Point::setPosition(int x, int y) {
    m_x = x;
    m_y = y;
}

void Point::display() {
    std::cout << "(" << m_x << ", " << m_y << ")" << std::endl;
}
```

**注意**：
- 使用 `类名::函数名` 来实现成员函数
- `::` 称为作用域解析运算符

### 7.5 主程序（main.cpp）

```cpp
#include "Point.h"

int main() {
    Point p1;           // 使用默认构造函数
    Point p2(10, 20);   // 使用参数化构造函数

    p1.display();       // 输出：(0, 0)
    p2.display();       // 输出：(10, 20)

    return 0;
}
```

## 8. Include Guard（包含保护）

### 8.1 为什么需要？

防止头文件被多次包含，导致重复定义错误。

### 8.2 传统方式

```cpp
#ifndef CLASSNAME_H
#define CLASSNAME_H

// 类的声明

#endif
```

### 8.3 现代方式（推荐）

```cpp
#pragma once

// 类的声明
```

**说明**：`#pragma once` 更简洁，但不是C++标准（大多数编译器支持）。

## 9. 命名规范

### 9.1 本教程使用的规范

- **类名**：`PascalCase`（每个单词首字母大写）
  - 例：`BankAccount`, `Student`, `Point`

- **成员变量**：`m_camelCase`（m_前缀 + 驼峰命名）
  - 例：`m_balance`, `m_name`, `m_age`
  - `m_` 表示 member（成员）

- **成员函数**：`camelCase`（首字母小写的驼峰命名）
  - 例：`getBalance()`, `setName()`, `display()`

- **常量**：`UPPER_CASE`（全大写，下划线分隔）
  - 例：`MAX_SIZE`, `DEFAULT_VALUE`

## 10. 常见错误

### 10.1 忘记分号

```cpp
class Point {
    int x;
    int y;
}  // ❌ 错误：缺少分号

class Point {
    int x;
    int y;
};  // ✅ 正确
```

### 10.2 访问私有成员

```cpp
class Point {
    int m_x;  // 默认是private
public:
    void setX(int x) { m_x = x; }
};

int main() {
    Point p;
    p.m_x = 10;  // ❌ 错误：m_x是私有的
    p.setX(10);  // ✅ 正确：通过公有函数访问
}
```

### 10.3 忘记Include Guard

```cpp
// Point.h
class Point {  // ❌ 如果被多次包含会出错
    // ...
};

// 正确做法
#ifndef POINT_H
#define POINT_H
class Point {
    // ...
};
#endif
```

## 11. 最佳实践

1. **数据隐藏**：成员变量通常设为private
2. **提供接口**：通过public成员函数访问数据
3. **使用构造函数**：确保对象被正确初始化
4. **文件分离**：头文件放声明，源文件放实现
5. **Include Guard**：所有头文件都要有
6. **命名规范**：保持一致的命名风格

## 12. 下一步

完成本章理论学习后，建议：

1. 运行 `examples/` 中的三个示例
2. 修改示例代码，观察结果
3. 独立完成 `exercises/` 中的习题
4. 对比 `solutions/` 中的答案

---

**记住**：面向对象编程的核心是将数据和操作数据的函数封装在一起！
