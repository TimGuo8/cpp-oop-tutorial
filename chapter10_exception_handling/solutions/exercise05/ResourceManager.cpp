#include "ResourceManager.h"
#include <iostream>

ResourceException::ResourceException(const std::string& message)
    : std::runtime_error("Resource error: " + message) {}

ResourceManager::ResourceManager(int size) : m_resource(nullptr), m_size(size) {
    if (size <= 0) {
        throw ResourceException("Invalid size: " + std::to_string(size));
    }

    m_resource = new int[size];
    for (int i = 0; i < size; ++i) {
        m_resource[i] = 0;
    }
    std::cout << "Resource acquired (size: " << size << ")\n";
}

ResourceManager::~ResourceManager() {
    if (m_resource) {
        delete[] m_resource;
        std::cout << "Resource released (size: " << m_size << ")\n";
    }
}

ResourceManager::ResourceManager(const ResourceManager& other)
    : m_resource(nullptr), m_size(other.m_size) {
    m_resource = new int[m_size];
    for (int i = 0; i < m_size; ++i) {
        m_resource[i] = other.m_resource[i];
    }
    std::cout << "Resource copied (size: " << m_size << ")\n";
}

ResourceManager& ResourceManager::operator=(const ResourceManager& other) {
    if (this != &other) {
        int* newResource = new int[other.m_size];
        for (int i = 0; i < other.m_size; ++i) {
            newResource[i] = other.m_resource[i];
        }

        delete[] m_resource;
        m_resource = newResource;
        m_size = other.m_size;
        std::cout << "Resource copy-assigned (size: " << m_size << ")\n";
    }
    return *this;
}

ResourceManager::ResourceManager(ResourceManager&& other) noexcept
    : m_resource(other.m_resource), m_size(other.m_size) {
    other.m_resource = nullptr;
    other.m_size = 0;
    std::cout << "Resource moved (size: " << m_size << ")\n";
}

ResourceManager& ResourceManager::operator=(ResourceManager&& other) noexcept {
    if (this != &other) {
        delete[] m_resource;

        m_resource = other.m_resource;
        m_size = other.m_size;

        other.m_resource = nullptr;
        other.m_size = 0;
        std::cout << "Resource move-assigned (size: " << m_size << ")\n";
    }
    return *this;
}

void ResourceManager::useResource() {
    if (!m_resource) {
        throw ResourceException("Resource not available");
    }
    std::cout << "Using resource (size: " << m_size << ")\n";
}

void ResourceManager::setValue(int index, int value) {
    if (!m_resource) {
        throw ResourceException("Resource not available");
    }
    if (index < 0 || index >= m_size) {
        throw ResourceException("Index out of bounds");
    }
    m_resource[index] = value;
}

int ResourceManager::getValue(int index) const {
    if (!m_resource) {
        throw ResourceException("Resource not available");
    }
    if (index < 0 || index >= m_size) {
        throw ResourceException("Index out of bounds");
    }
    return m_resource[index];
}
