#ifndef PLUGIN_H
#define PLUGIN_H

#include <string>

class Plugin {
protected:
    std::string m_name;
    std::string m_version;

public:
    Plugin(const std::string& name, const std::string& version);
    virtual ~Plugin();
    virtual void load() = 0;
    virtual void execute() = 0;
    virtual void unload() = 0;
    std::string getName() const;
};

class AudioPlugin : public Plugin {
public:
    AudioPlugin();
    void load() override;
    void execute() override;
    void unload() override;
};

class VideoPlugin : public Plugin {
public:
    VideoPlugin();
    void load() override;
    void execute() override;
    void unload() override;
};

class NetworkPlugin : public Plugin {
public:
    NetworkPlugin();
    void load() override;
    void execute() override;
    void unload() override;
};

#endif
