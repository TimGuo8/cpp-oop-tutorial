#include "Character.h"
#include <iostream>

Character::Character(const std::string& name, int health, int level, int attackPower)
    : m_name(name), m_health(health), m_level(level), m_attackPower(attackPower) {
    std::cout << "Character constructor: " << m_name << std::endl;
}

Character::~Character() {
    std::cout << "Character destructor: " << m_name << std::endl;
}

void Character::attack() const {
    std::cout << m_name << " attacks with power " << m_attackPower << std::endl;
}

void Character::defend() const {
    std::cout << m_name << " defends" << std::endl;
}

void Character::displayStats() const {
    std::cout << "Character: " << m_name << ", Health: " << m_health
              << ", Level: " << m_level << ", Attack Power: " << m_attackPower << std::endl;
}

Warrior::Warrior(const std::string& name, int health, int level, int attackPower, int armor, const std::string& weaponType)
    : Character(name, health, level, attackPower), m_armor(armor), m_weaponType(weaponType) {
    std::cout << "Warrior constructor: " << m_name << std::endl;
}

Warrior::~Warrior() {
    std::cout << "Warrior destructor: " << m_name << std::endl;
}

void Warrior::attack() const {
    std::cout << m_name << " swings " << m_weaponType << " with power " << m_attackPower << std::endl;
}

void Warrior::defend() const {
    std::cout << m_name << " blocks with armor (defense: " << m_armor << ")" << std::endl;
}

void Warrior::displayStats() const {
    std::cout << "Warrior: " << m_name << ", Health: " << m_health
              << ", Level: " << m_level << ", Attack Power: " << m_attackPower
              << ", Armor: " << m_armor << ", Weapon: " << m_weaponType << std::endl;
}

void Warrior::rage() const {
    std::cout << m_name << " enters rage mode! Attack power doubled!" << std::endl;
}

Mage::Mage(const std::string& name, int health, int level, int attackPower, int mana, const std::string& spellType)
    : Character(name, health, level, attackPower), m_mana(mana), m_spellType(spellType) {
    std::cout << "Mage constructor: " << m_name << std::endl;
}

Mage::~Mage() {
    std::cout << "Mage destructor: " << m_name << std::endl;
}

void Mage::attack() const {
    std::cout << m_name << " casts " << m_spellType << " spell with power " << m_attackPower << std::endl;
}

void Mage::defend() const {
    std::cout << m_name << " creates a magical shield" << std::endl;
}

void Mage::displayStats() const {
    std::cout << "Mage: " << m_name << ", Health: " << m_health
              << ", Level: " << m_level << ", Attack Power: " << m_attackPower
              << ", Mana: " << m_mana << ", Spell Type: " << m_spellType << std::endl;
}

void Mage::castSpell() const {
    std::cout << m_name << " casts a powerful " << m_spellType << " spell (Mana: " << m_mana << ")" << std::endl;
}

Archer::Archer(const std::string& name, int health, int level, int attackPower, int arrows, double accuracy)
    : Character(name, health, level, attackPower), m_arrows(arrows), m_accuracy(accuracy) {
    std::cout << "Archer constructor: " << m_name << std::endl;
}

Archer::~Archer() {
    std::cout << "Archer destructor: " << m_name << std::endl;
}

void Archer::attack() const {
    std::cout << m_name << " shoots an arrow with power " << m_attackPower
              << " (accuracy: " << (m_accuracy * 100) << "%)" << std::endl;
}

void Archer::defend() const {
    std::cout << m_name << " dodges with agility" << std::endl;
}

void Archer::displayStats() const {
    std::cout << "Archer: " << m_name << ", Health: " << m_health
              << ", Level: " << m_level << ", Attack Power: " << m_attackPower
              << ", Arrows: " << m_arrows << ", Accuracy: " << (m_accuracy * 100) << "%" << std::endl;
}

void Archer::shootArrow() const {
    std::cout << m_name << " shoots a precise arrow (" << m_arrows << " arrows remaining)" << std::endl;
}
