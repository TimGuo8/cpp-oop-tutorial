# 习题4：Calculator类

**难度**: ⭐⭐ 中等

## 问题描述

实现一个 `Calculator` 类来执行基本的算术运算，并记录运算历史。

## 要求

1. 实现 `Calculator` 类，包含以下成员：
   - 私有成员变量：
     - `m_result`（当前结果，double类型）
     - `m_operationCount`（操作次数统计）

   - 构造函数：
     - 默认构造函数（初始化result为0）

   - 成员函数：
     - `add(double value)`：加法
     - `subtract(double value)`：减法
     - `multiply(double value)`：乘法
     - `divide(double value)`：除法（需要检查除数不为0）
     - `clear()`：清零
     - `getResult()`：获取当前结果
     - `getOperationCount()`：获取操作次数
     - `displayResult()`：显示当前结果和操作次数

2. 功能要求：
   - 每次运算后更新 `m_result`
   - 每次运算后增加 `m_operationCount`
   - 除法时如果除数为0，输出错误信息并不执行操作
   - 支持链式操作（例如：`calc.add(5).multiply(2).subtract(3)`）

3. 使用头文件和源文件分离

## 输入输出示例

```
创建计算器
当前结果: 0
操作次数: 0

执行: add(10)
当前结果: 10
操作次数: 1

执行: multiply(5)
当前结果: 50
操作次数: 2

执行: subtract(20)
当前结果: 30
操作次数: 3

执行: divide(3)
当前结果: 10
操作次数: 4

执行: divide(0)
错误: 除数不能为0
当前结果: 10（未改变）
操作次数: 4（未增加）

执行: clear()
当前结果: 0
操作次数: 0（重置）

链式操作: add(5).multiply(2).subtract(3)
当前结果: 7
操作次数: 3
```

## 提示

- 要支持链式操作，成员函数需要返回 `Calculator&`（引用）
- 例如：`Calculator& add(double value) { m_result += value; return *this; }`
- 除法前检查：`if (value == 0) { /* 错误处理 */ return *this; }`

## 评分标准

- 编译通过（15%）
- 四则运算实现正确（30%）
- 除零检查和错误处理（20%）
- 链式操作支持（20%）
- 代码风格和注释（15%）

## 扩展挑战（可选）

1. 添加 `power(double exponent)` 函数计算幂运算
2. 添加 `squareRoot()` 函数计算平方根
3. 添加历史记录功能，存储最近10次操作
4. 添加 `undo()` 函数撤销上一次操作
5. 添加 `displayHistory()` 函数显示操作历史
