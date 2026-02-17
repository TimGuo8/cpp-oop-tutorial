#include "CustomExceptions.h"

BaseException::BaseException(const std::string& message, int code)
    : m_message(message), m_errorCode(code) {}

const char* BaseException::what() const noexcept {
    return m_message.c_str();
}

NetworkException::NetworkException(const std::string& message, int code)
    : BaseException("Network Error: " + message, code) {}

ConnectionException::ConnectionException(const std::string& host)
    : NetworkException("Failed to connect to " + host, 1001) {}

TimeoutException::TimeoutException(int seconds)
    : NetworkException("Connection timeout after " + std::to_string(seconds) + " seconds", 1002) {}

DatabaseException::DatabaseException(const std::string& message, int code)
    : BaseException("Database Error: " + message, code) {}

QueryException::QueryException(const std::string& query, const std::string& error)
    : DatabaseException("Query failed: " + error, 2001), m_query(query) {}
