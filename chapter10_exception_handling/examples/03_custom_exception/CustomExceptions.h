#ifndef CUSTOMEXCEPTIONS_H
#define CUSTOMEXCEPTIONS_H

#include <exception>
#include <string>

class BaseException : public std::exception {
protected:
    std::string m_message;
    int m_errorCode;

public:
    BaseException(const std::string& message, int code);
    virtual ~BaseException() noexcept {}
    const char* what() const noexcept override;
    int errorCode() const { return m_errorCode; }
};

class NetworkException : public BaseException {
public:
    NetworkException(const std::string& message, int code);
};

class ConnectionException : public NetworkException {
public:
    explicit ConnectionException(const std::string& host);
};

class TimeoutException : public NetworkException {
public:
    explicit TimeoutException(int seconds);
};

class DatabaseException : public BaseException {
public:
    DatabaseException(const std::string& message, int code);
};

class QueryException : public DatabaseException {
private:
    std::string m_query;

public:
    QueryException(const std::string& query, const std::string& error);
    const std::string& query() const { return m_query; }
};

#endif
