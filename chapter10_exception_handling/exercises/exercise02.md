# Exercise 02: Array Class with Exceptions

## Objective
Create a `SafeArray` class template that provides bounds-checked array access using exceptions.

## Requirements
1. Create a template class `SafeArray<T>` that manages a dynamic array
2. Implement custom exception `ArrayIndexException` for out-of-bounds access
3. Implement `at()` method that throws exception on invalid index
4. Implement copy constructor and assignment operator with exception safety
5. Handle allocation failures with appropriate exceptions

## Implementation Details
- Use `m_data` for the array pointer
- Use `m_size` for the array size
- Throw `std::invalid_argument` for invalid size in constructor
- Throw `ArrayIndexException` for out-of-bounds access
- Ensure no memory leaks even when exceptions occur

## Example Usage
```cpp
SafeArray<int> arr(10);
arr.at(5) = 42;  // OK
arr.at(15);      // Throws ArrayIndexException
```

## Files to Create
- `SafeArray.h` - Class template declaration
- `SafeArray.cpp` - Exception implementations
- `main.cpp` - Test program
- `Makefile` - Build configuration
