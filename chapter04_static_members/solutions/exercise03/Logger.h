#ifndef LOGGER_H
#define LOGGER_H

#include <string>

class Logger {
private:
    static Logger* s_instance;
    static int s_logCount;

    Logger();
    Logger(const Logger&) = delete;
    Logger& operator=(const Logger&) = delete;

public:
    static Logger* getInstance();
    void info(std::string message);
    void warning(std::string message);
    void error(std::string message);
    static int getLogCount();
};

#endif
