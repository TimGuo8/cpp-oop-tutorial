#include "NetworkConnection.h"
#include <iostream>

void testConnection(const std::string& host, int port) {
    try {
        NetworkConnection conn(host, port);
        std::cout << "Attempting to connect to " << host << ":" << port << "...\n";

        conn.connect();
        std::cout << "Connected successfully\n";

        std::cout << "Sending data...\n";
        conn.send("Hello, Server!");
        std::cout << "Data sent\n";

        std::cout << "Receiving response...\n";
        std::string response = conn.receive();
        std::cout << "Received: " << response << "\n";

        conn.disconnect();
        std::cout << "Disconnected\n\n";

    } catch (const ConnectionFailedException& e) {
        std::cerr << "Connection failed: " << e.what()
                  << " (Code: " << e.errorCode() << ")\n\n";
    } catch (const TimeoutException& e) {
        std::cerr << "Timeout: " << e.what()
                  << " (Code: " << e.errorCode() << ")\n\n";
    } catch (const DataTransferException& e) {
        std::cerr << "Data transfer error: " << e.what()
                  << " (Code: " << e.errorCode() << ")\n\n";
    } catch (const NetworkException& e) {
        std::cerr << "Network error: " << e.what()
                  << " (Code: " << e.errorCode() << ")\n\n";
    }
}

int main() {
    std::cout << "=== Network Connection Simulation ===\n\n";

    for (int i = 0; i < 5; ++i) {
        std::cout << "Test " << (i + 1) << ":\n";
        testConnection("192.168.1.100", 8080);
    }

    std::cout << "All tests completed\n";
    return 0;
}
