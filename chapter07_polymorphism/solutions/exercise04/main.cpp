#include "Renderer.h"
#include <iostream>

int main() {
    std::cout << "=== Graphics Rendering System ===" << std::endl;
    std::cout << std::endl;

    Renderer* renderers[3];
    renderers[0] = new OpenGLRenderer(1920, 1080);
    renderers[1] = new DirectXRenderer(2560, 1440);
    renderers[2] = new VulkanRenderer(3840, 2160);

    for (int i = 0; i < 3; i++) {
        std::cout << "Renderer: " << renderers[i]->getRendererType() << std::endl;
        renderers[i]->initialize();
        renderers[i]->clear();
        renderers[i]->render();
        std::cout << std::endl;
    }

    for (int i = 0; i < 3; i++) {
        delete renderers[i];
    }

    return 0;
}
