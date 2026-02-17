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

    void eat() const;
    void sleep() const;
    virtual void makeSound() const;
};

class Dog : public Animal {
private:
    std::string m_breed;

public:
    Dog(const std::string& name, int age, const std::string& breed);
    ~Dog();

    void makeSound() const override;
    void fetch() const;
};

class Cat : public Animal {
private:
    bool m_isIndoor;

public:
    Cat(const std::string& name, int age, bool isIndoor);
    ~Cat();

    void makeSound() const override;
    void scratch() const;
};

#endif
