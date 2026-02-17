#ifndef STORAGE_H
#define STORAGE_H

#include <string>

class Storage {
protected:
    std::string m_name;

public:
    Storage(const std::string& name);
    virtual ~Storage();
    virtual void save(const std::string& data) = 0;
    virtual std::string load() = 0;
    virtual void remove() = 0;
};

class FileStorage : public Storage {
private:
    std::string m_filePath;

public:
    FileStorage(const std::string& name, const std::string& filePath);
    void save(const std::string& data) override;
    std::string load() override;
    void remove() override;
};

class DatabaseStorage : public Storage {
private:
    std::string m_connectionString;

public:
    DatabaseStorage(const std::string& name, const std::string& connectionString);
    void save(const std::string& data) override;
    std::string load() override;
    void remove() override;
};

class CloudStorage : public Storage {
private:
    std::string m_endpoint;

public:
    CloudStorage(const std::string& name, const std::string& endpoint);
    void save(const std::string& data) override;
    std::string load() override;
    void remove() override;
};

#endif
