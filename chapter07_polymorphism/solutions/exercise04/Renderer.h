#ifndef RENDERER_H
#define RENDERER_H

#include <string>

class Renderer {
protected:
    int m_width;
    int m_height;

public:
    Renderer(int width, int height);
    virtual ~Renderer();
    virtual void initialize() = 0;
    virtual void render() = 0;
    virtual void clear() = 0;
    virtual std::string getRendererType() const = 0;
};

class OpenGLRenderer : public Renderer {
public:
    OpenGLRenderer(int width, int height);
    void initialize() override;
    void render() override;
    void clear() override;
    std::string getRendererType() const override;
};

class DirectXRenderer : public Renderer {
public:
    DirectXRenderer(int width, int height);
    void initialize() override;
    void render() override;
    void clear() override;
    std::string getRendererType() const override;
};

class VulkanRenderer : public Renderer {
public:
    VulkanRenderer(int width, int height);
    void initialize() override;
    void render() override;
    void clear() override;
    std::string getRendererType() const override;
};

#endif
