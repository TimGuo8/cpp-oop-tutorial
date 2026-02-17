#include "Storage.h"
#include <iostream>

Storage::Storage(const std::string& name) : m_name(name) {}

Storage::~Storage() {}

FileStorage::FileStorage(const std::string& name, const std::string& filePath)
    : Storage(name), m_filePath(filePath) {}

void FileStorage::save(const std::string& data) {
    std::cout << "[FileStorage] Saving to " << m_filePath << ": " << data << std::endl;
}

std::string FileStorage::load() {
    std::cout << "[FileStorage] Loading from " << m_filePath << std::endl;
    return "file_data";
}

void FileStorage::remove() {
    std::cout << "[FileStorage] Removing " << m_filePath << std::endl;
}

DatabaseStorage::DatabaseStorage(const std::string& name, const std::string& connectionString)
    : Storage(name), m_connectionString(connectionString) {}

void DatabaseStorage::save(const std::string& data) {
    std::cout << "[DatabaseStorage] Saving to DB (" << m_connectionString << "): " << data << std::endl;
}

std::string DatabaseStorage::load() {
    std::cout << "[DatabaseStorage] Loading from DB (" << m_connectionString << ")" << std::endl;
    return "db_data";
}

void DatabaseStorage::remove() {
    std::cout << "[DatabaseStorage] Removing from DB (" << m_connectionString << ")" << std::endl;
}

CloudStorage::CloudStorage(const std::string& name, const std::string& endpoint)
    : Storage(name), m_endpoint(endpoint) {}

void CloudStorage::save(const std::string& data) {
    std::cout << "[CloudStorage] Uploading to " << m_endpoint << ": " << data << std::endl;
}

std::string CloudStorage::load() {
    std::cout << "[CloudStorage] Downloading from " << m_endpoint << std::endl;
    return "cloud_data";
}

void CloudStorage::remove() {
    std::cout << "[CloudStorage] Deleting from " << m_endpoint << std::endl;
}
