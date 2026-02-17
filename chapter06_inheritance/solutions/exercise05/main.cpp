#include "Character.h"
#include <iostream>

int main() {
    std::cout << "=== Creating Warrior ===" << std::endl;
    Warrior warrior("Thorin", 150, 10, 50, 80, "Sword");

    std::cout << "\n=== Creating Mage ===" << std::endl;
    Mage mage("Gandalf", 100, 12, 70, 200, "Fire");

    std::cout << "\n=== Creating Archer ===" << std::endl;
    Archer archer("Legolas", 120, 11, 60, 50, 0.95);

    std::cout << "\n=== Warrior actions ===" << std::endl;
    warrior.displayStats();
    warrior.attack();
    warrior.rage();
    warrior.defend();

    std::cout << "\n=== Mage actions ===" << std::endl;
    mage.displayStats();
    mage.attack();
    mage.castSpell();
    mage.defend();

    std::cout << "\n=== Archer actions ===" << std::endl;
    archer.displayStats();
    archer.attack();
    archer.shootArrow();
    archer.defend();

    std::cout << "\n=== Destructors ===" << std::endl;
    return 0;
}
