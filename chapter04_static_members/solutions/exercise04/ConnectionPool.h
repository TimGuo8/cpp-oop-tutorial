#ifndef CONNECTIONPOOL_H
#define CONNECTIONPOOL_H

class ConnectionPool {
private:
    static ConnectionPool* s_instance;
    static const int MAX_CONNECTIONS = 5;
    bool m_connections[MAX_CONNECTIONS];
    int m_availableCount;

    ConnectionPool();
    ConnectionPool(const ConnectionPool&) = delete;
    ConnectionPool& operator=(const ConnectionPool&) = delete;

public:
    static ConnectionPool* getInstance();
    int acquireConnection();
    void releaseConnection(int id);
    int getAvailableConnections() const;
};

#endif
