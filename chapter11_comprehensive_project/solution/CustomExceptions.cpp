#include "CustomExceptions.h"

StudentSystemException::StudentSystemException(const std::string& message)
    : m_message(message) {}

const char* StudentSystemException::what() const noexcept {
    return m_message.c_str();
}

FileException::FileException(const std::string& message)
    : StudentSystemException(message) {}

ValidationException::ValidationException(const std::string& message)
    : StudentSystemException(message) {}

NotFoundException::NotFoundException(const std::string& message)
    : StudentSystemException(message) {}
