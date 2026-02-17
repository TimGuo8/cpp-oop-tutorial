# Exercise 4: BigInteger

**Difficulty**: ⭐⭐ Medium

## Problem Description

Implement a simplified `BigInteger` class for large integer arithmetic.

## Requirements

1. Implement `BigInteger` class with:
   - Store digits in string or vector
   - Constructor from int or string
   - Overload `+`, `-` for addition/subtraction
   - Overload `*` for multiplication (simple algorithm)
   - Overload `==`, `!=`, `<`, `>` for comparison
   - Overload `<<` for output
   - Handle positive integers only (simplified)

## Expected Output

```
a = 12345678901234567890
b = 98765432109876543210

a + b = 111111111011111111100
a - b = (handle if a < b)
a * 2 = 24691357802469135780

a > b: false
a == b: false
```
