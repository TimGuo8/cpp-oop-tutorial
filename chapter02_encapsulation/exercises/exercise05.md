# 习题5：User管理系统

**难度**: ⭐⭐⭐ 综合

## 问题描述

实现一个用户管理系统，包含 `User` 类和 `UserManager` 类，支持用户注册、登录、权限管理等功能。

## 要求

### 1. User类

实现 `User` 类，包含以下成员：
- 私有成员变量：
  - `m_username`（用户名）
  - `m_password`（密码）
  - `m_email`（邮箱）
  - `m_isActive`（账户是否激活）
  - `m_isAdmin`（是否为管理员）
  - `m_loginAttempts`（登录尝试次数）

- 构造函数：接受用户名、密码、邮箱

- 成员函数：
  - `authenticate(std::string password)`：验证密码
  - `changePassword(std::string oldPassword, std::string newPassword)`：修改密码
  - `activate()`：激活账户
  - `deactivate()`：停用账户
  - `setAdmin(bool isAdmin)`：设置管理员权限
  - `incrementLoginAttempts()`：增加登录尝试次数
  - `resetLoginAttempts()`：重置登录尝试次数
  - `isLocked() const`：判断账户是否被锁定（尝试次数>=3）
  - Getter函数：`getUsername()`, `getEmail()`, `isActive()`, `isAdmin()`
  - `display() const`：显示用户信息

### 2. UserManager类

实现 `UserManager` 类，包含以下成员：
- 私有成员变量：
  - `m_users`（用户数组，最多100个用户）
  - `m_userCount`（当前用户数量）

- 成员函数：
  - `registerUser(std::string username, std::string password, std::string email)`：注册用户
  - `login(std::string username, std::string password)`：用户登录
  - `findUser(std::string username)`：查找用户
  - `activateUser(std::string username)`：激活用户
  - `deactivateUser(std::string username)`：停用用户
  - `setUserAdmin(std::string username, bool isAdmin)`：设置管理员权限
  - `displayAllUsers()`：显示所有用户
  - `getUserCount() const`：获取用户数量

### 3. 功能要求

- 用户名必须唯一
- 密码长度至少6位
- 邮箱必须包含'@'符号
- 登录失败3次后账户被锁定
- 停用的账户无法登录
- 新注册的用户默认未激活

## 输入输出示例

```
=== 用户管理系统 ===

注册用户: alice
[成功] 用户注册成功: alice

注册用户: bob
[成功] 用户注册成功: bob

尝试注册重复用户名: alice
[失败] 用户名已存在

激活用户: alice
[成功] 用户 alice 已激活

登录（用户未激活）:
[失败] 账户未激活

登录（密码错误）:
[失败] 密码错误（剩余尝试次数: 2）

登录（密码错误）:
[失败] 密码错误（剩余尝试次数: 1）

登录（密码错误）:
[失败] 密码错误，账户已被锁定

显示所有用户:
用户列表（共2个用户）:
1. alice (alice@example.com) - 激活 - 普通用户
2. bob (bob@example.com) - 未激活 - 普通用户
```

## 提示

- 使用线性搜索查找用户
- 密码验证失败时调用`incrementLoginAttempts()`
- 登录成功时调用`resetLoginAttempts()`
- 检查邮箱：`email.find('@') != std::string::npos`

## 评分标准

- 编译通过（10%）
- User类实现正确（25%）
- UserManager类实现正确（25%）
- 注册和登录逻辑（20%）
- 账户锁定机制（10%）
- 错误处理和提示（5%）
- 代码风格（5%）

## 扩展挑战（可选）

1. 添加密码加密（简单的哈希）
2. 添加用户角色系统（管理员、普通用户、访客）
3. 添加用户注销功能
4. 添加密码重置功能（通过邮箱）
5. 添加用户搜索功能（按用户名或邮箱）
