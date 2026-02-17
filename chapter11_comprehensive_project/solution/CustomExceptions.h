#ifndef CUSTOM_EXCEPTIONS_H
#define CUSTOM_EXCEPTIONS_H

#include <exception>
#include <string>

// Base exception class - demonstrates inheritance hierarchy
class StudentSystemException : public std::exception {
protected:
    std::string m_message;
public:
    explicit StudentSystemException(const std::string& message);
    virtual const char* what() const noexcept override;
    virtual ~StudentSystemException() = default;
};

// File operation exceptions
class FileException : public StudentSystemException {
public:
    explicit FileException(const std::string& message);
};

// Validation exceptions
class ValidationException : public StudentSystemException {
public:
    explicit ValidationException(const std::string& message);
};

// Not found exceptions
class NotFoundException : public StudentSystemException {
public:
    explicit NotFoundException(const std::string& message);
};

#endif
