#include "Logger.h"
#include <iostream>

Logger* Logger::s_instance = nullptr;
int Logger::s_logCount = 0;

Logger::Logger() {}

Logger* Logger::getInstance() {
    if (s_instance == nullptr) {
        s_instance = new Logger();
    }
    return s_instance;
}

void Logger::info(std::string message) {
    std::cout << "[INFO] " << message << std::endl;
    s_logCount++;
}

void Logger::warning(std::string message) {
    std::cout << "[WARNING] " << message << std::endl;
    s_logCount++;
}

void Logger::error(std::string message) {
    std::cout << "[ERROR] " << message << std::endl;
    s_logCount++;
}

int Logger::getLogCount() {
    return s_logCount;
}
