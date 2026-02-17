#include "FileProcessor.h"
#include <iostream>

int main() {
    try {
        FileProcessor processor("test_data.txt");

        std::vector<std::string> lines = {
            "Hello, World!",
            "Exception handling in C++",
            "File processing example"
        };

        std::cout << "Writing lines to file...\n";
        processor.writeLines(lines);
        std::cout << "File written successfully\n";

        std::cout << "\nReading lines from file...\n";
        std::vector<std::string> readLines = processor.readLines();
        for (const auto& line : readLines) {
            std::cout << "  " << line << "\n";
        }

        std::cout << "\nProcessing file (converting to uppercase)...\n";
        processor.processFile();

        std::cout << "\nReading processed file...\n";
        readLines = processor.readLines();
        for (const auto& line : readLines) {
            std::cout << "  " << line << "\n";
        }

    } catch (const FileOpenException& e) {
        std::cerr << "File open error: " << e.what() << "\n";
        return 1;
    } catch (const FileReadException& e) {
        std::cerr << "File read error: " << e.what() << "\n";
        return 1;
    } catch (const FileWriteException& e) {
        std::cerr << "File write error: " << e.what() << "\n";
        return 1;
    } catch (const std::exception& e) {
        std::cerr << "Unexpected error: " << e.what() << "\n";
        return 1;
    }

    try {
        std::cout << "\nTesting with invalid file path...\n";
        FileProcessor invalid("/invalid/path/file.txt");
        invalid.readLines();
    } catch (const FileOpenException& e) {
        std::cerr << "Expected error: " << e.what() << "\n";
    }

    std::cout << "\nProgram completed\n";
    return 0;
}
