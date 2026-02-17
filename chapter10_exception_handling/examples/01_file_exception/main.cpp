#include "FileHandler.h"
#include <iostream>

int main() {
    try {
        FileHandler handler("test.txt");
        handler.writeFile("Hello, Exception Handling!");
        std::cout << "File written successfully\n";

        std::string content = handler.readFile();
        std::cout << "File content: " << content << "\n";

    } catch (const FileOpenException& e) {
        std::cerr << "File open error: " << e.what() << "\n";
        return 1;
    } catch (const FileReadException& e) {
        std::cerr << "File I/O error: " << e.what() << "\n";
        return 1;
    } catch (const std::exception& e) {
        std::cerr << "Unexpected error: " << e.what() << "\n";
        return 1;
    }

    try {
        FileHandler invalid("/invalid/path/file.txt");
        invalid.readFile();
    } catch (const FileOpenException& e) {
        std::cerr << "Expected error: " << e.what() << "\n";
    }

    return 0;
}
