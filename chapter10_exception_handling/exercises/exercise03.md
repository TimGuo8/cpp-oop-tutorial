# Exercise 03: File Processing with Exceptions

## Objective
Create a `FileProcessor` class that handles file operations with comprehensive exception handling.

## Requirements
1. Create custom exceptions: `FileOpenException`, `FileReadException`, `FileWriteException`
2. Implement methods: `readLines()`, `writeLines()`, `processFile()`
3. Handle all file I/O errors with appropriate exceptions
4. Ensure files are properly closed even when exceptions occur
5. Provide detailed error messages including filename

## Implementation Details
- Use RAII pattern for file handling
- Derive custom exceptions from `std::runtime_error`
- Include filename in exception messages
- Handle both read and write operations
- Test with valid and invalid file paths

## Example Usage
```cpp
FileProcessor processor("data.txt");
std::vector<std::string> lines = processor.readLines();
processor.writeLines(lines);
```

## Files to Create
- `FileProcessor.h` - Class and exception declarations
- `FileProcessor.cpp` - Implementation
- `main.cpp` - Test program
- `Makefile` - Build configuration
