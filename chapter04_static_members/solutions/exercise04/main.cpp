#include "ConnectionPool.h"
#include <iostream>

int main() {
    std::cout << "=== ConnectionPool Test ===" << std::endl;
    std::cout << std::endl;

    ConnectionPool* pool = ConnectionPool::getInstance();

    std::cout << "Max connections: 5" << std::endl;
    std::cout << "Available: " << pool->getAvailableConnections() << std::endl;
    std::cout << std::endl;

    std::cout << "Acquire 3 connections:" << std::endl;
    int conn1 = pool->acquireConnection();
    int conn2 = pool->acquireConnection();
    int conn3 = pool->acquireConnection();
    std::cout << "Available: " << pool->getAvailableConnections() << std::endl;
    std::cout << std::endl;

    std::cout << "Release connection 2" << std::endl;
    pool->releaseConnection(conn2);
    std::cout << "Available: " << pool->getAvailableConnections() << std::endl;
    std::cout << std::endl;

    std::cout << "Try to acquire 5 more (should fail after 2):" << std::endl;
    pool->acquireConnection();
    pool->acquireConnection();
    pool->acquireConnection();

    return 0;
}
