#ifndef RESOURCEMANAGER_H
#define RESOURCEMANAGER_H

#include <stdexcept>
#include <string>

class ResourceException : public std::runtime_error {
public:
    explicit ResourceException(const std::string& message);
};

class ResourceManager {
private:
    int* m_resource;
    int m_size;

public:
    explicit ResourceManager(int size);
    ~ResourceManager();

    ResourceManager(const ResourceManager& other);
    ResourceManager& operator=(const ResourceManager& other);

    ResourceManager(ResourceManager&& other) noexcept;
    ResourceManager& operator=(ResourceManager&& other) noexcept;

    void useResource();
    int getSize() const { return m_size; }
    void setValue(int index, int value);
    int getValue(int index) const;
};

#endif
