#ifndef CHARACTER_H
#define CHARACTER_H

#include <string>

class Character {
private:
    static int s_totalCharacters;
    static int s_aliveCharacters;

    std::string m_name;
    int m_health;
    bool m_isAlive;

public:
    Character(std::string name, int health);
    ~Character();

    void takeDamage(int damage);
    void heal(int amount);
    bool isAlive() const;
    void display() const;

    static int getTotalCharacters();
    static int getAliveCharacters();
};

#endif
