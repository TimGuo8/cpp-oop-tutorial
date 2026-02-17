# Exercise 1: ID Generator

**Difficulty**: ⭐ Simple

## Problem Description

Implement an `IDGenerator` class that generates unique IDs using static members.

## Requirements

1. Implement `IDGenerator` class with:
   - Private static member: `s_nextId` (starts at 1)
   - Public static function: `generateId()` - returns next ID and increments
   - Public static function: `getCurrentId()` - returns current ID without incrementing
   - Public static function: `reset()` - resets ID to 1

2. Test in main function

## Expected Output

```
Generate IDs:
ID: 1
ID: 2
ID: 3
Current ID: 3

Reset and generate:
ID: 1
ID: 2
```
