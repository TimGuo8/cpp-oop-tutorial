#ifndef CHARACTER_H
#define CHARACTER_H

#include <string>

class Character {
protected:
    std::string m_name;
    int m_health;
    int m_level;
    int m_attackPower;

public:
    Character(const std::string& name, int health, int level, int attackPower);
    virtual ~Character();

    virtual void attack() const;
    virtual void defend() const;
    virtual void displayStats() const;
};

class Warrior : public Character {
private:
    int m_armor;
    std::string m_weaponType;

public:
    Warrior(const std::string& name, int health, int level, int attackPower, int armor, const std::string& weaponType);
    ~Warrior();

    void attack() const override;
    void defend() const override;
    void displayStats() const override;
    void rage() const;
};

class Mage : public Character {
private:
    int m_mana;
    std::string m_spellType;

public:
    Mage(const std::string& name, int health, int level, int attackPower, int mana, const std::string& spellType);
    ~Mage();

    void attack() const override;
    void defend() const override;
    void displayStats() const override;
    void castSpell() const;
};

class Archer : public Character {
private:
    int m_arrows;
    double m_accuracy;

public:
    Archer(const std::string& name, int health, int level, int attackPower, int arrows, double accuracy);
    ~Archer();

    void attack() const override;
    void defend() const override;
    void displayStats() const override;
    void shootArrow() const;
};

#endif
