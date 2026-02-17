#include "NetworkConnection.h"
#include <cstdlib>
#include <ctime>

NetworkException::NetworkException(const std::string& message, int code)
    : m_message(message), m_errorCode(code) {}

const char* NetworkException::what() const noexcept {
    return m_message.c_str();
}

ConnectionFailedException::ConnectionFailedException(const std::string& host, int port)
    : NetworkException("Failed to connect to " + host + ":" + std::to_string(port), 1001) {}

TimeoutException::TimeoutException(int seconds)
    : NetworkException("Connection timeout after " + std::to_string(seconds) + " seconds", 1002) {}

DataTransferException::DataTransferException(const std::string& message)
    : NetworkException("Data transfer error: " + message, 1003) {}

NetworkConnection::NetworkConnection(const std::string& host, int port)
    : m_host(host), m_port(port), m_connected(false) {
    std::srand(std::time(nullptr));
}

NetworkConnection::~NetworkConnection() {
    if (m_connected) {
        disconnect();
    }
}

void NetworkConnection::connect() {
    if (m_connected) {
        throw NetworkException("Already connected", 1000);
    }

    int random = std::rand() % 10;
    if (random < 2) {
        throw ConnectionFailedException(m_host, m_port);
    }
    if (random < 4) {
        throw TimeoutException(30);
    }

    m_connected = true;
}

void NetworkConnection::send(const std::string& data) {
    if (!m_connected) {
        throw NetworkException("Not connected", 1004);
    }

    int random = std::rand() % 10;
    if (random < 2) {
        throw DataTransferException("Failed to send data");
    }
}

std::string NetworkConnection::receive() {
    if (!m_connected) {
        throw NetworkException("Not connected", 1004);
    }

    int random = std::rand() % 10;
    if (random < 2) {
        throw DataTransferException("Failed to receive data");
    }

    return "Response from " + m_host;
}

void NetworkConnection::disconnect() {
    m_connected = false;
}
