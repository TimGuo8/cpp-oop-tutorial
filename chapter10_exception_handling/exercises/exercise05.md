# Exercise 05: Resource Management Class with RAII

## Objective
Create a `ResourceManager` class that demonstrates RAII (Resource Acquisition Is Initialization) and exception safety.

## Requirements
1. Create a class that manages a resource (simulated with dynamic memory)
2. Implement RAII pattern: acquire in constructor, release in destructor
3. Provide exception-safe copy and move operations
4. Demonstrate strong exception guarantee in operations
5. Create custom exception `ResourceException` for resource errors

## Implementation Details
- Acquire resource in constructor, throw on failure
- Always release resource in destructor (no exceptions)
- Implement copy constructor with exception safety
- Implement move constructor and move assignment (noexcept)
- Use smart pointers or manual memory management
- Demonstrate exception safety guarantees

## Example Usage
```cpp
ResourceManager rm1(100);  // Acquires resource
ResourceManager rm2 = rm1; // Exception-safe copy
rm1.useResource();         // May throw
// Destructor automatically releases resources
```

## Files to Create
- `ResourceManager.h` - Class and exception declarations
- `ResourceManager.cpp` - Implementation
- `main.cpp` - Test program demonstrating RAII
- `Makefile` - Build configuration
