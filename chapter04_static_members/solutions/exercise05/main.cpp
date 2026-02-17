#include "Character.h"
#include <iostream>

int main() {
    std::cout << "=== Game Character Manager Test ===" << std::endl;
    std::cout << std::endl;

    std::cout << "Create 3 characters:" << std::endl;
    Character hero("Hero", 100);
    Character warrior("Warrior", 150);
    Character mage("Mage", 80);
    std::cout << "Total: " << Character::getTotalCharacters()
              << ", Alive: " << Character::getAliveCharacters() << std::endl;
    std::cout << std::endl;

    std::cout << "Hero takes 30 damage" << std::endl;
    hero.takeDamage(30);
    std::cout << std::endl;

    std::cout << "Warrior takes 200 damage" << std::endl;
    warrior.takeDamage(200);
    std::cout << "Total: " << Character::getTotalCharacters()
              << ", Alive: " << Character::getAliveCharacters() << std::endl;
    std::cout << std::endl;

    std::cout << "Mage heals 20" << std::endl;
    mage.heal(20);
    std::cout << std::endl;

    std::cout << "Final statistics:" << std::endl;
    std::cout << "Total characters created: " << Character::getTotalCharacters() << std::endl;
    std::cout << "Currently alive: " << Character::getAliveCharacters() << std::endl;

    return 0;
}
