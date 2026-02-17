#ifndef ANIMAL_H
#define ANIMAL_H

#include <string>

class Animal {
protected:
    std::string m_name;
    int m_age;

public:
    Animal(const std::string& name, int age);
    virtual ~Animal();
    virtual void makeSound() const = 0;
    virtual void move() const;
    void display() const;
};

class Bird : public Animal {
public:
    Bird(const std::string& name, int age);
    void makeSound() const override;
    void move() const override;
};

class Fish : public Animal {
public:
    Fish(const std::string& name, int age);
    void makeSound() const override;
    void move() const override;
};

class Lion : public Animal {
public:
    Lion(const std::string& name, int age);
    void makeSound() const override;
    void move() const override;
};

#endif
