#include "FileHandler.h"
#include <fstream>
#include <sstream>

FileOpenException::FileOpenException(const std::string& filename)
    : std::runtime_error("Cannot open file: " + filename) {}

FileReadException::FileReadException(const std::string& message)
    : std::runtime_error("Read error: " + message) {}

FileHandler::FileHandler(const std::string& filename)
    : m_filename(filename) {}

std::string FileHandler::readFile() {
    std::ifstream file(m_filename);
    if (!file.is_open()) {
        throw FileOpenException(m_filename);
    }

    std::stringstream buffer;
    buffer << file.rdbuf();

    if (file.bad()) {
        throw FileReadException("Failed to read from " + m_filename);
    }

    return buffer.str();
}

void FileHandler::writeFile(const std::string& content) {
    std::ofstream file(m_filename);
    if (!file.is_open()) {
        throw FileOpenException(m_filename);
    }

    file << content;
    if (file.fail()) {
        throw FileReadException("Failed to write to " + m_filename);
    }
}
