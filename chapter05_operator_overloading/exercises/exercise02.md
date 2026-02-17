# Exercise 2: Money Class

**Difficulty**: ⭐ Simple

## Problem Description

Implement a `Money` class with operator overloading for currency operations.

## Requirements

1. Implement `Money` class with:
   - Private members: `m_dollars`, `m_cents`
   - Constructor with dollars and cents
   - Overload `+`, `-` operators
   - Overload `*` operator (multiply by scalar)
   - Overload `==`, `!=`, `<`, `>` operators
   - Overload `<<` for output (format: $XX.XX)
   - Normalize cents (100 cents = 1 dollar)

## Expected Output

```
m1 = $10.50
m2 = $5.25

m1 + m2 = $15.75
m1 - m2 = $5.25
m1 * 2 = $21.00
m1 > m2: true
```
