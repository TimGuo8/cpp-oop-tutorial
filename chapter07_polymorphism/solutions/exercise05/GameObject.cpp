#include "GameObject.h"
#include <iostream>

Component::Component(const std::string& name) : m_name(name), m_enabled(true) {}

Component::~Component() {}

std::string Component::getName() const {
    return m_name;
}

void Component::setEnabled(bool enabled) {
    m_enabled = enabled;
}

bool Component::isEnabled() const {
    return m_enabled;
}

TransformComponent::TransformComponent(float x, float y, float z)
    : Component("Transform"), m_x(x), m_y(y), m_z(z) {}

void TransformComponent::update() {
    if (m_enabled) {
        std::cout << "  [Transform] Updating position" << std::endl;
    }
}

void TransformComponent::render() {
    if (m_enabled) {
        std::cout << "  [Transform] Position: (" << m_x << ", " << m_y << ", " << m_z << ")" << std::endl;
    }
}

void TransformComponent::setPosition(float x, float y, float z) {
    m_x = x;
    m_y = y;
    m_z = z;
}

MeshComponent::MeshComponent(const std::string& meshName)
    : Component("Mesh"), m_meshName(meshName) {}

void MeshComponent::update() {
    if (m_enabled) {
        std::cout << "  [Mesh] Updating mesh data" << std::endl;
    }
}

void MeshComponent::render() {
    if (m_enabled) {
        std::cout << "  [Mesh] Rendering: " << m_meshName << std::endl;
    }
}

PhysicsComponent::PhysicsComponent(float mass)
    : Component("Physics"), m_mass(mass) {}

void PhysicsComponent::update() {
    if (m_enabled) {
        std::cout << "  [Physics] Applying forces (mass: " << m_mass << ")" << std::endl;
    }
}

void PhysicsComponent::render() {
    if (m_enabled) {
        std::cout << "  [Physics] Debug draw colliders" << std::endl;
    }
}

GameObject::GameObject(const std::string& name) : m_name(name) {}

GameObject::~GameObject() {
    for (size_t i = 0; i < m_components.size(); i++) {
        delete m_components[i];
    }
}

void GameObject::addComponent(Component* component) {
    m_components.push_back(component);
}

void GameObject::update() {
    std::cout << "GameObject [" << m_name << "] Update:" << std::endl;
    for (size_t i = 0; i < m_components.size(); i++) {
        m_components[i]->update();
    }
}

void GameObject::render() {
    std::cout << "GameObject [" << m_name << "] Render:" << std::endl;
    for (size_t i = 0; i < m_components.size(); i++) {
        m_components[i]->render();
    }
}

std::string GameObject::getName() const {
    return m_name;
}
