# Exercise 04: Network Connection Simulation with Exceptions

## Objective
Create a `NetworkConnection` class that simulates network operations with exception handling.

## Requirements
1. Create exception hierarchy: `NetworkException`, `ConnectionFailedException`, `TimeoutException`, `DataTransferException`
2. Implement methods: `connect()`, `send()`, `receive()`, `disconnect()`
3. Simulate connection failures, timeouts, and data transfer errors
4. Use exception hierarchy to allow catching at different levels
5. Include error codes and descriptive messages

## Implementation Details
- Base exception class with error code support
- Derived exceptions for specific network errors
- Simulate random failures for testing
- Proper resource cleanup in destructor
- Connection state management

## Example Usage
```cpp
NetworkConnection conn("192.168.1.1", 8080);
conn.connect();
conn.send("Hello");
std::string response = conn.receive();
conn.disconnect();
```

## Files to Create
- `NetworkConnection.h` - Class and exception declarations
- `NetworkConnection.cpp` - Implementation
- `main.cpp` - Test program with error scenarios
- `Makefile` - Build configuration
