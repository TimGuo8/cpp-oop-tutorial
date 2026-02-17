#include "FileProcessor.h"
#include <fstream>
#include <sstream>

FileOpenException::FileOpenException(const std::string& filename)
    : std::runtime_error("Cannot open file: " + filename) {}

FileReadException::FileReadException(const std::string& message)
    : std::runtime_error("Read error: " + message) {}

FileWriteException::FileWriteException(const std::string& message)
    : std::runtime_error("Write error: " + message) {}

FileProcessor::FileProcessor(const std::string& filename)
    : m_filename(filename) {}

std::vector<std::string> FileProcessor::readLines() {
    std::ifstream file(m_filename);
    if (!file.is_open()) {
        throw FileOpenException(m_filename);
    }

    std::vector<std::string> lines;
    std::string line;

    while (std::getline(file, line)) {
        if (file.bad()) {
            throw FileReadException("Failed to read from " + m_filename);
        }
        lines.push_back(line);
    }

    return lines;
}

void FileProcessor::writeLines(const std::vector<std::string>& lines) {
    std::ofstream file(m_filename);
    if (!file.is_open()) {
        throw FileOpenException(m_filename);
    }

    for (const auto& line : lines) {
        file << line << "\n";
        if (file.fail()) {
            throw FileWriteException("Failed to write to " + m_filename);
        }
    }
}

void FileProcessor::processFile() {
    std::vector<std::string> lines = readLines();

    for (auto& line : lines) {
        for (char& c : line) {
            if (c >= 'a' && c <= 'z') {
                c = c - 'a' + 'A';
            }
        }
    }

    writeLines(lines);
}
