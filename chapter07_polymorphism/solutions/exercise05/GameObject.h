#ifndef GAMEOBJECT_H
#define GAMEOBJECT_H

#include <string>
#include <vector>

class Component {
protected:
    std::string m_name;
    bool m_enabled;

public:
    Component(const std::string& name);
    virtual ~Component();
    virtual void update() = 0;
    virtual void render() = 0;
    std::string getName() const;
    void setEnabled(bool enabled);
    bool isEnabled() const;
};

class TransformComponent : public Component {
private:
    float m_x, m_y, m_z;

public:
    TransformComponent(float x, float y, float z);
    void update() override;
    void render() override;
    void setPosition(float x, float y, float z);
};

class MeshComponent : public Component {
private:
    std::string m_meshName;

public:
    MeshComponent(const std::string& meshName);
    void update() override;
    void render() override;
};

class PhysicsComponent : public Component {
private:
    float m_mass;

public:
    PhysicsComponent(float mass);
    void update() override;
    void render() override;
};

class GameObject {
private:
    std::string m_name;
    std::vector<Component*> m_components;

public:
    GameObject(const std::string& name);
    ~GameObject();
    void addComponent(Component* component);
    void update();
    void render();
    std::string getName() const;
};

#endif
