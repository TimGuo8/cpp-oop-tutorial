#include "ConnectionPool.h"
#include <iostream>

ConnectionPool* ConnectionPool::s_instance = nullptr;

ConnectionPool::ConnectionPool() {
    for (int i = 0; i < MAX_CONNECTIONS; i++) {
        m_connections[i] = false;
    }
    m_availableCount = MAX_CONNECTIONS;
}

ConnectionPool* ConnectionPool::getInstance() {
    if (s_instance == nullptr) {
        s_instance = new ConnectionPool();
    }
    return s_instance;
}

int ConnectionPool::acquireConnection() {
    for (int i = 0; i < MAX_CONNECTIONS; i++) {
        if (!m_connections[i]) {
            m_connections[i] = true;
            m_availableCount--;
            std::cout << "Connection " << (i + 1) << " acquired" << std::endl;
            return i + 1;
        }
    }
    std::cout << "No connections available" << std::endl;
    return -1;
}

void ConnectionPool::releaseConnection(int id) {
    if (id >= 1 && id <= MAX_CONNECTIONS) {
        if (m_connections[id - 1]) {
            m_connections[id - 1] = false;
            m_availableCount++;
            std::cout << "Connection " << id << " released" << std::endl;
        }
    }
}

int ConnectionPool::getAvailableConnections() const {
    return m_availableCount;
}
