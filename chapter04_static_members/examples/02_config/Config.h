#ifndef CONFIG_H
#define CONFIG_H

#include <string>

class Config {
private:
    static Config* s_instance;
    std::string m_appName;
    int m_version;

    Config();
    Config(const Config&) = delete;
    Config& operator=(const Config&) = delete;

public:
    static Config* getInstance();
    void setAppName(std::string name);
    void setVersion(int version);
    std::string getAppName() const;
    int getVersion() const;
    void display() const;
};

#endif
