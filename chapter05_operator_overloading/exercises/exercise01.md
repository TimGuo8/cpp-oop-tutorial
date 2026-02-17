# Exercise 1: Time Class

**Difficulty**: ⭐ Simple

## Problem Description

Implement a `Time` class with operator overloading for time arithmetic.

## Requirements

1. Implement `Time` class with:
   - Private members: `m_hours`, `m_minutes`, `m_seconds`
   - Constructor with hours, minutes, seconds
   - Overload `+` operator to add two times
   - Overload `-` operator to subtract times
   - Overload `==` and `!=` for comparison
   - Overload `<<` for output (format: HH:MM:SS)
   - Method to normalize time (handle overflow)

## Expected Output

```
t1 = 10:30:45
t2 = 02:15:30

t1 + t2 = 12:46:15
t1 - t2 = 08:15:15
t1 == t2: false
```
