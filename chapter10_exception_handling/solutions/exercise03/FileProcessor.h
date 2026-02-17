#ifndef FILEPROCESSOR_H
#define FILEPROCESSOR_H

#include <string>
#include <vector>
#include <stdexcept>

class FileOpenException : public std::runtime_error {
public:
    explicit FileOpenException(const std::string& filename);
};

class FileReadException : public std::runtime_error {
public:
    explicit FileReadException(const std::string& message);
};

class FileWriteException : public std::runtime_error {
public:
    explicit FileWriteException(const std::string& message);
};

class FileProcessor {
private:
    std::string m_filename;

public:
    explicit FileProcessor(const std::string& filename);
    std::vector<std::string> readLines();
    void writeLines(const std::vector<std::string>& lines);
    void processFile();
};

#endif
