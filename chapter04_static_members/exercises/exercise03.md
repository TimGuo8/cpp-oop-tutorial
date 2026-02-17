# Exercise 3: Logger Class

**Difficulty**: ⭐⭐ Medium

## Problem Description

Implement a `Logger` singleton class for logging messages with different levels.

## Requirements

1. Implement `Logger` class with:
   - Private static instance pointer
   - Private constructor
   - Delete copy constructor and assignment operator
   - Public static `getInstance()` method
   - Log levels: INFO, WARNING, ERROR
   - Methods: `info(string)`, `warning(string)`, `error(string)`
   - Method: `getLogCount()` - returns total number of logs

## Expected Output

```
[INFO] Application started
[INFO] Loading configuration
[WARNING] Config file not found, using defaults
[ERROR] Failed to connect to database
Total logs: 4
```
