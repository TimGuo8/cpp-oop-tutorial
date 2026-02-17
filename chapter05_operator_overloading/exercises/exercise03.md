# Exercise 3: Polynomial Class

**Difficulty**: ⭐⭐ Medium

## Problem Description

Implement a `Polynomial` class for polynomial arithmetic.

## Requirements

1. Implement `Polynomial` class with:
   - Store coefficients in array (index = power)
   - Constructor with degree
   - Overload `+`, `-` for polynomial addition/subtraction
   - Overload `*` for polynomial multiplication
   - Overload `==`, `!=` for comparison
   - Overload `<<` for output (e.g., "3x^2 + 2x + 1")
   - Method `evaluate(double x)` to compute value at x

## Expected Output

```
p1 = 2x^2 + 3x + 1
p2 = x^2 + 2x + 3

p1 + p2 = 3x^2 + 5x + 4
p1 - p2 = x^2 + x - 2
p1 * p2 = 2x^4 + 7x^3 + 12x^2 + 11x + 3

p1(2) = 15
```
