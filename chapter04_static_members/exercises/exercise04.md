# Exercise 4: Connection Pool

**Difficulty**: ⭐⭐ Medium

## Problem Description

Implement a `ConnectionPool` singleton that manages a fixed number of connections.

## Requirements

1. Implement `ConnectionPool` class with:
   - Private static instance
   - Private constructor with max connections (e.g., 5)
   - Static `getInstance()` method
   - `acquireConnection()` - returns connection ID if available
   - `releaseConnection(int id)` - releases connection
   - `getAvailableConnections()` - returns count
   - Track which connections are in use

## Expected Output

```
Max connections: 5
Available: 5

Acquire 3 connections:
Connection 1 acquired
Connection 2 acquired
Connection 3 acquired
Available: 2

Release connection 2
Available: 3

Try to acquire 5 more (should fail after 2):
Connection 4 acquired
Connection 5 acquired
No connections available
```
