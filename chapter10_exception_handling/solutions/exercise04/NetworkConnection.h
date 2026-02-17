#ifndef NETWORKCONNECTION_H
#define NETWORKCONNECTION_H

#include <string>
#include <exception>

class NetworkException : public std::exception {
protected:
    std::string m_message;
    int m_errorCode;

public:
    NetworkException(const std::string& message, int code);
    virtual ~NetworkException() noexcept {}
    const char* what() const noexcept override;
    int errorCode() const { return m_errorCode; }
};

class ConnectionFailedException : public NetworkException {
public:
    ConnectionFailedException(const std::string& host, int port);
};

class TimeoutException : public NetworkException {
public:
    explicit TimeoutException(int seconds);
};

class DataTransferException : public NetworkException {
public:
    explicit DataTransferException(const std::string& message);
};

class NetworkConnection {
private:
    std::string m_host;
    int m_port;
    bool m_connected;

public:
    NetworkConnection(const std::string& host, int port);
    ~NetworkConnection();

    void connect();
    void send(const std::string& data);
    std::string receive();
    void disconnect();
    bool isConnected() const { return m_connected; }
};

#endif
