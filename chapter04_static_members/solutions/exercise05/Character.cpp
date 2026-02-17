#include "Character.h"
#include <iostream>

int Character::s_totalCharacters = 0;
int Character::s_aliveCharacters = 0;

Character::Character(std::string name, int health) : m_name(name), m_health(health), m_isAlive(true) {
    s_totalCharacters++;
    s_aliveCharacters++;
    std::cout << "Character created: " << m_name << " (HP: " << m_health << ")" << std::endl;
}

Character::~Character() {
    if (m_isAlive) {
        s_aliveCharacters--;
    }
}

void Character::takeDamage(int damage) {
    if (!m_isAlive) return;

    m_health -= damage;
    std::cout << m_name << " takes " << damage << " damage" << std::endl;

    if (m_health <= 0) {
        m_health = 0;
        m_isAlive = false;
        s_aliveCharacters--;
        std::cout << m_name << " has died!" << std::endl;
    } else {
        std::cout << m_name << " HP: " << m_health << std::endl;
    }
}

void Character::heal(int amount) {
    if (!m_isAlive) return;

    m_health += amount;
    std::cout << m_name << " heals " << amount << std::endl;
    std::cout << m_name << " HP: " << m_health << std::endl;
}

bool Character::isAlive() const {
    return m_isAlive;
}

void Character::display() const {
    std::cout << m_name << " - HP: " << m_health << " (" << (m_isAlive ? "Alive" : "Dead") << ")" << std::endl;
}

int Character::getTotalCharacters() {
    return s_totalCharacters;
}

int Character::getAliveCharacters() {
    return s_aliveCharacters;
}
