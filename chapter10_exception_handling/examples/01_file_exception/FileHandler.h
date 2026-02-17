#ifndef FILEHANDLER_H
#define FILEHANDLER_H

#include <string>
#include <stdexcept>

class FileOpenException : public std::runtime_error {
public:
    explicit FileOpenException(const std::string& filename);
};

class FileReadException : public std::runtime_error {
public:
    explicit FileReadException(const std::string& message);
};

class FileHandler {
private:
    std::string m_filename;

public:
    explicit FileHandler(const std::string& filename);
    std::string readFile();
    void writeFile(const std::string& content);
};

#endif
