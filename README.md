# C++ 面向对象编程教程

## 📚 项目简介

本教程专为C++学习者设计，系统讲解面向对象编程（OOP）的核心概念。通过大量可执行的代码示例和实践习题，帮助你深入理解C++的类、继承、多态、虚函数等重要特性。

## 🎯 目标读者

- 有C++基础语法知识（变量、循环、函数等）
- 希望深入学习面向对象编程
- 需要大量实践示例的学习者
- 想要通过动手编程来巩固理论知识

## 💻 环境要求

- **编译器**: g++ (支持C++11或更高版本)
- **构建工具**: Make
- **终端**: Git Bash (Windows) 或 Terminal (Linux/Mac)
- **推荐IDE**: VSCode, CLion, 或任何支持C++的编辑器

详细的环境配置说明请参考 [SETUP.md](SETUP.md)

## 🚀 快速开始

### 1. 克隆或下载本项目

```bash
cd c++_study
```

### 2. 进入任意章节的示例目录

```bash
cd chapter01_classes_basics/examples/01_simple_class
```

### 3. 编译并运行

```bash
make        # 编译
./main      # 运行程序
```

### 4. 清理编译产物

```bash
make clean
```

## 📖 章节目录

### [第1章：类的基础](chapter01_classes_basics/)
**核心概念**: 类定义、成员变量/函数、构造函数、析构函数、头文件分离
**示例**: Point类、Student类、BankAccount类
**难度**: ⭐ 入门

### [第2章：封装和访问控制](chapter02_encapsulation/)
**核心概念**: public/private/protected、getter/setter、const成员函数
**示例**: Employee类、Counter类、SecureData类
**难度**: ⭐ 入门

### [第3章：构造函数深入](chapter03_constructors_advanced/)
**核心概念**: 拷贝构造函数、初始化列表、深拷贝vs浅拷贝
**示例**: String类（深拷贝）、Array类、Person类
**难度**: ⭐⭐ 进阶

### [第4章：静态成员](chapter04_static_members/)
**核心概念**: 静态成员变量、静态成员函数、对象计数、单例模式
**示例**: Counter类、Config类、MathUtils类
**难度**: ⭐⭐ 进阶

### [第5章：运算符重载](chapter05_operator_overloading/)
**核心概念**: 算术运算符、比较运算符、流运算符(<<, >>)
**示例**: Complex类、Fraction类、Vector类
**难度**: ⭐⭐ 进阶

### [第6章：继承](chapter06_inheritance/)
**核心概念**: 基类和派生类、构造/析构调用顺序、protected访问
**示例**: Shape基类（Circle, Rectangle）、Animal基类、Vehicle基类
**难度**: ⭐⭐ 进阶

### [第7章：多态和虚函数](chapter07_polymorphism/)
**核心概念**: 虚函数、纯虚函数、抽象类、虚析构函数、动态绑定
**示例**: Shape多态、Animal多态、Payment系统
**难度**: ⭐⭐⭐ 高级

### [第8章：友元](chapter08_friend_functions/)
**核心概念**: 友元函数、友元类、友元与封装的关系
**示例**: Complex友元、Matrix友元、LinkedList友元
**难度**: ⭐⭐ 进阶

### [第9章：模板基础](chapter09_templates_basics/)
**核心概念**: 函数模板、类模板、模板特化
**示例**: Array模板、Stack模板、Pair模板
**难度**: ⭐⭐⭐ 高级

### [第10章：异常处理](chapter10_exception_handling/)
**核心概念**: try-catch-throw、自定义异常类、异常安全性
**示例**: 文件操作异常、数组越界异常、自定义异常
**难度**: ⭐⭐ 进阶

### [第11章：综合项目](chapter11_comprehensive_project/)
**核心概念**: 综合运用所有OOP概念
**项目**: 学生管理系统（完整实现）
**难度**: ⭐⭐⭐ 高级

## 📝 学习建议

