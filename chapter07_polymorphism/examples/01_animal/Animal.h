#ifndef ANIMAL_H
#define ANIMAL_H

#include <string>

class Animal {
protected:
    std::string m_name;

public:
    Animal(std::string name);
    virtual ~Animal();
    virtual void makeSound() const = 0;
    virtual void display() const;
};

class Dog : public Animal {
public:
    Dog(std::string name);
    void makeSound() const override;
};

class Cat : public Animal {
public:
    Cat(std::string name);
    void makeSound() const override;
};

#endif
