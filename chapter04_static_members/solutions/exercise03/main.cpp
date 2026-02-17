#include "Logger.h"
#include <iostream>

int main() {
    std::cout << "=== Logger Test ===" << std::endl;
    std::cout << std::endl;

    Logger* logger = Logger::getInstance();

    logger->info("Application started");
    logger->info("Loading configuration");
    logger->warning("Config file not found, using defaults");
    logger->error("Failed to connect to database");

    std::cout << "Total logs: " << Logger::getLogCount() << std::endl;

    return 0;
}
