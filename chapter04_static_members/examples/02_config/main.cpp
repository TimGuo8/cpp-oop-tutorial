#include "Config.h"
#include <iostream>

int main() {
    std::cout << "=== Config Example - Singleton Pattern ===" << std::endl;
    std::cout << std::endl;

    std::cout << "Get first instance:" << std::endl;
    Config* config1 = Config::getInstance();
    config1->display();
    std::cout << std::endl;

    std::cout << "Modify config:" << std::endl;
    config1->setAppName("MyAwesomeApp");
    config1->setVersion(2);
    config1->display();
    std::cout << std::endl;

    std::cout << "Get second instance (same as first):" << std::endl;
    Config* config2 = Config::getInstance();
    config2->display();
    std::cout << std::endl;

    std::cout << "Verify same instance:" << std::endl;
    std::cout << "config1 address: " << config1 << std::endl;
    std::cout << "config2 address: " << config2 << std::endl;
    std::cout << "Same instance: " << (config1 == config2 ? "Yes" : "No") << std::endl;

    return 0;
}
