#include "Plugin.h"
#include <iostream>

int main() {
    std::cout << "=== Plugin System ===" << std::endl;
    std::cout << std::endl;

    Plugin* plugins[3];
    plugins[0] = new AudioPlugin();
    plugins[1] = new VideoPlugin();
    plugins[2] = new NetworkPlugin();

    for (int i = 0; i < 3; i++) {
        std::cout << "Plugin: " << plugins[i]->getName() << std::endl;
        plugins[i]->load();
        plugins[i]->execute();
        plugins[i]->unload();
        std::cout << std::endl;
    }

    for (int i = 0; i < 3; i++) {
        delete plugins[i];
    }

    return 0;
}
