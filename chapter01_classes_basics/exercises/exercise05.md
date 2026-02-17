# 习题5：Library管理系统

**难度**: ⭐⭐⭐ 综合

## 问题描述

实现一个简单的图书馆管理系统，包含 `Book` 类和 `Library` 类，能够管理多本图书的借阅和归还。

## 要求

### 1. Book类

实现 `Book` 类，包含以下成员：
- 私有成员变量：
  - `m_title`（书名）
  - `m_author`（作者）
  - `m_isbn`（ISBN号）
  - `m_isBorrowed`（是否被借出，bool类型）

- 构造函数：
  - 参数化构造函数（接受书名、作者、ISBN）

- 成员函数：
  - `borrow()`：借出图书（如果已借出则返回false）
  - `returnBook()`：归还图书（如果未借出则返回false）
  - `isBorrowed()`：查询是否被借出
  - `display()`：显示图书信息
  - Getter函数：`getTitle()`, `getAuthor()`, `getIsbn()`

### 2. Library类

实现 `Library` 类，包含以下成员：
- 私有成员变量：
  - `m_books`（图书数组，Book类型，最多存储100本书）
  - `m_bookCount`（当前图书数量）
  - `m_libraryName`（图书馆名称）

- 构造函数：
  - 参数化构造函数（接受图书馆名称）

- 成员函数：
  - `addBook(Book book)`：添加图书
  - `borrowBook(std::string isbn)`：根据ISBN借出图书
  - `returnBook(std::string isbn)`：根据ISBN归还图书
  - `findBook(std::string isbn)`：根据ISBN查找图书
  - `displayAllBooks()`：显示所有图书
  - `displayAvailableBooks()`：显示可借阅的图书
  - `getBookCount()`：获取图书总数

### 3. 功能要求

- 图书馆最多存储100本书
- 借书时检查图书是否存在和是否已被借出
- 还书时检查图书是否存在和是否确实被借出
- 提供清晰的成功/失败提示信息

## 输入输出示例

```
=== 图书馆管理系统 ===

创建图书馆: 市立图书馆

添加图书:
[成功] 添加图书: C++ Primer (ISBN: 001)
[成功] 添加图书: Effective C++ (ISBN: 002)
[成功] 添加图书: The C++ Programming Language (ISBN: 003)

显示所有图书:
----------------------------------------
图书馆: 市立图书馆
总藏书: 3本
----------------------------------------
1. C++ Primer
   作者: Stanley Lippman
   ISBN: 001
   状态: 可借阅
----------------------------------------
2. Effective C++
   作者: Scott Meyers
   ISBN: 002
   状态: 可借阅
----------------------------------------
3. The C++ Programming Language
   作者: Bjarne Stroustrup
   ISBN: 003
   状态: 可借阅
----------------------------------------

借阅图书 (ISBN: 001):
[成功] 借出图书: C++ Primer

再次借阅同一本书 (ISBN: 001):
[失败] 图书已被借出

归还图书 (ISBN: 001):
[成功] 归还图书: C++ Primer

显示可借阅图书:
可借阅图书: 3本
1. C++ Primer (ISBN: 001)
2. Effective C++ (ISBN: 002)
3. The C++ Programming Language (ISBN: 003)
```

## 提示

- 使用数组存储图书：`Book m_books[100];`
- 查找图书时遍历数组，比较ISBN
- 注意数组索引不要越界（`m_bookCount < 100`）
- 可以使用简单的线性搜索查找图书

## 评分标准

- 编译通过（10%）
- Book类实现正确（20%）
- Library类实现正确（30%）
- 借阅和归还逻辑正确（25%）
- 错误处理和用户提示（10%）
- 代码风格和注释（5%）

## 扩展挑战（可选）

1. 添加 `Member` 类表示图书馆会员
2. 记录每本书被谁借走
3. 添加借阅期限和逾期检查
4. 添加图书搜索功能（按书名或作者搜索）
5. 添加借阅历史记录
6. 使用动态数组（vector）代替固定大小数组
7. 实现图书分类管理

## 文件组织

建议的文件结构：
```
exercise05/
├── Book.h
├── Book.cpp
├── Library.h
├── Library.cpp
├── main.cpp
└── Makefile
```

注意：Makefile需要编译多个源文件。
