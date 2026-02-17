#include "Config.h"
#include <iostream>

Config* Config::s_instance = nullptr;

Config::Config() {
    m_appName = "MyApp";
    m_version = 1;
    std::cout << "Config instance created" << std::endl;
}

Config* Config::getInstance() {
    if (s_instance == nullptr) {
        s_instance = new Config();
    }
    return s_instance;
}

void Config::setAppName(std::string name) {
    m_appName = name;
}

void Config::setVersion(int version) {
    m_version = version;
}

std::string Config::getAppName() const {
    return m_appName;
}

int Config::getVersion() const {
    return m_version;
}

void Config::display() const {
    std::cout << "App: " << m_appName << ", Version: " << m_version << std::endl;
}