1. **按顺序学习**: 章节之间有递进关系，建议按顺序学习
2. **先读理论**: 每章先阅读 `theory.md` 理解核心概念
3. **运行示例**: 编译并运行 `examples/` 中的代码，观察输出
4. **修改代码**: 尝试修改示例代码，观察变化
5. **独立完成习题**: 在 `exercises/` 中找到习题，独立完成
6. **对比答案**: 完成后对比 `solutions/` 中的答案
7. **动手实践**: 多写代码，多调试，多思考

## 🔨 编译所有代码

### Unix/Linux/Mac/Git Bash
```bash
./build.sh
```

### Windows CMD
```batch
build.bat
```

这将编译所有章节的示例和习题答案，验证代码的正确性。

## 📊 习题难度说明

- ⭐ **简单**: 直接应用本章单一概念，代码量30-50行，适合快速练习
- ⭐⭐ **中等**: 需要综合2-3个概念，代码量50-100行，需要思考
- ⭐⭐⭐ **综合**: 综合多个概念，代码量100-200行，具有挑战性

每章包含 **5道习题**：2道简单 + 2道中等 + 1道综合

## 📂 项目结构

```
c++_study/
├── README.md                    # 本文件
├── SETUP.md                     # 环境配置指南
├── build.sh                     # Unix编译脚本
├── build.bat                    # Windows编译脚本
├── .gitignore                   # Git忽略文件
│
├── chapter01_classes_basics/    # 第1章
│   ├── README.md               # 章节概述
│   ├── theory.md               # 理论讲解
│   ├── examples/               # 示例代码
│   │   ├── 01_simple_class/   # 每个示例包含.h, .cpp, main.cpp, Makefile
│   │   ├── 02_constructor_destructor/
│   │   └── 03_member_functions/
│   ├── exercises/              # 习题描述（.md文件）
│   └── solutions/              # 习题答案（完整代码）
│
├── chapter02_encapsulation/     # 第2章
├── ...                          # 其他章节
└── chapter11_comprehensive_project/
```

## 🛠️ 代码规范

本教程遵循以下代码规范：

- **类名**: `PascalCase` (如 `BankAccount`)
- **成员变量**: `m_camelCase` (如 `m_balance`)
- **成员函数**: `camelCase` (如 `getBalance()`)
- **常量**: `UPPER_CASE` (如 `MAX_SIZE`)
- **文件名**: 与类名一致 (如 `BankAccount.h`, `BankAccount.cpp`)

## ❓ 常见问题

### Q: 我需要什么基础？
A: 需要了解C++基本语法（变量、函数、循环、数组等）。如果你能写简单的C++程序，就可以开始学习本教程。

### Q: 每章需要多长时间？
A: 因人而异。建议每章花1-2天时间，包括阅读理论、运行示例、完成习题。

### Q: 习题答案在哪里？
A: 每章的 `solutions/` 目录包含所有习题的完整答案代码。

### Q: 代码编译失败怎么办？
A: 请检查：
1. g++是否正确安装（运行 `g++ --version`）
2. Make是否正确安装（运行 `make --version`）
3. 是否在正确的目录下运行make
4. 参考 [SETUP.md](SETUP.md) 进行环境配置

### Q: 可以跳过某些章节吗？
A: 不建议。章节之间有递进关系，跳过可能导致后续内容难以理解。

## 🤝 贡献

欢迎提交问题和改进建议！如果你发现：
- 代码错误或bug
- 文档不清楚的地方
- 有更好的示例想法

请随时提出反馈。

## 📄 许可证

MIT License - 可自由使用和修改

## 🎓 学习路线图

```
入门阶段 (第1-2章)
    ↓
基础巩固 (第3-4章)
    ↓
进阶技巧 (第5-6章)
    ↓
高级特性 (第7-9章)
    ↓
实战应用 (第10-11章)
```

---

**祝你学习愉快！记住：编程是一门实践的艺术，多写代码才能真正掌握。** 💪
