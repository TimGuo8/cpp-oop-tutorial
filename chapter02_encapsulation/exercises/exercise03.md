# 习题3：BankAccount验证

**难度**: ⭐⭐ 中等

## 问题描述

实现一个增强版的 `BankAccount` 类，包含完整的数据验证和交易限制功能。

## 要求

1. 实现 `BankAccount` 类，包含以下成员：
   - 私有成员变量：
     - `m_accountNumber`（账号）
     - `m_balance`（余额）
     - `m_dailyWithdrawLimit`（每日取款限额）
     - `m_todayWithdrawn`（今日已取款金额）

   - 构造函数：接受账号、初始余额、每日限额

   - 成员函数：
     - `deposit(double amount)`：存款（金额必须>0）
     - `withdraw(double amount)`：取款（检查余额和每日限额）
     - `transfer(BankAccount& target, double amount)`：转账
     - `resetDailyLimit()`：重置每日限额（模拟新的一天）
     - `getBalance() const`：获取余额
     - `getRemainingDailyLimit() const`：获取今日剩余可取款额度
     - `display() const`：显示账户信息

2. 验证规则：
   - 存款金额必须>0
   - 取款金额必须>0且<=余额
   - 取款金额不能超过每日限额
   - 转账金额必须>0且<=余额

## 输入输出示例

```
创建账户: 账号=123456, 余额=10000, 每日限额=5000
账户信息:
  账号: 123456
  余额: 10000 元
  今日剩余可取款: 5000 元

存款2000元:
存款成功，当前余额: 12000 元

取款3000元:
取款成功，当前余额: 9000 元
今日剩余可取款: 2000 元

尝试取款3000元（超过每日限额）:
取款失败: 超过每日限额（剩余: 2000 元）

重置每日限额:
每日限额已重置

取款3000元:
取款成功，当前余额: 6000 元
```

## 提示

- 每次取款成功后更新`m_todayWithdrawn`
- `resetDailyLimit()`将`m_todayWithdrawn`重置为0
- 转账相当于从一个账户取款并向另一个账户存款

## 评分标准

- 编译通过（15%）
- 存款验证（15%）
- 取款验证（25%）
- 每日限额控制（25%）
- 转账功能（15%）
- 代码风格（5%）
