#include "Renderer.h"
#include <iostream>

Renderer::Renderer(int width, int height) : m_width(width), m_height(height) {}

Renderer::~Renderer() {}

OpenGLRenderer::OpenGLRenderer(int width, int height) : Renderer(width, height) {}

void OpenGLRenderer::initialize() {
    std::cout << "[OpenGL] Initializing context (" << m_width << "x" << m_height << ")" << std::endl;
}

void OpenGLRenderer::render() {
    std::cout << "[OpenGL] Rendering frame with shaders" << std::endl;
}

void OpenGLRenderer::clear() {
    std::cout << "[OpenGL] Clearing framebuffer" << std::endl;
}

std::string OpenGLRenderer::getRendererType() const {
    return "OpenGL";
}

DirectXRenderer::DirectXRenderer(int width, int height) : Renderer(width, height) {}

void DirectXRenderer::initialize() {
    std::cout << "[DirectX] Creating device (" << m_width << "x" << m_height << ")" << std::endl;
}

void DirectXRenderer::render() {
    std::cout << "[DirectX] Drawing with HLSL shaders" << std::endl;
}

void DirectXRenderer::clear() {
    std::cout << "[DirectX] Clearing render target" << std::endl;
}

std::string DirectXRenderer::getRendererType() const {
    return "DirectX";
}

VulkanRenderer::VulkanRenderer(int width, int height) : Renderer(width, height) {}

void VulkanRenderer::initialize() {
    std::cout << "[Vulkan] Creating instance (" << m_width << "x" << m_height << ")" << std::endl;
}

void VulkanRenderer::render() {
    std::cout << "[Vulkan] Submitting command buffers" << std::endl;
}

void VulkanRenderer::clear() {
    std::cout << "[Vulkan] Resetting command pool" << std::endl;
}

std::string VulkanRenderer::getRendererType() const {
    return "Vulkan";
}
