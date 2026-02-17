#include "CustomExceptions.h"
#include <iostream>

void simulateNetworkOperation(int scenario) {
    if (scenario == 1) {
        throw ConnectionException("192.168.1.1");
    } else if (scenario == 2) {
        throw TimeoutException(30);
    }
}

void simulateDatabaseOperation(bool fail) {
    if (fail) {
        throw QueryException("SELECT * FROM users", "Table does not exist");
    }
}

int main() {
    try {
        simulateNetworkOperation(1);
    } catch (const ConnectionException& e) {
        std::cerr << "Connection failed: " << e.what()
                  << " (Code: " << e.errorCode() << ")\n";
    } catch (const NetworkException& e) {
        std::cerr << "Network error: " << e.what() << "\n";
    }

    try {
        simulateNetworkOperation(2);
    } catch (const TimeoutException& e) {
        std::cerr << "Timeout: " << e.what()
                  << " (Code: " << e.errorCode() << ")\n";
    } catch (const NetworkException& e) {
        std::cerr << "Network error: " << e.what() << "\n";
    }

    try {
        simulateDatabaseOperation(true);
    } catch (const QueryException& e) {
        std::cerr << "Query error: " << e.what()
                  << "\nFailed query: " << e.query()
                  << " (Code: " << e.errorCode() << ")\n";
    } catch (const DatabaseException& e) {
        std::cerr << "Database error: " << e.what() << "\n";
    }

    try {
        simulateNetworkOperation(1);
    } catch (const BaseException& e) {
        std::cerr << "Caught by base: " << e.what()
                  << " (Code: " << e.errorCode() << ")\n";
    }

    return 0;
}
