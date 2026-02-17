#ifndef PERSON_H
#define PERSON_H

#include <string>
#include <iostream>

// Base class demonstrating encapsulation and polymorphism
class Person {
protected:
    std::string m_name;
    int m_age;
    std::string m_id;

public:
    // Constructors
    Person();
    Person(const std::string& name, int age, const std::string& id);
    Person(const Person& other); // Copy constructor

    // Virtual destructor for proper polymorphic deletion
    virtual ~Person() = default;

    // Pure virtual function - makes Person abstract
    virtual void display() const = 0;
    virtual std::string getType() const = 0;

    // Getters (encapsulation)
    std::string getName() const;
    int getAge() const;
    std::string getId() const;

    // Setters with validation
    void setName(const std::string& name);
    void setAge(int age);
    void setId(const std::string& id);

    // Operator overloading
    bool operator==(const Person& other) const;
    friend std::ostream& operator<<(std::ostream& os, const Person& person);
};

#endif
