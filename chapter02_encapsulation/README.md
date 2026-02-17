# 第2章：封装和访问控制

## 📚 本章概述

本章深入讲解面向对象编程的核心原则之一：**封装**。你将学习如何使用访问控制来保护数据，以及如何通过公有接口安全地访问私有数据。

## 🎯 学习目标

- ✅ 理解封装的概念和重要性
- ✅ 掌握public、private、protected访问控制
- ✅ 学会使用getter和setter方法
- ✅ 理解const成员函数的作用
- ✅ 掌握数据验证和保护技巧

## 📖 核心概念

### 封装（Encapsulation）
将数据和操作数据的方法绑定在一起，隐藏内部实现细节，只暴露必要的接口。

### 访问控制
- **private**: 只能在类内部访问
- **public**: 可以从任何地方访问
- **protected**: 类内部和派生类可以访问

## 📂 示例代码

### [示例1：Employee类](examples/01_employee/)
展示数据封装和访问控制的基本用法。

### [示例2：Counter类](examples/02_counter/)
演示如何保护数据不被非法修改。

### [示例3：SecureData类](examples/03_secure_data/)
实现带验证的数据访问。

## 📝 习题

1. **[习题1：Age类](exercises/exercise01.md)** ⭐ 简单
2. **[习题2：Password类](exercises/exercise02.md)** ⭐ 简单
3. **[习题3：BankAccount验证](exercises/exercise03.md)** ⭐⭐ 中等
4. **[习题4：Temperature类](exercises/exercise04.md)** ⭐⭐ 中等
5. **[习题5：User管理系统](exercises/exercise05.md)** ⭐⭐⭐ 综合
